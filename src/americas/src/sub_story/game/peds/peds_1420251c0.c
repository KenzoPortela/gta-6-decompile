#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void *sub_1420251c0(struct class_146404350 *a1)
{
    uint32_t v1, v4, v9, v19;
    struct s_1420251c0_32 *v2;
    struct s_1420251c0_33 *v3;
    struct s_1420251c0_34 *v5;
    void *v6;
    uint64_t v7, v17, v18;
    float v8, v13, v14, v15, v16;
    uint128_t v10, v11, v12;
    bool v20;
    uint8_t v21;
    uint64_t local_c8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a1->f0x418_32;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (struct s_1420251c0_33 *)sub_145226dc0(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14abb6918;
        return (void *)((v4 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64);
    }
    if ((uint32_t)sub_1439a6a70(v3->f0x680_32) != 0) {
        v6 = (void *)a1->f0x10_64;
        local_c8 = 0;
        local_bc = 0x7f7fffff;
        local_78 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_78, &local_b8);
        *(ptr_u *)local_68 = local_a8;
        *(ptr_u *)&local_68[8] = (void *)sub_143457420;
        *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
        *(ptr_u *)local_a8 = &local_c8;
        *(ptr_u *)&local_a8[8] = &local_bc;
        *(ptr_u *)&local_a8[16] = &local_b8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_14399c030(v3, local_68);
        if (local_c8 == 0) {
            v7 = sub_144f3a220(a1->f0x418_32);
            return (void *)v7;
        }
        v8 = as_f32(local_bc);
        if (v8 > 100.0f) {
            v7 = sub_144f3a220(a1->f0x418_32);
            return (void *)v7;
        }
        v9 = a1->f0x418_32;
        local_88 = *(uint128_t *)(sub_144f3a220(v9) + 112);
        sub_144dc3790(&local_88, local_a8);
        v10 = v_fsub32x4(*(uint128_t *)local_a8, local_b8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = f32_sqrt(v8);
        v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
        v17 = sub_140668f90(sub_144edcc30(sub_144f3a220(v9), 0));
        v18 = sub_140668f90(sub_144edcc30(local_c8, 0));
        v19 = (uint8_t)sub_14109d480(local_c8, 0, 1) == 0 ? (uint32_t)v18 : 2;
        v20 = (uint32_t)v17 < 3;
        v21 = v19 < 3;
        if ((uint32_t)v17 == v19 || (v20 & v21) != 0) {
            if (!(v16 - v15 >= 3.5f)) {
                v7 = sub_144f3a220(a1->f0x418_32);
                return (void *)v7;
            }
        } else {
            if (v19 <= (uint32_t)v17) {
                v7 = sub_144f3a220(a1->f0x418_32);
                return (void *)v7;
            }
            if (v15 - v16 >= 5.0f) {
                v7 = sub_144f3a220(a1->f0x418_32);
                return (void *)v7;
            }
        }
        return (void *)local_c8;
    }
    v4 = a1->f0x418_32;
    v5 = *(ptr_u *)&g_14abb6918;
    return (void *)((v4 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64);
}
