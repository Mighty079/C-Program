#include<stdio.h>
int main(){
    int a,b;
    char operator;
    printf("Enter Operand 1:");
    scanf("%d",&a);
    printf("Enter Operand 2:");
    scanf("%d",&b);
    printf("Enter operator: ");
    scanf(" %c", &operator);

    switch (operator)
    {
    case '+':
        printf("Sum: %d",a+b);
        break;
    case '-':
        printf("Difference: %d",a-b);
        break;    
    case '*':
        printf("Product: %d",a*b);
        break;
    case '/':
        if(b != 0)
            printf("Quotient: %d",a/b);
        else
            printf("Cannot divide by zero");
        break;    
    default:
        printf("Enter Correct Operator");
        break;
    }
}