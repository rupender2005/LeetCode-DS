class Solution {
    ListNode* reverse(ListNode* head) {
        ListNode* previous = nullptr;
        while (head) {
            ListNode* next = head->next;
            head->next = previous;
            previous = head;
            head = next;
        }
        return previous;
    }

public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true;
        ListNode* middle = head;
        ListNode* fast = head;
        while (fast->next && fast->next->next) {
            middle = middle->next;
            fast = fast->next->next;
        }
        ListNode* second = reverse(middle->next);
        ListNode* left = head;
        ListNode* right = second;
        bool matches = true;
        while (right) {
            if (left->val != right->val) { matches = false; break; }
            left = left->next;
            right = right->next;
        }
        middle->next = reverse(second);
        return matches;
    }
};
