#include<stdio.h>
int main (){
    /// CAFE MENU CARD ///
    char*items[15]={   //Items stored in array ;
        "Espresso",     //1 //strings stored in array (in word form);
        "Americano",    //2 //this are code no for items, to order from
        "Cappuccino",   //3
        "Caramel Coffe",  //4
        "Matcha Latte", //5
        "Cold Cocoa",   //6
        "Hot Cocoa",    //7
        "Iced latte",   //8
        "Classic India Tea", //9
        "Burger",         //10
        "Bombay Sandwich", //11
        "Classic Butter Croissant", //12
        "choco Waffle", //13
        "White Chocolate Brownie", //14
        "Blueberry Muffin", //15
    };
    int prices[15]={90,110,150,180,130,120,150,60,150,110,120,125,130,100,120}; //corresponding price stored in another array

    int choice[5], quantity[5];   //to have 5 items selection limit
    int total=0, count=0, itemsTotal, gstTotal=0; 
    char customerName[50]; 
    int billNo = 1001;

    ///MENU DISPLAY///
    printf ("\n*******************************************\n");
    printf ("              KAAPI & C0.CAFE\n");
    printf ("\n*******************************************\n");
    printf("                 CAFE MENU\n\n");
    
    for(int i=0; i<15; i++){  
        printf("     %d. %s - Rs. %d\n", i + 1, items[i], prices[i]);  //displaying item code no, item name and price
    }
    printf ("\nEnter your order in the format: ItemCode Quantity (eg, 1 2 for 2 Espresso)\n");

    ///**ORDER INPUT & VALIDATION///
    while(count<5){    //order limit of 5 items 
        if(scanf("%d%d", &choice[count], &quantity[count])!=2){  //*means the user has not entered 2 integers, so invalid input is printed
         printf("Invalid input! Please enter numbers only.\n");  
         while(getchar()!='\n'); //**** Clear the input buffer from getting into invalid loop, due to invalid input
         continue;               //getchar also reads the newline character, so it will clear the buffer and allow the user to enter new input
        }
        
        if(choice[count]==0 && quantity[count]==0){ //to stop input loop
            break;
        }

        if(choice[count]<1 || choice[count]>15){  //checking item code validity
            printf("Invalid Item code! Please enter a valid item code.\n");
            continue;
        }

        if(quantity[count]<1 || quantity[count]>10){   //checking quantiy validity
            printf("Quantity should be between 1 to 10 only\n");
            continue;
        }
        
        /// BILL CALCULATION ///
        itemsTotal= prices[choice[count]-1]*quantity[count]; //since menu staarts from 1, but array starts from 0, so -1 aligns the item code with the array index
        total+= itemsTotal;                                  //quauntity is multiplied with price to get the total for that item, and added to the total bill amount
        printf("Item: %s\n", items[choice[count]-1]);        //choice count-1 to print the right item name          
        count++;
    }
    
    printf ("\n\n********************************************\n");
    printf ("              KAAPI & C0.\n\n");
    printf ("   FROM ROASTED BEANS TO FROTHY DREAMS-\n   WELCOME TO KAAPI & C0.\n");
    printf ("*******************************************\n\n");
    
    ///CUSTOMER DETAILS///
     printf ("           YOUR RECEIPT/BILL\n\n");
    
    printf ("CUSTOMER NAME: \n");
    scanf ("%s", customerName);
    printf ("\nBill NO: %d\n", billNo);
    printf("--------------------------------------------\n");
    printf("%-28s %-10s %-10s\n", "ITEM NAME", "QUANTITY", "PRICE"); //*** %s-no of characters to be printed, %-28s-left align the string in 28 spaces, %-10s-left align the string in 10 spaces
    printf("--------------------------------------------\n");

    for(int i=0; i<count; i++){
        itemsTotal = prices[choice[i]-1]*quantity[i];
        printf("%-28s %-10d %-10d\n", items[choice[i]-1], quantity[i], itemsTotal);
    }
    printf("--------------------------------------------\n");

    ///FINAL BILL CALCULATION///
    gstTotal = total*5/100; //5% GST on the total bill
    printf("TOTAL AMOUNT: Rs. %d\n", total);
    printf("2.5%% CGST: Rs. %d\n", gstTotal/2); //*** %% is used to print % symbol in printf & 2.5% CGST is half of 5% GST
    printf("2.5%% SGST: Rs. %d\n", gstTotal/2);
    printf("TOTAL AMOUNT: Rs. %d\n", gstTotal+total);
    printf("--------------------------------------------\n\n");
    printf("            THANKS FOR VISITING!\n");
    printf("       VISIT AGAIN & HAVE A GREAT DAY!\n");
    printf("********************************************\n");
    return 0;
}