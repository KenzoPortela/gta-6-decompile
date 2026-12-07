#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f63330.h"

uint128_t sub_144f63330(struct s_144f63330_0 *a1, float a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v5, v7, v12, v14, v15;
    uint128_t v4, v8, v9, v10, v11, v13, v16;
    bool v6;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32((uint32_t)a3) - a2;
    v4 = insert128(a3, as_u32(v3), 0, 32);
    if (__builtin_expect(!!(a1->f0x4_8 != 1), 0)) {
        v5 = a1->f0x0_f32;
        *(uint32_u *)a4 = 0;
    } else {
        v6 = f32_unordered(v3, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v3, 0.0f) || v6), 0)) {
            if (a1->f0x5_8 == 1) {
                v7 = a1->f0x8_f32;
                v8 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v9 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), insert128(v8, as_u32(f32_fma(-v7, as_f32((uint32_t)v8), -0.0f)), 0, 32), (uint128_t)as_u32(v7 * as_f32((uint32_t)v8)));
            } else {
                v10 = a1->f0x8_32;
                v9 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
            }
            v11 = insert128(v9, as_u32(as_f32((uint32_t)v9) + *(float_u *)a4), 0, 32);
        } else {
            v11 = 0;
        }
        v12 = a1->f0x0_f32;
        *(uint32_u *)a4 = v11;
        v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v13)), 0, 32), v13, (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v11)))));
        *(float_u *)a4 = v14;
        if (a1->f0x6_8 == 1 && ((v3 > 0.0f && 0.0f > v14) || (0.0f > v3 && v14 > 0.0f))) {
            *(uint32_u *)a4 = 0;
            v14 = 0.0f;
        }
        v5 = as_f32(as_u32(v14) & 0x7fffffff);
    }
    v15 = v2 * v1 * v5;
    if (!(v15 > as_f32(as_u32(v3) & 0x7fffffff))) {
        v16 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v15));
        a3 = insert128(v16, as_u32(as_f32((uint32_t)v16) + a2), 0, 32);
    }
    return a3;
}
