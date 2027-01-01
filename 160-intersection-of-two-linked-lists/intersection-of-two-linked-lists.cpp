/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* currA = headA;
        ListNode* currB = headB;
        int c1 = 0, c2 = 0;

        // 1. Count nodes in both lists safely
        while (currA != NULL) {
            c1++;
            currA = currA->next;
        }
        while (currB != NULL) {
            c2++;
            currB = currB->next;
        }

        // 2. Reset pointers to the heads
        currA = headA;
        currB = headB;

        // 3. Advance the longer list by the length difference
        while (c1 > c2) {
            currA = currA->next;
            c1--;
        }
        while (c2 > c1) {
            currB = currB->next;
            c2--;
        }

        // 4. Move both together until they meet (or both hit NULL)
        while (currA != currB) {
            currA = currA->next;
            currB = currB->next;
        }

        return currA;
    }
};
