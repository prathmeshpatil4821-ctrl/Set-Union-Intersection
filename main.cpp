#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>
#include <sstream>
#include <string>
#include <vector>

void print_set(const char* label, const std::vector<int>& values) {
    std::cout << label;
    if (values.empty()) std::cout << " empty";
    for (int n : values) std::cout << ' ' << n;
    std::cout << '\n';
}

int main() {
    std::string line;
    std::getline(std::cin, line);
    std::istringstream input(line);
    int n, m;
    if (!(input >> n >> m) || n < 0 || n > 50 || m < 0 || m > 50) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::set<int> a, b;
    for (int i = 0; i < n + m; i++) {
        int value;
        if (!(input >> value)) {
            std::cerr << "Invalid input\n";
            return 1;
        }
        if (i < n) a.insert(value);
        else b.insert(value);
    }
    char extra;
    if (input >> extra) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::vector<int> joined, common;
    std::set_union(a.begin(), a.end(), b.begin(), b.end(),
                   std::back_inserter(joined));
    std::set_intersection(a.begin(), a.end(), b.begin(), b.end(),
                          std::back_inserter(common));
    print_set("Union:", joined);
    print_set("Intersection:", common);
    return 0;
}
