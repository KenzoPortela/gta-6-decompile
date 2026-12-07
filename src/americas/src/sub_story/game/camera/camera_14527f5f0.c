#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527f5f0.h"

uint128_t sub_14527f5f0(struct s_14527f5f0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v11, v12;
    bool v3, v4, v7;
    float v5, v6, v8, v9, v10, v13, v14, v15, v16;

    v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), 0xbf800000, ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000);
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.0f), 0, 32), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000, 0xbf800000);
    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
        v3 = f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2));
        if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || v3) {
            a2 = 0;
        } else if (as_f32((uint32_t)v1) > 0.0f) {
            a2 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2)));
        } else {
            a2 = (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)a2)));
        }
    } else {
        v4 = f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2));
        if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || v4) {
            a2 = 0;
        }
    }
    v5 = a1->f0x8c_f32;
    v6 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    v7 = !(v5 > 0.0f);
    if (__builtin_expect(!!(!v7), 0)) {
        if (!(1.0f > v5)) {
            v8 = -0.5f;
            goto L_b6;
        }
    }
    if (v7) {
        v8 = 0.5f;
    } else if (!(1.0f > v5)) {
        v8 = -0.5f;
    } else {
        v8 = as_f32((uint32_t)as_u128(cosf(v5 * 3.1415927f))) * 0.5f;
    }
L_b6:
    v9 = a1->f0x74_f32;
    v10 = (0.5f - v8) * v6;
    if ((int32_t)(as_u32(v9) & 0x7fffffff) < 2139095040) {
        v11 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(v9, v10)));
        a3 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)a2)), 0, 32);
    }
    v13 = a1->f0x70_f32;
    if (__builtin_expect(!!(((!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) & !f32_unordered(as_f32((uint32_t)a2), 0.0f)) | ((int32_t)(as_u32(v13) & 0x7fffffff) > 2139095039)) == 0), 0)) {
        v14 = v10 + as_f32((uint32_t)a2);
        v15 = v13 * f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
        v16 = as_f32((uint32_t)a2) - v15;
        a3 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v14 < v16), 0, 32), insert128(a2, as_u32(v16), 0, 32), (uint128_t)as_u32(f32_min_x86(v15 + as_f32((uint32_t)a2), v14)));
    }
    return a3;
}
