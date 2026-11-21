#include <stdio.h>
#include "Calculation/calculation.h"

int main()
{
    float unitAmount;
    float bill = 0.0;
    printf("Enter Your Unit : ");
    scanf("%f", &unitAmount);
    bill = billCalc(unitAmount, bill) + demandCharge + billCalc(unitAmount, bill) * VAT;
    printf("Your Electricity Bill Is : %.2f BDT", bill);
    return 0;
}
