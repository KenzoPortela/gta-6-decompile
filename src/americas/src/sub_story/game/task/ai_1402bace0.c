#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402bace0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1402bace0(void *a1, void *a2, struct s_1402bace0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v5;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        v1 = *(uint128_t *)((void *)a3 + 80);
        v2 = *(uint128_t *)((void *)a3 + 112);
        v3 = *(uint128_t *)((void *)a3 + 64);
        v4 = *(uint128_t *)((void *)a3 + 96);
        v5 = (void *)a3->f0x20_64;
        v6 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v2);
        v9 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v10 = v_fsub32x4(*(uint128_t *)a2, v8);
        v11 = (uint32_t)v10;
        v12 = *(uint128_t *)(v5 + 48);
        v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v6, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v9, v6, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        v14 = *(uint128_t *)(v5 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v14) & v_fcmp_ole32x4(v12, v13)) & 7) == 0) {
            v15 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v14, v12), v13);
            v16 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v14, v12), v_fneg32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v17 = (uint32_t)v16;
            v18 = v_fadd32x4(v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6)), v16) & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | v16), v13);
        } else {
            v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v13, v12), v14);
        }
        v19 = (uint32_t)v18;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v4, v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v1, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v3, v8)));
    }
    return;
}
