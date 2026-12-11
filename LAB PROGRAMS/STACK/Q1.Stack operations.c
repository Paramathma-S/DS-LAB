// Stack operations using an array (push, pop, display)
#include <stdio.h>

#define SIZE 5

int stack[SIZE];
int top = -1;               // -1 means the stack is empty

void push(int item)
{
    if (top == SIZE - 1)
        printf("Stack overflow\n");
    else
        stack[++top] = item;
}

void pop()
{
    if (top == -1)
        printf("Stack underflow\n");
    else
        printf("Popped: %d\n", stack[top--]);
}

void display()
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return;
    }
    for (int i = top; i >= 0; i--)
        printf("%d\n", stack[i]);
}

int main()
{
    int choice, item;

    while (1)
    {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter item to insert: ");
            scanf("%d", &item);
            push(item);
        }
        else if (choice == 2)
            pop();
        else if (choice == 3)
            display();
        else if (choice == 4)
            break;
        else
            printf("Invalid choice\n");
    }
    return 0;
}
