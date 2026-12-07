#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f739d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"

uint64_t class_1461d8dd0::vf22(float a2)
{
    uint128_t xmm0;
    struct s_141f739d0_32 *v1;
    float v2;

    v1 = (struct s_141f739d0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 832)));
    v2 = as_f32((as_u32(a2) & 0x7fffff) | 0x3f800000);
    return ((uint64_t)(sub_144e63040(((void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2 + -1e-5f), insert128(xmm0, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(a2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)))));
}
