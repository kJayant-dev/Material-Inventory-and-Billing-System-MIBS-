#include <stdio.h>

int main() {
    char material[50][20];   
    int quantity[50];
    float price[50], total[50];
    
    int n = 0;
    int choice,  index;
    float grandTotal;

    while(1) {
        printf("\n--- Menu ---\n");
        printf("1. Add Material\n");
        printf("2. Update Material\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if(choice == 1) {
            printf("Enter Material name: ");
            scanf("%s", material[n]);   

            printf("Enter quantity: ");
            scanf("%d", &quantity[n]);

            printf("Enter price: ");
            scanf("%f", &price[n]);

            total[n] = quantity[n] * price[n];
            n++;

            printf("Added successfully!\n");
        }
        else if(choice == 2) {
            printf("Enter index (0 to %d): ", n-1);
            scanf("%d", &index);

            if(index >= 0 && index < n) {
                printf("Enter new Material name: ");
                scanf("%s", material[index]);

                printf("Enter new quantity: ");
                scanf("%d", &quantity[index]);

                printf("Enter new price: ");
                scanf("%f", &price[index]);

                total[index] = quantity[index] * price[index];

                printf("Updated!\n");
            } else {
                printf("Invalid index!\n");
            }
        }
        else if(choice == 3) {
            grandTotal = 0;

            printf("\nIndex\tName\tQty\tPrice\tTotal\n");

            for(int i = 0; i < n; i++) {
                printf("%d\t%s\t%d\t%f\t%f\n", i, material[i], quantity[i], price[i], total[i]);

                grandTotal = grandTotal + total[i];
            }
            printf("Grand Total = %f\n", grandTotal);
        }
        else if(choice == 4) {
            printf("Exit\n");
            break;
        }
        else {
            printf("Wrong choice\n");
        }
    }
    return 0;
}