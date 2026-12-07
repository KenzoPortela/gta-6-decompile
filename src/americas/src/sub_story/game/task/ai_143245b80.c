#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143245b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145ed6d80.h"

void sub_143245b80(struct s_143245b80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3;
    struct s_143245b80_32 *v4;
    int32_t v5;
    int64_t v6;
    struct s_143245b80_34 *v8, *v9;

    v1 = a1->f0x48_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)(int32_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        if (*(uint32_u *)(v4->f0x8_64 + 0x2c488) == a2) break;
        v4 = (struct s_143245b80_32 *)v4->f0x18_64;
        if (v4 != NULL) goto continue_b11;
        v5 = v3 + 1;
        if (v5 >= (int32_t)v1) goto continue_b11;
        v6 = (int64_t)v5 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v6 << 3) - 8);
            if (v4 != NULL) break;
            if (v6 < (int32_t)v1) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        v3 = v6 - 1;
    continue_b11:
        if (v4 == NULL) {
            return;
        }
    }
    v7 = v2 + ((uint64_t)(a2 % v1) << 3);
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x0_32 == a2) {
        v9 = v8;
    } else {
        for (;;) {
            v9 = (struct s_143245b80_34 *)v8->f0x18_64;
            if (v9 == NULL) {
                return;
            }
            if (v9->f0x0_32 != a2) {
                v8 = v9;
            } else {
                break;
            }
        }
        v7 = (void *)v8 + 24;
    }
    *(uint64_u *)v7 = v9->f0x18_64;
    sub_145ed6d80((void *)v9 + 8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
    a1->f0x50_32 = a1->f0x50_32 - 1;
    return;
}
