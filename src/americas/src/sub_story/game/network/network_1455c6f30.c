#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6f30.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"

void *sub_1455c6f30(void *a1)
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
        if (v1 == (uint64_t)class_14655b780__vf1) {
            v2 = (void *)&g_146c57540;
            return (void *)v2 == &g_146c57540 ? a1 : NULL;
        }
        v2 = (void *)((fn_t)v1)(a1, v1, class_14655b780__vf1);
        if (__builtin_expect(!!((((void *)v2 == &g_146c57540) | (v2 == NULL)) == 0), 0)) {
            for (;;) {
                v2 = *(ptr_u *)v2;
                if (__builtin_expect(!!(((v2 != NULL) & ((void *)v2 != &g_146c57540)) == 0), 1)) {
                    return (void *)v2 == &g_146c57540 ? a1 : NULL;
                }
            }
        }
        v3 = (void *)v2 == &g_146c57540 ? (uint64_t)a1 : 0;
    } else {
        v3 = 0;
    }
    return (void *)v3;
}
