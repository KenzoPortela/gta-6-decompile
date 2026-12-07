#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431302b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

int8_t sub_1431302b0(struct s_1431302b0_0 *a1, struct s_1431302b0_1 *a2)
{
    struct s_1431302b0_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8;
    void *v4;
    float v9;

    v1 = (struct s_1431302b0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (v2 == a1->f0x0_64) {
        v3 = *(uint128_t *)((void *)a2 + 112);
        v4 = (void *)a1->f0x30_64;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)((void *)a1 + 16));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (*(float_u *)v4 > v9 && a1->f0x20_f32 >= v9) {
            *(float_u *)v4 = v9;
            *(ptr_u *)a1->f0x28_64 = a2;
        }
    }
    return 1;
}
