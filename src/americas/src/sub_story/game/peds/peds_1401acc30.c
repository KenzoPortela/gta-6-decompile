#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401acc30.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"

void sub_1401acc30(struct s_1401acc30_0 *a1, float a2, float a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5;
    float v6, v7, v8, v9;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x10_f32 > 0.0f) {
        v2 = VCALL(v1, 4)(v1);
        v3 = (void *)a1->f0x18_64;
        v4 = VCALL(v3, 4)(v3);
        v5 = a1->f0x20_64;
        v6 = a1->f0x28_f32;
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + v6;
        if (v7 > 0.0f) {
            v8 = f32_fma(as_f32((uint32_t)v2), a3, -(a2 * as_f32((uint32_t)v4))) / a1->f0x10_f32;
            if (v7 > v8) {
                v9 = v8 / v7;
                a1->f0x20_64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v5);
                a1->f0x28_f32 = v9 * v6;
            }
        }
    }
    return;
}
