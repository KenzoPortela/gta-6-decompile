#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a03e40.h"

void *sub_140a03e40(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146c57570) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146c57570)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146c57570 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_14655b840__vf1(void)
{
    return (uint64_t)&g_146c57570;
}
