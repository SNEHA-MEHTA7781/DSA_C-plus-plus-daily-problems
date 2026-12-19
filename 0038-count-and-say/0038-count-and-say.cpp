class Solution {
public:
    string countAndSay(int n) {
        string s = "1";

        for (int i = 2; i <= n; i++) {
            string temp = "";
            int count = 1;

            for (int j = 1; j < s.size(); j++) {
                if (s[j] == s[j - 1]) {
                    count++;
                } else {
                    temp += to_string(count);
                    temp += s[j - 1];
                    count = 1;
                }
            }

            // Add the last group
            temp += to_string(count);
            temp += s.back();

            s = temp;
        }

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna