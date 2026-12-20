#include<stdio.h>

int main() {

    int price,units,surcharge;
    char name[29];
    float bill, final_bill;

    printf("________________________________________________________________________________________\n");

    printf("\n                                      FILL THE INFORMATION\n");

    printf("________________________________________________________________________________________\n");

    printf("\nENTER THE NAME: ");
    scanf("%28s",name);

    printf("\nENTER THE UNITS: ");
    scanf("%d",&units);

    printf("________________________________________________________________________________________\n");

    printf("\n                             ELECTRICITY BILL\n");

    printf("________________________________________________________________________________________\n");


    printf("\nNAME - %s\n",name);

    printf("\nUNITS CONSUMED - %d\n",units);



    if(units>=1&& units<=100)
    {
         bill = units * 3;
         printf("\nBILL = %.2f\n",bill);
    }

    else if(units>=101 && units<=200)
    {
         bill = units * 5;
         printf("\nBILL = %.2f\n",bill);
    }

    else if(units>=200)
    {
         bill = units * 7;
         printf("\nBILL = %.2f\n",bill);
    }

    if(bill>1000)
    {
        printf("\nSURCHARGE - 5%%\n");
        surcharge = bill*5/100;
        printf("\nSURCHARGE (IN RUPEE) - %d\n",surcharge);
        final_bill = bill + surcharge;
        printf("\nFINAL BILL - %.2f\n",final_bill);
    }

    else 
    {
        printf("\nSURCHARGE - 0%%\n");
        printf("\nFINAL BILL - %.2f\n",bill);
    }

    return 0;

}