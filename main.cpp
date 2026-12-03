#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void fibonacci_step() {
    int f0 = 0, f1 = 1;
    for (int i = 0; i < 10; ++i) {
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)f1;
}

extern "C" int radiant_canyon();
extern "C" void cobalt_boulder();
extern "C" void sable_willow();
extern "C" void prime_beacon();
extern "C" void lucid_ripple();

int main() {
    count_vowels();
    fibonacci_step();
    cobalt_boulder();
    sable_willow();
    prime_beacon();
    lucid_ripple();
    return radiant_canyon();
}
