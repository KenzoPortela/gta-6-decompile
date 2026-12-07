#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"

int32_t sub_144ea2c20(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v15;
    uint32_t v9;
    uint128_t v12, v13, v14;

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a6) - a4;
    v4 = v1 - as_f32(a10);
    v5 = as_f32(a9) - v2;
    v6 = as_f32(a5) - a3;
    v7 = f32_fma(v4, v6, v5 * v3);
    v8 = as_f32(as_u32(v7) & 0x7fffffff);
    if (1.1920929e-7f > v8) {
        v9 = 0;
    } else {
        v10 = a4 - v1;
        v11 = a3 - v2;
        v12 = (uint128_t)as_u32(f32_fma(v11, v4, v5 * v10));
        v13 = (uint128_t)as_u32(f32_fma(v10, v6, -(v3 * v11)));
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 0.0f), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        if (__builtin_expect(!!(!(0.0f >= v7)), 0)) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v14) >= 0.0f)), 1)) {
            return 0;
        }
        if (!(v8 >= as_f32((uint32_t)v13)) || !(v8 >= as_f32((uint32_t)v14)) || !(as_f32((uint32_t)v13) >= 0.0f)) {
            v9 = 0;
        } else {
            v15 = 1.0f / v8;
            *(float_u *)a1 = as_f32((uint32_t)v14) * v15;
            *(float_u *)a2 = as_f32((uint32_t)v13) * v15;
            v9 = 1;
        }
    }
    return v9;
}
