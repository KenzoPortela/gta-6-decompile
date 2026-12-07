#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"

uint128_t sub_1453453d0(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v2, v3, v4;
    bool v5;

    v1 = a1 + a1;
    if (__builtin_expect(!!(a1 > 0.5f), 0)) {
        v2 = v1 + -1.0f;
        v3 = f32_fma(v2, as_f32((uint32_t)a4) - as_f32((uint32_t)a3), as_f32((uint32_t)a3));
        a2 = insert128(a4, as_u32(v3), 0, 32);
        if (__builtin_expect(!!(v3 > as_f32((uint32_t)a3) || as_f32((uint32_t)a4) > v3 || !(v2 > 0.0f)), 1)) {
            if (!(v2 > 0.0f)) {
                a2 = a3;
                return a2;
            }
            if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)a3))) {
                a2 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v3)), 0, 32));
                return a2;
            }
        } else if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)a3))) {
            return a2;
        }
        a2 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32));
    } else {
        v4 = f32_fma(v1, as_f32((uint32_t)a3) - as_f32((uint32_t)a2), as_f32((uint32_t)a2));
        v5 = !(v1 > 0.0f);
        if (v5 || v4 > as_f32((uint32_t)a2)) {
            if (v5) {
                return a2;
            }
            if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a2))) {
                a2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v4)), 0, 32));
                return a2;
            }
        } else if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a2))) {
            a2 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), v4)), 0, 32);
            return a2;
        }
        a2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v4)), 0, 32));
    }
    return a2;
}
