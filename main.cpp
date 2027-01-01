#include "misty_prism.hh"

extern "C" int still_orbit();
extern "C" void lunar_hollow();
extern "C" void serene_willow();
extern "C" void serene_grove();

int main() {
    misty_prism::count_sorted_runs();
    misty_prism::detect_binary_palindrome();
    misty_prism::maximum_nesting_depth_parentheses();
    misty_prism::build_difference_array();
    misty_prism::partition_labels_last_occurrence();
    lunar_hollow();
    serene_willow();
    serene_grove();
    return still_orbit();
}
