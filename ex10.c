#include <stdio.h>

int main()
{
    int consumer_no;
    char name[50];
    float units, bill;

    printf("WATER BILL MANAGEMENT SYSTEM\n");

    printf("\nEnter Consumer Number: ");
    scanf("%d", &consumer_no);

    printf("Enter Consumer Name: ");
    scanf("%s", name);

    printf("Enter Water Units Consumed: ");
    scanf("%f", &units);

    if (units <= 100)
    {
        bill = units * 2;
    }
    else if (units <= 200)
    {
        bill = (100 * 2) + (units - 100) * 3;
    }
    else
    {
        bill = (100 * 2) + (100 * 3)
               + (units - 200) * 5;
    }

    printf("\n----- WATER BILL -----\n");
    printf("Consumer Number : %d\n", consumer_no);
    printf("Consumer Name   : %s\n", name);
    printf("Units Consumed  : %.2f\n", units);
    printf("Total Bill      : Rs. %.2f\n", bill);

    return 0;
}
