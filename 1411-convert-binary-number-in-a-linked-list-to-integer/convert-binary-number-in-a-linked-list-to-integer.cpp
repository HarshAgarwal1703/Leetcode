/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int getDecimalValue(ListNode* head) {
        ListNode* curr=head;
        int c=0;

        while(curr!=nullptr){
            curr=curr->next;
            c++;
        }

        curr=head;
        int n=0;
        for(int i=0;i<c;i++){
            n=n+curr->val*pow(2,c-i-1);
            curr=curr->next;
        }
        return n;

    }
};