#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

float sub_1453ede80(float a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5, v7, v8;
    uint32_t v6;

    v1 = as_f32((uint32_t)a2) - a1;
    v2 = v1;
    if (v1 > 3.1415927f) {
        for (;;) {
            v3 = v2 + -6.2831855f;
            v2 = v3;
            if (!(v3 > 3.1415927f)) break;
        }
    }
    if (__builtin_expect(!!(-3.1415927f > v2), 0)) {
        for (;;) {
            v4 = v2 + 6.2831855f;
            v2 = v4;
            if (!(-3.1415927f > v4)) break;
        }
    } else {
        v4 = v2;
    }
    v5 = f32_fma(v4, as_f32((uint32_t)a3), a1);
    v6 = as_u32(v5);
    if (v5 > 3.1415927f) {
        for (;;) {
            v7 = as_f32(v6) + -6.2831855f;
            v6 = as_u32(v7);
            if (!(v7 > 3.1415927f)) break;
        }
    }
    if (-3.1415927f > as_f32(v6)) {
        for (;;) {
            v8 = as_f32(v6) + 6.2831855f;
            v6 = as_u32(v8);
            if (!(-3.1415927f > v8)) break;
        }
    }
    return as_f32(v6);
}
