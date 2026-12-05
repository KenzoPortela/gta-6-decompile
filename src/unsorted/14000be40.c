#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000be40.h"
#include "unsorted/140001000.h"

float sub_14000be40(struct s_14000be40_0 *a1, float a2)
{
    int32_t v1, v2;
    void *v3;
    float v4, v5, v6, v9, v16, v17, v18, v19, v20;
    uint8_t v7, v10, v11, v12;
    uint64_t v8;
    int8_t v13, v14;
    uint32_t v15;

    if (0.0f > a2) {
        return 0.0f;
    }
    v1 = a1->f0x15f0_32;
    if (a2 >= (float)v1) {
        return 0.0f;
    }
    v2 = f32_to_i32_trunc(a2);
    v3 = (void *)a1 + (int64_t)v2 * 160;
    v4 = *(float_u *)(v3 + 164);
    if (__builtin_expect(!!(v1 - 1 == v2), 1)) {
        return v4;
    }
    v5 = (float)v2;
    if (v5 == a2) {
        return v4;
    }
    v6 = a2 - v5;
    v7 = *(uint8_t *)(v3 + 173);
    v8 = (uint64_t)a1 + 16 + (int64_t)(v2 + 1) * 160;
    v9 = *(float_u *)(v8 + 148);
    v10 = *(uint8_t *)(v8 + 157);
    v11 = v7 << 4;
    v12 = v10 << 4;
    v13 = (int8_t)(v11 == 240 ? (uint32_t)v7 : (uint32_t)v11) >> 4;
    v14 = (int8_t)(v12 == 240 ? (uint32_t)v10 : (uint32_t)v12) >> 4;
    if (__builtin_expect(!!(v13 == v14), 0)) {
        v15 = as_u32(f32_fma(v9 - v4, v6, v4));
    } else {
        v16 = *(float_u *)(g_14615d3c8 + ((uint64_t)(v13 < v14) << 2));
        v17 = v16 * v4;
        v18 = 1.0f - v17;
        v19 = f32_fma(v16, v9, 1.0f) + v18;
        v20 = v19 * v6;
        if (!(v6 >= v18 / v19)) {
            v15 = as_u32(f32_fma(v20, v16, v4));
        } else {
            v15 = as_u32((v17 + -2.0f + v20) * v16);
        }
    }
    return as_f32(v15);
}
