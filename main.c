#include <stdio.h>

int main()
{
    int correctPIN = 4821;
    int pin;
    int attempts = 0;
    int loggedIn = 0;

    int balance = 12500;
    int choice;
    int amount;

    int transactions = 0;
    int txnNo = 0;


    while (attempts < 3)
    {
        printf("Enter PIN: ");
        scanf("%d", &pin);

        attempts++;

        if (pin == correctPIN)
        {
            printf("\n===== Welcome =====\n");
            loggedIn = 1;
            break;
        }
        else
        {
            if (attempts < 3)
            {
                printf("Incorrect PIN. %d attempts remaining.\n\n",
                       3 - attempts);
            }
            else
            {
                printf("Incorrect PIN. Your card has been blocked.\n");
                printf("Please visit your nearest branch.\n");
            }
        }
    }

    if (loggedIn == 0)
    {
        return 0;
    }


    while (1)
    {
        if (transactions == 5)
        {
            printf("\nTransaction limit reached. Please re-login.\n");
            break;
        }

        printf("\n===================\n");
        printf("Balance: Rs. %d.00\n", balance);
        printf("-------------------\n");
        printf("1. Check Balance\n");
        printf("2. Withdraw\n");
        printf("3. Deposit\n");
        printf("4. Exit\n");
        printf("===================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);


        if (choice == 1)
        {
            printf("\nCurrent Balance: Rs. %d.00\n", balance);
        }


        else if (choice == 2)
        {
            printf("Enter withdrawal amount: ");
            scanf("%d", &amount);

            if (amount > balance)
            {
                printf("Insufficient balance.\n");
            }
            else if (amount % 100 != 0)
            {
                printf("Amount must be a multiple of 100.\n");
            }
            else if (amount <= 0)
            {
                printf("Invalid amount.\n");
            }
            else
            {
                balance = balance - amount;

                transactions++;
                txnNo++;

                printf("\nTransaction: Withdrawal\n");
                printf("Amount      : Rs. %d.00\n", amount);
                printf("Balance     : Rs. %d.00\n", balance);
                printf("Txn No.     : %d\n", txnNo);
            }
        }

        else if (choice == 3)
        {
            printf("Enter deposit amount: ");
            scanf("%d", &amount);

            if (amount <= 0)
            {
                printf("Deposit amount must be greater than zero.\n");
            }
            else
            {
                balance = balance + amount;

                transactions++;
                txnNo++;

                printf("\nTransaction: Deposit\n");
                printf("Amount      : Rs. %d.00\n", amount);
                printf("Balance     : Rs. %d.00\n", balance);
                printf("Txn No.     : %d\n", txnNo);
            }
        }


        else if (choice == 4)
        {
            printf("\nFinal Balance: Rs. %d.00\n", balance);
            printf("Thank you for using the ATM. Goodbye!\n");

            break;
        }

        else
        {
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}