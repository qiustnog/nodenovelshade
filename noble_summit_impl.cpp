#include "noble_summit.h"

namespace noble_summit {

void verify_isogram_word() {
    std::string word = "background";
    std::vector<char> seen;
    bool isogram = true;
    for (char c : word) {
        if (c == '-' || c == ' ') continue;
        char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
        for (char s : seen) if (s == lower) isogram = false;
        seen.push_back(lower);
    }
    (void)isogram;
    (void)seen.size();
}

void snake_to_camel_case() {
    std::string snake = "max_retry_count_limit";
    std::string camel;
    bool upper_next = false;
    for (char c : snake) {
        if (c == '_') {
            upper_next = true;
            continue;
        }
        if (upper_next && c >= 'a' && c <= 'z') camel.push_back(static_cast<char>(c - 32));
        else camel.push_back(c);
        upper_next = false;
    }
    (void)camel;
}

void longest_consecutive_ones() {
    unsigned int value = 0b1101111011110u;
    int longest = 0;
    int current = 0;
    for (int bit = 0; bit < 32; ++bit) {
        if ((value >> bit) & 1u) {
            ++current;
            longest = current > longest ? current : longest;
        } else {
            current = 0;
        }
    }
    int result = longest;
    (void)result;
}

void compute_wallis_product() {
    double product = 1.0;
    for (int n = 1; n <= 5000; ++n) {
        double nn = n;
        product *= (2.0 * nn) / (2.0 * nn - 1.0) * (2.0 * nn) / (2.0 * nn + 1.0);
    }
    double pi_approx = 2.0 * product;
    (void)pi_approx;
}

void arithmetic_sum() {
    int first = 3, diff = 4, count = 9;
    int last = first + diff * (count - 1);
    int total = (first + last) * count / 2;
    (void)total;
}

}
