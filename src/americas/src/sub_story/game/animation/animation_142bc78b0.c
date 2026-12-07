#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc78b0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/animation/animation_142bc7740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc78b0(uint32_t a1)
{
    int32_t v1, v8;
    uint32_t v2, v11, v13;
    void *v3, *v9, *v14;
    uint64_t v4, v7, v12, v15;
    struct s_142bc78b0_32 *v5;
    struct s_142bc78b0_33 *v6;
    int64_t v10;
    struct s_142bc78b0_34 *v16, *v17;

    if (a1 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14abcdb18;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_14abcdb10;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b18;
            }
        }
        do {
            v6 = (struct s_142bc78b0_33 *)v5->f0x8_64;
            if (v6 != NULL) {
                if (v6->f0xa_16 != 0) {
                    v7 = v6->f0x0_64;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
                v2 = *(uint32_u *)&g_14abcdb18;
            }
            v5 = (struct s_142bc78b0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= (int32_t)v2) continue;
            v9 = *(ptr_u *)&g_14abcdb10;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                if (v5 != NULL) break;
                if (v10 < (int32_t)v2) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
    }
L_b18:
    v11 = *(uint32_u *)&g_14abcdb20;
    if (((v11 != 0) & (v2 != 0)) != 1) {
        *(uint32_u *)&g_14abcdb20 = 0;
        return;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = *(ptr_u *)&g_14abcdb10;
        v15 = v12 << 3;
        v16 = *(ptr_u *)(v14 + v15);
        if (v16 == NULL) goto continue_b23;
        do {
            v17 = (struct s_142bc78b0_34 *)v16->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
            v13 = v13 - 1;
            v16 = v17;
        } while (v16 != NULL);
        v14 = *(ptr_u *)&g_14abcdb10;
    continue_b23:
        *(uint64_u *)(v14 + v15) = 0;
        v12 = v12 + 1;
    } while (v12 < v2 && v13 != 0);
    *(uint32_u *)&g_14abcdb20 = 0;
    return;
}
