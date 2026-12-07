#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432069b0.h"

float sub_1432069b0(struct s_1432069b0_0 *a1, uint128_t a2, float a3)
{
    float v1, v2;

    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a2))), 0)) {
        v1 = f32_fma(as_f32((uint32_t)a2), a1->f0x10_f32, a3);
        if (!(1.0f > v1)) {
            a2 = 0x3f800000;
            return as_f32((uint32_t)a2) * a1->f0x0_f32;
        }
        a2 = insert128(a2, as_u32(v1), 0, 32);
    }
    if (as_f32((uint32_t)a2) > 0.0f) {
        return as_f32((uint32_t)a2) * a1->f0x0_f32;
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        return 0.0f;
    }
    if (a1->f0x8_8 == 0) {
        return as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))) * a1->f0x4_f32;
    }
    if (as_f32((uint32_t)a2) >= -0.5f) {
        return as_f32((uint32_t)a2) * -2.0f * a1->f0xc_f32;
    }
    v2 = a1->f0xc_f32;
    return f32_fma(f32_fma(as_f32((uint32_t)a2), 2.0f, 1.0f), v2 - a1->f0x4_f32, v2);
}
