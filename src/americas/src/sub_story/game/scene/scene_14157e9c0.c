#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157e9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"

void sub_14157e9c0(struct s_14157e9c0_0 *a1, uint64_t a2, struct s_14157e9c0_2 *a3)
{
    struct s_14157e9c0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v15;
    void *v4, *v17;
    uint64_t v8, v12, v13, v14;
    struct s_14157e9c0_33 *v11;
    bool v16;

    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x13090_32;
    v5 = v3 << 4;
    v4 = (void *)a1->f0x13098_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1040 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = (uint64_t)(v6 >> 4) * 1040 + ((v6 & 0xf) << 6);
    if (__builtin_expect(!!(v8 == (uint64_t)(v3 & 0xfffffff) * 1040), 1)) {
        return;
    }
    v9 = v2 & 0x1ffff;
    v10 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v4 + (v8 + 16);
    for (;;) {
        if (v11->f0x30_32 == v10) {
            v12 = v11->f0x0_32;
            v13 = a3->f0x0_64;
            v14 = a3->f0x8_64;
            if (v13 == 0) {
                ((fn_t)v14)(v12, v12, a3, v1);
            } else {
                ((fn_t)v14)(v13, v12, a3, v1);
            }
        }
        if (__builtin_expect(!!(v6 != v5), 0)) {
            v15 = v6 + 1;
            for (;;) {
                v16 = v15 == v5;
                if (v15 >= v5) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 1040 + (v15 & 0xf)))) goto L_b12;
                v15 = v15 + 1;
            }
            v15 = v5;
        } else {
            v15 = v5;
        }
    L_b12:
        v1 = (struct s_14157e9c0_32 *)(uint64_t)((v15 & 0xf) << 6);
        v17 = (void *)v1 + ((uint64_t)(v15 >> 4) * 1040 + (uint64_t)v4);
        v11 = v17 + 16;
        if ((uint64_t)v17 == (uint64_t)(a1->f0x13090_32 & 0xfffffff) * 1040 + a1->f0x13098_64) break;
        v6 = v15;
    }
    return;
}
