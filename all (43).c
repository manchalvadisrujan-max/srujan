
#include <stdio.h>

int main()
{
    int num, temp, digit, sum = 0, rev = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    temp = num;

    while (num > 0)
    {
        digit = num % 10;

        sum = sum + digit;

        rev = rev * 10 + digit;

        num = num / 10;
    }

    printf("Sum of individual digits = %d\n", sum);

    if (temp == rev)
        printf("%d is a Palindrome number", temp);
    else
        printf("%d is not a Palindrome number", temp);

    return 0;
}
