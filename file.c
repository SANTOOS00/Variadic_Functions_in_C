#include <stdio.h>
#include <stdarg.h>
void print(int number, ...)
{
    va_list args;
    va_start (args, number);
    int i;

    i = 0;
    while(i < number)
    {
        printf("%d", va_arg(args, int));
        i++;
    }
}
int main()
{
    print(1,3,2,5,44);
}