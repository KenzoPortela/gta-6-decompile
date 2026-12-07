#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"

float sub_1455b0d40(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v13;
    uint64_t v2, v5;
    uint128_t v3, v6, v7, v8, v9, v10;
    float v4, v11, v12;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = a2;
        v2 = a3 < v1 ? a3 : v1;
        v3 = *(uint128_t *)a1;
        v4 = 0.0f;
        v5 = 0;
        for (;;) {
            v6 = *(uint128_t *)a1;
            v7 = v_fsub32x4(v6, v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32(rsqrtss((uint32_t)v10));
            v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
            v4 = v12 + v4;
            v13 = as_u32(v4);
            if (__builtin_expect(!!((int32_t)a3 < 0 || v5 >= v2), 1)) {
                return as_f32(v13);
            }
            v5 = v5 + 1;
            if (v5 >= a2) {
                return as_f32(v13);
            }
            v3 = v6;
            a1 = a1 + 80;
        }
    }
    return 0.0f;
}
