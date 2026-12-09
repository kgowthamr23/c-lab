#include <stdio.h>

int main(void) {
    const int correctPin = 1234;
    int enteredPin;
    int attempts = 0;
    int choice;
    double balance = 1000.00;
    double amount;

    /* PIN verification: allow up to three attempts */
    while (attempts < 3) {
        printf("Enter your 4-digit PIN: ");

        if (scanf("%d", &enteredPin) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (enteredPin == correctPin) {
            printf("\nPIN accepted.\n");
            break;
        }

        attempts++;
        printf("Incorrect PIN. Attempts left: %d\n", 3 - attempts);
    }

    if (attempts == 3) {
        printf("Too many incorrect attempts. Session locked.\n");
        return 0;
    }

    /* ATM menu */
    do {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check balance\n");
        printf("2. Deposit money\n");
        printf("3. Withdraw money\n");
        printf("4. Exit\n");
        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Session ended.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Available balance: $%.2f\n", balance);
                break;

            case 2:
                printf("Enter deposit amount: $");
                if (scanf("%lf", &amount) != 1) {
                    printf("Invalid amount.\n");
                    return 1;
                }

                if (amount <= 0) {
                    printf("The amount must be greater than zero.\n");
                } else {
                    balance += amount;
                    printf("Deposit successful. New balance: $%.2f\n", balance);
                }
                break;

            case 3:
                printf("Enter withdrawal amount: $");
                if (scanf("%lf", &amount) != 1) {
                    printf("Invalid amount.\n");
                    return 1;
                }

                if (amount <= 0) {
                    printf("The amount must be greater than zero.\n");
                } else if (amount > balance) {
                    printf("Insufficient funds.\n");
                } else {
                    balance -= amount;
                    printf("Withdrawal successful. New balance: $%.2f\n", balance);
                }
                break;

            case 4:
                printf("Thank you for using the ATM.\n");
                break;

            default:
                printf("Invalid option. Choose 1, 2, 3, or 4.\n");
        }
    } while (choice != 4);

    return 0;
}
