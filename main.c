
#include <stdio.h>
int main()
{
    int age;

    printf("enter your age \n");
    scanf("%d", &age);
    printf("you have enter %d as your age\n", age);
    if (age > 15)
    {
        printf("you can vote!");
    }

    return 0;
}