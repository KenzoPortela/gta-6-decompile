#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414727d0.h"

void sub_1414727d0(void *a1, int32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    int64_t v2, v3, v5;
    struct s_1414727d0_32 *v4;

    if (a2 < 1) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint32_t)a2;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
    }
    for (;;) {
        if (v4->f0x8_64 == (uint64_t)a4) break;
        v4 = (struct s_1414727d0_32 *)v4->f0x70_64;
        if (v4 != NULL) continue;
        v5 = (int32_t)v3;
        do {
            v3 = v5 + 1;
            if (__builtin_expect(!!(v3 >= v2), 1)) {
                v1 = 0;
                *(uint32_u *)a3 = v1;
                return;
            }
            v4 = *(ptr_u *)(a1 + (v5 << 3) + 8);
            v5 = v3;
        } while (v4 == NULL);
    }
    v1 = v4->f0x10_32;
    *(uint32_u *)a3 = v1;
    return;
}
