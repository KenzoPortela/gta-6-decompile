#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bd9de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e1fb0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"

void sub_143bd9de0(void *a1, struct s_143bd9de0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_143bd9de0_32 *v2;
    struct s_143bd9de0_33 *v3;
    uint32_t v4, v7, v8, v11, v14, v15;
    uint64_t v5, v12;
    struct s_143bd9de0_34 *v6;
    uint128_t v9;
    struct s_143bd9de0_35 *v10;
    struct s_143bd9de0_36 *v13;
    uint8_t local_30[24];

    sub_144ff6c20(a2);
    v1 = a1 + 336;
    v2 = (struct s_143bd9de0_32 *)sub_144eae720(v1);
    if (v2 == NULL) {
        return;
    }
    if (a3 == 2) {
        if ((*(uint8_t *)(v2->f0x0_64 + 138) & 0x10) == 0) {
            return;
        }
        v3 = (struct s_143bd9de0_33 *)sub_144eae720(v1);
        if (v3 != NULL && v3->f0x0_64 != 0) {
            v4 = v3->f0x10_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 == NULL) goto L_b22;
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto L_b22;
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8 || v6->f0x0_64 == 0) goto L_b22;
            }
            sub_1453167c0(v3, local_30);
            v9 = *(uint128_u *)local_30;
            a2->f0x10_64 = *(uint64_u *)&local_30[16];
            *(uint128_u *)a2 = v9;
            return;
        }
    } else {
        if (a3 == 1) {
            a2->f0x10_64 = v2->f0x10_64;
            v9 = *(uint128_u *)v2;
            *(uint128_u *)a2 = v9;
            return;
        }
        if ((*(uint8_t *)(v2->f0x0_64 + 122) & 0x10) == 0) {
            return;
        }
        v10 = (struct s_143bd9de0_35 *)sub_144eae720(v1);
        if (v10 != NULL && v10->f0x0_64 != 0) {
            v11 = v10->f0x10_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 == NULL) goto L_b22;
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto L_b22;
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15 || v13->f0x0_64 == 0) goto L_b22;
            }
            sub_145316770(v10, local_30);
            v9 = *(uint128_u *)local_30;
            a2->f0x10_64 = *(uint64_u *)&local_30[16];
            *(uint128_u *)a2 = v9;
            return;
        }
    }
L_b22:
    sub_144ff6c20(local_30);
    v9 = *(uint128_u *)local_30;
    a2->f0x10_64 = *(uint64_u *)&local_30[16];
    *(uint128_u *)a2 = v9;
    return;
}

int8_t sub_143bd9f90(void *a1, uint32_t a2)
{
    struct s_1451c6b80_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143bd9f90_32 *v4;
    struct s_143bd9f90_33 *v7;
    uint8_t local_20[20];

    sub_143bd9de0(a1, local_20, a2);
    v1 = *(ptr_u *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&local_20[16];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return 0;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 0;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return 0;
        }
    }
    v7 = (struct s_143bd9f90_33 *)sub_1451c6b80(v1, v2);
    if (v7 != NULL) {
        return (v7->f0x207_8 & 0x40) >> 6;
    }
    return 0;
}
