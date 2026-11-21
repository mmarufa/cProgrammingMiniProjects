
// float calculate[] (float unitAmount, float bill, float rate, float unitDif ){
//           if (unitAmount - unitDif > 0)
//         {
//             bill = bill + unitDif * rate;
//             unitAmount = unitAmount - unitDif;
//         }
//         else
//         {
//             bill = bill + unitAmount * rate;
//             unitAmount = 0;
//             // return bill;
//         }
//         return [unitAmount, bill];
// }

float billCalc(float unitAmount, float bill)
{
    if (75 < unitAmount || 75 >= unitAmount)
    {
        if (unitAmount - 75 > 0)
        {
            bill = bill + 75 * 5.26;
            unitAmount = unitAmount - 75;
        }
        else
        {
            bill = bill + unitAmount * 5.26;
            unitAmount = 0;
            return bill;
        }
    }
    if (124 < unitAmount || 124 >= unitAmount)
    {
        if (unitAmount - 124 > 0)
        {
            bill = bill + 124 * 8.5;
            unitAmount = unitAmount - 124;
        }
        else
        {
            bill = bill + unitAmount * 8.5;
            unitAmount = 0;
            return bill;
        }
    }

    if (100 < unitAmount || 100 >= unitAmount)
    {
        if (unitAmount - 100 > 0)
        {
            bill = bill + 100 * 9.1;
            unitAmount = unitAmount - 100;
        }
        else
        {
            bill = bill + unitAmount * 9.1;
            unitAmount = 0;
            return bill;
        }
    }
    if (100 < unitAmount || 100 >= unitAmount)
    {
        if (unitAmount - 100 > 0)
        {
            bill = bill + 100 * 9.62;
            unitAmount = unitAmount - 100;
        }
        else
        {
            bill = bill + unitAmount * 9.62;
            unitAmount = 0;
            return bill;
        }
    }
    if (200 < unitAmount || 200 >= unitAmount)
    {
        if (unitAmount - 200 > 0)
        {
            bill = bill + 200 * 15.01;
            unitAmount = unitAmount - 200;
        }
        else
        {
            bill = bill + unitAmount * 15.01;
            unitAmount = 0;
            return bill;
        }
    }
    bill = bill + unitAmount * 17.35;
    return bill;
}