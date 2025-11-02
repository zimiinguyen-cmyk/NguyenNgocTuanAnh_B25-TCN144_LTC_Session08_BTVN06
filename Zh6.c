#include<stdio.h>
#include<math.h>

int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    int i;

    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) 
            printf("SoChan%d\n",arr[i] + 2);
        else           
            printf("SoLe%d\n",arr[i] + 3);
    }

   
    printf("Mang sau khi thay doi: ");
    for (i = 0; i < 5; i++)
        printf("%d ", arr[i]);

    return 0;
}
