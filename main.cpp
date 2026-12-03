#include <string>
#include <vector>

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

extern "C" int quiet_willow();
extern "C" void lucid_kite();
extern "C" void mellow_fjord();
extern "C" void lucid_prism();
extern "C" void ivory_marble();

int main() {
    factorial_sum();
    vector_max();
    lucid_kite();
    mellow_fjord();
    lucid_prism();
    ivory_marble();
    return quiet_willow();
}
