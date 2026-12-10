#include <stdio.h>

struct Expense
{
    char category[30];
    float amount;
};

int main()
{
    struct Expense e[100];
    int n, i;
    float total = 0;

    printf("================================\n");
    printf("     PERSONAL EXPENSE TRACKER\n");
    printf("================================\n");

    printf("Enter number of expenses: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter expense category: ");
        scanf("%s", e[i].category);

        printf("Enter amount: Rs.");
        scanf("%f", &e[i].amount);

        total = total + e[i].amount;
    }

    printf("\n========== EXPENSE REPORT ==========\n");

    printf("\nCategory\tAmount\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\t\tRs.%.2f\n",
               e[i].category, e[i].amount);
    }

    printf("-----------------------------------\n");
    printf("Total Expenses: Rs.%.2f\n", total);

    printf("===================================\n");
    printf("       THANK YOU!\n");
    printf("===================================\n");

    return 0;
}
