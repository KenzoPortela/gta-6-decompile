#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141935620.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_141935620(struct s_141935620_0 *a1, void *a2)
{
    struct s_141935620_32 *v1, *v9;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66;
    uint64_t v5;
    uint8_t local_f8[64];

    v1 = (struct s_141935620_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(v1->f0x8_64)), 0)) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(a2 + 16) = 0;
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v5, a2);
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(a2 + 16);
    }
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = (struct s_141935620_32 *)a1->f0x0_64;
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v6, v_fmul32x4(v11, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v8, v6));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v8, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    VCALL(v9, 17)(v9, local_f8, v16, v14);
    v18 = *(uint128_t *)&local_f8[16];
    v19 = *(uint128_t *)&local_f8[32];
    v20 = *(uint128_t *)local_f8;
    v21 = *(uint128_t *)&local_f8[48];
    v22 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = rcpps(v27);
    v29 = v_select32x4(v_fcmp_oeq32x4(v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
    v30 = v_fmul32x4(v17, v29);
    v31 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v29);
    v32 = v_fmul32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v29);
    v33 = (uint32_t)v30;
    v34 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v35 = (uint32_t)v31;
    v36 = v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v37 = (uint32_t)v32;
    v38 = v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    v39 = (uint32_t)v22;
    v40 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v21)));
    v41 = v_shuffle32x4(v40, v21, 0, 1, 2, 7);
    v42 = v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v44 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v42, 0, 1, 2, 4), v38, 4, 5, 2, 3), v34, 2, 0, 5, 4);
    v45 = v_fround_rtz32x4(v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43)));
    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = v_shuffle32x4(v_shuffle32x4(v38, v42, 0, 1, 2, 6), v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 6), v_shuffle32x4(v49, v49, 1, 2, 4, 5));
    v51 = v_fadd32x4(v50, v_shuffle32x4(v49, v49, 0, 1, 6, 4));
    v52 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v49, v50), v51, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = (uint32_t)v_fcmp_olt32x4(0, v51);
    v54 = rsqrtps(v52);
    v55 = (uint32_t)v34;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
    v58 = v_shuffle32x4(v_shuffle32x4(v34, v36, 4, 5, 2, 3), v38, 0, 5, 2, 3);
    v59 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
    v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
    v61 = v_fadd32x4(v44, v60);
    v62 = v_fsub32x4(v44, v60);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
    v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
    v66 = (uint32_t)v63;
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v59) & v_fcmp_olt32x4(v57, v59), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v52, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
    return;
}
