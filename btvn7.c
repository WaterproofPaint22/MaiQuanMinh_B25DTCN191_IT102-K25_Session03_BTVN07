#include <stdio.h>
int main() {
    int number, a, b, c, d, tong;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);
    a = number / 1000;
    b = (number / 100) % 10;
    c = (number / 10) % 10;
    d = number % 10;
    tong = a + b + c + d;
    printf("Tong cac chu so cua %d la: %d", number, tong);
    return 0;
}

