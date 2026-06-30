// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int a,z,d;
    char op;
    printf("Enter the first number :");
    scanf("%d",&a);
    printf("Enter the second number :");
    scanf("%d",&z);
    printf("Enter an operator: (+,-,*,/,%) ");
    scanf(" %c", &op);
    switch(op) {
    case '+':
    d=a+z;
    printf("Addition of two numer is :%d",d);
    break;
    case '-':
    d=a-z;
    printf("Subtration of two number is :%d",d);
    break;
    case '*':
    d=a*z;
    printf("Multiplication of two number is :%d",d);
    break;
    case '/':
    d=a/z;
    printf("Divison of two number is : %d",d);
    break;
    case '%':
    d=a%z;
    printf("Modulus of two number is : %d",d);
    default:
    printf("Invalid operator");
}
return 0;
} 
    