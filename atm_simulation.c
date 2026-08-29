#include <stdio.h>

int main() {
    int correctPin = 1234;
    int enteredPin;
    int choice;
    int attempts = 0;
    float balance = 10000.00;
    float amount;

    printf("================================\n");
    printf("        ATM SIMULATION\n");
    printf("================================\n");

    while (attempts < 3) {
        printf("Enter your PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == correctPin) {
            printf("\nPIN verified successfully!\n");
            break;
        }

        attempts++;

        if (attempts < 3) {
            printf("Incorrect PIN. Attempts remaining: %d\n\n",
                   3 - attempts);
        }
    }

    if (enteredPin != correctPin) {
        printf("\nToo many incorrect attempts.\n");
        printf("Access denied.\n");
        return 0;
    }

    do {
        printf("\n================================\n");
        printf("             ATM MENU\n");
        printf("================================\n");
        printf("1. Check Balance\n");
        printf("2. Withdraw Money\n");
        printf("3. Deposit Money\n");
        printf("4. Exit\n");
        printf("================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("\nCurrent Balance: Rs. %.2f\n", balance);
                break;

            case 2:
                printf("\nEnter withdrawal amount: Rs. ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid amount.\n");
                }
                else if (amount > balance) {
                    printf("Insufficient balance.\n");
                }
                else {
                    balance -= amount;
                    printf("Withdrawal successful.\n");
                    printf("Remaining Balance: Rs. %.2f\n", balance);
                }
                break;

            case 3:
                printf("\nEnter deposit amount: Rs. ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid amount.\n");
                }
                else {
                    balance += amount;
                    printf("Deposit successful.\n");
                    printf("Updated Balance: Rs. %.2f\n", balance);
                }
                break;

            case 4:
                printf("\nThank you for using the ATM.\n");
                break;

            default:
                printf("\nInvalid choice. Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}
