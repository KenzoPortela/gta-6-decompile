#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bd3530.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/animation/animation_142bae5b0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_142bd3530(struct s_142bd3530_0 *a1)
{
    struct s_144faf600_0 *v1;

    v1 = (struct s_144faf600_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_142bd3560(void)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;
    bool v12;

    v1 = *(uint32_u *)&g_147c17508;
    v2 = *(ptr_u *)&g_147c17510;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 == v6) {
        sub_142bae5b0(); return;
    }
    v8 = v6 + 16;
    v9 = v2 + 8;
    v10 = v7 + 16;
    do {
        sub_142bd3530(v9 + v10);
        if (v4 == v3) {
            v11 = v3;
            goto continue_b16;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 784 + (v11 & 0xf)))) goto continue_b16;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b16:
        v10 = (uint64_t)(v11 >> 4) * 784 + (v11 & 0xf) * 48 + 16;
        v4 = v11;
    } while (v10 != v8);
    sub_142bae5b0(); return;
}

void sub_142bd3660(void)
{
    sub_142bd3560(); return;
}
