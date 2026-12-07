#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aaf450.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_141aaf450(struct class_146697e90 *a1, void *a2, uint32_t a3, struct class_146696f80 *a4)
{
    struct s_141aaf450_33 *v1;
    uint32_t v2, v66;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v68, v70, v71, v72, v73, v74;
    uint64_t v6, v13, v27, v34, v47, v69;
    uint8_t v65;
    struct s_141aaf450_35 *v67;
    uint8_t local_110[17];
    uint8_t local_f8[80];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = (struct s_141aaf450_33 *)sub_144f62e80(*(uint64_u *)(a4->f0x3b30_64 + 8));
    if (a3 != 2) {
        v2 = v1->f0x38_32;
        if (a3 == 1) {
            sub_1451e9330(a4, v2, local_110, 0);
            sub_14536b740(*(uint64_u *)local_110, *(uint64_u *)&local_110[8], local_f8);
            v3 = *(uint128_t *)&local_f8[32];
            v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v2 == (uint32_t)sub_144e05fa0(a4->f0x8_64)) {
                v5 = u128(0x3f80000000000000, 0x0);
            } else {
                v6 = a4->vt->vf30(a4, v2);
                a4->vt->vf33(a4, (uint32_t)v6, local_f8);
                v5 = *(uint128_t *)local_f8;
            }
            v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v8 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
            v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
            v10 = v_fadd32x4(v9, v9);
            sub_1451e9330(a4, v2, local_110, 0);
            sub_14536b740(*(uint64_u *)local_110, *(uint64_u *)&local_110[8], local_f8);
            v11 = *(uint128_t *)local_f8;
            if (v2 == (uint32_t)sub_144e05fa0(a4->f0x8_64)) {
                v12 = u128(0x3f80000000000000, 0x0);
            } else {
                v13 = a4->vt->vf30(a4, v2);
                a4->vt->vf33(a4, (uint32_t)v13, local_f8);
                v12 = *(uint128_t *)local_f8;
            }
            v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
            v17 = v_fadd32x4(v16, v16);
            v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v12, v12, 3, 3, 7, 7), v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)), v_fsub32x4(v_fmul32x4(v10, v_shuffle32x4(v5, v5, 3, 3, 7, 7)), v_fadd32x4(v11, v3)))), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        } else if (a3 == 4) {
            sub_1451e9330(a4, v2, local_110, 0);
            sub_14536b740(*(uint64_u *)local_110, *(uint64_u *)&local_110[8], local_f8);
            v24 = *(uint128_t *)&local_f8[32];
            v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v2 == (uint32_t)sub_144e05fa0(a4->f0x8_64)) {
                v26 = u128(0x3f80000000000000, 0x0);
            } else {
                v27 = a4->vt->vf30(a4, v2);
                a4->vt->vf33(a4, (uint32_t)v27, local_f8);
                v26 = *(uint128_t *)local_f8;
            }
            v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v29 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
            v30 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
            v31 = v_fadd32x4(v30, v30);
            sub_1451e9330(a4, v2, local_110, 0);
            sub_14536b740(*(uint64_u *)local_110, *(uint64_u *)&local_110[8], local_f8);
            v32 = *(uint128_t *)local_f8;
            if (v2 == (uint32_t)sub_144e05fa0(a4->f0x8_64)) {
                v33 = u128(0x3f80000000000000, 0x0);
            } else {
                v34 = a4->vt->vf30(a4, v2);
                a4->vt->vf33(a4, (uint32_t)v34, local_f8);
                v33 = *(uint128_t *)local_f8;
            }
            v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v36 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
            v37 = v_fmuladd32x4(v36, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
            v38 = v_fadd32x4(v37, v37);
            v39 = v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)), v_fadd32x4(v32, v_fsub32x4(v_fmul32x4(v31, v_shuffle32x4(v26, v26, 3, 3, 7, 7)), v24)))), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
        } else {
            sub_1451e9330(a4, v2, local_110, 0);
            sub_14536b740(*(uint64_u *)local_110, *(uint64_u *)&local_110[8], local_f8);
            v44 = *(uint128_t *)&local_f8[32];
            v45 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v2 == (uint32_t)sub_144e05fa0(a4->f0x8_64)) {
                v46 = u128(0x3f80000000000000, 0x0);
            } else {
                v47 = a4->vt->vf30(a4, v2);
                a4->vt->vf33(a4, (uint32_t)v47, local_f8);
                v46 = *(uint128_t *)local_f8;
            }
            v48 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            v49 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
            v51 = v_fadd32x4(v50, v50);
            v23 = v_fadd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v48)), v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_fneg32x4(v44)));
        }
    } else {
        VCALL(a4, 60)(a4, a2);
        if (a1->f0x420_32 == 0) {
            return;
        }
        sub_141aafb00((void *)a1 + 1008, &local_98);
        a4->vt->vf17(a4, local_f8);
        v52 = *(uint128_t *)&local_f8[48];
        v53 = local_98;
        *(uint128_t *)&local_f8[64] = v_sub16x8(v53, v52);
        v54 = v_shuffle32x4(v_fsub32x4(v53, v52), *(uint128_u *)&local_f8[64], 0, 1, 2, 7);
        v55 = *(uint128_t *)&local_f8[16];
        v56 = *(uint128_t *)&local_f8[32];
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v54);
        v59 = *(uint128_t *)local_f8;
        v60 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
        v61 = v_fadd32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v55, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_shuffle32x4(v59, v56, 0, 4, 1, 5);
        v63 = (uint32_t)v58;
        v64 = rcpps(v61);
        v65 = *(uint8_t *)(sub_144f62e80(*(uint64_u *)(a4->f0x3b30_64 + 8)) + 141);
        *(ptr_u *)&local_110[8] = a4;
        *(uint8_t *)&local_110[16] = v65;
        *(ptr_u *)local_110 = (void *)&g_14669b1c0;
        sub_14505efe0(local_110, local_88, 0);
        v66 = *(uint32_u *)&local_88[8];
        v67 = *(ptr_u *)local_88;
        if (v66 == (uint32_t)sub_144e05fa0(v67->f0x8_64)) {
            v68 = 0;
        } else {
            v69 = VCALL(v67, 30)(v67, v66);
            VCALL(v67, 33)(v67, (uint32_t)v69, local_f8);
            v68 = *(uint128_t *)&local_f8[16];
        }
        *(uint128_t *)a2 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v59, v56, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v62, v60, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v64, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64))), v68);
        VCALL(a4, 60)(a4, &local_a8);
        v70 = *(uint128_t *)a2;
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v73), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70), local_a8);
    }
    *(uint128_t *)a2 = v23;
    return;
}
