#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b66c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140de9ed0.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142b66c00(struct s_142b66c00_0 *a1, struct s_140de9ed0_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a1->f0x310_64 != (uint64_t)a2 || a1->f0x320_64 != a3 || a1->f0x10_64 == 0 || a1->f0x328_64 != a4) {
        return;
    }
    sub_142b66c30(a1, a2, v1); return;
}

void sub_142b66c30(struct s_142b66c30_0 *a1, struct s_140de9ed0_0 *a2, uint8_t a3)
{
    uint16_t v1, v9;
    void *v2, *v16;
    struct s_142b66c30_33 *v3;
    uint32_t v4, v5, v8;
    uint64_t v6, v7, v18;
    struct s_142b66c30_39 *v10;
    struct s_1413144c0_0 *v11;
    struct s_140a0ae50_0 *v12;
    struct s_142b66c30_37 *v13, *v17;
    struct s_141314580_1 *v14;
    struct s_142b66c30_38 *v15;
    struct s_142b66c30_40 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_9c[4];

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x30a_16;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    v2 = (void *)a1->f0x328_64;
    v3 = (struct s_142b66c30_33 *)a1->f0x10_64;
    v4 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 864 : (uint64_t)&g_14671a1d0);
    if (v4 == 0) {
        v5 = v1;
        a1->f0x30a_16 = v5 | 0x40;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = *(uint64_u *)v6;
        if (v7 == 0) {
            *(uint32_u *)local_b8 = 0;
        }
        *(uint32_u *)local_c8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint64_u *)v6;
        }
        if (v7 == 0) {
            *(uint32_u *)local_c8 = 0;
        }
        if ((uint8_t)sub_141c0c3a0(a2, v4, 1, local_b8, v3, 0, local_c8) != 0) {
            v8 = a1->f0x30a_16;
            a1->f0x30a_16 = v8 | 0x40;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v9 = a1->f0x30a_16;
    if (((uint8_t)v9 & 0x20) != 0) {
        v10 = (struct s_142b66c30_39 *)sub_1450ed6c0(v3->f0x9c_32);
        if (v10 == NULL || v10->f0x10_64 != (uint64_t)a2) {
            return;
        }
        *(uint128_t *)((void *)a1 + 1056) = *(uint128_t *)((void *)v10 + 80);
        *(uint128_t *)((void *)a1 + 1072) = *(uint128_t *)((void *)v10 + 96);
        a1->f0x30a_16 = v9 | 0x80;
    } else {
        v11 = *(ptr_u *)&g_14ab7f988;
        v12 = (struct s_140a0ae50_0 *)a1->f0x310_64;
        v13 = (struct s_142b66c30_37 *)a1->f0x18_64;
        if (v13 == NULL) {
            v14 = NULL;
        } else if ((v13->f0xd0_32 & 0x7ff) != 322) {
            v14 = NULL;
        } else {
            v15 = (struct s_142b66c30_38 *)sub_1408fea70(v13->f0x238_64);
            if (v15 == NULL) {
                v14 = NULL;
            } else {
                v14 = (struct s_141314580_1 *)v15->f0x150_64;
            }
        }
        v16 = (void *)sub_143039a60(sub_1413144c0(v11, v3, v14, v12), v4);
        if (v16 == NULL) {
            return;
        }
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
        v17 = (struct s_142b66c30_37 *)a1->f0x18_64;
        if (v17 == NULL) {
            v18 = 0;
        } else if ((v17->f0xd0_32 & 0x7ff) != 322) {
            v18 = 0;
        } else {
            v19 = (struct s_142b66c30_40 *)sub_1408fea70(v17->f0x238_64);
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v18 = v19->f0x150_64;
            }
        }
        if ((uint8_t)sub_140de9ed0(a2, v18, v16, local_b8, local_c8, local_9c) == 0) {
            return;
        }
        v20 = *(uint128_t *)local_c8;
        v21 = *(uint32_u *)&local_c8[12];
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v3->f0x58_32;
        v24 = v3->f0x68_32;
        v25 = v_fadd32x4(v20, v20);
        v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v22));
        v31 = v_fmuladd32x4(v_fneg32x4(v22), v29, v_fmul32x4(v26, v25));
        v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v33 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v36 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v41 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v42 = v_fmuladd32x4(v_fneg32x4(v41), v40, v_fmul32x4(v38, v39));
        v43 = v_fmuladd32x4(v_fneg32x4(v37), v39, v_fmul32x4(v41, v36));
        v44 = *(uint32_u *)&local_b8[8];
        v45 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fmul32x4(v37, v40));
        v46 = v_shuffle32x4(v_fmul32x4(v42, v33), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = rcpps(v49);
        v51 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
        v52 = v_shuffle32x4(v43, v42, 0, 4, 1, 5);
        v53 = *(uint32_u *)local_b8;
        v54 = v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v55 = v_shuffle32x4(v52, v48, 0, 4, 1, 5);
        v56 = v_shuffle32x4(v52, v48, 2, 6, 3, 7);
        v57 = *(uint32_u *)&local_b8[4];
        v58 = v_fmul32x4(v56, v51);
        v59 = v_fmul32x4(v55, v51);
        v60 = v_fmul32x4(v54, v51);
        v61 = v3->f0x48_32;
        v62 = *(uint128_t *)((void *)v3 + 112);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
        v65 = v3->f0x40_32;
        v66 = v3->f0x44_32;
        v67 = v3->f0x50_32;
        v68 = v_fmuladd32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        v69 = v3->f0x54_32;
        v70 = v3->f0x60_32;
        v71 = v_fmuladd32x4(v60, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        v72 = v3->f0x64_32;
        v73 = (uint32_t)v64;
        v74 = v_fmuladd32x4(v60, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
        v75 = v_shuffle32x4(v74, v_shuffle32x4(v68, v71, 0, 5, 2, 3), 4, 5, 2, 3);
        v76 = v_shuffle32x4(v_shuffle32x4(v68, v71, 4, 5, 2, 3), v74, 0, 5, 2, 3);
        v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 4);
        v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 6), v_shuffle32x4(v75, v75, 1, 2, 4, 5));
        *(uint128_t *)((void *)a1 + 1056) = v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v59, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v55, v_shuffle32x4(v53, v53, 0, 0, 0, 0))))), v51))))));
        v79 = v_fadd32x4(v78, v_shuffle32x4(v75, v75, 0, 1, 6, 4));
        v80 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v75, v78), v79, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = (uint32_t)v_fcmp_olt32x4(0, v79);
        v82 = rsqrtps(v80);
        v83 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
        v84 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
        v85 = v_shuffle32x4(v_shuffle32x4(v71, v74, 4, 5, 2, 3), v68, 2, 0, 5, 4);
        v86 = (uint32_t)v68;
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = v_fadd32x4(v77, v85);
        v89 = v_fsub32x4(v85, v77);
        v90 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
        v91 = v_shuffle32x4(v88, v89, 4, 1, 2, 3);
        v92 = v_shuffle32x4(v88, v89, 0, 5, 2, 3);
        v93 = (uint32_t)v90;
        *(uint128_t *)((void *)a1 + 1072) = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_shuffle32x4(v89, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v87, v84) & v_fcmp_olt32x4(v83, v84), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v88, v89, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v87, v83), v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v92, v92, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 2, 5, 4), v80, 4, 1, 2, 3), v_shuffle32x4(v93, v93, 0, 0, 0, 0)))));
        a1->f0x30a_8 = a1->f0x30a_8 | 0x80;
    }
    a1->f0x3c0_32 = 2;
    return;
}
