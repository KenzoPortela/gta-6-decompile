#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14420f0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14420f0a0(struct s_14420f0a0_0 *a1, struct s_1450bc1b0_1 *a2, struct s_1450bc1b0_1 *a3, float a4)
{
    float v1, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    bool v11;
    uint128_t local_48;

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        v1 = 100000.0f;
    } else {
        v2 = *(uint128_t *)((void *)a2 + 112);
        v3 = *(uint128_t *)((void *)a3 + 112);
        v4 = v_sub16x8(v2, v3);
        local_48 = v4;
        v5 = v_shuffle32x4(v_fsub32x4(v2, v3), v4, 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v10 = a1->f0xbd0_f32;
    if (!(a4 > v10)) {
        v11 = f32_unordered(v10, a4);
        if (f32_lessgreater(v10, a4) || v11) {
            return;
        }
        if (!(a1->f0xbd4_f32 > v1)) {
            return;
        }
    }
    sub_1450bc1b0((void *)a1 + 2992, a2);
    sub_1450bc1b0((void *)a1 + 3008, a3);
    a1->f0xbd0_f32 = a4;
    a1->f0xbd4_f32 = v1;
    a1->f0xa92_8 = 1;
    return;
}
