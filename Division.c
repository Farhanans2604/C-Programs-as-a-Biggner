#include <stdio.h>

int main() {
    int a,b;
    float c;
    printf("Enter First No: ");
    scanf("%d",&a);
    
    printf("Enter Second No : ");
    scanf("%d",&b);
    c=a/b;
    
    printf ("Division = %f",c);
    return 0;
}