#include <stdio.h>
#include <string.h>

#define MAX 5

// Structure for ATM Account
struct Account {
    int accNo;
    char name[50];
    int pin;
};

struct Account users[MAX];
int count = 0;

// Function to create account
void createAccount() {
    if(count >= MAX) {
        printf("\nMaximum accounts reached!\n");
        return;
    }

    printf("\nEnter Account Number: ");
    scanf("%d", &users[count].accNo);

    printf("Enter Name: ");
    scanf("%s", users[count].name);

    printf("Set 4-digit PIN: ");
    scanf("%d", &users[count].pin);

    count++;

    printf("\nAccount Created Successfully!\n");
}

// Function to display accounts
void displayAccounts() {
    int i;

    if(count == 0) {
        printf("\nNo accounts available!\n");
        return;
    }

    printf("\n--- Account Details ---\n");

    for(i = 0; i < count; i++) {
        printf("\nAccount No : %d", users[i].accNo);
        printf("\nName       : %s", users[i].name);
        printf("\nPIN        : %d\n", users[i].pin);
    }
}

// Function to search account
int searchAccount(int accNo) {
    int i;

    for(i = 0; i < count; i++) {
        if(users[i].accNo == accNo) {
            return i;
        }
    }

    return -1;
}

// Function to change PIN
void changePIN() {
    int accNo, oldPin, newPin;

    printf("\nEnter Account Number: ");
    scanf("%d", &accNo);

    int index = searchAccount(accNo);

    if(index == -1) {
        printf("\nAccount not found!\n");
        return;
    }

    printf("Enter Old PIN: ");
    scanf("%d", &oldPin);

    if(users[index].pin == oldPin) {
        printf("Enter New PIN: ");
        scanf("%d", &newPin);

        users[index].pin = newPin;

        printf("\nPIN Changed Successfully!\n");
    }
    else {
        printf("\nIncorrect Old PIN!\n");
    }
}

// Function to delete account
void deleteAccount() {
    int accNo, i;

    printf("\nEnter Account Number to Delete: ");
    scanf("%d", &accNo);

    int index = searchAccount(accNo);

    if(index == -1) {
        printf("\nAccount not found!\n");
        return;
    }

    for(i = index; i < count - 1; i++) {
        users[i] = users[i + 1];
    }

    count--;

    printf("\nAccount Deleted Successfully!\n");
}

// Main function
int main() {
    int choice;

    while(1) {

        printf("\n========== ATM PIN MANAGEMENT SYSTEM ==========");
        printf("\n1. Create Account");
        printf("\n2. Display Accounts");
        printf("\n3. Change PIN");
        printf("\n4. Delete Account");
        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                createAccount();
                break;

            case 2:
                displayAccounts();
                break;

            case 3:
                changePIN();
                break;

            case 4:
                deleteAccount();
                break;

            case 5:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}