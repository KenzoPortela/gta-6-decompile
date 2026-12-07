#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951e30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

uint64_t class_1461fed38::vf1(struct s_1404a5170_0 *a2, struct s_140951e30_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v11, v14;
    struct s_140951e30_32 *v3;
    uint128_t v4, v5, v8, v9, v12, v15;
    float v6, v7;
    void *v10;
    uint32_t v13;

    v1 = a2->f0xd6_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v2 = v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
    }
    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 60, 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140951e30_32 *)a3->f0x0_64;
    }
    this->f0x30_64 = (uint64_t)v3;
    __unknown("unlifted vcvtph2ps",   a2->f0x6a_16,   &v4);
    v5 = sub_140951f90(a2->f0x68_16, a2->f0x98_16);
    v6 = v3->f0x9_f32;
    v7 = as_f32((uint32_t)v5) * as_f32((uint32_t)v4);
    v8 = insert128(v5, as_u32(v7), 0, 32);
    v9 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 99.0f) & as_u128(exp2f(v6 * 0.1660964f));
    this->f0x24_32 = insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= v7), 0, 32) & v8;
    if (v2 != 0) {
        v10 = (void *)(v2 + (uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v11 = *(uint64_u *)(((char *)(v10)) + 924);
        v12 = *(uint32_u *)(((char *)(v10)) + 920);
        *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    }
    v13 = v3->f0x5_32;
    if (v13 != 0) {
        this->f0x20_32 = v13;
    }
    v14 = ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2, v3->f0x16_32,   &v15);
    this->f0x28_32 = v15;
    return v14;
}

float sub_140951f90(float a1, float a2)
{
    uint128_t v1, v3, v4;
    float v2;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v1);
    v2 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v1) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v1) * 0.1660964f)));
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(0x3f800000, as_u32(1.0f / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v4);
    return as_f32((uint32_t)v3) * as_f32((uint32_t)v4);
}
