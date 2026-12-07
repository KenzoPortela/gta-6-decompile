#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050b860.h"

void sub_14050b860(void *a1, uint32_t a2, void *a3)
{
    int32_t v1, v6;
    void *v2;
    uint64_t v3;
    struct s_14050b860_32 *v4;
    uint32_t v5;
    int64_t v7;

    *(uint8_t *)a3 = 0;
    *(uint32_u *)a1 = 0;
    v1 = *(uint32_u *)&g_1474f7448;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1474f7440;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    while ((v5 = v4->f0x10_32, (a2 < v5 ? v5 - a2 : a2 - v5) != 0)) {
        v4 = (struct s_14050b860_32 *)v4->f0x18_64;
        if (v4 != NULL) goto continue_b11;
        v6 = (uint32_t)v3 + 1;
        if (v6 >= v1) {
            return;
        }
        v7 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v7 << 3) - 8);
            if (v4 != NULL) break;
            if (v7 < v1) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
        v3 = v7 - 1;
    continue_b11:
        if (v4 == NULL) {
            return;
        }
    }
    *(uint32_u *)a1 = v4->f0x0_32;
    *(uint8_t *)a3 = 1;
    return;
}
