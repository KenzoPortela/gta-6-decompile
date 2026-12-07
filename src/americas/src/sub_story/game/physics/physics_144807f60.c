#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144807f60.h"

int32_t sub_144807f60(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v44;
    int32_t v5;
    uint32_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v43;
    uint64_t v37, v38, v39;

    v1 = (void *)a9;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    v5 = a10;
    v6 = (void *)a11;
    v7 = (void *)a8;
    if (a1 < 1) {
        v8 = 0;
    } else {
        v9 = (uint128_t)as_u32(a4);
        v10 = *(uint128_t *)v7;
        v11 = *(uint128_t *)v4;
        v12 = v_fadd32x4(v10, v10);
        v13 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
        v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v16 = *(uint128_t *)v3;
        v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v18 = *(uint128_t *)v2;
        v19 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, v13, v_fmul32x4(v14, v12));
        v21 = v_fmuladd32x4(v15, v12, v_fmul32x4(v17, v13));
        v22 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v1);
        v23 = v_fmuladd32x4(v19, v15, v_fneg32x4(v_fmuladd32x4(v17, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v24 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
        v25 = v_shuffle32x4(v_shuffle32x4(v23, v21, 0, 5, 2, 3), v_shuffle32x4(v21, v20, 0, 5, 2, 3), 0, 4, 1, 5);
        v26 = v_fadd32x4(v16, v16);
        v27 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_fmuladd32x4(v27, v26, v_fmul32x4(v29, v24));
        v31 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v32 = v_fmuladd32x4(v31, v24, v_fmul32x4(v28, v26));
        v33 = v_fmuladd32x4(v31, v27, v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v34 = v_shuffle32x4(v_shuffle32x4(v33, v30, 0, 5, 2, 3), v_shuffle32x4(v30, v32, 0, 5, 2, 3), 0, 4, 1, 5);
        v35 = v_shuffle32x4(v32, v33, 0, -1, 5, -1);
        v36 = v_shuffle32x4(v20, v23, 0, -1, 5, -1);
        v37 = 0;
        v38 = 0;
        v8 = 0;
        v39 = 1;
        do {
            v40 = v_fsub32x4(*(uint128_t *)(a2 + v37), v18);
            v41 = (uint32_t)v40;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 0, 4, 1, 5)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v22)) & 7) != 0 || (v42 = v_fsub32x4(*(uint128_t *)(a3 + v37), v11), v43 = (uint32_t)v42, (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v23, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v36, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v25, v36, 0, 4, 1, 5)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v22)) & 7) != 0)) {
                v44 = v6 + (int64_t)(int32_t)v8 * 24;
                *(uint64_u *)v44 = v38 | 0xffffffff00000001;
                *(uint16_u *)(v44 + 8) = 0;
                *(uint64_u *)(v44 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v44 + 20) = 0xffff;
                v8 = v8 + 1;
            }
            if (v39 >= (uint32_t)a1) {
                return v8;
            }
            v37 = v37 + 16;
            v38 = v38 + 0x10000;
            v39 = v39 + 1;
        } while ((int32_t)v8 < v5);
    }
    return v8;
}
