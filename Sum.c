#include <stdio.h>
int main() 
{
    int a, b;
    printf("Enter the numbers");
    scanf("%d %d", &a, &b);
    printf("The sum of %d and %d is %d\n", a, b, a + b);
    return 0;   
}