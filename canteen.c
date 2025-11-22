/******************************************************************************
Canteen Billing Project using C Programming Language.
*******************************************************************************/


#include <stdio.h>
float tea_qty,coffee_qty,milk_qty,samosa_qty,kachori_qty,total_bill=0;
void tea();
void coffee();
void milk();
void samosa();
void kachori();
void main()
{
    
    int choice,rep;
   
    printf("\t\t\t*** Jay Gajanan Canteen ***");
   
   do{ 
    printf("\n \t\t\tEnter Your Choice: ");
    printf("\n\t\t\t 1. Tea \t 10.00\n");
    printf("\n\t\t\t 2. Coffee \t 15.00\n");
    printf("\n \t\t\t3. Milk \t 20.00\n");
    printf("\n \t\t\t4. Samosa \t 30.00\n");
    printf("\n \t\t\t5. Kachori \t 30.00\n");
    scanf("%d",&choice);
    
    switch(choice)
    {
        case 1: tea();
        break;
        case 2: coffee();
        break;
        case 3: milk();
        break;
        case 4: samosa();
        break;
        case 5: kachori();
        break;
    }

    printf("\n Total Bill:%f",total_bill);
    printf("\n Press 1 to add more");
    scanf("%d",&rep);
   }while(rep==1);
}

    void tea()
    {
        
        printf("\n Enter Quantity of tea:");
        scanf("%f",&tea_qty);
        total_bill=total_bill+(tea_qty*10);
    }
    
    void coffee()
    {
        
        printf("\n Enter Quantity of tea:");
        scanf("%f",&coffee_qty);
        total_bill=total_bill+(coffee_qty*15);
    }
    
    void milk()
    {
        
        printf("\n Enter Quantity of Milk:");
        scanf("%f",&milk_qty);
        total_bill=total_bill+(milk_qty*20);
    }

    void samosa()
    {
        
        printf("\n Enter Quantity of Samosa:");
        scanf("%f",&samosa_qty);
        total_bill=total_bill+(samosa_qty*30);
    }
    
    void kachori()
    {
        
        printf("\n Enter Quantity of kachori:");
        scanf("%f",&kachori_qty);
        total_bill=total_bill+(kachori_qty*30);
    }

