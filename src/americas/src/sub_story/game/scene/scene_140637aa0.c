#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140637aa0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

void sub_140637aa0(struct s_140637aa0_0 *a1, int32_t a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v5, v7;
    uint128_t v3, v4;
    uint32_t v6;

    v1 = (void *)a5;
    if ((*(uint8_t *)(a1->f0x48_64 + 30) & 8) == 0) {
        return;
    }
    v2 = *(float_u *)(a2 > -1 ? (uint64_t)a1 + (uint64_t)(uint32_t)a2 * 48 + 624 : (uint64_t)a1 + 1776) - a3;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    v4 = sub_144d9ff70((void *)a1 + 1568, v3);
    v5 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 1624, v3));
    if (!(v5 > 0.0f)) {
        v6 = 0;
    } else {
        v6 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v5, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    *(uint32_u *)v1 = v6;
    v7 = as_f32(((uint32_t)v4 & 0x7fffff) | 0x3f800000);
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    return;
}
