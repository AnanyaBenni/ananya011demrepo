#include<stdio.h>
#include<stdlib.h>
void insert();
void delete();
void display();
int *a,max,f=0,r=-1,num,i,c;
int main(){
    printf("Enter the max size\n");
    scanf("%d",&max);
    a=(int*)calloc(max,sizeof(int));
    for(;;){
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit");
        printf("\nEnter your choice\n");
        scanf("%d",&c);
        switch (c)
        {
        case 1:insert();
        break;
        case 2:delete();
        break;
        case 3:display();
        break;
        case 4:exit(0);
        break;
        default:printf("Enter a valid choice");
            break;
        }
    }
}
void insert(){
    if(r==max-1){
        printf("\nQueue is full");
    }else{
        printf("Enter a number:\n");
        scanf("%d",&num);
        a[++r]=num;
        printf("Inserted element  is %d\n",num);
    }
}
void delete(){
    if(f>r){
        printf("Queue is empty");
    }else{
        printf("Deleted element is:%d\n",a[f++]);
    }
}
void display(){
    if(f>r){
        printf("Queue is empty");
    }else{
        printf("Queue elements are:\n");
        for(i=f;i<=r;i++){
            printf("%d\t",a[i]);
        }
    }
}