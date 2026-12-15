
#include <stdio.h>

int checkEvenOdd(int num)
{
    if (num % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (checkEvenOdd(num) == 1)
    {
        printf("Even number");
    }
    else
    {
        printf("Odd number");
    }

    return 0;
}
