#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6f920.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"

uint64_t sub_142f6f920(struct s_142f6f920_0 *a1, uint32_t a2)
{
    struct s_142f6f920_32 *v1;
    uint32_t v2, v7, v12, v13;
    void *v3, *v5, *v6, *v8, *v11;
    uint64_t v4, v9, v10;

    v1 = (struct s_142f6f920_32 *)a1->f0x10_64;
    v2 = v1->f0x18_32;
    v3 = (void *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return   v2;
            }
            v5 = v5 + 24;
        }
    }
    if ((uint32_t)v4 == v2) {
        return   v2;
    }
    for (;;) {
        v6 = v3 + (uint64_t)(uint32_t)v4 * 24;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 != 0) {
            v8 = *(ptr_u *)(v6 + 16);
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = v8 + v10;
                if (*(uint32_u *)v11 != a2) goto continue_142f6f982;
                v12 = *(uint32_u *)(v11 + 4);
                if (v12 < 64) {
                    a1->f0x228_64 = a1->f0x228_64 | ((uint64_t)1 << ((uint8_t)v12 & 0x3f));
                    return ((uint64_t (*)(FD_ANYARGS))sub_1405e70a0)(a1);
                }
            continue_142f6f982:
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        for (;;) {
            v13 = (uint32_t)v4 + 1;
            if (v13 >= v2) {
                if (v2 == v13) {
                    return   v2;
                }
                v4 = v13;
            } else {
                if (*(uint32_u *)(v3 + (uint64_t)v13 * 24) != 0) break;
                v4 = v13;
            }
        }
        v4 = v13;
    }
}
