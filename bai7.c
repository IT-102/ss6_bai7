#include <stdio.h>

int main (){
    int a,b,du ;
    printf("nhap so thu nhat: ");
    scanf("%d",&a);
    printf("nhap so thu hai: ");
    scanf("%d",&b);
    while (b!=0)
    {
        du = b ;
        b = a % b ;
        a = du ;
    }
    
    printf("UCLN la: %d",a);
    


    return 0 ;
}
