#include <stdio.h>
long long int acc[11],count = 0;
float bal[10];
char name[20];
void create_account()
{
    printf("FIRST enter your name: ");
    scanf("%s",&name[count]);
    printf("SECOUND create_Account number: ");
    scanf("%lld", &acc[count]);
    printf("THIRD enter your balance:");
    scanf("%f",&bal[count]);
    count++;
    printf(" my Account is Created:\n");
}
void deposited() 
{
    int a, i;
    float amt;
    printf("Enter your Account password: ");
    scanf("%d", &a);
    for(i = 0; i < count; i++) 
    {
        if(acc[i] == a) 
        {
            printf("Enter your deposited Amount: ");
            scanf("%f", &amt);
            bal[i] = bal[i] + amt;
            printf("your money is Deposited in your bank account: \n");
            return;
        }
    }
    printf(" your Account is Not Found: \n");
}
void withdraw()
 {
    int a, i;
    float amt;
    printf("Enter your Account password: ");
    scanf("%d", &a);
    for(i = 0; i < count; i++) 
    {
        if(acc[i] == a) 
        {
            printf("Enter your withdraw Amount: ");
            scanf("%f", &amt);
            if(bal[i] >= amt) 
            {
                bal[i] = bal[i] - amt;
                printf("your Money is Withdrawn\n");
            } else {
                printf("your balance is Low \n");
            }
            return;
        }
    }
    printf(" your Account is Not Found\n");
}
void check_balance() 
{
    int i;
    for(i = 0; i < count; i++) 
    {
        printf("Acc: %d  Balance: %.2f\n", acc[i], bal[i]);
    }
}
int main() 
{
    int choice;
    while(1) 
    {
        printf("1.create_account:\n");
        printf("2.deposit:\n");
        printf("3.withdraw:\n");
        printf("4.check_balance:\n");
        printf("5.exit:\n");
        printf("Enter your Choice:");
        scanf("%d", &choice);
        if(choice == 1) 
        {
            create_account();
        }
        else if(choice == 2) 
        {
            deposited();
        }
        else if(choice == 3)
        {
            withdraw();
        }
        else if(choice == 4) 
        {
            check_balance();
        }
        else if(choice == 5)
        {
            break;
        }
        else 
        {
            printf("Wrong Choice!\n");
        }
    }
    return 0;
}