#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7bdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/task/ai_1404c21c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2310.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/animation/animation_142b7c010.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142b7bdc0(struct s_142b7bdc0_0 *a1, struct s_142b7bdc0_1 *a2, void *a3)
{
    struct s_142b7bdc0_35 *v1, *v10;
    void *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v6;
    uint64_t v5;
    bool v7, v12, v14, v17;
    struct s_1404c2310_1 *v8;
    uint8_t v9;
    float v11, v13, v16;
    uint128_t v15, v18, v19, v20;
    uint8_t local_148[52];
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[12];
    uint8_t local_100[24];
    uint8_t local_e8[128];
    uint8_t local_60[32];

    *(ptr_u *)&local_10c[4] = a3;
    *(uint32_u *)local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    }
    v1 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
    if (v1->f0xc_32 != 0) {
        v2 = (void *)v1->f0x10_64;
        do {
            *(uint32_u *)local_100 = 0xffffffff;
            v3 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
            sub_1400746e0(v3, *(uint32_u *)v2, local_100);
            v4 = *(uint32_u *)local_100;
            v1 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
            if (v4 == -1) goto continue_b9;
            v5 = (uint64_t)local_148 + ((uint64_t)(v4 >> 6) << 3) + 96;
            *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            v6 = v1->f0x2c_32;
            if (v6 != 0) {
                v7 = v6 == 2;
                sub_1404c21c0(v4, sub_144e25940(a2->f0x170_64, a2->f0x1a0_64), v7, local_e8);
                v1 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
            }
        continue_b9:
            v2 = v2 + 4;
        } while ((uint64_t)v2 != ((uint64_t)v1->f0xc_32 << 2) + v1->f0x10_64);
    }
    *(ptr_u *)local_100 = local_10c;
    *(ptr_u *)&local_100[8] = &local_110;
    *(ptr_u *)&local_100[16] = &local_114;
    *(ptr_u *)local_60 = local_100;
    v8 = *(ptr_u *)&local_10c[4];
    *(ptr_u *)&local_60[8] = (void *)sub_142b7c010;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v9 = v1->f0x28_8;
    sub_1404c2310(local_e8, v8, a2, v9 ^ 1, v9, local_60);
    v10 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
    v11 = v10->f0x34_f32;
    v12 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v12) {
        v11 = as_f32(local_114) * v10->f0x30_f32;
    }
    v13 = v10->f0x3c_f32;
    v14 = f32_unordered(v13, 0.0f);
    if (f32_lessgreater(v13, 0.0f) || v14) {
        v15 = (uint128_t)as_u32(v13);
    } else {
        v15 = (uint128_t)as_u32(*(float_u *)local_10c * v10->f0x38_f32);
    }
    v16 = v10->f0x44_f32;
    v17 = f32_unordered(v16, 0.0f);
    if (f32_lessgreater(v16, 0.0f) || v17) {
        v18 = (uint128_t)as_u32(v16);
    } else {
        v18 = (uint128_t)as_u32(as_f32(local_110) * v10->f0x40_f32);
    }
    v19 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v20, v18, 0, 0, 4, 4), v20, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v19, v15, 0, 1, 4, 3);
    return;
}
