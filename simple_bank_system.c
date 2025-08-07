#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct 
{
    char name[101];
    char accNo[11];
    char mobileNo[12];
    double balance;
}Customer;

int deposit(Customer * a, int num, char* str, double balance_var);
int withdraw(Customer * a, int num, char* str, double balance_var);
void mobile_search(Customer * a, int num, char* str);
void sort(Customer * a, int num);
void print_all(Customer * a, int num);
int sum_balance(Customer * a, int num);


int main()
{
    int numCustomers;
    
    do
    {
        printf("Please enter number of customers(between 1 and 100): ");
        scanf("%d", &numCustomers);
        getchar();
    } while (numCustomers < 1 || numCustomers > 100);
    
    Customer array[numCustomers];
    Customer *p = (Customer *) malloc(sizeof(Customer*));
    while (p == NULL)
    {
        p = (Customer *) malloc(sizeof(Customer*));
    }

    
    p = array;
    for (int i = 0; i < numCustomers; i++)
    {
        printf("Enter account No(max 10 chars): ");
        scanf("%s", p->accNo);
        
        printf("Enter name of account holder(max 100 chars): ");
        scanf("%s", p->name);

        printf("Enter mobile no(max 11 chars): ");
        scanf("%s", p->mobileNo);

        printf("Enter balance: ");
        scanf("%lf", &p->balance);
        getchar();
        
        p++;
    }
 
    int option;
    char name_var[101];
    char acc_var[11];
    char mobile_var[12];
    double balance_var;

    do
    {
        printf(
        "\n \n \nPlease select an option-\nChoose 1 to deposit money.\nChoose 2 to withdraw money.\nChoose 3 to sort all customers by using their salary.\nChoose 4 to search customers by using their mobileNo.\nChoose 5 to print all the customers.\nChoose 6 to print the sum of all customer balances.\nChoose 0 to exit.\nEnter you option:\n");

        scanf("%d", &option);
        getchar();
        switch (option)
        {
        case (1):
            {
                printf("Enter acc no: ");
                scanf("%s", acc_var);
                
                printf("Enter deposit amount: ");
                scanf("%lf", &balance_var);
                getchar();
                int ret = deposit(array, numCustomers, acc_var, balance_var);
                
                if (ret = 0)    printf("No such account\n");
                else    printf("Successfully deposited.\n");
                break;
            }
        case (2):
            {
                printf("Enter acc no: ");
                scanf("%s", acc_var);
                
                printf("Enter withdrawal amount: ");
                scanf("%lf", &balance_var);
                getchar();
                int ret = withdraw(array, numCustomers, acc_var, balance_var);
                
                if (ret = 0)    printf("No such account\n");
                else    printf("Successfully withdrawn.\n");
                break;
            }
        case (3):
            {
                sort(array, numCustomers);
                break;
            }

        case (4):
            {
                printf("Enter mobile number: ");
                scanf("%s", mobile_var);
                mobile_search(array, numCustomers, mobile_var);
                break;
            }
        case (5):
            {
                print_all(array, numCustomers);
                break;
            }
        case (6):
            {
                int sum = sum_balance(array, numCustomers);
                printf("Sum of all balances: %d\n", sum);
                break;
            }   
        default:
            break;
        }
        if (option == 0)
        {
            free(p);
            exit(0);
        }
        
    } while (1);
    
    free(p);
    return 0;
}


int deposit(Customer * a, int num, char* str, double balance_var)
{
    Customer *p = (Customer *) malloc(sizeof(Customer*));
    while (p == NULL)
    {
        p = (Customer *) malloc(sizeof(Customer*));
    }

    p = a;
    int found = 0;

    for (int i = 0; i < num; i++)
    {
        if(strcmp(p->accNo , str) == 0)
        {
            found = 1 - found;
            p->balance += balance_var;
            free(p);
            return found;
        }
        else p++;
    }
    free(p);
    return found; 
}

int withdraw(Customer * a, int num, char* str, double balance_var)
{
    Customer *p = (Customer *) malloc(sizeof(Customer*));
    while (p == NULL)
    {
        p = (Customer *) malloc(sizeof(Customer*));
    }

    p = a;
    int found = 0;

    for (int i = 0; i < num; i++)
    {
        if(strcmp(p->accNo , str) == 0)
        {
            found = 1 - found;
            p->balance -= balance_var;
            free(p);
            return found;
        }
        else p++;
    }
    free(p);
    return found; 
}

void mobile_search(Customer * a, int num, char* str)
{
    Customer *p = (Customer *) malloc(sizeof(Customer*));
    while (p == NULL)
    {
        p = (Customer *) malloc(sizeof(Customer*));
    }

    p = a;

    for (int i = 0; i < num; i++)
    {
        if(strcmp(p->mobileNo , str) == 0)
        {
            printf("Account Number: %s \nName: %s \nMobile Number: %s \nBalance: %lf \n", p->accNo, p->name, p->mobileNo, p->balance);
            free(p);
            return;
        }
        p++;
    }
    
    printf("No such account\n");
    free(p);
    return;
}

void sort(Customer * a, int num)
{
    int i, j;
    Customer temp;

    for (i = 0; i < (num - 1); i++)
        for (j = 0; j < (num - 1 - i); j++)
        {
            if ((a + j)->balance > (a + (j + 1))->balance)
            {
                temp = *(a + j);
                *(a + j) = *(a + (j + 1));
                *(a + (j + 1)) = temp;
            }
        }

    return;
}

void print_all(Customer * a, int num)
{
    Customer *p = (Customer *) malloc(sizeof(Customer*));
    while (p == NULL)
    {
        p = (Customer *) malloc(sizeof(Customer*));
    }

    p = a;
    for (int i = 0; i < num; i++)
    {
        printf("Name: %s \nAccount No: %s \nMobile No: %s \nBalance: %lf \n", p->name, p->accNo, p->mobileNo, p->balance);
        p++;
    }

    free(p);
    return;
}

int sum_balance(Customer * a, int num)
{
    Customer *p = (Customer *) malloc(sizeof(Customer*));
    while (p == NULL)
    {
        p = (Customer *) malloc(sizeof(Customer*));
    }
    int sum = 0;

    p = a;
    for (int i = 0; i < num; i++)
    {
        sum += p->balance;
        p++;
    }

    free(p);
    return sum;
}
