#include <string>
#include <vector>

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void divisor_count() {
    int n = 36;
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) count += 1;
    }
    (void)count;
}

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

extern "C" int bright_haven();
extern "C" void hidden_hollow();
extern "C" void cobalt_maple();

int main() {
    shift_left();
    product_range();
    divisor_count();
    digit_product();
    hidden_hollow();
    cobalt_maple();
    return bright_haven();
}
