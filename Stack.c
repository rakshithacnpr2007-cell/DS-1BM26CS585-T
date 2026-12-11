#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push()
{
    int value;
    if (top == MAX - 1)
    {
        printf("Stack overflow\n");
    }
    else
    {
        printf("Enter the value: ");
        scanf("%d", &value);
        top++;
        stack[top] = value;
    }
}

void pop()
{
    if (top == -1)
    {
        printf("Stack underflow\n");
    }
    else
    {
        printf("%d popped from stack\n", stack[top]);
        top--;
    }
}

void display()
{
    int i;
    if (top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack elements are:\n");
        for (i = top; i != -1; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

int main()
{
    int choice;
    while (1)
    {
        printf("\nStack Menu\n");
        printf("1. push\n");
        printf("2. pop\n");
        printf("3. display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exit\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

