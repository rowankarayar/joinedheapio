#include <string>
#include <vector>

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

void power_of_two() {
    unsigned int n = 64u;
    bool is_power = (n != 0u) && ((n & (n - 1u)) == 0u);
    (void)is_power;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

extern "C" int serene_grove();
extern "C" void placid_thorn();
extern "C" void sable_lantern();
extern "C" void eager_boulder();

int main() {
    text_contains();
    digit_count();
    power_of_two();
    double_value();
    placid_thorn();
    sable_lantern();
    eager_boulder();
    return serene_grove();
}
