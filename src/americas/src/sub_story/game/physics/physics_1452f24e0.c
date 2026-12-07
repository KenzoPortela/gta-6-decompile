#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452f24e0.h"

int8_t sub_1452f24e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t v39;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fsub32x4(v5, v2);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v3, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = rcpps(v9);
    v16 = rcpps(v14);
    v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v18 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fneg32x4(v4);
    v21 = v_fmuladd32x4(v20, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v17), v3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v21, v_fmuladd32x4(v20, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v17), v8)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v24);
    v30 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v31 = v_fcmp_olt32x4(v14, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc));
    v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_select32x4(v31, v_select32x4(v_fcmp_olt32x4(v32, v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v30), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v30, v32), v_select32x4(v_fcmp_olt32x4(v24, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))));
    *(uint128_t *)a5 = v33;
    v34 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v33), v3, v_fneg32x4(v5)), v2), v4), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_select32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fcmp_olt32x4(v36, v37) & v_select32x4(v_fcmp_olt32x4(v37, v14), v_fmul32x4(v17, v37), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)v1 = v38;
    if (__builtin_expect(!!(((v_fcmp_uge32x4(0, v33) | v_fcmp_uge32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_uge32x4(0, v38)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v39 = (v_fcmp_uge32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v39 = 0;
    }
    return v39;
}
