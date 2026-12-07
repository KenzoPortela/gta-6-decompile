#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e489d0.h"

int8_t sub_142e489d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v3)) & 7) != 0) {
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)a4;
        v7 = v_fsub32x4(v4, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v19 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = v_fmuladd32x4(v17, v17, v_fneg32x4(v_fmul32x4(v16, v18)));
        if ((v_select32x4(v19, v_fcmp_ole32x4(0, v20), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v21 = rcpps(v18);
            v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
            v23 = rsqrtps(v20);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v20);
            v25 = v_fmul32x4(v17, u128(0xc0000000c0000000, 0xc0000000c0000000));
            v26 = rcpps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v16);
            v28 = v_select32x4(v19, v_fmul32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v24, v17)), v27);
            v29 = v_select32x4(v19, v_fmul32x4(v_fsub32x4(v24, v17), v22), v27);
            v30 = v_fmin_x86_32x4(v28, v29);
            if ((v_fcmp_uge32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v30 = v_fmax_x86_32x4(v28, v29);
                if ((v_fcmp_uge32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
            }
            *(uint128_t *)v1 = v30;
            *(uint128_t *)v2 = v_fmuladd32x4(v30, *(uint128_t *)a4, *(uint128_u *)a3);
            return 1;
        }
        return 0;
    }
    *(uint128_t *)v1 = 0;
    *(uint128_t *)v2 = *(uint128_t *)a3;
    return 1;
}
