#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint128_t sub_1451c14b0(struct s_1451c14b0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm5;
    uint32_t v1;
    int32_t v2, v3, v7, v11;
    float v4, v8, v9, v12, v19;
    uint128_t v5, v10, v13;
    bool v6;
    uint64_t v14, v15, v16, v17;
    void *v18;

    v1 = a1->f0x15f0_32;
    if (v1 == 0) {
        return 0;
    }
    if (!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        return a2;
    }
    v2 = f32_to_i32_trunc(as_f32((uint32_t)a2));
    v3 = v1 - 1;
    v4 = as_f32((uint32_t)a2) - f32_round_trunc(as_f32((uint32_t)a2));
    v5 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = as_f32((uint32_t)a3) > as_f32((uint32_t)v5);
    if (__builtin_expect(!!(!v6), 0)) {
        v4 = 1.0f - v4;
    }
    v7 = v6 ? v3 : 0;
    v8 = *(float_u *)((void *)a1 + (int64_t)v2 * 160 + 160);
    v9 = f32_fma(v8, v4, f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)a3)));
    v10 = insert128(v5, as_u32(v9), 0, 32);
    if (!(v9 > v8)) {
        v11 = v2;
        if (__builtin_expect(!!(!(as_f32((uint32_t)a3) > 0.0f) || v11 != v7), 1)) {
            v12 = as_f32((uint32_t)v10) / v8;
            v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v10, as_u32(v12), 0, 32), insert128(0x3f800000, as_u32(1.0f - v12), 0, 32));
            a2 = insert128(v13, as_u32(as_f32((uint32_t)v13) + (float)v11), 0, 32);
            return a2;
        }
        return insert128(xmm5, as_u32((float)v7), 0, 32);
    }
    v14 = (uint64_t)(as_f32((uint32_t)a3) > 0.0f) << 1;
    v15 = v14 - 1;
    v16 = (v15 << 5) + (v15 << 7);
    v17 = v2;
    v18 = (void *)a1 + (v2 + v14 - 1) * 160 + 160;
    do {
        if ((uint64_t)v7 == v17) {
            return insert128(xmm5, as_u32((float)v7), 0, 32);
        }
        v19 = as_f32((uint32_t)v10) - v8;
        v10 = insert128(v10, as_u32(v19), 0, 32);
        v8 = *(float_u *)v18;
        v17 = v17 + v15;
        v18 = v18 + v16;
    } while (v19 > v8);
    v11 = v17;
    if (as_f32((uint32_t)a3) > 0.0f && v11 == v7) {
        return insert128(xmm5, as_u32((float)v7), 0, 32);
    }
    v12 = as_f32((uint32_t)v10) / v8;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v10, as_u32(v12), 0, 32), insert128(0x3f800000, as_u32(1.0f - v12), 0, 32));
    a2 = insert128(v13, as_u32(as_f32((uint32_t)v13) + (float)v11), 0, 32);
    return a2;
}
