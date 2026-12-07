#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"

int8_t sub_1452446a0(void *a1, void *a2)
{
    uint128_t v1, v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint32_t v2, v6, v9;
    uint8_t v3, v4, v7, v10;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) != 0) {
        v4 = v3;
    } else {
        v5 = *(uint128_t *)(a2 + 16);
        v6 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) != 0) {
            v4 = v7;
        } else {
            v8 = *(uint128_t *)(a2 + 32);
            v9 = movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v10 = ~(uint8_t)v9;
            v4 = v10;
            if ((v10 & 7) == 0) {
                v11 = v_shuffle32x4(v8, v_shuffle32x4(v1, v5, 0, 5, 2, 3), 4, 5, 2, 3);
                v12 = v_shuffle32x4(v_shuffle32x4(v1, v5, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
                v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                v15 = v_fadd32x4(v14, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v17 = rsqrtps(v16);
                v18 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
                v19 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
                v20 = v_shuffle32x4(v_shuffle32x4(v5, v8, 4, 5, 2, 3), v1, 2, 0, 5, 4);
                v21 = (uint32_t)v1;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = v_fadd32x4(v13, v20);
                v24 = v_fsub32x4(v20, v13);
                v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
                v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
                v28 = (uint32_t)v25;
                v29 = (uint32_t)v_fcmp_olt32x4(0, v15);
                local_58 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v19) & v_fcmp_olt32x4(v18, v19), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v18), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
                sub_145244870(a1, &local_58);
            }
        }
    }
    return v4;
}
