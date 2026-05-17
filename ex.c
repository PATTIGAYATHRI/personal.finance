#include <stdio.h>

int main()
{
    int chairQty, tableQty, tubeQty, bedQty, doorQty;
    float chairCost, tableCost, tubeCost, bedCost, doorCost;
    float totalCost, totalDiscount = 0;
    float gst, finalAmount;

    // Input quantities
    printf("Enter Chair quantity: ");
    scanf("%d", &chairQty);

    printf("Enter Table quantity: ");
    scanf("%d", &tableQty);

    printf("Enter Tube quantity: ");
    scanf("%d", &tubeQty);

    printf("Enter Bed quantity: ");
    scanf("%d", &bedQty);

    printf("Enter Door quantity: ");
    scanf("%d", &doorQty);

    // Costs
    chairCost = chairQty * 500;
    tableCost = tableQty * 2000;
    tubeCost = tubeQty * 150;
    bedCost = bedQty * 1000;
    doorCost = doorQty * 12000;

    // Total cost
    totalCost = chairCost + tableCost + tubeCost + bedCost + doorCost;

    // Discounts using if
    if(chairQty > 0)
        totalDiscount += chairCost * 0.30;

    if(tableQty > 0)
        totalDiscount += tableCost * 0.40;

    if(tubeQty > 0)
        totalDiscount += tubeCost * 0.20;

    if(bedQty > 0)
        totalDiscount += bedCost * 0.10;

    if(doorQty > 0)
        totalDiscount += doorCost * 0.25;

    // GST 5%
    gst = (totalCost - totalDiscount) * 0.05;

    // Final amount
    finalAmount = (totalCost - totalDiscount) + gst;

    printf("\nTotal Cost = %.2f", totalCost);
    printf("\nTotal Discount = %.2f", totalDiscount);
    printf("\nGST = %.2f", gst);
    printf("\nFinal Amount = %.2f", finalAmount);

    return 0;
}