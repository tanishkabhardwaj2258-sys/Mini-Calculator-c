#include <stdio.h>

int main()
{
    int opt;
    int num1, num2;
    int add;
    int sub;
    int mul;
    int rem;
    int div;
    printf("-------------------------------------------------\n");
    printf("WELCOME to the Mini Calculator: \nEnter your operation \n1.Addition \n2.Subtraction \n3.Multiplication \n4.Remainder \n5.Division\n6.Exit\n");
    printf("Enter operation: ");
    scanf("%d", &opt);
    switch (opt)
    {
    case 1:
    {
        printf("Enter your first number: ", num1);
        scanf("%d", &num1);
        printf("Enter your second number: ", num2);
        scanf("%d", &num2);
        add = num1 + num2;
        printf("Sum for number is: %d", add);
        break;
    }
    case 2:
    {
        printf("Enter your first number: ", num1);
        scanf("%d", &num1);
        printf("Enter your second number: ", num2);
        scanf("%d", &num2);
        sub = num1 - num2;
        printf("Difference for number is: %d", sub);
        break;
    }
    case 3:
    {
        printf("Enter your first number: ", num1);
        scanf("%d", &num1);
        printf("Enter your second number: ", num2);
        scanf("%d", &num2);
        mul = num1 * num2;
        printf("Multiplication for number is: %d", mul);
        break;
    }
    case 4:
    {
        printf("Enter your first number: ", num1);
        scanf("%d", &num1);
        printf("Enter your second number: ", num2);
        scanf("%d", &num2);
        rem = num1 % num2;
        printf("Remainder for number is: %d", rem);
        break;
    }
    case 5:
    {
        printf("Enter your first number: ", num1);
        scanf("%d", &num1);
        printf("Enter your second number: ", num2);
        scanf("%d", &num2);
        div = num1/num2;
        printf("Division for number is: %d",div);
        break;
    }
    case 6:{
        printf("Thanku for using Mini Calculator.....\nDeveloped by :tanishkabhadrwaj");
            break;
    }
    default:{
        printf("Invalid Input");
        break;

    }
    }
}
