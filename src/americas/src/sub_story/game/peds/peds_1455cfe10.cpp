#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfe10.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"

uint128_t class_14667ae50::vf15(void *a2)
{
    struct class_14667ae50 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 960);
    v2 = self->f0x510_32;
    v3 = *(uint128_t *)(((char *)((void *)self)) + 976);
    v4 = self->f0x520_32;
    v5 = *(uint128_t *)(((char *)((void *)self)) + 992);
    v6 = self->f0x530_32;
    v7 = self->f0x534_32;
    v8 = *(uint128_t *)(((char *)((void *)self)) + 1056);
    v9 = self->f0x540_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)(((char *)((void *)self)) + 1072);
    v12 = self->f0x560_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = self->f0x564_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = self->f0x538_32;
    v17 = self->f0x514_32;
    v18 = v_fneg32x4(v5);
    v19 = self->f0x524_32;
    v20 = self->f0x518_32;
    v21 = self->f0x528_32;
    v22 = self->f0x550_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint128_t *)(((char *)((void *)self)) + 1088);
    v25 = self->f0x568_32;
    v26 = self->f0x544_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fneg32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v29 = self->f0x554_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = self->f0x548_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = self->f0x558_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))))), *(uint128_u *)(((char *)((void *)self)) + 1248));
    v36 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v20, v20, 0, 0, 0, 0))))), *(uint128_u *)(((char *)((void *)self)) + 1280));
    v37 = v_fadd32x4(v_fmuladd32x4(v18, v32, v_fneg32x4(v_fmuladd32x4(v3, v27, v_fmul32x4(v10, v1)))), *(uint128_u *)&self->f0x510_32);
    v38 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0))))), *(uint128_u *)(((char *)((void *)self)) + 1264));
    v39 = self->f0x570_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v_fmuladd32x4(v18, v34, v_fneg32x4(v_fmuladd32x4(v3, v30, v_fmul32x4(v1, v23)))), *(uint128_u *)&self->f0x520_32);
    v42 = self->f0x574_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v_fmuladd32x4(v28, v5, v_fneg32x4(v_fmuladd32x4(v15, v3, v_fmul32x4(v13, v1)))), *(uint128_u *)&self->f0x530_32);
    v45 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v37, v44, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v46, v45, 0, 4, 1, 5);
    v48 = v_shuffle32x4(v46, v45, 2, 6, 3, 7);
    v49 = self->f0x578_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_shuffle32x4(v_shuffle32x4(v37, v44, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v52 = *(uint128_t *)&self->f0x570_32;
    v53 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v54 = (uint32_t)v53;
    v55 = v_fneg32x4(v36);
    v56 = (uint32_t)v52;
    v57 = v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v38, 0, v_fmul32x4(v35, v_shuffle32x4(v53, v53, 2, 2, 6, 6)))));
    v58 = v_fadd32x4(v37, v_fmuladd32x4(v55, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmul32x4(v35, 0)))));
    v59 = (uint32_t)v58;
    v60 = v_fadd32x4(v41, v57);
    v61 = v_shuffle32x4(v_shuffle32x4(v57, v52, -1, 6, -1, -1), v53, 0, 1, 5, 3);
    v62 = (uint32_t)v60;
    v63 = v_fadd32x4(v44, v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v36, v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v52, v52, 1, 1, 5, 5))))));
    v64 = (uint32_t)v63;
    v65 = v_shuffle32x4(v_shuffle32x4(v53, 0, 2, 6, 3, 7), v52, 0, 1, 4, 3);
    v66 = v_shuffle32x4(v_shuffle32x4(v52, v52, 1, 1, 3, 3), v53, 0, 4, -1, -1);
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v32), v24, v_fneg32x4(v_fmuladd32x4(v27, v11, v_fmul32x4(v10, v8)))), v_fmuladd32x4(v43, v51, v_fneg32x4(v_fmuladd32x4(v50, v48, v_fmul32x4(v47, 0))))), *(uint128_u *)&self->f0x540_32))));
    v68 = v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v34), v24, v_fneg32x4(v_fmuladd32x4(v30, v11, v_fmul32x4(v8, v23)))), v_fmuladd32x4(v_fneg32x4(v40), v51, v_fmuladd32x4(v_fneg32x4(v48), 0, v_fmul32x4(v47, v50)))), *(uint128_u *)&self->f0x550_32))));
    v69 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v28, v24, v_fneg32x4(v_fmuladd32x4(v15, v11, v_fmul32x4(v13, v8)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v51, v_fmuladd32x4(v40, v48, v_fneg32x4(v_fmul32x4(v47, v43))))), *(uint128_u *)&self->f0x560_32))));
    *(uint128_t *)a2 = v35;
    *(uint128_t *)(((char *)(a2)) + 16) = v38;
    *(uint128_t *)(((char *)(a2)) + 32) = v36;
    *(uint128_t *)(((char *)(a2)) + 48) = v58;
    *(uint128_t *)(((char *)(a2)) + 64) = v60;
    *(uint128_t *)(((char *)(a2)) + 80) = v63;
    *(uint128_t *)(((char *)(a2)) + 96) = v67;
    *(uint128_t *)(((char *)(a2)) + 112) = v68;
    *(uint128_t *)(((char *)(a2)) + 128) = v69;
    return v66;
}
