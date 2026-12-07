#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_1455b6d40(struct s_1455b6d40_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25,
        v26, v28;
    uint8_t v7;
    uint128_t v9, v18, v19, v20, v27, v29;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = v1 - v2;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) || (v4 = a1->f0x4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)))), 0)) {
        v5 = a1->f0x8_f32;
        if (__builtin_expect(!!(1e-6f > v5), 0)) {
            a1->f0x4_32 = 0;
            a1->f0x0_f32 = v2;
        } else {
            v6 = a1->f0xc_f32;
            v7 = a1->f0x14_8;
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v3, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
            if (__builtin_expect(!!(v7 == 1), 0)) {
                v11 = v11 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
            }
            v12 = v6 * f32_sqrt(v5);
            v13 = f32_fma(-v12, v12, v5);
            if (v13 >= 1e-6f) {
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v15 = f32_sqrt(v13);
                v16 = f32_fma(v11, v12, a1->f0x4_f32) * (v14 * -0.5f) * f32_fma(v14, v13 * v14, -3.0f);
                v17 = v15 * a2;
                v18 = sinf(v17);
                v19 = cosf(v17);
                v20 = expf(v12 * as_f32(as_u32(a2) ^ 0x80000000));
                v21 = f32_fma(v16, as_f32((uint32_t)v18), v11 * as_f32((uint32_t)v19));
                v22 = v21 * as_f32((uint32_t)v20);
                v23 = f32_fma(-v15, f32_fma(-v16, as_f32((uint32_t)v19), v11 * as_f32((uint32_t)v18)), -(v12 * v21)) * as_f32((uint32_t)v20);
            } else {
                v24 = f32_sqrt(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), 0.0f)) - v12;
                v22 = v11 * as_f32((uint32_t)as_u128(expf(v24 * a2)));
                v23 = v22 * v24;
            }
            v25 = v2 + v22;
            a1->f0x4_f32 = v23;
            v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v27 = fmodf(v26 + v25, 6.2831855f);
            v28 = as_f32((uint32_t)v27) - v26;
            v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
            a1->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v25), (uint128_t)as_u32(v25), v29), v29);
        }
    } else {
        a1->f0x0_f32 = v2;
    }
    return;
}
