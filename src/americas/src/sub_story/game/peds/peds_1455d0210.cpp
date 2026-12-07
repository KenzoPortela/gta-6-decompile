#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d0210.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"

uint128_t class_14667ae50::vf16(void *a2)
{
    struct class_14667ae50 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 912);
    v2 = self->f0x480_32;
    v3 = *(uint128_t *)(((char *)((void *)self)) + 928);
    v4 = self->f0x490_32;
    v5 = *(uint128_t *)(((char *)((void *)self)) + 944);
    v6 = self->f0x4a0_32;
    v7 = *(uint128_t *)(((char *)((void *)self)) + 1008);
    v8 = self->f0x4b0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint128_t *)(((char *)((void *)self)) + 1024);
    v11 = self->f0x4d0_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = self->f0x4d4_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = self->f0x484_32;
    v16 = self->f0x494_32;
    v17 = v_fneg32x4(v5);
    v18 = self->f0x4a4_32;
    v19 = self->f0x4a8_32;
    v20 = self->f0x488_32;
    v21 = self->f0x498_32;
    v22 = self->f0x4c0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint128_t *)(((char *)((void *)self)) + 1040);
    v25 = self->f0x4d8_32;
    v26 = self->f0x4b4_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fneg32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v29 = self->f0x4c4_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = self->f0x4b8_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = self->f0x4c8_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v20, v20, 0, 0, 0, 0))))), *(uint128_u *)(((char *)((void *)self)) + 1136));
    v36 = self->f0x570_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0))))), *(uint128_u *)(((char *)((void *)self)) + 1120));
    v39 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))))), *(uint128_u *)(((char *)((void *)self)) + 1104));
    v40 = v_fadd32x4(v_fmuladd32x4(v17, v34, v_fneg32x4(v_fmuladd32x4(v3, v30, v_fmul32x4(v1, v23)))), *(uint128_u *)&self->f0x490_32);
    v41 = v_fadd32x4(v_fmuladd32x4(v17, v32, v_fneg32x4(v_fmuladd32x4(v3, v27, v_fmul32x4(v9, v1)))), *(uint128_u *)&self->f0x480_32);
    v42 = self->f0x574_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v_fmuladd32x4(v28, v5, v_fneg32x4(v_fmuladd32x4(v14, v3, v_fmul32x4(v12, v1)))), *(uint128_u *)&self->f0x4a0_32);
    v45 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v41, v44, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v46, v45, 0, 4, 1, 5);
    v48 = v_shuffle32x4(v46, v45, 2, 6, 3, 7);
    v49 = self->f0x578_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_shuffle32x4(v_shuffle32x4(v41, v44, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v52 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v32), v24, v_fneg32x4(v_fmuladd32x4(v27, v10, v_fmul32x4(v9, v7)))), v_fmuladd32x4(v43, v51, v_fneg32x4(v_fmuladd32x4(v50, v48, v_fmul32x4(v47, 0))))), *(uint128_u *)&self->f0x4b0_32);
    v53 = *(uint128_t *)&self->f0x570_32;
    v54 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = (uint32_t)v54;
    v56 = v_fneg32x4(v35);
    v57 = (uint32_t)v53;
    v58 = v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v38, 0, v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v39))));
    v59 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmul32x4(v39, 0)))), v41);
    v60 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v34), v24, v_fneg32x4(v_fmuladd32x4(v30, v10, v_fmul32x4(v7, v23)))), v_fmuladd32x4(v_fneg32x4(v37), v51, v_fmuladd32x4(v_fneg32x4(v48), 0, v_fmul32x4(v47, v50)))), *(uint128_u *)&self->f0x4c0_32);
    v61 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v28, v24, v_fneg32x4(v_fmuladd32x4(v14, v10, v_fmul32x4(v12, v7)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v51, v_fmuladd32x4(v37, v48, v_fneg32x4(v_fmul32x4(v47, v43))))), *(uint128_u *)&self->f0x4d0_32);
    *(uint128_t *)a2 = v39;
    *(uint128_t *)(((char *)(a2)) + 16) = v38;
    *(uint128_t *)(((char *)(a2)) + 32) = v35;
    *(uint128_t *)(((char *)(a2)) + 48) = v59;
    v62 = v_fadd32x4(v40, v58);
    v63 = (uint32_t)v59;
    v64 = v_shuffle32x4(v_shuffle32x4(v58, v53, -1, 6, -1, -1), v54, 0, 1, 5, 3);
    v65 = (uint32_t)v62;
    *(uint128_t *)(((char *)(a2)) + 64) = v62;
    v66 = v_fadd32x4(v44, v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v35, v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v39)))));
    v67 = (uint32_t)v66;
    *(uint128_t *)(((char *)(a2)) + 80) = v66;
    v68 = v_shuffle32x4(v_shuffle32x4(v54, 0, 2, 6, 3, 7), v53, 0, 1, 4, 3);
    v69 = v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v54, 0, 4, -1, -1);
    *(uint128_t *)(((char *)(a2)) + 96) = v_fmuladd32x4(v69, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmuladd32x4(v64, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v52)));
    *(uint128_t *)(((char *)(a2)) + 112) = v_fmuladd32x4(v69, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v60)));
    *(uint128_t *)(((char *)(a2)) + 128) = v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v64, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v61)));
    return v69;
}
