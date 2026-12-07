#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f73ad0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"

uint64_t class_1461d8dd0::vf21(float a2)
{
    void *v1, *v4;
    struct s_141f73ad0_32 *v2;
    uint32_t v3;
    uint128_t v5, v8;
    float v6, v7;
    struct s_141f73ad0_33 *v9;

    v1 = ((char *)((void *)this)) + 824;
    v2 = (struct s_141f73ad0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = *(ptr_u *)&g_14ab73aa0;
    ((void (*)(FD_ANYARGS))sub_14526a630)(v2->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0),   &v5);
    v6 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v5) * 0.1660964f))) * a2;
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v9 = (struct s_141f73ad0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    return ((uint64_t)(sub_144e63040(((void *)(v9->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8)));
}
