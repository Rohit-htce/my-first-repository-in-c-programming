#include<stdio.h>
int subtract();
int multiply();
int devide();

int multiply()
{
    int a=5;
    int b=4;
    printf("multiply:%d",a*b);

}

int subtract()
{
    int a=10;
    int b=5;
    printf("\nsubtract: %d",a-b);
}

int devide()
{
    int a=20;
    int b=4;
    printf("\ndevide:%d",a/b);
}
int main()
{
multiply();
subtract();
devide();

return 0;
}