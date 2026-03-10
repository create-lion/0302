/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        if (!head) return head;

        ListNode* dummy = new ListNode(0); 
        ListNode* curr = head;

        while (curr) {
            ListNode* prev = dummy;

            while (prev->next && prev->next->val < curr->val) {
                prev = prev->next;
            }

            ListNode* next = curr->next;

            curr->next = prev->next;
            prev->next = curr;

            curr = next;
        }

        return dummy->next;
    }
};