#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1406e7b40.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415b0580(void *a1, void *a2, void *a3)
{
    void *v1, *v3, *v33, *v111, *v114;
    struct s_145411a60_1 *v2;
    struct s_1415b0580_34 *v4, *v117;
    uint16_t v5, v8, v115;
    struct s_1415b0580_35 *v6;
    uint64_t v7, v15, v30, v54, v70, v116, v118;
    struct s_1415b0580_36 *v9;
    struct s_1415b0580_37 *v10;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113;
    struct s_1415b0580_38 *v22;
    uint32_t v23, v45, v68;
    uint8_t v44;
    struct s_14536b740_0 *v53;
    struct s_1415b0580_39 *v64;
    uint8_t local_304[4];
    uint64_t local_300;
    uint8_t local_2f8[64];
    uint8_t local_2b0[20];
    uint8_t local_298[32];
    uint8_t local_278[224];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_150[8];
    uint8_t local_148[48];
    uint64_t local_118;
    uint8_t local_100[24];

    v1 = ((char *)(a3)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v2 = (struct s_145411a60_1 *)VCALL(a1, 15)(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = ((struct s_1406158f0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = *(uint16_u *)(*(uint64_u *)v3 + 5026);
        if (v4->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4);
        }
    } else {
        v4 = ((struct s_1406158f0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v5 = v4->f0x13a2_16;
    }
    if (v5 != 0) {
        local_300 = 0;
        *(uint32_u *)local_304 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v8 = *(uint16_u *)v7;
        *(uint16_u *)v7 = (uint32_t)v8 + 1;
        if (v8 != 0) {
            v6 = (struct s_1415b0580_35 *)&g_14aad4568;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v6 = (struct s_1415b0580_35 *)&g_14aad4568;
        }
        local_300 = v7;
        *(uint32_u *)local_304 = 0;
    }
    sub_145411a60(((struct s_1450f0720_0 *)(local_100)), v2);
    v9 = ((struct s_1415b0580_36 *)(*(ptr_u *)&local_100[16]));
    if (v9 != NULL) {
        v10 = (struct s_1415b0580_37 *)v9->f0x90_64;
        if (v10 != NULL) {
            v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            for (;;) {
                ((struct class_14669a6e0 *)((struct class_14669a6e0 *)&local_118))->ctor(v10->f0x80_64);
                sub_1415b0ec0(local_298, ((struct class_14669a6e0 *)(&local_118)), v10);
                v12 = *(uint32_u *)&local_298[12];
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(0, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v14 = *(uint128_t *)local_298;
                    v15 = v10->f0xb0_64;
                    *(uint128_t *)&local_278[192] = v13;
                    *(ptr_u *)&local_298[24] = v6;
                    sub_1451e9550(local_150, v15);
                    VCALL(a1, 14)(a1, local_2b0, local_150);
                    VCALL(&local_118, 17)(&local_118, local_2f8);
                    v16 = *(uint128_u *)&local_2f8[16];
                    v17 = v_fmul32x4(v_fadd32x4(v11, v_shuffle32x4(v16, v16, 3, 3, 3, 3)), v14);
                    v18 = (uint32_t)v17;
                    v19 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
                    v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6)), *(uint128_u *)&v10->f0x20_32, v_fneg32x4(v_fmuladd32x4(v19, *(uint128_u *)&v10->f0x10_32, v_fmuladd32x4(*(uint128_t *)v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 48)))));
                    VCALL(a1, 17)(a1, local_2f8, v19);
                    v21 = *(uint128_u *)&local_2f8[16];
                    v22 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_2b0));
                    v23 = *(uint32_u *)&local_2b0[16];
                    sub_14536b740(v22, *(uint64_u *)&local_2b0[8], ((struct s_14029a420_1 *)(local_2f8)));
                    v24 = *(uint128_t *)local_2f8;
                    v25 = *(uint128_t *)&local_2f8[16];
                    v26 = *(uint128_t *)&local_2f8[32];
                    v27 = *(uint128_t *)&local_2f8[48];
                    if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
                        v28 = 0;
                        v29 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v30 = VCALL(v22, 30)(v22, v23);
                        VCALL(v22, 33)(v22, (uint32_t)v30, local_2f8);
                        v28 = *(uint128_t *)&local_2f8[16];
                        v29 = *(uint128_t *)local_2f8;
                    }
                    *(uint128_t *)&local_278[160] = v28;
                    v31 = v_fadd32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), v11);
                    v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                    v33 = *(ptr_u *)a1;
                    *(uint128_t *)&local_278[96] = v32;
                    v34 = rcpps(v31);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v34, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v20);
                    v36 = (uint32_t)v35;
                    v37 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                    *(uint128_t *)&local_278[112] = v37;
                    v38 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v26, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v25, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v24, v27)));
                    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                    *(uint128_t *)&local_278[176] = v38;
                    v40 = v_fmuladd32x4(v_fneg32x4(v37), v39, v_fmul32x4(v32, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
                    v41 = v_fadd32x4(v40, v40);
                    *(uint128_t *)&local_278[144] = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v29, v29, 3, 3, 7, 7), *(uint128_u *)a2);
                    VTCALL(v33, 17)(a1, local_2f8, v39, v37);
                    v42 = *(uint128_t *)a2;
                    v43 = *(uint128_u *)&local_2f8[16];
                    *(uint128_t *)&local_278[128] = v_shuffle32x4(v43, v43, 3, 3, 3, 3);
                    local_168 = v42;
                    sub_1415b1af0(&local_118, &local_168, local_278, 0);
                    v44 = v10->f0xce_8 & 0x40;
                    *(uint128_t *)&local_278[208] = v11;
                    if (v44 == 0) {
                        v45 = v10->f0xc8_32;
                    } else {
                        v45 = 0;
                    }
                    v46 = *(uint128_t *)local_278;
                    v47 = *(uint128_t *)&local_278[16];
                    v48 = *(uint128_t *)&local_278[32];
                    v49 = v45;
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    local_178 = *(uint128_t *)a2;
                    sub_1415b0580(&local_118, &local_178, local_148);
                    v51 = v_fmuladd32x4(v50, v48, *(uint128_u *)&local_148[32]);
                    v52 = v_fmuladd32x4(v50, v47, *(uint128_u *)&local_148[16]);
                    v53 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_2b0));
                    v54 = *(uint64_u *)&local_2b0[8];
                    *(uint128_t *)local_278 = v_fmuladd32x4(v50, v46, *(uint128_u *)local_148);
                    *(uint128_t *)&local_278[16] = v52;
                    *(uint128_t *)&local_278[32] = v51;
                    v55 = v10->f0x0_32;
                    v56 = v10->f0x10_32;
                    v57 = v10->f0x20_32;
                    v58 = v10->f0x4_32;
                    v59 = v10->f0x8_32;
                    v60 = v10->f0x14_32;
                    v61 = v10->f0x18_32;
                    v62 = v10->f0x24_32;
                    v63 = v10->f0x28_32;
                    *(uint128_t *)&local_278[48] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    *(uint128_t *)&local_278[64] = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    *(uint128_t *)&local_278[80] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    sub_14536b740(v53, v54, ((struct s_14029a420_1 *)(local_2f8)));
                    v64 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2b0));
                    v65 = *(uint128_t *)local_2f8;
                    v66 = *(uint128_t *)&local_2f8[16];
                    v67 = *(uint128_t *)&local_2f8[32];
                    v68 = *(uint32_u *)&local_2b0[16];
                    if (v68 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v64->f0x8_64)))) {
                        v69 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v70 = VCALL(v64, 30)(v64, v68);
                        VCALL(v64, 33)(v64, (uint32_t)v70, local_2f8);
                        v69 = *(uint128_t *)local_2f8;
                    }
                    v71 = v_shuffle32x4(v69, v69, 3, 3, 7, 7);
                    v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                    v73 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), *(uint128_u *)&local_278[112], v_fneg32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), *(uint128_u *)&local_278[96])));
                    v74 = v_fmuladd32x4(v67, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v65, *(uint128_u *)&local_278[48])));
                    v75 = v_fmuladd32x4(v67, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v65, *(uint128_u *)&local_278[64])));
                    v76 = v_fadd32x4(v69, v69);
                    v77 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
                    v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                    v79 = v_fmuladd32x4(v67, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v65, *(uint128_u *)&local_278[80])));
                    v80 = v_fmuladd32x4(v77, v76, v_fmul32x4(v78, v71));
                    v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                    v82 = v_fmuladd32x4(v_fneg32x4(v71), v81, v_fmul32x4(v72, v76));
                    v83 = v_fmuladd32x4(v_fneg32x4(v81), v77, v_fneg32x4(v_fmuladd32x4(v72, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v84 = v_shuffle32x4(v83, v_shuffle32x4(v80, v82, 0, 5, 2, 3), 4, 5, 2, 3);
                    v85 = v_shuffle32x4(v82, v_shuffle32x4(v83, v80, 0, 5, 2, 3), 4, 5, 2, 3);
                    v86 = (uint32_t)v74;
                    v87 = v_shuffle32x4(v80, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
                    v88 = (uint32_t)v75;
                    v89 = v_fmuladd32x4(v84, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
                    v90 = (uint32_t)v79;
                    v91 = v_fmuladd32x4(v84, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
                    *(v256_u *)local_2f8 = *(v256_u *)local_278;
                    v92 = *(uint32_u *)local_2f8;
                    v93 = v_fmuladd32x4(v84, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                    v94 = *(uint32_u *)&local_2f8[8];
                    *(v256_u *)&local_2f8[16] = *(v256_u *)&local_278[16];
                    v95 = *(uint32_u *)&local_2f8[4];
                    v96 = *(uint32_u *)&local_2f8[20];
                    v97 = *(uint32_u *)&local_2f8[24];
                    v98 = *(uint32_u *)&local_2f8[16];
                    v99 = v_fmuladd32x4(v93, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
                    v100 = *(uint32_u *)&local_2f8[32];
                    v101 = *(uint32_u *)&local_2f8[36];
                    v102 = v_fmuladd32x4(v93, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                    v103 = (uint32_t)v91;
                    v104 = (uint32_t)v89;
                    v105 = *(uint32_u *)&local_2f8[40];
                    v106 = v_fmuladd32x4(v93, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                    v107 = (uint32_t)v93;
                    v108 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_278[128]);
                    v109 = v_fadd32x4(*(uint128_t *)&local_278[160], *(uint128_u *)&local_278[176]);
                    *(uint128_t *)local_2f8 = v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v99, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                    *(uint128_t *)&local_2f8[16] = v_fmuladd32x4(v106, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmuladd32x4(v102, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v99)));
                    *(uint128_t *)&local_2f8[32] = v_fmuladd32x4(v106, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmul32x4(v99, v_shuffle32x4(v89, v89, 2, 2, 6, 6))));
                    v110 = *(uint128_t *)&local_278[192];
                    local_188 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v73, v109), *(uint128_u *)&local_278[144]), v108);
                    local_198 = v110;
                    sub_1415b1f80(((struct s_140822e30_0 *)(local_2f8)), &local_198, ((struct s_14001b8c0_0 *)(&local_188)));
                    v111 = ((char *)(a3)) + 32;
                    v11 = *(uint128_t *)&local_278[208];
                    v6 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_298[24]));
                    v112 = v_fadd32x4(*(uint128_t *)v111, *(uint128_u *)&local_2f8[32]);
                    v113 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)&local_2f8[16]);
                    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)local_2f8);
                    *(uint128_t *)v1 = v113;
                    *(uint128_t *)v111 = v112;
                }
                v10 = (struct s_1415b0580_37 *)v10->f0x98_64;
                if (v10 == NULL) break;
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_100)));
    if (*(uint8_t *)local_304 != 0) {
        return;
    }
    v114 = (void *)local_300;
    v115 = *(uint16_u *)v114;
    *(uint16_u *)v114 = v115 - 1;
    if (v115 != 1) {
        return;
    }
    v116 = v6->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v117 = ((struct s_1406158f0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v117->f0x1440_8 = 1;
        v118 = sub_1400063f0();
        v117->f0x1438_64 = v118;
    } else {
        v118 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v118 != v116) {
        sub_1402c59f0(v6);
    }
    return;
}

void sub_1415b0ec0(void *a1, struct class_14669a6e0 *a2, struct s_1415b0ec0_2 *a3)
{
    float v1;
    bool v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_14669a6e0 *)(a2))->sub_1415b0fe0(local_78);
    if (__builtin_expect(!!((a3->f0xce_8 & 0x40) != 0), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)local_78;
        return;
    }
    v1 = a3->f0xc8_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        a2->vt->vf18(a2, &local_68, 0);
        if ((a3->f0xce_8 & 0x40) != 0) {
            v3 = 0;
        } else {
            v3 = a3->f0xc8_32;
        }
        v4 = v_fmul32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), local_68);
        v5 = *(uint32_u *)&local_78[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fmul32x4(v6, *(uint128_u *)local_78);
        v8 = v_fadd32x4(v4, v6);
        a2->vt->vf19(a2, &local_58, 0);
        v9 = rcpps(v8);
        *(uint128_t *)a1 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v_fmuladd32x4(v4, local_58, v7), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9))), v8, 0, 1, 2, 7);
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)local_78;
    return;
}

void class_14669a6e0::sub_1415b0fe0(void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_28[16];

    sub_1415b10b0(this, local_28);
    v1 = *(uint32_u *)&local_28[12];
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)local_28;
    v4 = rcpps(v2);
    *(uint128_t *)a2 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v3)), v3, 0, 1, 2, 7);
    return;
}

void *sub_1415b1050(struct class_146699e40 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    uint8_t local_28[16];

    sub_1415b15c0(a1, local_28, a3);
    v1 = *(uint32_u *)&local_28[12];
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    *(uint128_t *)a2 = v_fcmp_une32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)local_28);
    return a2;
}

void sub_1415b10b0(void *a1, void *a2)
{
    struct s_145411a60_1 *v1;
    uint128_t v2, v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v35, v36, v37, v38;
    void *v4, *v39;
    struct s_1415b10b0_34 *v5, *v43;
    uint16_t v6, v8, v40;
    uint64_t v7, v9, v29, v42, v44;
    struct s_1415b10b0_36 *v10;
    struct s_1415b10b0_37 *v11;
    struct s_1415b10b0_38 *v21;
    uint32_t v22;
    struct s_1415b10b0_39 *v41;
    uint8_t local_1ac[4];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[20];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_100[24];

    v1 = (struct s_145411a60_1 *)VCALL(a1, 15)(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = ((struct s_14097b940_34 *)(*(ptr_u *)v4));
            v6 = v5->f0x13a2_16;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = (struct s_1415b10b0_34 *)__clobbered_rcx;
            }
        } else {
            v5 = ((struct s_14097b940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v6 = v5->f0x13a2_16;
        }
        if (v6 == 0) {
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = (uint32_t)v8 + 1;
            if (v8 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                v9 = (uint64_t)&g_14aad4568;
            } else {
                v9 = (uint64_t)&g_14aad4568;
            }
            local_1a8 = v7;
            *(uint32_u *)local_1ac = 0;
        } else {
            local_1a8 = 0;
            *(uint32_u *)local_1ac = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            v9 = 0;
        }
        local_198 = v9;
        local_1a0 = (uint64_t)a2;
        sub_145411a60(((struct s_1450f0720_0 *)(local_100)), v1);
        v10 = ((struct s_1415b0580_36 *)(*(ptr_u *)&local_100[16]));
        if (v10 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v11 = (struct s_1415b10b0_37 *)v10->f0x90_64;
            v3 = 0;
            v2 = 0;
            while (v11 != NULL) {
                sub_1451e9550(local_120, v11->f0xb0_64);
                VCALL(a1, 14)(a1, local_190, local_120);
                if (*(uint64_u *)local_190 == 0) goto continue_b20;
                ((struct class_14669a6e0 *)((struct class_14669a6e0 *)&local_118))->ctor(v11->f0x80_64);
                sub_1415b0ec0(local_178, ((struct class_14669a6e0 *)(&local_118)), v11);
                v12 = *(uint32_u *)&local_178[12];
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(0, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b20;
                v14 = *(uint128_t *)local_178;
                VCALL(&local_118, 17)(&local_118, local_168);
                v15 = *(uint128_u *)&local_168[16];
                v16 = v_fmul32x4(v14, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v15, v15, 3, 3, 3, 3)));
                v17 = (uint32_t)v16;
                v18 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
                v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6)), *(uint128_u *)(((char *)((void *)v11)) + 32), v_fneg32x4(v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v11)) + 16), v_fmuladd32x4(*(uint128_t *)v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 48)))));
                VCALL(a1, 17)(a1, local_168, v18);
                v20 = *(uint128_u *)&local_168[16];
                v21 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_190));
                v22 = *(uint32_u *)&local_190[16];
                sub_14536b740(v21, *(uint64_u *)&local_190[8], ((struct s_14029a420_1 *)(local_168)));
                v23 = *(uint128_t *)local_168;
                v24 = *(uint128_t *)&local_168[16];
                v25 = *(uint128_t *)&local_168[32];
                v26 = *(uint128_t *)&local_168[48];
                if (__builtin_expect(!!(v22 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v21->f0x8_64)))), 0)) {
                    v27 = u128(0x3f80000000000000, 0x0);
                    v28 = 0;
                } else {
                    v29 = VCALL(v21, 30)(v21, v22);
                    VCALL(v21, 33)(v21, (uint32_t)v29, local_168);
                    v27 = *(uint128_t *)local_168;
                    v28 = *(uint128_t *)&local_168[16];
                }
                v30 = v_fadd32x4(v_shuffle32x4(v20, v20, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v31 = rcpps(v30);
                v32 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)));
                v33 = (uint32_t)v32;
                v34 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                v35 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v25, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v24, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v23, v26)));
                v36 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v37 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
                v38 = v_fadd32x4(v37, v37);
                v3 = v_fadd32x4(v13, v3);
                v2 = v_fmuladd32x4(v_fneg32x4(v13), v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v34))), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v35, v28)))), v2);
            continue_b20:
                v11 = (struct s_1415b10b0_37 *)v11->f0x98_64;
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_100)));
        if (*(uint8_t *)local_1ac == 0) {
            v39 = (void *)local_1a8;
            a2 = (void *)local_1a0;
            v40 = *(uint16_u *)v39;
            *(uint16_u *)v39 = v40 - 1;
            if (__builtin_expect(!!(v40 != 1), 0)) {
                *(uint128_t *)a2 = v_shuffle32x4(v2, v3, 0, 1, 2, 7);
                return;
            }
            v41 = (struct s_1415b10b0_39 *)local_198;
            v42 = v41->f0x18_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v43 = ((struct s_14097b940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
            } else {
                v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v44 != v42) {
                sub_1402c59f0(v41);
            }
        } else {
            a2 = (void *)local_1a0;
        }
    }
    *(uint128_t *)a2 = v_shuffle32x4(v2, v3, 0, 1, 2, 7);
    return;
}

void sub_1415b15c0(void *a1, void *a2, uint64_t a3)
{
    struct s_1415b15c0_32 *v1;
    struct s_1415b15c0_33 *v2;
    uint128_t v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v44, v45, v49, v50, v51,
        v52, v53, v54, v55, v56, v58, v60, v61, v62, v63, v64;
    void *v6, *v38;
    struct s_1415b15c0_35 *v8;
    int16_t v39;
    uint32_t v40, v41, v43, v46, v48, v59, v65;
    struct class_146696f80 *v42;
    uint64_t v47, v57;
    uint8_t local_1c3;
    uint16_t local_1c2;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[12];
    uint8_t local_198[64];
    uint8_t local_158[20];
    uint8_t local_140[20];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1415b15c0_32 *)(uint64_t)(uint32_t)a3;
    *(uint128_t *)a2 = 0;
    if (__builtin_expect(!!(VCALL(a1, 16)(a1)   == 0), 0)) {
        v2 = (struct s_1415b15c0_33 *)VCALL(a1, 15)(a1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            sub_144e43930(v2, ((struct s_14016a100_0 *)(local_198)));
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2, *(uint64_u *)local_198, 1, 0, 0);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            sub_144e43930(v2, ((struct s_14016a100_0 *)(local_198)));
            v6 = (void *)v2->f0x20_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = *(uint128_t *)(((char *)((void *)v2)) + 128);
                v8 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
                v9 = v8->f0x50_32;
                v10 = v8->f0x58_32;
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = v8->f0x54_32;
                v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 112), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7))));
                local_128 = v13;
            } else {
                VCALL(v6, 34)(v6, &local_128, *(uint64_u *)local_198);
                v13 = local_128;
            }
            VCALL(a1, 17)(a1, local_198);
            v14 = *(uint128_t *)&local_198[32];
            v15 = *(uint128_t *)&local_198[16];
            v16 = *(uint128_t *)&local_198[48];
            v17 = *(uint128_t *)local_198;
            v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v19 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v14, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v26 = v_fmuladd32x4(v_fneg32x4(v25), v24, v_fmul32x4(v23, v22));
            v27 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fmul32x4(v18, v24));
            v28 = v_fmuladd32x4(v_fneg32x4(v18), v23, v_fmul32x4(v19, v25));
            v29 = v_shuffle32x4(v_fmul32x4(v26, v14), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rcpps(v31);
            v33 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
            v34 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v16), v13), v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)));
            v35 = v_shuffle32x4(v28, v26, 0, 4, 1, 5);
            v36 = (uint32_t)v34;
            v37 = rcpps(v20);
            v3 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v37, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v5), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v28, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v33, 0, 4, 1, 5)))))), v5, 0, 1, 2, 7);
            *(uint128_t *)a2 = v3;
        }
    } else {
        v38 = *(ptr_u *)a1;
        local_1c3 = a3;
        local_1c0 = (uint64_t)a2;
        v39 = ((uint16_t (*)(FD_ANYARGS))VTCALL(v38, 5))(a1, 0);
        local_1c2 = v39;
        if (v39 < 1) {
            v3 = 0;
        } else {
            local_1b8 = (uint64_t)a1;
            v40 = 0;
            v3 = 0;
            do {
                VCALL(a1, 6)(a1, local_1a8, v40);
                v41 = *(uint32_u *)&local_1a8[8];
                v42 = ((struct class_146696f80 *)(*(ptr_u *)local_1a8));
                local_1b0 = (uint64_t)v42;
                v43 = (uint32_t)sub_14536b190(v42, v41);
                if (v43 == 0) {
                    v44 = 0;
                    v45 = 0;
                    goto continue_b8;
                }
                v46 = 0;
                v45 = 0;
                v44 = 0;
                do {
                    sub_1451e9330(((struct class_146696f80 *)(local_1b0)), v41, ((struct s_14031f560_33 *)(local_158)), v46);
                    v47 = *(uint64_u *)&local_158[8];
                    v1 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_158));
                    v48 = *(uint32_u *)&local_158[16];
                    *(ptr_u *)local_140 = v1;
                    *(uint64_u *)&local_140[8] = v47;
                    *(uint32_u *)&local_140[16] = v48;
                    sub_14536b780(v47, &local_118);
                    v49 = local_118;
                    sub_1406a1d70(((struct s_1400e24b0_2 *)(local_140)), &local_108);
                    v50 = local_108;
                    sub_14536b740(v1, v47, ((struct s_14029a420_1 *)(local_198)));
                    v51 = *(uint128_t *)local_198;
                    v52 = *(uint128_t *)&local_198[16];
                    v53 = *(uint128_t *)&local_198[32];
                    v54 = *(uint128_t *)&local_198[48];
                    if (v48 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
                        v55 = u128(0x3f80000000000000, 0x0);
                        v56 = 0;
                    } else {
                        v57 = VCALL(v1, 30)(v1, v48);
                        VCALL(v1, 33)(v1, (uint32_t)v57, local_198);
                        v55 = *(uint128_t *)local_198;
                        v56 = *(uint128_t *)&local_198[16];
                    }
                    v58 = (uint32_t)v50;
                    v45 = v_fadd32x4(v49, v45);
                    v59 = v46 + 1;
                    v60 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
                    v61 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v53, v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v52, v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v51, v54)));
                    v62 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                    v63 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v62, v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
                    v64 = v_fadd32x4(v63, v63);
                    v44 = v_fmuladd32x4(v_fneg32x4(v49), v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v62))), v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v61, v56)))), v44);
                    v46 = v59;
                } while (v43 != v46);
            continue_b8:
                a1 = (void *)local_1b8;
                v65 = v40 + 1;
                v3 = v_fadd32x4(v3, v_shuffle32x4(v44, v45, 0, 1, 2, 7));
                v40 = v65;
            } while ((uint16_t)v40 != local_1c2);
        }
        a2 = (void *)local_1c0;
        v1 = (struct s_1415b15c0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | local_1c3);
        *(uint128_t *)a2 = v3;
    }
    if ((uint8_t)(uint64_t)v1 != 0) {
        sub_1415b10b0(a1, &local_f8);
        *(uint128_t *)a2 = v_fadd32x4(v3, local_f8);
    }
    return;
}

uint64_t sub_1415b1af0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2, v20, v29;
    void *v3, *v5, *v11, *v12, *v14, *v39, *v40, *v44, *v45;
    uint128_t v4, v6, v7, v8, v9, v10, v13, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v41, v42, v46, v47;
    int32_t v15, v17, v18, v21, v38, v43;
    struct class_146696f80 *v16;
    struct s_1415b1af0_32 *v19;
    uint8_t local_1e3;
    uint16_t local_1e2;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[12];
    uint8_t local_198[20];
    uint8_t local_180[20];
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a4;
    local_1e0 = (uint64_t)a3;
    *(v256_u *)(((char *)(a3)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(VCALL(a1, 16)(a1)   == 0), 0)) {
        v2 = VCALL(a1, 15)(a1);
        if (v2 != 0) {
            v3 = *(ptr_u *)(v2 + 8);
            VCALL(v3, 9)(v3, &local_d8);
            v4 = *(uint128_t *)(v2 + 96);
            v5 = (void *)local_1e0;
            v6 = v_fadd32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v7 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)(v2 + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = v_fmul32x4(v6, v6);
            v9 = (uint32_t)v7;
            v10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), local_d8), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v7, v7, 2, 2, 6, 6)));
            *(uint128_t *)v5 = v_shuffle32x4(v10, *(uint128_u *)v5, 0, 5, 6, 7);
            v11 = ((char *)(v5)) + 16;
            *(uint128_t *)v11 = v_shuffle32x4(v10, *(uint128_u *)v11, 4, 1, 6, 7);
            v12 = ((char *)(v5)) + 32;
            *(uint128_t *)v12 = v_shuffle32x4(v10, *(uint128_u *)v12, 4, 5, 2, 7);
            v2 = (uint64_t)v5;
        }
    } else {
        v13 = *(uint128_t *)a2;
        v14 = *(ptr_u *)a1;
        local_1e3 = a4;
        local_1d0 = (uint64_t)a2;
        v2 = VTCALL(v14, 5)(a1, 0);
        local_1e2 = v2;
        if ((int16_t)v2 >= 1) {
            local_1c8 = (uint64_t)a1;
            v15 = 0;
            do {
                VCALL(a1, 6)(a1, local_1a8, v15);
                v16 = ((struct class_146696f80 *)(*(ptr_u *)local_1a8));
                v17 = *(uint32_u *)&local_1a8[8];
                local_1c0 = (uint64_t)v16;
                local_1d4 = v17;
                v2 = sub_14536b190(v16, v17);
                local_1d8 = v2;
                if ((uint32_t)v2 == 0) goto continue_b8;
                v18 = 0;
                do {
                    sub_1451e9330(((struct class_146696f80 *)(local_1c0)), local_1d4, ((struct s_14031f560_33 *)(local_198)), v18);
                    v19 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_198));
                    v20 = *(uint64_u *)&local_198[8];
                    v21 = *(uint32_u *)&local_198[16];
                    *(ptr_u *)local_180 = v19;
                    *(uint64_u *)&local_180[8] = v20;
                    *(uint32_u *)&local_180[16] = v21;
                    sub_1415b2020(((struct s_1400e24b0_2 *)(local_180)), local_118);
                    sub_1406a1d70(((struct s_1400e24b0_2 *)(local_180)), &local_1b8);
                    v22 = local_1b8;
                    sub_14536b740(v19, v20, ((struct s_14029a420_1 *)(local_168)));
                    v23 = *(uint128_t *)local_168;
                    v24 = *(uint128_t *)&local_168[16];
                    v25 = *(uint128_t *)&local_168[32];
                    v26 = *(uint128_t *)&local_168[48];
                    if (v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
                        v27 = u128(0x3f80000000000000, 0x0);
                        v28 = 0;
                    } else {
                        v29 = VCALL(v19, 30)(v19, v21);
                        VCALL(v19, 33)(v19, (uint32_t)v29, local_168);
                        v27 = *(uint128_t *)local_168;
                        v28 = *(uint128_t *)&local_168[16];
                    }
                    v30 = (uint32_t)v22;
                    a1 = (void *)local_1c8;
                    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                    v32 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v25, v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v24, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v23, v26)));
                    v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                    v34 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
                    v35 = v_fadd32x4(v34, v34);
                    v36 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v33)));
                    VCALL(a1, 17)(a1, local_168, v36, v31);
                    v37 = *(uint128_u *)&local_168[16];
                    *(uint128_t *)local_168 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v27, v27, 3, 3, 7, 7), v13), v_fsub32x4(v36, v_fadd32x4(v32, v28))), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v37, 3, 3, 3, 3)));
                    sub_14536b780(v20, &local_1b8);
                    local_128 = local_1b8;
                    sub_1415b1f80(((struct s_140822e30_0 *)(local_118)), &local_128, ((struct s_14001b8c0_0 *)(local_168)));
                    v2 = local_1e0;
                    v38 = v18 + 1;
                    v39 = (void *)(v2 + 16);
                    v40 = (void *)(v2 + 32);
                    v41 = v_fadd32x4(*(uint128_t *)v40, *(uint128_u *)&local_118[32]);
                    v42 = v_fadd32x4(*(uint128_t *)v39, *(uint128_u *)&local_118[16]);
                    *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)local_118);
                    *(uint128_t *)v39 = v42;
                    *(uint128_t *)v40 = v41;
                    v18 = v38;
                } while (local_1d8 != v18);
                v1 = (uint8_t)(uint64_t)&local_1b8;
            continue_b8:
                v43 = v15 + 1;
                v15 = v43;
            } while ((uint16_t)v15 != local_1e2);
        }
        v1 = local_1e3;
        a2 = (void *)local_1d0;
    }
    if (v1 != 0) {
        local_e8 = *(uint128_t *)a2;
        sub_1415b0580(a1, &local_e8, local_168);
        v2 = local_1e0;
        v44 = (void *)(v2 + 16);
        v45 = (void *)(v2 + 32);
        v46 = v_fadd32x4(*(uint128_t *)v45, *(uint128_u *)&local_168[32]);
        v47 = v_fadd32x4(*(uint128_t *)v44, *(uint128_u *)&local_168[16]);
        *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)local_168);
        *(uint128_t *)v44 = v47;
        *(uint128_t *)v45 = v46;
    }
    return v2;
}

void sub_1415b1f80(struct s_1415b1f80_0 *a1, void *a2, struct s_1415b1f80_2 *a3)
{
    uint128_t v1, v3;
    float v2, v4, v5, v6, v7, v8;

    v2 = *(float_u *)a2;
    v1 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v1, v1);
    v4 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    v5 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    a1->f0x0_f32 = f32_fma(v2, v5 + v4, a1->f0x0_f32);
    a1->f0x14_f32 = f32_fma(v2, as_f32((uint32_t)v3) + v4, a1->f0x14_f32);
    a1->f0x28_f32 = f32_fma(v2, as_f32((uint32_t)v3) + v5, a1->f0x28_f32);
    v6 = f32_fma(-(v2 * a3->f0x0_f32), a3->f0x4_f32, a1->f0x10_f32);
    a1->f0x10_f32 = v6;
    a1->f0x4_f32 = v6;
    v7 = f32_fma(-(v2 * a3->f0x0_f32), a3->f0x8_f32, a1->f0x20_f32);
    a1->f0x20_f32 = v7;
    a1->f0x8_f32 = v7;
    v8 = f32_fma(-(v2 * a3->f0x4_f32), a3->f0x8_f32, a1->f0x24_f32);
    a1->f0x24_f32 = v8;
    a1->f0x18_f32 = v8;
    return;
}

void sub_1415b2020(struct s_1415b2020_0 *a1, void *a2)
{
    uint64_t v1, v8;
    uint128_t v2, v3, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_1415b2020_32 *v5;
    uint32_t v6;
    uint8_t local_d8[48];
    uint128_t local_98;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        if ((v1 & 0xffffffff00000000) != 0x7fffffff00000000) {
            sub_14536b740(((struct s_1400e24b0_32 *)(a1->f0x0_64)), v1, ((struct s_14029a420_1 *)(local_d8)));
            v2 = *(uint128_t *)local_d8;
            v3 = *(uint128_t *)&local_d8[16];
            v5 = (struct s_1415b2020_32 *)a1->f0x0_64;
            v4 = *(uint128_t *)&local_d8[32];
            v6 = a1->f0x10_32;
            if (__builtin_expect(!!(v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))), 0)) {
                v7 = u128(0x3f80000000000000, 0x0);
            } else {
                v8 = VCALL(v5, 30)(v5, v6);
                VCALL(v5, 33)(v5, (uint32_t)v8, &local_98);
                v7 = local_98;
            }
            v9 = v_fadd32x4(v7, v7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
            v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v15 = v_fmuladd32x4(v12, v9, v_fmul32x4(v13, v11));
            v16 = v_fmuladd32x4(v_fneg32x4(v11), v14, v_fmul32x4(v10, v9));
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v18 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
            v19 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
            v20 = (uint32_t)v2;
            v21 = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
            v22 = (uint32_t)v3;
            v23 = v_fmuladd32x4(v18, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
            v24 = (uint32_t)v4;
            v25 = v_fmuladd32x4(v18, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
            v26 = v_fmuladd32x4(v18, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            sub_1412bca10(a1->f0x8_64, local_d8);
            v27 = *(uint32_u *)local_d8;
            v28 = *(uint32_u *)&local_d8[4];
            v29 = (uint32_t)v23;
            v30 = *(uint32_u *)&local_d8[8];
            v31 = (uint32_t)v25;
            v32 = (uint32_t)v26;
            v33 = v_fmul32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            v34 = v_fmul32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
            v35 = v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
            *(uint128_t *)a2 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v33)));
            *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v35, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v33)));
            *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v35, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v33)));
            return;
        }
    }
    *(v256_u *)(((char *)(a2)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return;
}
