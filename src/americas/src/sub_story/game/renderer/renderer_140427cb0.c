#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"

uint128_t sub_140427cb0(uint128_t a1, uint32_t a2)
{
    int32_t v1;
    uint128_t v2, v5, v7, v14, v24, v25, v26, v27, v28, v31, v32;
    float v3, v4, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v29, v30, v33;
    bool v22;

    v1 = a2 + 1;
    if (__builtin_expect(!!(v1 > 25), 0)) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1 = 0x3f800000;
        return a1;
    case 1:
        return a1;
    case 2:
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32);
        return a1;
    case 3:
        v2 = insert128(0x40000000, as_u32(2.0f - as_f32((uint32_t)a1)), 0, 32);
        a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)a1)), 0, 32);
        return a1;
    case 4:
        if (!(0.5f > as_f32((uint32_t)a1))) {
            a1 = insert128(0x40000000, as_u32(f32_fma(-as_f32((uint32_t)a1), f32_fma(as_f32((uint32_t)a1), 2.0f, -4.0f), -1.0f)), 0, 32);
            return a1;
        }
        v3 = as_f32((uint32_t)a1) * as_f32((uint32_t)a1);
        a1 = insert128(a1, as_u32(v3 + v3), 0, 32);
        return a1;
    case 5:
        v2 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32);
        a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)a1)), 0, 32);
        return a1;
    case 6:
        v4 = as_f32((uint32_t)a1) + -1.0f;
        v5 = insert128(a1, as_u32(v4 * v4), 0, 32);
        a1 = insert128(v5, as_u32(f32_fma(v4, as_f32((uint32_t)v5), 1.0f)), 0, 32);
        return a1;
    case 7:
        if (!(0.5f > as_f32((uint32_t)a1))) {
            v6 = f32_fma(as_f32((uint32_t)a1), 2.0f, -2.0f);
            v7 = insert128(0x40000000, as_u32(v6 * v6 * 0.5f), 0, 32);
            a1 = insert128(v7, as_u32(f32_fma(v6, as_f32((uint32_t)v7), 1.0f)), 0, 32);
            return a1;
        }
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * 4.0f * as_f32((uint32_t)a1)), 0, 32);
        return a1;
    case 8:
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32);
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32);
        return a1;
    case 9:
        v8 = as_f32((uint32_t)a1) + -1.0f;
        v9 = v8 * v8;
        a1 = insert128(a1, as_u32(f32_fma(-v9, v9, 1.0f)), 0, 32);
        return a1;
    case 10:
        if (!(0.5f > as_f32((uint32_t)a1))) {
            v10 = f32_fma(as_f32((uint32_t)a1), 2.0f, -2.0f);
            v11 = v10 * v10;
            v4 = v11 * v11;
            v5 = 0xbf000000;
            a1 = insert128(v5, as_u32(f32_fma(v4, as_f32((uint32_t)v5), 1.0f)), 0, 32);
            return a1;
        }
        v12 = as_f32((uint32_t)a1) * as_f32((uint32_t)a1);
        a1 = insert128(a1, as_u32(v12 * v12 * 8.0f), 0, 32);
        return a1;
    case 11:
        v13 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a1) * 1.5707964f)));
        v14 = 0x3f800000;
        a1 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v13), 0, 32);
        return a1;
    case 12:
        return sinf(as_f32((uint32_t)a1) * 1.5707964f);
    case 13:
        v15 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a1) * 3.1415927f)));
        a1 = insert128(0x3f000000, as_u32(f32_fma(-v15, 0.5f, 0.5f)), 0, 32);
        return a1;
    case 14:
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * f32_fma(as_f32((uint32_t)a1), 2.70158f, -1.70158f)), 0, 32);
        return a1;
    case 15:
        v16 = as_f32((uint32_t)a1) + -1.0f;
        v7 = insert128(0x402ce6b0, as_u32(f32_fma(v16, 2.70158f, 1.70158f)), 0, 32);
        v6 = v16 * v16;
        a1 = insert128(v7, as_u32(f32_fma(v6, as_f32((uint32_t)v7), 1.0f)), 0, 32);
        return a1;
    case 16:
        v17 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
        if (__builtin_expect(!!(!(1.0f > v17)), 0)) {
            v18 = v17 + -2.0f;
            v5 = insert128(a1, as_u32(v18 * v18 * 0.5f), 0, 32);
            v4 = f32_fma(v18, 3.5949094f, 2.5949094f);
            a1 = insert128(v5, as_u32(f32_fma(v4, as_f32((uint32_t)v5), 1.0f)), 0, 32);
            return a1;
        }
        a1 = insert128(a1, as_u32(v17 * as_f32((uint32_t)a1) * f32_fma(as_f32((uint32_t)a1), 7.189819f, -2.5949094f)), 0, 32);
        return a1;
    case 17:
        v14 = 0x3f800000;
        v13 = f32_sqrt(f32_fma(-as_f32((uint32_t)a1), as_f32((uint32_t)a1), 1.0f));
        a1 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v13), 0, 32);
        return a1;
    case 18:
        v19 = as_f32((uint32_t)a1) + -1.0f;
        a1 = insert128(a1, as_u32(f32_sqrt(f32_fma(-v19, v19, 1.0f))), 0, 32);
        return a1;
    case 19:
        v20 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
        if (!(1.0f > v20)) {
            v21 = v20 + -2.0f;
            a1 = insert128(0x3f000000, as_u32(f32_fma(f32_sqrt(f32_fma(-v21, v21, 1.0f)), 0.5f, 0.5f)), 0, 32);
            return a1;
        }
        v15 = f32_sqrt(f32_fma(-v20, v20, 1.0f));
        a1 = insert128(0x3f000000, as_u32(f32_fma(-v15, 0.5f, 0.5f)), 0, 32);
        return a1;
    case 20:
        v22 = f32_unordered(as_f32((uint32_t)a1), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || v22) {
            return exp2f(f32_fma(as_f32((uint32_t)a1), 10.0f, -10.0f));
        }
        return a1;
    case 21:
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a1), 1.0f) || f32_unordered(as_f32((uint32_t)a1), 1.0f)), 1)) {
            v13 = as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)a1) * -10.0f)));
            v14 = 0x3f800000;
            a1 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v13), 0, 32);
        } else {
            a1 = 0x3f800000;
        }
        return a1;
    case 22:
        if (!f32_lessgreater(as_f32((uint32_t)a1), 0.0f) && !f32_unordered(as_f32((uint32_t)a1), 0.0f)) {
            return a1;
        }
        if (!f32_lessgreater(as_f32((uint32_t)a1), 1.0f) && !f32_unordered(as_f32((uint32_t)a1), 1.0f)) {
            return a1;
        }
        v23 = as_f32((uint32_t)a1) * 20.0f;
        if (0.5f > as_f32((uint32_t)a1)) {
            v24 = exp2f(v23 + -10.0f);
            a1 = insert128(v24, as_u32(as_f32((uint32_t)v24) * 0.5f), 0, 32);
            return a1;
        }
        v4 = as_f32((uint32_t)as_u128(exp2f(10.0f - v23)));
        v5 = 0xbf000000;
        a1 = insert128(v5, as_u32(f32_fma(v4, as_f32((uint32_t)v5), 1.0f)), 0, 32);
        return a1;
    case 23:
        v25 = sinf(as_f32((uint32_t)a1) * 20.420353f);
        v26 = exp2f(f32_fma(as_f32((uint32_t)a1), 12.5f, -12.5f));
        a1 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v25)), 0, 32);
        return a1;
    case 24:
        v27 = sinf(f32_fma(as_f32((uint32_t)a1), -20.420353f, -20.420353f));
        v28 = exp2f(as_f32((uint32_t)a1) * -12.5f);
        a1 = insert128(v28, as_u32(f32_fma(as_f32((uint32_t)v27), as_f32((uint32_t)v28), 1.0f)), 0, 32);
        return a1;
    case 25:
        v29 = as_f32((uint32_t)a1) * 25.0f;
        if (!(0.5f > as_f32((uint32_t)a1))) {
            v30 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)a1) * -40.840706f))) * 0.5f;
            v31 = exp2f(12.5f - v29);
            a1 = insert128(v31, as_u32(f32_fma(v30, as_f32((uint32_t)v31), 1.0f)), 0, 32);
            return a1;
        }
        v32 = sinf(as_f32((uint32_t)a1) * 40.840706f);
        v33 = as_f32((uint32_t)v32) * 0.5f;
        a1 = insert128(v32, as_u32(v33 * as_f32((uint32_t)as_u128(exp2f(v29 + -12.5f)))), 0, 32);
        return a1;
    default:
        __unreachable();
    }
}
