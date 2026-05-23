//32 bit overflow
#include <stdio.h>

int main()
{
    int a= 2147415681;
    int b;
    b=a+1;
    printf("Value of b = %d",b);
    return 0;
}
