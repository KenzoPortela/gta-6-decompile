#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145305650.h"

uint128_t sub_145305650(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v4, v6, v7;
    bool v2, v3;
    uint128_t v5, v8, v9;

    if (!(0.0f > a1)) {
        if (__builtin_expect(!!(as_f32((uint32_t)a3) >= as_f32((uint32_t)a2)), 1)) {
            v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
            v2 = as_f32((uint32_t)a2) > as_f32((uint32_t)a4);
            if (__builtin_expect(!!(!v2 && !(as_f32((uint32_t)a4) > as_f32((uint32_t)a3)) && v1 != 0.0f), 0)) {
                return insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v1), 0, 32);
            }
            if (v2) {
                return 0;
            }
            return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a4)), 0, 32), 0x3f800000, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 == 0.0f), 0, 32), 0x3f800000, insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v1), 0, 32)));
        }
    }
    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a4))) {
        if (as_f32((uint32_t)a3) >= as_f32((uint32_t)a2) && !(as_f32((uint32_t)a2) > as_f32((uint32_t)a3))) {
            if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a2) && as_f32((uint32_t)a3) >= as_f32((uint32_t)a4)) {
                v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
                v3 = f32_unordered(v1, 0.0f);
                if (f32_lessgreater(v1, 0.0f) || v3) {
                    return insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v1), 0, 32);
                }
            }
            if ((as_f32((uint32_t)a2) + as_f32((uint32_t)a3) + 1.0f) * 0.5f > as_f32((uint32_t)a4)) {
                return 0x3f800000;
            }
            return 0;
        }
    }
    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) {
        v4 = as_f32((uint32_t)a3) + 1.0f;
        if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a4))) {
            v5 = a4;
        } else {
            v5 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
        }
    } else {
        v5 = a4;
        v4 = as_f32((uint32_t)a3);
    }
    if (as_f32((uint32_t)v5) >= as_f32((uint32_t)a2) && v4 >= as_f32((uint32_t)v5)) {
        v6 = v4 - as_f32((uint32_t)a2);
        if (v6 != 0.0f) {
            return insert128(v5, as_u32((as_f32((uint32_t)v5) - as_f32((uint32_t)a2)) / v6), 0, 32);
        }
    }
    v7 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a3)), 0, 32), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 1.0f), 0, 32))) + as_f32((uint32_t)a3)) * 0.5f;
    if (!(as_f32((uint32_t)a3) >= as_f32((uint32_t)a2))) {
        v8 = a4;
    } else {
        v8 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
    }
    v9 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < as_f32((uint32_t)a2)), 0, 32), a4, v8);
    return insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v7), 0, 32) & 0x3f800000;
}
