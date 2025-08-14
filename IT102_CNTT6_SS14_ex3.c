#include <stdio.h>

int giaithua (int num) {
    int result = 1;
    for ( int i = 1; i <= num; i++) {
        result *= i;
    }
    return result;
}
int main() {
    int num;
    printf("Nhap vao so:");
    scanf("%d", &num);

    printf("Giai thua cua %d la: %d", num, giaithua(num));

    return 0;
}
