#include <stdio.h>

int main() {
    int customers, i, j;
    float totalRevenue = 0.0, highestBill = 0.0, avgFeedback = 0.0;

    printf("Enter total number of customers: ");
    scanf("%d", &customers);

    for (i = 1; i <= customers; i++) {
        int items;
        float subtotal = 0.0, gst, finalBill;
        int feedback;

        printf("\nCustomer %d:\n", i);
        printf("Enter number of items: ");
        scanf("%d", &items);

        j = 1;
        while (j <= items) {
            float price;
            int qty;

            printf("Enter price of item %d: ", j);
            scanf("%f", &price);

            printf("Enter quantity: ");
            scanf("%d", &qty);

            subtotal += price * qty;
            j++;
        }

        gst = subtotal * 0.05;
        finalBill = subtotal + gst;

        printf("Total Bill (with 5%% GST): %.2f\n", finalBill);
        do {
            printf("Enter feedback rating (1–5): ");
            scanf("%d", &feedback);
            if (feedback < 1 || feedback > 5)
                printf("Invalid rating! Please enter between 1 and 5.\n");
        } while (feedback < 1 || feedback > 5);

        totalRevenue += finalBill;
        avgFeedback += feedback;

        if (finalBill > highestBill)
            highestBill = finalBill;

        printf("------------------------------\n");
    }

    avgFeedback = avgFeedback / customers;

    printf("\n--- Restaurant Bill Summary ---\n");
    printf("Total Revenue Collected: %.2f\n", totalRevenue);
    printf("Average Feedback Rating: %.2f\n", avgFeedback);
    printf("Highest Single-Customer Bill: %.2f\n", highestBill);

    return 0;
}
