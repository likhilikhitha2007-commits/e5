#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j,branches,products;
   printf("Enter the number of branches:\n");
   scanf("%d",branches);
   printf("Enter number of products:\n");
   scanf("%d",products);
   int units[branches][products];
   int revenue[products];
   //input units shipped
   printf("Enter the number of units shipped per unit for each branch:\n");
   for(i=0;i<branches;i++)
   for(i=0;i<branches;i++)
   {
       printf("Branch %d:\n",i+1);
       for(j=0;j<products;j++)
       {
           printf("product %d units:\n",j+1);
           scanf("%d",units[i][j]);
       }
   }
   // input revenue product
   printf("Enter revenue unit per each product:\n");
   for(j=0;j<products;j++)
   {
       printf("product %d revenur:\n",j+1);
       scanf("%d",&revenue[j]);
    }

      //calculate total revenue
      printf("Enter total revenue for each branch:\n");
      for(i=0;i<branches;i++)
      {
          int total=0;
          for(j=0;j<products;j++)
      {
      total+=units[i][j]*revenue[j];
      }
      printf("Branch %d :%d\n",i+1,total);
    return 0;
}
