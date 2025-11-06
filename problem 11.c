#include<stdio.h>
int main(){
    int A,B,sum;
    char operater;
    scanf("%d",&A);
    getchar();
    scanf("%c",&operater);
    scanf("%d",&B);
    if (operater == '+'){
          (sum = A+B);
          printf("%d",sum);

    }
    else if (operater == '-'){
            (sum = A-B);
            printf("%d",sum);
    }
    else if (operater == '*'){
        (sum = A*B);
        printf("%d",sum);
    }
    else if (operater == '/'){
        if(B !=0 ){
            (sum = A/B);
            printf("%d",sum);
        }
        else {
            printf("math error");
        }
    }
    else{
        printf("invalid");
    }
}




