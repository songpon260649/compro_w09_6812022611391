#include <stdio.h>

int main(){
    int start;
    int stop;
    printf("Enter start nunber: ");
    scanf("%d",&start);
    printf("Enter stop number: ");
    scanf("%d",&stop);
    printf("Start number is %d and stop number is %d\n",start,stop);
    printf("--------------\n");
    printf("Sequence from start to stop: ");
    if (start <= stop)
    { for (&start,stop;start <= stop ;start++){
        printf("%d ", start);
        if (start == stop){
            printf("\nYour start number is equal to stop number,please try again!\n");
            printf("Enter start nunber: ");
            scanf("%d",&start);
            printf("Enter stop number: ");
            scanf("%d",&stop);
            printf("Start number is %d and stop number is %d\n",start,stop);
            printf("--------------\n");
            printf("Sequence from start to stop: ");
            for (&start,stop;start <= stop ;start++){
            printf("%d ", start);}
        }}
    }
    else if (start > stop)
    {for (&start,stop;start > stop ;start){
         if (start > stop){
            printf("\nYour start number is greater than stop number,please try again!\n");
            printf("Enter start nunber: ");
            scanf("%d",&start);
            printf("Enter stop number: ");
            scanf("%d",&stop);
            printf("Start number is %d and stop number is %d\n",start,stop);
            printf("--------------\n");
            printf("Sequence from start to stop: ");
            for (&start,stop;start <= stop ;start++){
            printf("%d ", start);}
        break;}}
     }
    printf("\nThank you.\n");
    return 0;
}