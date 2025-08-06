#include<stdio.h>
#include<string.h>

typedef struct
{
  char accountHolder[100];
  int accountNumber;
  float balance;
} BankAccount;

void create_account(BankAccount* account);
void deposit(BankAccount* account);
void withdraw(BankAccount* account);
void displayDetails(BankAccount* account);

int main()
{
  BankAccount myAccount;
  myAccount.balance = 0;

  int choice;

  while(1)
  {
    printf("1. Create an account\n");
    printf("2. Deposit money\n");
    printf("3. Withdraw money\n");
    printf("4. Account Details\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
    scanf(" %d", &choice);

    switch (choice)
    {
    case 1:
      create_account(&myAccount);
      break;

    case 2:
      deposit(&myAccount);
      break;
    case 3:
      withdraw(&myAccount);
      break;

    case 4:
      displayDetails(&myAccount);
      break;

    case 5:
      printf("Exiting the program...");
      return 0;
    
    default:
      printf("Invalid choice, please try again.\n");
      break;
    }
  }

  return 0;
}

void create_account(BankAccount* account)
{
  printf("Enter account holder: ");
  getchar();
  fgets(account->accountHolder, sizeof(account->accountHolder), stdin);
  account->accountHolder[strcspn(account->accountHolder, "\n")] = '\0';

  printf("Enter account number: ");
  scanf("%d", &account->accountNumber);

  printf("Enter starting balance: ");
  scanf("%f", &account->balance);

  printf("Account created successfully!\n");
  printf("Account Name Holder: %s\n", account->accountHolder);
  printf("Account Number: %d\n", account->accountNumber);
  printf("Account Balance: $%.2f\n", account->balance);
}

void deposit(BankAccount* account)
{
  float depositAmount;
  printf("Enter the deposit you want to make: ");
  scanf("%f", &depositAmount);

  printf("Old balance: %.2f\nNew balance: %.2f\n", depositAmount, account->balance + depositAmount);
  account->balance += depositAmount;
}

void withdraw(BankAccount* account)
{
  float withdraw;
  printf("Enter the amount to withdraw: ");
  scanf("%f", &withdraw);
  if(withdraw > account->balance)
  {
    printf("Not enought balance!\n");
  } else
  {
    account->balance -= withdraw;
    printf("New balance is: %.2f\n", account->balance); 
  }
}

void displayDetails(BankAccount* account)
{
  printf("Account Information:\n");
  printf("Account Holder Name: %s\n", account->accountHolder);
  printf("Account Number: %d\n", account->accountNumber);
  printf("Account Balance: %.2f\n", account->balance);
}