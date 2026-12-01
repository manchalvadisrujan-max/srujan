
#include <stdio.h>

int main()
{
    float per;

    printf("Enter percentage of marks: ");
    scanf("%f", &per);

    if (per < 40)
        printf("Class: Failed");
    else if (per < 60)
        printf("Class: Second Class");
    else if (per < 70)
        printf("Class: First Class");
    else
        printf("Class: Distinction");

    return 0;
}

