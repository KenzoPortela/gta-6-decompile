#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b66630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/control/control_140de9ed0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142b5b100.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142b66630(struct s_142b66630_0 *a1, struct s_140de9ed0_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a1->f0x340_64 != (uint64_t)a2 || a1->f0x350_64 != a3 || a1->f0x10_64 == 0 || a1->f0x358_64 != a4) {
        return;
    }
    sub_142b66660(a1, a2, v1); return;
}

void sub_142b66660(struct s_142b66660_0 *a1, struct s_140de9ed0_0 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v8;
    void *v2, *v11;
    struct s_142b66660_33 *v3;
    uint64_t v6, v7;
    struct s_142b66660_37 *v9;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_8c[4];

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x33c_32;
    if ((v1 >> 9) & 1) {
        return;
    }
    v2 = (void *)a1->f0x358_64;
    v3 = (struct s_142b66660_33 *)a1->f0x10_64;
    v4 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 864 : (uint64_t)&g_14671a1d0);
    if (v4 == 0) {
        v5 = v1;
        a1->f0x33c_32 = v5 | 0x200;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = *(uint64_u *)v6;
        if (v7 == 0) {
            *(uint32_u *)local_a8 = 0;
        }
        *(uint32_u *)local_b8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint64_u *)v6;
        }
        if (v7 == 0) {
            *(uint32_u *)local_b8 = 0;
        }
        if ((uint8_t)sub_141c0c3a0(a2, v4, 1, local_a8, v3, 0, local_b8) != 0) {
            v8 = a1->f0x33c_32;
            a1->f0x33c_32 = v8 | 0x200;
        }
    }
    if ((uint8_t)sub_142b5c130(a1) == 0) {
        v9 = (struct s_142b66660_37 *)sub_1450ed6c0(v3->f0x9c_32);
        if (v9 == NULL || v9->f0x10_64 != (uint64_t)a2) {
            return;
        }
        *(uint128_t *)((void *)a1 + 1120) = *(uint128_t *)((void *)v9 + 80);
        v10 = *(uint128_t *)((void *)v9 + 96);
    } else {
        if ((int8_t)a1->f0x33c_8 < 0) {
            return;
        }
        v11 = (void *)sub_143039a60(sub_1413144c0(*(uint64_u *)&g_14ab7f988, v3, a1->f0x348_64, a1->f0x340_64), v4);
        if (v11 == NULL) {
            return;
        }
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
        if ((uint8_t)sub_140de9ed0(a2, a1->f0x348_64, v11, local_a8, local_b8, local_8c) == 0) {
            return;
        }
        v12 = *(uint128_t *)local_b8;
        v13 = *(uint32_u *)&local_b8[12];
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v3->f0x58_32;
        v16 = v3->f0x68_32;
        v17 = v_fadd32x4(v12, v12);
        v18 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v14));
        v23 = v_fmuladd32x4(v_fneg32x4(v14), v21, v_fmul32x4(v18, v17));
        v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v25 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        v26 = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        v27 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v31), v30, v_fmul32x4(v28, v29));
        v35 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v33, v30));
        v36 = v_fmuladd32x4(v_fneg32x4(v33), v29, v_fmul32x4(v32, v31));
        v37 = *(uint32_u *)&local_a8[8];
        v38 = v_shuffle32x4(v_fmul32x4(v34, v27), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rcpps(v41);
        v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
        v44 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
        v45 = *(uint32_u *)&local_a8[4];
        v46 = v_shuffle32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v47 = v_shuffle32x4(v44, v39, 0, 4, 1, 5);
        v48 = v_shuffle32x4(v44, v39, 2, 6, 3, 7);
        v49 = *(uint32_u *)local_a8;
        v50 = v_fmul32x4(v48, v43);
        v51 = v_fmul32x4(v46, v43);
        v52 = v_fmul32x4(v47, v43);
        v53 = *(uint128_t *)((void *)v3 + 112);
        v54 = v3->f0x48_32;
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v53);
        v57 = v3->f0x40_32;
        v58 = v3->f0x44_32;
        v59 = v3->f0x50_32;
        v60 = v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
        v61 = v3->f0x54_32;
        v62 = v3->f0x60_32;
        v63 = v_fmuladd32x4(v51, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
        v64 = v3->f0x64_32;
        v65 = (uint32_t)v56;
        v66 = v_fmuladd32x4(v51, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        v67 = v_shuffle32x4(v66, v_shuffle32x4(v60, v63, 0, 5, 2, 3), 4, 5, 2, 3);
        v68 = v_shuffle32x4(v_shuffle32x4(v60, v63, 4, 5, 2, 3), v66, 0, 5, 2, 3);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
        v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 6), v_shuffle32x4(v67, v67, 1, 2, 4, 5));
        *(uint128_t *)((void *)a1 + 1120) = v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0))))), v43))))));
        v71 = v_fadd32x4(v70, v_shuffle32x4(v67, v67, 0, 1, 6, 4));
        v72 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v67, v70), v71, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = rsqrtps(v72);
        v74 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
        v75 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
        v76 = v_shuffle32x4(v_shuffle32x4(v63, v66, 4, 5, 2, 3), v60, 2, 0, 5, 4);
        v77 = (uint32_t)v60;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_fadd32x4(v69, v76);
        v80 = v_fsub32x4(v76, v69);
        v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v82 = v_shuffle32x4(v79, v80, 4, 1, 2, 3);
        v83 = v_shuffle32x4(v79, v80, 0, 5, 2, 3);
        v84 = (uint32_t)v81;
        v85 = (uint32_t)v_fcmp_olt32x4(0, v71);
        v86 = v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v_shuffle32x4(v80, v72, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v78, v75) & v_fcmp_olt32x4(v74, v75), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v79, v80, 1, 0, 6, 6), v72, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v78, v74), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v72, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v72, 4, 1, 2, 3), v_shuffle32x4(v84, v84, 0, 0, 0, 0)))));
        v87 = v_fmul32x4(v86, v86);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v89), v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)), u128(0x3f80000000000000, 0x0));
    }
    *(uint128_t *)((void *)a1 + 1136) = v10;
    a1->f0x33d_8 = a1->f0x33d_8 | 4;
    a1->f0x410_32 = 1;
    return;
}
