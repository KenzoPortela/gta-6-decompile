#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"

int8_t class_1465369b0__vf8(struct class_1465369b0 *self, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v13, v14;
    float v5, v9, v12;

    v1 = *(uint128_t *)((void *)self + 16);
    v2 = v_fsub32x4(*(uint128_t *)((void *)self + 32), v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v5 > 1.1920929e-7f) {
        v6 = *(uint128_t *)a2;
        v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v1), v2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / v5;
        v10 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
        v11 = v_fmuladd32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(v1, v6));
        v12 = self->f0x30_f32;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (__builtin_expect(!!(v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0)) {
            return 1;
        }
    }
    return 0;
}
