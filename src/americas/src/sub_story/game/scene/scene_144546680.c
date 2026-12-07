#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

__regs_t sub_144546680(struct class_14662c150 *a1)
{
    struct s_144546680_32 *v1, *v3;
    struct s_144546680_35 *v2;
    float v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v18, v20, v25;
    uint8_t v6;
    int32_t v15;
    uint128_t v16, v17, v19, v21, v22, v24;
    uint32_t v23;

    v1 = (struct s_144546680_32 *)a1->f0x40_64;
    if ((v1->f0x680_8 & 4) == 0) {
        return __regs(  (uint64_t)v1,   0xc2c80000);
    }
    v1 = (struct s_144546680_32 *)sub_14083ca40(0x95e62057);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   0xc2c80000);
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v1,   0xc2c80000);
    }
    v3 = (struct s_144546680_32 *)a1->f0x40_64;
    v4 = *(float_u *)((void *)v1 + 8);
    v5 = v3->f0x5e4_f32;
    v6 = v3->f0x680_8 & 0x10;
    v7 = (1.0f - a1->f0x5cc_f32) * *(float_u *)(g_14615f7d0 + ((uint64_t)(v6 == 0) << 2));
    if (!(v4 > v7) || (!(v4 > v5) && !(v4 > a1->f0x5d4_f32))) {
        v8 = v7 + v7;
        v9 = *(float_u *)((void *)v1 + 12);
        v10 = v4 - v5;
        v11 = as_f32(~(int32_t)-(int32_t)(0.0f <= v5 - v9) & (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x3f800000, (uint128_t)as_u32(v10 / (v9 - v4) + 1.0f))) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1.0f), 0x3f800000, (uint128_t)as_u32(f32_max_x86(0.0f, v8))));
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1.0f), 0x3f800000, (uint128_t)as_u32(f32_max_x86(0.0f, v11))));
        v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
        v14 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
        v15 = (as_u32(v7) >> 23) - 127;
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v12), insert128(0xbfd6633d, as_u32(f32_fma(-v13, f32_fma(v13, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v12) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v7), insert128(0xbfd6633d, as_u32(f32_fma(-v14, f32_fma(v14, 0.34484765f, -2.024681f), -1.6749035f + (float)v15) * 6.0206003f), 0, 32), 0xc2c80000);
        v18 = as_f32((uint32_t)v17) + *(float_u *)((void *)v1 + 16);
        ((void (*)(FD_ANYARGS))sub_1443dfc80)(v2->f0x228_32, v6 >> 4, (uint8_t)as_u32(v7), (uint8_t)v15,   &v19);
        v20 = v18 + as_f32((uint32_t)v19) + as_f32((uint32_t)v16);
        v21 = insert128(v17, as_u32(v20), 0, 32);
        v22 = exp2f(v20 * 0.1660964f);
        v23 = *(uint32_u *)&g_14abbef40;
        a1->f0x510_32 = -(int32_t)(0.0f <= v20 + 99.0f) & (uint32_t)v22;
        a1->f0x514_32 = v23;
        v1 = (struct s_144546680_32 *)(uint64_t)v23;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)a1 + 1288, 0.0, *(uint32_u *)&g_14abbef40, 208,   &v24);
        v25 = as_f32(((uint32_t)v24 & 0x7fffff) | 0x3f800000);
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v25, f32_fma(v25, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v24 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v1 = (struct s_144546680_32 *)(uint64_t)as_u32(v25);
    }
    return __regs(  (uint64_t)v1,   v21);
}
