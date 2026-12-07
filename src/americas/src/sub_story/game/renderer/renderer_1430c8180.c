#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8180.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8070.h"

int8_t sub_1430c8180(struct s_1430c8180_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint8_t local_78[32];

    v1 = sub_1430c8070(a1, a2, local_78, 1);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a1 + 80;
        v3 = *(uint128_t *)v2;
        v4 = (void *)a1 + 96;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)((void *)a1 + 112);
        v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v5, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_78[16]);
        v8 = (uint32_t)v7;
        v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&a1->f0x40_32, v6)));
        v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fround_rtz32x4(v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
        v14 = *(uint128_t *)&a1->f0x40_32;
        v15 = *(uint128_t *)v2;
        v16 = *(uint128_t *)v4;
        v17 = a1->f0x68_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
        v21 = v_fadd32x4(v20, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
        v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
        v25 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
        v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
        v27 = v_fadd32x4(v24, v26);
        v28 = v_fsub32x4(v24, v26);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v30 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
        v31 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
        v32 = (uint32_t)v29;
        v33 = a1->f0x40_32;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = a1->f0x54_32;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (uint32_t)v_fcmp_olt32x4(0, v21);
        v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_shuffle32x4(v28, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v18) & v_fcmp_olt32x4(v36, v18), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v28, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v22, 4, 1, 2, 3)))));
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
        v44 = *(uint128_t *)local_78;
        v45 = (uint32_t)v43;
        v46 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        v47 = v_shuffle32x4(v46, v44, 0, 5, 2, 7);
        v48 = v_shuffle32x4(v46, v44, 4, 1, 2, 7);
        v49 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle64x2(v44, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v44))));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        *(uint128_t *)a3 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
    }
    return v1;
}
