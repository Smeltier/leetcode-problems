class Solution {
public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) {
            return false;
        }

        std::stack<char> stack;

        for (const char& c : s) {
            if (c == '(' or c == '[' or c == '{') {
                stack.push(c);
                continue;
            }

            if (stack.empty() and (c == ')' or c == ']' or c == '}')) {
                return false;
            }

            if (c == ')' and stack.top() == '(') {
                stack.pop();
            } else if (c == ']' and stack.top() == '[') {
                stack.pop();
            } else if (c == '}' and stack.top() == '{') {
                stack.pop();
            } else {
                break;
            }
        }

        return stack.empty();
    }
};
