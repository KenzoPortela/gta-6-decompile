#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f817e0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

float sub_141f817e0(struct s_141f817e0_0 *a1)
{
    struct s_141f817e0_32 *v1;
    uint128_t v2, v6, v7;
    float v3, v5;
    struct s_141f817e0_34 *v4;

    if (__builtin_expect(!!((a1->f0x1193_8 & 0x20) == 0), 1)) {
        return 0.0f;
    }
    v1 = (struct s_141f817e0_32 *)sub_14066c890((void *)a1 + 3072);
    v2 = *(uint128_t *)v1;
    v3 = v1->f0x8_f32;
    v4 = (struct s_141f817e0_34 *)sub_144db7b80(*(uint32_u *)(a1->f0x1160_64 + 156));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 1.0f;
    } else {
        v5 = *(float_u *)(g_14615a1e0 + ((uint64_t)((v4->f0x12_8 & 4) == 0) << 2));
    }
    v6 = v_fmuladd32x4(v_shuffle32x4(v2, (uint128_t)as_u32(v3), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0xbf400000bf400000, 0xbf400000bf400000));
    v7 = v_fcmp_uge32x4(v6, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    return v3 * 0.008726646f * v5 * f32_max_x86(0.0f, f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7))));
}
