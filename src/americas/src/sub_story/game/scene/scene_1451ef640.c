#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451ef640.h"
#include "americas/src/sub_story/game/scene/scene_1451efad0.h"

int8_t sub_1451ef640(struct s_1451ef640_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v61, v62, v63, v64, v65, v66;
    float v60;
    v256_t v67;
    uint8_t v68, v69;
    uint8_t local_228[48];
    uint8_t local_1f8[224];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)((void *)a1 + 96);
    v2 = *(uint128_t *)((void *)a1 + 128);
    local_d8 = *(uint128_t *)((void *)a1 + 112);
    local_c8 = v1;
    local_e8 = v2;
    sub_1451efad0(&local_c8, &local_d8, &local_e8, local_1f8);
    v3 = *(uint128_t *)local_1f8;
    v4 = a1->f0x30_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x34_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)&local_1f8[16];
    v9 = a1->f0x40_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a1->f0x44_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a1->f0x54_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = a1->f0x38_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint128_t *)&local_1f8[32];
    v18 = a1->f0x50_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = a1->f0x48_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint128_t *)&a1->f0x30_32;
    v23 = *(uint128_t *)&a1->f0x40_32;
    *(uint128_t *)&local_1f8[208] = v14;
    v24 = v_fmuladd32x4(v19, v17, v_fmuladd32x4(v10, v8, v_fmul32x4(v5, v3)));
    v25 = v_fmuladd32x4(v14, v17, v_fmuladd32x4(v12, v8, v_fmul32x4(v7, v3)));
    v26 = a1->f0x58_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v24;
    v29 = v_fmuladd32x4(v27, v17, v_fmuladd32x4(v21, v8, v_fmul32x4(v16, v3)));
    *(uint128_t *)&local_1f8[192] = v27;
    v30 = *(uint32_u *)&local_1f8[4];
    v31 = (uint32_t)v25;
    v32 = (uint32_t)v29;
    *(uint128_t *)&local_1f8[64] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_1f8[16];
    v34 = *(uint128_t *)&a1->f0x50_32;
    *(uint128_t *)&local_1f8[80] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint32_u *)&local_1f8[24];
    v36 = v_fneg32x4(v34);
    v37 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v22)))), *(uint128_u *)a1);
    v38 = *(uint32_u *)local_1f8;
    v39 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v22)))), *(uint128_u *)((void *)a1 + 32));
    v40 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v22)))), *(uint128_u *)((void *)a1 + 16));
    *(uint128_t *)&local_1f8[160] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v41 = *(uint32_u *)&local_1f8[36];
    *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v42 = *(uint32_u *)&local_1f8[8];
    *(uint128_t *)local_228 = v37;
    *(uint128_t *)&local_228[16] = v40;
    *(uint128_t *)&local_228[32] = v39;
    *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    *(uint128_t *)&local_1f8[176] = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v43 = *(uint32_u *)&local_1f8[20];
    *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v44 = *(uint32_u *)&local_1f8[32];
    *(uint128_t *)&local_1f8[112] = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v45 = *(uint32_u *)&local_1f8[40];
    *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    local_108 = v40;
    local_f8 = v37;
    local_118 = v39;
    sub_1451efad0(&local_f8, &local_108, &local_118, local_228);
    v46 = *(uint32_u *)local_228;
    v47 = *(uint32_u *)&local_228[4];
    v48 = *(uint32_u *)&local_228[32];
    v49 = *(uint32_u *)&local_228[36];
    v50 = *(uint32_u *)&local_228[24];
    v51 = *(uint32_u *)&local_228[8];
    v52 = *(uint32_u *)&local_228[20];
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_fmuladd32x4(v29, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    v55 = *(uint32_u *)&local_228[16];
    v56 = v_fmuladd32x4(v29, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v53, v25, v_fmul32x4(v24, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
    v57 = *(uint32_u *)&local_228[40];
    v58 = v_fmuladd32x4(v29, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    v59 = v_fmuladd32x4(v58, *(uint128_u *)&local_1f8[192], v_fmuladd32x4(v56, *(uint128_u *)&local_1f8[208], v_fmuladd32x4(v54, v19, u128(0x3f800000, 0x0))));
    v60 = *(float_u *)local_228;
    v61 = v_fmuladd32x4(v58, v16, v_fmuladd32x4(v56, v7, v_fmuladd32x4(v54, v5, 0x3f800000)));
    v62 = v_fmuladd32x4(v58, v21, v_fmuladd32x4(v56, v12, v_fmuladd32x4(v54, v10, 0x3f80000000000000)));
    v63 = v_fmuladd32x4(v59, *(uint128_u *)&local_1f8[176], v_fmuladd32x4(v62, *(uint128_u *)&local_1f8[64], v_fmul32x4(v61, *(uint128_u *)&local_1f8[48])));
    v64 = v_fmuladd32x4(v59, *(uint128_u *)&local_1f8[160], v_fmuladd32x4(v62, *(uint128_u *)&local_1f8[96], v_fmul32x4(v61, *(uint128_u *)&local_1f8[80])));
    v65 = v_fmuladd32x4(v59, *(uint128_u *)&local_1f8[144], v_fmuladd32x4(v62, *(uint128_u *)&local_1f8[128], v_fmul32x4(v61, *(uint128_u *)&local_1f8[112])));
    v66 = *(uint128_t *)&local_228[32];
    *(uint128_t *)(a2 + 48) = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(a2 + 64) = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(a2 + 80) = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = *(v256_u *)&local_228[16];
    *(v256_u *)(a2 + 96) = *(v256_u *)local_228;
    *(v256_u *)(a2 + 112) = v67;
    *(uint128_t *)a2 = v63;
    *(uint128_t *)(a2 + 16) = v64;
    *(uint128_t *)(a2 + 32) = v65;
    if (!(v60 > 0.0f)) {
        v68 = 0;
    } else {
        v68 = as_f32((uint32_t)v53) > 0.0f;
    }
    if (v68 == 0) {
        v69 = 0;
    } else {
        v69 = as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2)) > 0.0f;
    }
    return v69;
}
