#include <string>
#include <vector>

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

void digit_sum() {
    int n = 9081;
    int total = 0;
    while (n > 0) {
        total += n % 10;
        n /= 10;
    }
    (void)total;
}

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

extern "C" int cedar_orbit();
extern "C" void brisk_fjord();
extern "C" void subtle_fjord();

int main() {
    leading_zeros();
    alternate_sum();
    digit_sum();
    shift_right();
    brisk_fjord();
    subtle_fjord();
    return cedar_orbit();
}
