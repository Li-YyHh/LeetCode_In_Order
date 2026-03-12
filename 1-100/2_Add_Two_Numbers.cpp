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
        ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
            ListNode *dummy = new ListNode(0); 
            ListNode *head = dummy;
            ListNode *prev = dummy;
            
            ListNode *p1 = l1, *p2 = l2;
            head -> next = p1;
            prev -> next = p1;
            
            while (p1 != nullptr && p2 != nullptr) {
                p1->val += p2->val;
                prev = prev -> next;
                p1 = p1 -> next;
                p2 = p2 -> next;
            }
            
            if (p2 != nullptr) prev -> next = p2;

            ListNode *p3 = l1;
            while (p3 != NULL){
                if (p3 -> val >= 10) {
                    p3 -> val -= 10;
                    
                    if (p3 -> next != nullptr)  p3 -> next -> val += 1;
                    else {
                        ListNode *p = new ListNode(1); 
                        p3 -> next = p;
                    }
                }
                p3 = p3 -> next;
            }
            ListNode* result = head -> next;
            delete dummy; 
            return result;
        }
    };