#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547b9a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

float sub_14547b9a0(uint32_t a1, uint64_t a2, uint128_t a3, struct s_14547b9a0_3 *a4)
{
    uint64_t v1, v8, v9, v10;
    float v2, v3, v4, v5, v6, v11, v12, v13, v14, v16, v17, v18;
    uint128_t v7;
    bool v15;
    uint32_t v19;
    uint32_t local_e0;
    uint32_t local_dc;

    if (a1 == 0) {
        return -1.0f;
    }
    v1 = a1;
    v2 = 0.0f;
    v3 = 0.0f;
    v4 = 0.0f;
    v5 = 0.0f;
    v6 = 0.0f;
    v7 = 0;
    v8 = (v1 << 3) + (v1 << 4);
    do {
        local_dc = 0xbf800000;
        local_e0 = 0xbf800000;
        v9 = a4->f0x0_64;
        v10 = a4->f0x8_64;
        if (v9 == 0) {
            ((fn_t)v10)(a2, &local_dc, &local_e0);
        } else {
            ((fn_t)v10)(v9, a2, &local_dc, &local_e0);
        }
        v11 = as_f32(local_dc);
        if (0.0f > v11) goto continue_b12;
        v12 = as_f32(local_e0);
        if (0.0f > v12) goto continue_b12;
        v13 = v12 + v11;
        v14 = v13 * v11;
        v15 = f32_unordered(v14, v2);
        if (v14 > v2) {
            v5 = f32_fma(v2, v4, v5);
            v6 = v3 + v6;
            v2 = v14;
            v3 = v13;
            v4 = 1.0f;
        } else if (f32_lessgreater(v14, v2) || v15) {
            v5 = v5 + v14;
            v6 = v6 + v13;
        } else {
            v3 = v3 + v13;
            v4 = v4 + 1.0f;
        }
        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.0f), 0, 32), v7);
    continue_b12:
        a2 = a2 + 24;
        v8 = v8 - 24;
    } while (v8 != 0);
    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, v7));
        v17 = f32_min_x86(v4, v16) * (v4 * v2) / (v3 * v16);
        if (__builtin_expect(!!(v6 > 0.0f), 0)) {
            v18 = f32_min_x86(v5 / v6, 1.0f);
        } else {
            v18 = 0.0f;
        }
        v19 = as_u32(f32_fma(v18, 1.0f - v17, v17));
    } else {
        v19 = 0xbf800000;
    }
    return as_f32(v19);
}
