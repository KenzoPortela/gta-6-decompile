#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b58870.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/scene/scene_141011b90.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b58870(void)
{
    uint64_t v1, v2, v8, v9, v10, v11;
    uint32_t v3, v5, v6, v7, v13;
    void *v4, *v12;
    bool v14;

    if (*(uint16_u *)&g_14aa552b0 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_1411cfa10(*(uint64_u *)&g_14aa552a8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 24;
            if (v2 >= *(uint16_u *)&g_14aa552b0) break;
        }
    }
    sub_145b589c0();
    v3 = *(uint32_u *)&g_14aa552b8;
    v4 = *(ptr_u *)&g_14aa552c0;
    v5 = v3 << 4;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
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
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        sub_140cb9ac0(&g_14aa552b8); return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    for (;;) {
        v12 = *(ptr_u *)(v4 + v11 + 8);
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        if (v6 != v5) {
            v13 = v6 + 1;
            for (;;) {
                v14 = v13 == v5;
                if (v13 >= v5) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto L_b15;
                v13 = v13 + 1;
            }
            v13 = v5;
        } else {
            v13 = v5;
        }
    L_b15:
        v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
        if (v11 == v10) break;
        v6 = v13;
    }
    sub_140cb9ac0(&g_14aa552b8); return;
}

void sub_145b589c0(void)
{
    uint16_t v1;
    struct s_1411cf9d0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_14aa552b2;
    v2 = *(ptr_u *)&g_14aa552a8;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        for (;;) {
            sub_1411cf9d0(v3);
            v3 = (void *)v3 + 24;
            v5 = v4 - 24;
            if (v4 == 24) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14aa552a8 = 0;
    *(uint32_u *)&g_14aa552b0 = 0;
    return;
}
