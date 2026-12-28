#include <stdio.h>
#include <string.h>

int scanCharacter(char *c);
void push(char[], int *tos, char c);
char pop(char[], int *tos, char c);
int precedence(char c);
int tos_ps = -1, tos_os = -1;

int main()
{

    int len;

    printf("Enter Length of Expression: ");
    scanf("%d", &len);

    char *e, expression[len], opStack[len], postStack[len];
    printf("Enter the Expression:");
    scanf("%99s", expression);
    e = expression;

    for (int i = 0; i < len; i++)
    {
        if (expression[i] == '(')
        {
            // push into opstack
            push(opStack, tos_os, '(');
        }
        else if (expression[i] == ')')
        {
            // pop opstack to push into poststack until (
            while (opStack[tos_os] != '(')
            {
                /* code */
            }
        }
        else if (expression[i] == '+' || expression[i] == '-' || expression[i] == '*' || expression[i] == '/' || expression[i] == '^' || expression[i] == '$')
        {
            if (tos_os != -1)
            {
                while (precedence(opStack[tos_os]) >= precedence(expression[i]))
                {
                    // pop and push into poststack
                }
            }
            else
            {
                // push into opstack
                push(opStack, tos_os, expression[i]);
            }
        }
        else
        { // is operand
            // push to poststack
            push(postStack, tos_ps, expression[i]);
        }
    }

    printf("%s\n", opStack);
    printf("%s", postStack);
    //  printf("%d \n", precedence("+"));
    //  printf("%d \n", precedence("-"));
    //  printf("%d \n", precedence("*"));
    //  printf("%d \n", precedence("/"));
    //  printf("%d \n", precedence("^"));
    //  printf("%d \n", precedence("$"));
    //  printf("%d \n", precedence("("));
    //  printf("%d \n", precedence(")"));
    return 0;
}

int precedence(char c)
{
    int precedence;
    if (c == "^" || c == "$")
        precedence = 5;
    else if (c == "*" || c == "/")
        precedence = 4;
    else if (c == "+" || c == "-")
        precedence = 3;
    else if (c == "(" || c == ")")
        precedence = 2;
    else
        precedence = 0; // if tos=-1

    return precedence;
}
void push(char stack[], int *tos, char c)
{
    // if (tos < (len - 1))
    {
        *tos++;
        stack[*tos] = c;
        }
}
char pop(char stack[], int *tos, char c)
{

    if (tos == -1)
    {
        return -1;
    }
    else
        return stack[(*tos)--];
}