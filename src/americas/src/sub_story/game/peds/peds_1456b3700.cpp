#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b3700.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int8_t class_146681c30::vf27(struct s_1456b3700_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    float v4, v5;
    uint64_t v6, v7, v8, v9;
    uint8_t local_3c8[336];
    uint8_t local_4e[38];

    v1 = *(uint32_u *)&g_149f13f40;
    v2 = ((char *)((void *)this)) + 528;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0 || a2->f0x18_32 > this->f0x1ec_32) {
        v3 = 0;
    } else {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        v4 = a2->f0x10_f32;
        v5 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
        *(uint32_u *)&local_3c8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v5, f32_fma(v5, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        *(uint128_t *)local_3c8 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), a2->f0x8_64, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3c8)));
        v6 = (int32_t)a2->f0x1c_32;
        *(uint64_u *)(g_149e535d0 + (v6 * 9 + v6 * 18 + v6)) = a2->f0x8_64;
        v7 = (int32_t)a2->f0x1c_32;
        *(uint32_u *)(g_149e535d0 + v7 + (v7 * 9 + v7 * 18) + ((int64_t)(int32_t)this->f0x1e0_32 << 2) + 8) = v1;
        v8 = (int32_t)a2->f0x1c_32;
        v9 = v8 * 9 + v8 * 18 + v8 + (uint64_t)g_149e535e8;
        if (v1 > *(uint32_u *)v9) {
            *(uint32_u *)v9 = v1;
        }
        *(uint32_u *)&g_149e537b8 = v1 + (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e53728 + ((uint64_t)*(uint8_t *)&g_149e53734 << 2)));
        sub_144de1380(local_4e);
        v3 = 1;
    }
    return v3;
}
