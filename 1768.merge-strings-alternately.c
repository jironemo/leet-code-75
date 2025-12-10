/*
 * @lc app=leetcode id=1768 lang=c
 *
 * [1768] Merge Strings Alternately
 */

// @lc code=start
char *mergeAlternately(const char *a, const char *b) {
    char *res = malloc(strlen(a) + strlen(b) + 1);
    char *r = res;

    ////Pointer walking!!!!
    while (*a || *b) {
        if (*a) *r++ = *a++;
        if (*b) *r++ = *b++;
    }

    *r = '\0';
    return res;
}


// @lc code=end

