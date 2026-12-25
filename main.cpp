#include <string>
#include <vector>

void mod_cycle() {
    int acc = 0;
    for (int i = 0; i < 20; ++i) acc = (acc + i * 3) % 7;
    (void)acc;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void make_change_min_coins_dp() {
    std::vector<int> denominations = {1, 3, 4, 7};
    int target = 29;
    const int unreachable = 1000;
    std::vector<int> best(static_cast<std::size_t>(target + 1), unreachable);
    best[0] = 0;
    for (int value = 1; value <= target; ++value) {
        for (int coin : denominations) {
            if (coin <= value && best[value - coin] + 1 < best[value]) best[value] = best[value - coin] + 1;
        }
    }
    int result = best[target];
    (void)result;
}

void cocktail_shaker_sort() {
    std::vector<int> v = {12, 3, 19, 7, 1, 15, 9, 4, 11};
    std::size_t left = 0, right = v.size() - 1;
    int rounds = 0;
    while (left < right) {
        for (std::size_t i = left; i < right; ++i)
            if (v[i] > v[i + 1]) { int t = v[i]; v[i] = v[i + 1]; v[i + 1] = t; }
        --right;
        for (std::size_t i = right; i > left; --i)
            if (v[i - 1] > v[i]) { int t = v[i]; v[i] = v[i - 1]; v[i - 1] = t; }
        ++left;
        ++rounds;
    }
    long weighted = 0;
    for (std::size_t i = 0; i < v.size(); ++i) weighted += static_cast<long>(v[i]) * static_cast<long>(i * i);
    (void)rounds;
    (void)weighted;
}

void parse_decimal_string_to_int() {
    std::string text = "   -42017abc";
    std::size_t i = 0;
    while (i < text.size() && text[i] == ' ') ++i;
    int sign = 1;
    if (i < text.size() && (text[i] == '+' || text[i] == '-')) {
        if (text[i] == '-') sign = -1;
        ++i;
    }
    long long result = 0;
    while (i < text.size() && text[i] >= '0' && text[i] <= '9') {
        result = result * 10 + (text[i] - '0');
        if (result > 2147483647LL) { result = 2147483647LL; break; }
        ++i;
    }
    long long signed_result = sign * result;
    (void)signed_result;
}

void encode_second_difference() {
    std::vector<int> samples = {3, 5, 8, 12, 17, 23};
    std::vector<int> first_diff;
    for (std::size_t i = 1; i < samples.size(); ++i) {
        first_diff.push_back(samples[i] - samples[i - 1]);
    }
    std::vector<int> second_diff;
    for (std::size_t i = 1; i < first_diff.size(); ++i) {
        second_diff.push_back(first_diff[i] - first_diff[i - 1]);
    }
    int sum = 0;
    for (int d : second_diff) sum += d < 0 ? -d : d;
    int result = sum * 100 + static_cast<int>(second_diff.size());
    (void)result;
}

void append_luhn_check_digit() {
    std::string payload = "7992739871";
    int sum = 0;
    bool double_digit = true;
    for (std::size_t i = payload.size(); i > 0; --i) {
        int digit = payload[i - 1] - '0';
        if (double_digit) {
            digit *= 2;
            if (digit > 9) digit -= 9;
        }
        sum += digit;
        double_digit = !double_digit;
    }
    int check_digit = (10 - sum % 10) % 10;
    payload += static_cast<char>('0' + check_digit);
    int result = check_digit * 100 + static_cast<int>(payload.size());
    (void)result;
}

void iterate_kaprekar_routine() {
    int n = 3524;
    int steps = 0;
    while (n != 6174 && n != 0 && steps < 10) {
        int digits[4] = {0, 0, 0, 0};
        for (int i = 0, t = n; i < 4; ++i, t /= 10) digits[i] = t % 10;
        for (int i = 0; i < 4; ++i)
            for (int j = i + 1; j < 4; ++j)
                if (digits[j] > digits[i]) { int tmp = digits[i]; digits[i] = digits[j]; digits[j] = tmp; }
        int desc = 0, asc = 0;
        for (int i = 0; i < 4; ++i) { desc = desc * 10 + digits[i]; asc = asc * 10 + digits[3 - i]; }
        n = desc - asc;
        ++steps;
    }
    (void)steps;
}

void build_pascal_triangle_row() {
    const int row_index = 12;
    std::vector<long long> row(1, 1);
    for (int r = 1; r <= row_index; ++r) {
        row.push_back(1);
        for (std::size_t i = row.size() - 2; i > 0; --i) row[i] += row[i - 1];
    }
    long long largest = 0;
    for (long long v : row) if (v > largest) largest = v;
    long long result = largest;
    (void)result;
}

void count_words_in_sentence() {
    std::string sentence = "Pack my box with five dozen liquor jugs";
    int words = 0;
    bool inside = false;
    for (char c : sentence) {
        bool is_space = (c == ' ' || c == '\t');
        if (!is_space && !inside) ++words;
        inside = !is_space;
    }
    double avg_len = words > 0 ? static_cast<double>(sentence.size() - static_cast<std::size_t>(words - 1)) / words : 0.0;
    (void)avg_len;
    (void)words;
}

void multiply_sparse_csr_vector() {
    std::vector<int> row_ptr = {0, 2, 3, 5, 6};
    std::vector<int> col_idx = {0, 2, 1, 0, 3, 2};
    std::vector<long long> values = {3, 1, 4, -2, 6, 5};
    std::vector<long long> x = {2, -1, 3, 1};
    long long checksum = 0;
    for (std::size_t r = 0; r + 1 < row_ptr.size(); ++r) {
        long long acc = 0;
        for (int k = row_ptr[r]; k < row_ptr[r + 1]; ++k) acc += values[k] * x[col_idx[k]];
        checksum += acc * acc;
    }
    long long result = checksum;
    (void)result;
}

void check_lower_triangular_matrix() {
    std::vector<std::vector<int>> m = {{4, 0, 0}, {2, 3, 0}, {1, 5, 6}};
    int violations = 0;
    int below_sum = 0;
    for (std::size_t r = 0; r < m.size(); ++r)
        for (std::size_t c = 0; c < m[r].size(); ++c) {
            if (c > r && m[r][c] != 0) violations++;
            if (c < r) below_sum += m[r][c];
        }
    int result = violations * 1000 + below_sum;
    (void)result;
}

void excel_column_title_conversion() {
    int column = 701;
    std::string title;
    while (column > 0) {
        --column;
        title.insert(title.begin(), static_cast<char>('A' + column % 26));
        column /= 26;
    }
    int back = 0;
    for (char c : title) back = back * 26 + (c - 'A' + 1);
    (void)title;
    (void)back;
}

void compute_luhn_mod10_sum_digits() {
    std::vector<std::string> cards = {"4539578763621486", "6011000990139424", "1234567812345678"};
    int accepted = 0;
    for (const std::string& card : cards) {
        int sum = 0;
        for (std::size_t i = 0; i < card.size(); ++i) {
            int digit = card[card.size() - 1 - i] - '0';
            if (i % 2 == 1) {
                digit *= 2;
                digit = digit / 10 + digit % 10;
            }
            sum += digit;
        }
        accepted += sum % 10 == 0 ? 1 : 0;
    }
    int result = accepted;
    (void)result;
}

void longest_common_substring_dp() {
    std::string a = "abcdefxyz", b = "zabcxdefy";
    std::vector<int> prev(b.size() + 1, 0), cur(b.size() + 1, 0);
    int best = 0;
    std::size_t end_pos = 0;
    for (std::size_t i = 1; i <= a.size(); ++i) {
        for (std::size_t j = 1; j <= b.size(); ++j) {
            if (a[i - 1] == b[j - 1]) {
                cur[j] = prev[j - 1] + 1;
                if (cur[j] > best) { best = cur[j]; end_pos = i; }
            } else {
                cur[j] = 0;
            }
        }
        prev = cur;
    }
    std::string common = a.substr(end_pos - static_cast<std::size_t>(best), static_cast<std::size_t>(best));
    (void)common;
}

void compute_lcm_of_range() {
    long long lcm = 1;
    for (long long k = 1; k <= 20; ++k) {
        long long a = lcm, b = k;
        while (b != 0) { long long t = a % b; a = b; b = t; }
        lcm = lcm / a * k;
    }
    (void)lcm;
}

void shift_letters_cumulative() {
    std::string s = "abc";
    std::vector<int> shifts = {3, 5, 9};
    long long suffix = 0;
    for (std::size_t i = s.size(); i > 0; --i) {
        if (i - 1 < shifts.size()) suffix += shifts[i - 1];
        int offset = static_cast<int>(suffix % 26);
        s[i - 1] = static_cast<char>('a' + (s[i - 1] - 'a' + offset) % 26);
    }
    (void)s;
}

void standardize_zscores() {
    std::vector<double> data = {4.0, 8.0, 6.0, 5.0, 3.0, 9.0};
    double mean = 0.0;
    for (double d : data) mean += d;
    mean /= static_cast<double>(data.size());
    double var = 0.0;
    for (double d : data) var += (d - mean) * (d - mean);
    var /= static_cast<double>(data.size());
    double sd = var;
    for (int i = 0; i < 30; ++i) sd = 0.5 * (sd + var / sd);
    double max_abs_z = 0.0;
    for (double d : data) {
        double z = (d - mean) / sd;
        double az = z < 0 ? -z : z;
        if (az > max_abs_z) max_abs_z = az;
    }
    (void)max_abs_z;
}

void approximate_pi_nilakantha() {
    double pi = 3.0;
    double sign = 1.0;
    for (int i = 1; i <= 2000; ++i) {
        double d = 2.0 * i;
        pi += sign * 4.0 / (d * (d + 1.0) * (d + 2.0));
        sign = -sign;
    }
    (void)pi;
}

void simulate_deque_operations() {
    std::vector<int> deque;
    std::string ops = "F1B2F3B4PFPPB5";
    int removed_sum = 0;
    for (std::size_t i = 0; i < ops.size(); ++i) {
        char op = ops[i];
        if (op == 'F') deque.insert(deque.begin(), ops[++i] - '0');
        else if (op == 'B') deque.push_back(ops[++i] - '0');
        else if (!deque.empty()) {
            if (op == 'P') { removed_sum += deque.front(); deque.erase(deque.begin()); }
            else { removed_sum += deque.back(); deque.pop_back(); }
        }
    }
    int layout = 0;
    for (int v : deque) layout = layout * 10 + v;
    int result = removed_sum * 10000 + layout;
    (void)result;
}

void measure_look_and_say_length() {
    std::string term = "1";
    std::vector<std::size_t> lengths;
    for (int generation = 0; generation < 15; ++generation) {
        std::string next;
        std::size_t i = 0;
        while (i < term.size()) {
            std::size_t j = i;
            while (j < term.size() && term[j] == term[i]) ++j;
            next += std::to_string(j - i);
            next += term[i];
            i = j;
        }
        term = next;
        lengths.push_back(term.size());
    }
    std::size_t final_length = lengths.back();
    (void)final_length;
}

void compute_determinant_three_by_three() {
    long long m[3][3] = {{6, 1, 1}, {4, -2, 5}, {2, 8, 7}};
    long long det = m[0][0] * (m[1][1] * m[2][2] - m[1][2] * m[2][1])
                  - m[0][1] * (m[1][0] * m[2][2] - m[1][2] * m[2][0])
                  + m[0][2] * (m[1][0] * m[2][1] - m[1][1] * m[2][0]);
    long long rule_of_sarrus = m[0][0] * m[1][1] * m[2][2] + m[0][1] * m[1][2] * m[2][0] + m[0][2] * m[1][0] * m[2][1]
                            - m[0][2] * m[1][1] * m[2][0] - m[0][0] * m[1][2] * m[2][1] - m[0][1] * m[1][0] * m[2][2];
    long long result = det == rule_of_sarrus ? det : 0;
    (void)result;
}

void test_segments_intersect() {
    long long s[4][4] = {{0, 0, 4, 4}, {0, 4, 4, 0}, {5, 5, 6, 6}, {0, 0, 1, 0}};
    int intersections = 0;
    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            long long d1 = (s[i][2] - s[i][0]) * (s[j][1] - s[i][1]) - (s[i][3] - s[i][1]) * (s[j][0] - s[i][0]);
            long long d2 = (s[i][2] - s[i][0]) * (s[j][3] - s[i][1]) - (s[i][3] - s[i][1]) * (s[j][2] - s[i][0]);
            long long d3 = (s[j][2] - s[j][0]) * (s[i][1] - s[j][1]) - (s[j][3] - s[j][1]) * (s[i][0] - s[j][0]);
            long long d4 = (s[j][2] - s[j][0]) * (s[i][3] - s[j][1]) - (s[j][3] - s[j][1]) * (s[i][2] - s[j][0]);
            if (((d1 > 0) != (d2 > 0)) && ((d3 > 0) != (d4 > 0)) && d1 != 0 && d2 != 0 && d3 != 0 && d4 != 0) {
                ++intersections;
            }
        }
    }
    int result = intersections;
    (void)result;
}

void compute_damm_check_digit() {
    const int table[10][10] = {
        {0, 3, 1, 7, 5, 9, 8, 6, 4, 2}, {7, 0, 9, 2, 1, 5, 4, 8, 6, 3},
        {4, 2, 0, 6, 8, 7, 1, 3, 5, 9}, {1, 7, 5, 0, 9, 8, 3, 4, 2, 6},
        {6, 1, 2, 3, 0, 4, 5, 9, 7, 8}, {3, 6, 7, 4, 2, 0, 9, 5, 8, 1},
        {5, 8, 6, 9, 7, 2, 0, 1, 3, 4}, {8, 9, 4, 5, 3, 6, 2, 0, 1, 7},
        {9, 4, 3, 8, 6, 1, 7, 2, 0, 5}, {2, 5, 8, 1, 4, 3, 6, 7, 9, 0}};
    std::string digits = "572";
    int interim = 0;
    for (char ch : digits) {
        interim = table[interim][ch - '0'];
    }
    int result = interim;
    (void)result;
}

void rotate_matrix_counterclockwise() {
    std::vector<std::vector<int>> src = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    std::size_t n = src.size();
    std::vector<std::vector<int>> dst(n, std::vector<int>(n, 0));
    for (std::size_t r = 0; r < n; ++r)
        for (std::size_t c = 0; c < n; ++c) dst[n - 1 - c][r] = src[r][c];
    std::string reading;
    for (const auto& row : dst) for (int v : row) reading += static_cast<char>('0' + v);
    int result = std::stoi(reading) % 100000;
    (void)result;
}

void compute_harmonic_mean() {
    double speeds[5] = {40.0, 60.0, 50.0, 30.0, 75.0};
    double reciprocal_sum = 0.0;
    int used = 0;
    for (double s : speeds) {
        if (s == 0.0) continue;
        reciprocal_sum += 1.0 / s;
        ++used;
    }
    double harmonic = used > 0 && reciprocal_sum != 0.0 ? used / reciprocal_sum : 0.0;
    (void)harmonic;
}

extern "C" int cobalt_summit();
extern "C" void placid_fjord();
extern "C" void sable_vale();
extern "C" void brisk_grove();
extern "C" void sable_willow();

int main() {
    mod_cycle();
    char_frequency();
    pick_max();
    vector_reverse();
    make_change_min_coins_dp();
    cocktail_shaker_sort();
    parse_decimal_string_to_int();
    encode_second_difference();
    append_luhn_check_digit();
    iterate_kaprekar_routine();
    build_pascal_triangle_row();
    count_words_in_sentence();
    multiply_sparse_csr_vector();
    check_lower_triangular_matrix();
    excel_column_title_conversion();
    compute_luhn_mod10_sum_digits();
    longest_common_substring_dp();
    compute_lcm_of_range();
    shift_letters_cumulative();
    standardize_zscores();
    approximate_pi_nilakantha();
    simulate_deque_operations();
    measure_look_and_say_length();
    compute_determinant_three_by_three();
    test_segments_intersect();
    compute_damm_check_digit();
    rotate_matrix_counterclockwise();
    compute_harmonic_mean();
    placid_fjord();
    sable_vale();
    brisk_grove();
    sable_willow();
    return cobalt_summit();
}
