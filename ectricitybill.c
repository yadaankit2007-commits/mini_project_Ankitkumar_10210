#include <stdio.h>
int main(){
    //ankit kumar_10210
    float units, bill = 0, fixed_charge = 50;
    printf("Enter total units consumed: ");
    scanf("%f", &units);
    if (units <= 100) {
        bill = units * 5;
        printf("Bill for first %.0f units @ Rs.5/unit = %.2f\n", units, bill);
    }
    else if (units <= 200){
        bill = 100 * 5;
        printf("Bill for first 100 units @ Rs.5/unit = %.2f\n", 100*5);
        float remaining = units - 100;
        bill += remaining * 7;
        printf("Bill for next %.0f units @ Rs.7/unit = %.2f\n", remaining, remaining*7);
    }
    else {
        bill = 100 * 5;
        printf("Bill for first 100 units @ Rs.5/unit = %.2f\n", 100*5);
        bill += 100 * 7;
        printf("Bill for next 100 units @ Rs.7/unit = %.2f\n", 100*7);
        float remaining = units - 200;
        bill += remaining * 10;
        printf("Bill for remaining %.0f units @ Rs.10/unit = %.2f\n", remaining, remaining*10);
    }
    bill += fixed_charge;
    printf("Fixed charges = %.2f\n", fixed_charge);
    printf("Total electricity bill = Rs. %.2f\n", bill);
    return 0;
}
//output
//Enter total units consumed: 234
//Bill for first 100 units @ Rs.5/unit = 0.00
//Bill for next 100 units @ Rs.7/unit = 0.00
//Bill for remaining 34 units @ Rs.10/unit = 340.00
//Fixed charges = 50.00
//Total electricity bill = Rs. 1590.00