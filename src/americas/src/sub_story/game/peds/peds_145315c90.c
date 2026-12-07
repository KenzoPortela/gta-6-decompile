#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315c90.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"

uint64_t sub_145315c90(struct s_145315c90_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    float v2, v4;
    uint128_t v3;

    v1 = sub_144da31b0((void *)a1 + 32);
    if (v1 != 0) {
        v2 = *(float_u *)(a2 + ((int64_t)(int32_t)a1->f0x30_32 << 2));
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(a1, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 99.0f) & as_u128(exp2f(v2 * 0.1660964f)), a3,   &v3);
        v4 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
        v1 = (int32_t)a1->f0x30_32;
        *(uint32_u *)(a2 + (v1 << 2)) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    return v1;
}
