
#include <stdio.h>
#include <stdlib.h>

int stack[100];
int top = -1;

void push(int);
int pop();
void display();

int main()
{
    int choice;
    int num1 = 0, num2 = 0;

    while(1)
    {
        printf("\nSelect a choice from the following:");
        printf("\n[1] Push an element into the stack");
        printf("\n[2] Pop out an element from the stack");
        printf("\n[3] Display the stack elements");
        printf("\n[4] Exit\n");
        printf("\n\tYour choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            {
                printf("\n\tEnter the element to be pushed into the stack: ");
                scanf("%d", &num1);
                push(num1);
                break;
            }

            case 2:
            {
                if(top == -1)
                {
                    printf("\n\tStack is Empty.\n");
                }
                else
                {
                    num2 = pop();
                    printf("\n\t%d element popped out of the stack\n", num2);
                }
                break;
            }

            case 3:
            {
                display();
                break;
            }

            case 4:
                exit(0);

            default:
                printf("\nInvalid choice!\n");
                break;
        }
    }

    return 0;
}

/*Push function*/
void push(int element)
{
    if(top == 99)
    {
        printf("Stack is Full.\n");
        return;
    }

    top = top + 1;
    stack[top] = element;
    printf("\nElement pushed successfully.\n");
}

/*Pop function*/
int pop()
{
    if(top == -1)
    {
        printf("\n\tStack is Empty.\n");
        return -1;
    }

    return stack[top--];
}

/*Display function*/
void display()
{
    int i;

    if(top == -1)
    {
        printf("\nStack is Empty.\n");
        return;
    }

    printf("\n\tThe various stack elements are:\n");

    for(i = top; i >= 0; i--)
    {
        printf("\t%d\n", stack[i]);
    }
}
