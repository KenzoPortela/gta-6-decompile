#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce800.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"

uint32_t class_14631f0d0::vf34(struct s_1400044d0_16 *a2, uint32_t a3)
{
    float v1, v3;
    uint128_t v2;

    v1 = a2->f0x8_f32;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)this)) + 2704, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f) & as_u128(exp2f(v1 * 0.1660964f)), a3,   &v2);
    v3 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
    a2->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    return as_u32(v3);
}
