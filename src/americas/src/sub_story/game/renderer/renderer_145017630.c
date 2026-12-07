#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145017630.h"

uint64_t sub_145017630(uint128_t a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v11, v13, v14, v15, v16, v18;
    bool v7, v12, v17, v19;
    uint128_t v8, v9;
    uint64_t v10;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a3 - as_f32((uint32_t)a1);
    if (v3 != 0.0f) {
        v4 = 1.0f / v3;
        v5 = (v2 - as_f32((uint32_t)a1)) * v4;
        if (__builtin_expect(!!(!(a3 > as_f32((uint32_t)a1))), 0)) {
            if (v5 > 1.0f) {
                return 0;
            }
            v6 = (v2 + as_f32((uint32_t)a1)) * as_f32(as_u32(v4) ^ 0x80000000);
            if (0.0f > v6) {
                return 0;
            }
            v7 = !(v5 >= 0.0f);
            if (__builtin_expect(!!(v5 >= 0.0f), 0)) {
                v8 = (uint128_t)as_u32(v5);
            } else {
                v8 = 0xbf800000;
            }
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= 1.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v6));
            v10 = (uint32_t)-(int32_t)v7 | 2;
        } else {
            if (0.0f > v5) {
                return 0;
            }
            v11 = (v2 + as_f32((uint32_t)a1)) * as_f32(as_u32(v4) ^ 0x80000000);
            if (v11 > 1.0f) {
                return 0;
            }
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= 1.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v5));
            v12 = !(v11 >= 0.0f);
            if (v11 >= 0.0f) {
                v8 = (uint128_t)as_u32(v11);
            } else {
                v8 = 0xbf800000;
            }
            v10 = (uint32_t)-(int32_t)v12 | 1;
        }
        if (as_f32((uint32_t)v8) > as_f32((uint32_t)v9)) {
            return 0;
        }
    } else {
        if (as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v2) {
            return 0;
        }
        v9 = 0x40000000;
        v8 = 0xbf800000;
        v10 = 0xffffffff;
    }
    v13 = a4 - a2;
    if (__builtin_expect(!!(v13 != 0.0f), 1)) {
        v14 = 1.0f / v13;
        v15 = (v1 - a2) * v14;
        if (!(a4 > a2)) {
            if (v15 > 1.0f) {
                return 0;
            }
            v16 = (v1 + a2) * as_f32(as_u32(v14) ^ 0x80000000);
            if (0.0f > v16) {
                return 0;
            }
            v17 = ((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v15)) & (uint32_t)v_fcmp_olt32x4(v8, (uint128_t)as_u32(v15))) & 1) != 0;
            v10 = v17 ? 6 : (uint32_t)v10;
            if (__builtin_expect(!!(!v17), 0)) {
                v15 = as_f32((uint32_t)v8);
            }
            v18 = v15;
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 <= 1.0f), (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v9))), v9);
        } else {
            if (0.0f > v15) {
                return 0;
            }
            v18 = (v1 + a2) * as_f32(as_u32(v14) ^ 0x80000000);
            if (v18 > 1.0f) {
                return 0;
            }
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= 1.0f), (uint128_t)as_u32(f32_min_x86(v15, as_f32((uint32_t)v9))), v9);
            v19 = ((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v18)) & (uint32_t)v_fcmp_olt32x4(v8, (uint128_t)as_u32(v18))) & 1) != 0;
            if (!v19) {
                v18 = as_f32((uint32_t)v8);
            }
            v10 = v19 ? 5 : (uint32_t)v10;
        }
    } else {
        if (as_f32(as_u32(a2) & 0x7fffffff) > v1) {
            return 0;
        }
        v18 = as_f32((uint32_t)v8);
    }
    return (v10 & 0xffffffffffffff00) | (((int32_t)v10 > -1) & !(v18 > as_f32((uint32_t)v9)));
}
