#include <stdio.h>
//ABHINAV_SINHA_RU-25-10045_PFC_MINIPROJECT
int main() {
    int customerID;
    char customerName[50];
    float units, totalBill;

    // Input customer details
    printf("Enter Customer ID: ");
    scanf("%d", &customerID);

    printf("Enter Customer Name: ");
    scanf("%s", customerName);

    printf("Enter Units Consumed: ");
    scanf("%f", &units);

    // Calculate bill based on slabs
    if (units <= 100) {
        totalBill = units * 1.50;   // ₹1.50 per unit
    } else if (units <= 250) {
        totalBill = (100 * 1.50) + ((units - 100) * 2.00); // next 150 units ₹2.00
    } else {
        totalBill = (100 * 1.50) + (150 * 2.00) + ((units - 250) * 2.50); // above 250 units ₹2.50
    }

    // Add surcharge if bill exceeds ₹500
    if (totalBill > 500) {
        totalBill += totalBill * 0.15; // 15% surcharge
    }

    // Display bill
    printf("\n----- Electricity Bill -----\n");
    printf("Customer ID   : %d\n", customerID);
    printf("Customer Name : %s\n", customerName);
    printf("Units Consumed: %.2f\n", units);
    printf("Total Bill    : %.2f\n", totalBill);
    printf("----------------------------\n");

    return 0;
}
// Enter Customer ID: 10045
// Enter Customer Name: Abhinav
// Enter Units Consumed: 101

// ----- Electricity Bill -----
// Customer ID   : 10045
// Customer Name : Abhinav
// Units Consumed: 101.00
// Total Bill    : 152.00
// ----------------------------