#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426b14e0.h"

void sub_1426b14e0(uint8_t a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v4, v5, v8;
    void *v2, *v3;
    uint128_t v6, v7, v9, v10;

    v1 = as_f32(a7);
    v2 = (void *)a5;
    v3 = (void *)a6;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
    } else {
        v4 = (float)a3;
        v5 = v4 * 2.3999631f;
        v6 = *(uint128_t *)v3;
        v7 = *(uint128_t *)v2;
        v8 = f32_sqrt((v4 + 0.5f) / (float)(int32_t)(uint32_t)a1) * v1;
        v9 = (uint32_t)as_u128(cosf(v5));
        v10 = (uint32_t)as_u128(sinf(v5));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0))), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), *(uint128_u *)a4);
    }
    return;
}
