#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140dcc830.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

struct s_140dcc830_16 *sub_140dcc830(void *a1, struct s_140dcc830_1 *a2, void *a3, struct s_140dcc830_3 *a4, uint64_t a5)
{
    struct s_140dcc830_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint64_t v33, v45;

    v1 = (struct s_140dcc830_16 *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)((void *)v1 + 32);
    v6 = *(uint128_t *)((void *)v1 + 16);
    v7 = rcpps(v5);
    v8 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v10)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v1->f0xc_32;
    v14 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7) & v_fcmp_une32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5), *(uint128_u *)((void *)a4 + 32)), v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v6)), v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v10))));
    v15 = *(uint128_t *)a4;
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v16));
    v19 = v_fadd32x4(v18, v18);
    v20 = a4->f0x4_32;
    v21 = a4->f0xc_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a4->f0x8_32;
    v24 = a4->f0x0_32;
    v25 = v_fadd32x4(v_fmuladd32x4(v22, v19, v_fadd32x4(v14, *(uint128_u *)((void *)a4 + 16))), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
    v26 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_shuffle32x4(v26, v8, 0, 5, 2, 7);
    v28 = v_shuffle32x4(v26, v8, 4, 1, 2, 7);
    v29 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle64x2(v8, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v22, v8))));
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
    v32 = v_fround_rtz32x4(v_fmul32x4(v25, v31));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v34);
    v37 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v38 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v37));
    v40 = v_fadd32x4(v39, v39);
    v41 = a2->f0xc_32;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fadd32x4(v_fmuladd32x4(v42, v40, v36), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
    v44 = v_fround_rtz32x4(v_fmul32x4(v43, v31));
    v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v46 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v3), v46), v46, 0, 1, 2, 7);
    v49 = v_fround_rtz32x4(v_fmul32x4(v48, v31));
    v50 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    v52 = v_shuffle32x4(v50, v29, 0, 5, 2, 7);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v48), 0, 1, 2, 7);
    v53 = a2->f0x0_32;
    v54 = a2->f0x4_32;
    v55 = a2->f0x8_32;
    v56 = v_shuffle32x4(v50, v29, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle64x2(v29, v50, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v42, v29))));
    return v1;
}
