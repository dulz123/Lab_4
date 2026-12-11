#include <stdio.h>
int main(void) {
    double a, b, c;
    puts("Enter the three section percentages:");
    if (scanf("%lf%lf%lf", &a, &b, &c) != 3 ||
        a < 0 || a > 100 || b < 0 || b > 100 || c < 0 || c > 100) return 1;
    puts(a >= 70 && b >= 70 && c >= 70 && (a + b + c) / 3 >= 75 ? "Pass" : "Fail");
    return 0;
}
