#include<stdio.h>
#include<math.h>

int factorial();

int factorial(int n){
if((n==0)||(n==1))
return 1;
int fact = n*factorial(n-1);
return fact;
}
int main(){
    
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    printf("Factorial of number:%d",factorial(n));
}