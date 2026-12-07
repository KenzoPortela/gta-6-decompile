#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e527f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52620.h"

float sub_142e527f0(struct s_142e527f0_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v4, v5, v6, v7;
    uint32_t v3;

    v1 = as_f32((uint32_t)a3) + a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_32;
    a1->f0x0_f32 = v1;
    if (!(v1 >= v2)) {
        return as_f32(v3);
    }
    v4 = v1 - v2;
    v5 = a1->f0xc_f32;
    if (!(v4 > v5)) {
        v6 = v4 * 0.1f;
        return powf(v3, powf(v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v6), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v6), 0, 32)), a1->f0x18_32));
    }
    if (a1->f0x1c_8 != 1) {
        a1->f0x1c_8 = 1;
        a1->f0x10_f32 = a2;
        v7 = a2;
    } else {
        v7 = a1->f0x10_f32;
    }
    return f32_fma(v5 - v4, a1->f0x14_f32, v7);
}
