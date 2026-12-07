#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_14399ef00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140bb1dd0(struct s_140bb1de0_0 *a1)
{
    sub_140bb1de0(a1, 0); return;
}

uint64_t sub_140bb1de0(struct s_140bb1de0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6, v7, v8, v11, v13, v15, v17, v18, v22, v23;
    uint32_t v3, v4, v9, v10, v14, v19, v20, v21;
    void *v5, *v12, *v16;
    uint8_t local_3d8[47];
    uint8_t local_3a9;
    uint8_t local_3a8[8];
    uint8_t local_3a0[40];
    uint8_t local_378[32];
    uint128_t local_358;
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    local_358 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_358, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0;
    *(uint8_t *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab774cc;
    *(uint32_u *)&local_248[56] = 109;
    *(uint64_u *)local_3a8 = 8;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[48] = 2;
    *(uint32_u *)&local_248[60] = 2;
    local_340 = (uint64_t)&g_1466dea50;
    v2 = (uint64_t)local_329 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[64] = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
        *(uint8_t *)(v2 + 8) = a2;
        *(ptr_u *)(v2 + 16) = local_3a8;
    }
    *(ptr_u *)&local_329[65] = (void *)sub_14399ef00;
    *(ptr_u *)&local_329[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_329[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2c1[65] = 0;
    *(uint64_u *)&local_2c1[81] = 0;
    sub_145024b40(local_268, &local_340);
    *(uint32_u *)&local_3a0[32] = 8;
    v3 = a1->f0x18_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&local_3a8[4];
        v5 = (void *)a1 + 28;
        if (v4 == 0) {
            v6 = (uint64_t)v3 << 2;
            memcpy(local_378, v5, v6);
            *(uint32_u *)&local_3a0[36] = v3;
        } else {
            v7 = (uint64_t)a1 + ((uint64_t)v3 << 2) + 28;
            v8 = (uint64_t)v4 << 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)v5;
                v11 = 0;
                while (v10 != *(uint32_u *)(local_3d8 + v11 + 56)) {
                    v11 = v11 + 4;
                    if (v8 == v11) {
                        *(uint32_u *)(local_3d8 + ((uint64_t)v9 << 2) + 96) = v10;
                        v9 = v9 + 1;
                        break;
                    }
                }
                v5 = v5 + 4;
            } while ((uint64_t)v5 != v7);
            *(uint32_u *)&local_3a0[36] = v9;
            if (v9 == 0) goto L_b5;
            v6 = (uint64_t)v9 << 2;
        }
        v12 = (void *)a1 + 64;
        v13 = 0;
        for (;;) {
            sub_1402191e0(v12, *(uint32_u *)(local_3d8 + v13 + 96));
            v13 = v13 + 4;
            if (v6 == v13) break;
        }
    } else {
        *(uint32_u *)&local_3a0[36] = 0;
    }
L_b5:
    v14 = *(uint32_u *)&local_3a8[4];
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 2;
        v16 = (void *)a1 + 64;
        v17 = 0;
        for (;;) {
            v18 = *(uint32_u *)(local_3d8 + v17 + 56);
            local_3a9 = 1;
            sub_140264ac0(v16, v18, &local_3a9, 0x8000);
            v17 = v17 + 4;
            if (v15 == v17) break;
        }
    }
    if (*(uint32_u *)&local_3a0[36] != 0) {
        if ((void *)local_3a8 == &a1->f0x14_32) goto L_b8;
        v19 = *(uint32_u *)&local_3a8[4];
    } else {
        v20 = *(uint32_u *)&local_3a8[4];
        if ((((void *)local_3a8 == &a1->f0x14_32) | (v20 == a1->f0x18_32)) != 0) goto L_b8;
        v19 = v20;
    }
    v21 = *(uint32_u *)local_3a8;
    if (((v21 > 8) | (v19 == 0)) == 0) {
        memcpy((void *)a1 + 28, local_3a0, (uint64_t)v19 << 2);
    }
    a1->f0x14_32 = v21;
    a1->f0x18_32 = v19;
    *(uint64_u *)local_3a8 = 8;
L_b8:
    local_340 = (uint64_t)&g_1466dea50;
    v22 = *(uint64_u *)&local_2c1[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_2c1 & 0xfffffffffffffff0);
    }
    v23 = *(uint64_u *)&local_329[81];
    if (v23 != 0) {
        v23 = ((fn_t)v23)(v2);
    }
    return v23;
}
