#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14201a9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140f51b10.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/scene/scene_141fd92a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/physics/physics_1455be590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14201a9a0(struct class_1463fc300 *a1)
{
    struct s_14201a9a0_34 *v1;
    struct s_14201a9a0_35 *v2;
    struct s_14201a9a0_36 *v3;
    void *v4, *v7;
    struct s_144da4db0_0 *v5;
    struct s_14201a9a0_37 *v6;
    uint16_t v8, v12;
    bool v9;
    struct s_14201a9a0_39 *v10;
    uint64_t v11, v13, v17, v21;
    struct s_14201a9a0_40 *v14;
    uint8_t v15, v16, v124;
    struct s_14201a9a0_42 *v18;
    uint32_t v19, v20;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123;
    uint8_t local_1c8[17];
    uint8_t local_1a8[9];
    uint8_t local_190[40];
    uint8_t local_168[48];
    uint8_t local_138[64];
    uint8_t local_f8[32];

    if ((uint8_t)sub_140e21510(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = (struct s_14201a9a0_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)v1->f0x38_16 & 0x75c) == 0) {
        return;
    }
    v2 = (struct s_14201a9a0_35 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14201a9a0_36 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 4) {
        return;
    }
    sub_1455be590(((struct s_140001830_35 *)(&g_14a94f960)), ((struct s_140001830_35 *)(local_138)), ((struct s_140001830_35 *)(&g_148fdced0)));
    sub_1455be590(((struct s_140001830_35 *)(local_138)), ((struct s_140001830_35 *)(local_f8)), ((struct s_140001830_35 *)(&g_149a9f780)));
    v4 = (void *)v3->f0x20_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, local_f8)   != 0) {
            return;
        }
    }
    if (VCALL(v3, 82)(v3)   == 0) {
        return;
    }
    sub_1412160d0(v3, 0, 0);
    v5 = (struct s_144da4db0_0 *)VCALL(v3, 20)(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14201a9a0_37 *)sub_144e258f0(v3);
    if (v6 == NULL) {
        sub_144da4db0(v5);
        return;
    }
    v6->f0x1b8_8 = v6->f0x1b8_8 | 2;
    v6->f0x1bb_8 = v6->f0x1bb_8 | 0x80;
    if (v6->f0x30_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint16_u *)(*(uint64_u *)v7 + 5026);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint128_t *)local_1c8 = 0;
            v9 = v8 == 0;
        } else {
            v10 = ((struct s_141fd92a0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint128_t *)local_1c8 = 0;
            v9 = v10->f0x13a2_16 == 0;
        }
        *(uint8_t *)&local_1c8[16] = v9;
        if (v9) {
            *(ptr_u *)local_1c8 = (void *)&g_14aad4568;
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v12 = *(uint16_u *)v11;
            *(uint64_u *)&local_1c8[8] = v11;
            *(uint16_u *)v11 = (uint32_t)v12 + 1;
            if (v12 != 0) {
                v13 = (uint64_t)&g_14aad4568;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v13 = (uint64_t)&g_14aad4568;
            }
        } else {
            v13 = 0;
        }
        sub_1454526b0(((struct s_1454526b0_0 *)(local_1a8)), v6, 0);
        v14 = ((struct s_14201a9a0_40 *)(*(ptr_u *)local_1a8));
        v15 = *(uint8_t *)&local_1a8[8];
        v16 = v15;
        *(uint64_u *)local_190 = 0;
        *(uint8_t *)&local_190[8] = 255;
        *(uint32_u *)&local_190[12] = 0xffffffff;
        *(uint8_t *)&local_190[16] = 0;
        *(uint16_u *)&local_190[20] = 0;
        if (((v15 != 255) | (v14 != NULL)) == 1) {
            *(uint64_u *)&local_190[24] = 0x8000000080000000;
            *(uint64_u *)&local_190[32] = 0x8000000080000000;
            do {
                v17 = sub_1401c0010(v14, *(uint16_u *)(*(uint64_u *)(v14->f0x30_64 + 24) + (uint64_t)v16 * 432 + 386));
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)local_1a8));
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v20 = v18->f0x10_32;
                    v19 = v20 + (v20 == 0);
                }
                v21 = sub_141765c40(((struct class_146208640 *)(v6)), v19 | ((uint64_t)(uint16_t)v17 << 32) | 0xffff000000000000);
                sub_14542b8d0(v5, (uint32_t)v21, local_138);
                v22 = *(uint128_t *)&local_138[16];
                v23 = *(uint128_t *)local_138;
                v24 = *(uint128_t *)&local_138[32];
                v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
                v27 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                v29 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
                v30 = v_fmuladd32x4(v27, v27, v_fmuladd32x4(v29, v29, v_fmul32x4(v28, v28)));
                v31 = rsqrtps(v30);
                v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
                v35 = (uint32_t)v34;
                v36 = v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v22);
                v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v23);
                v38 = v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v24);
                v39 = v_shuffle32x4(v38, v_shuffle32x4(v37, v36, 0, 5, 2, 3), 4, 5, 2, 3);
                v40 = v_shuffle32x4(v_shuffle32x4(v37, v36, 4, 5, 2, 3), v38, 0, 5, 2, 3);
                v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
                v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
                v43 = v_fadd32x4(v42, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
                v44 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v39, v42), v43, 0, 1, 2, 7));
                v45 = rsqrtps(v44);
                v46 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
                v47 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
                v48 = v_shuffle32x4(v_shuffle32x4(v36, v38, 4, 5, 2, 3), v37, 2, 0, 5, 4);
                v49 = (uint32_t)v37;
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = v_fadd32x4(v48, v41);
                v52 = v_fsub32x4(v48, v41);
                v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
                v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
                v56 = (uint32_t)v53;
                v57 = (uint32_t)v_fcmp_olt32x4(0, v43);
                v58 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v47) & v_fcmp_olt32x4(v46, v47), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v46), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
                v59 = v_fmul32x4(v58, v58);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = rsqrtps(v61);
                v63 = v_select32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0), u128(0x3f80000000000000, 0x0), v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)));
                v64 = *(uint128_t *)sub_144da1090(v5, (uint32_t)v21, local_168);
                v65 = v_fmul32x4(v63, v64);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), 0), v64 ^ *(uint128_u *)&local_190[24], v64), v63), v63);
                v68 = v_fmul32x4(v67, v67);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v72 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
                v73 = v_fadd32x4(v72, v72);
                v74 = v_shuffle32x4(v72, v72, 3, 3, 7, 7);
                v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                v77 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                v78 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                v79 = v_fmuladd32x4(v76, v73, v_fmul32x4(v77, v74));
                v80 = v_fmuladd32x4(v_fneg32x4(v74), v78, v_fmul32x4(v75, v73));
                v81 = v_fmuladd32x4(v_fneg32x4(v78), v76, v_fneg32x4(v_fmuladd32x4(v75, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v82 = v_shuffle32x4(v79, v80, 0, 5, 2, 3);
                v83 = v_shuffle32x4(v81, v79, 0, 5, 2, 3);
                v84 = v_shuffle32x4(v83, v82, 0, 4, 1, 5);
                v85 = v_shuffle32x4(v80, v81, 0, -1, 5, -1);
                v86 = v_shuffle32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v87 = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
                v88 = v_shuffle32x4(v84, v85, 2, 6, 3, 7);
                v89 = v_fmuladd32x4(v86, v86, v_fmuladd32x4(v88, v88, v_fmul32x4(v87, v87)));
                v90 = rsqrtps(v89);
                v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90);
                v94 = (uint32_t)v93;
                v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v80, v83, 4, 5, 2, 3));
                v96 = v_fmul32x4(v_shuffle32x4(v79, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v93, v93, 1, 1, 5, 5));
                v97 = v_fmul32x4(v_shuffle32x4(v81, v82, 4, 5, 2, 3), v_shuffle32x4(v93, v93, 2, 2, 6, 6));
                v98 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), 0);
                v99 = v_shuffle32x4(v97, v_shuffle32x4(v95, v96, 0, 5, 2, 3), 4, 5, 2, 3);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 6), v_shuffle32x4(v99, v99, 1, 2, 4, 5));
                v101 = v_fadd32x4(v100, v_shuffle32x4(v99, v99, 0, 1, 6, 4));
                v102 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v99, v100), v101, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v103 = (uint32_t)v_fcmp_olt32x4(0, v101);
                v104 = rsqrtps(v102);
                v105 = v_shuffle32x4(v_shuffle32x4(v95, v96, 4, 5, 2, 3), v97, 0, 5, 2, 3);
                v106 = v_shuffle32x4(v105, v105, 1, 2, 4, 4);
                v107 = v_shuffle32x4(v96, v96, 1, 1, 5, 5);
                v108 = v_shuffle32x4(v97, v97, 2, 2, 6, 6);
                v109 = v_shuffle32x4(v_shuffle32x4(v96, v97, 4, 5, 2, 3), v95, 2, 0, 5, 4);
                v110 = (uint32_t)v95;
                v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                v112 = v_fadd32x4(v109, v106);
                v113 = v_fsub32x4(v109, v106);
                v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v115 = v_shuffle32x4(v112, v113, 4, 1, 2, 3);
                v116 = v_shuffle32x4(v112, v113, 0, 5, 2, 3);
                v117 = (uint32_t)v114;
                v118 = v_select32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), v_shuffle32x4(v113, v102, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v111, v108) & v_fcmp_olt32x4(v107, v108), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v112, v113, 1, 0, 6, 6), v102, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v111, v107), v_fmul32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v116, v116, 1, 2), v102, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v115, v115, 0, 2, 5, 4), v102, 4, 1, 2, 3)))));
                v119 = v_fmul32x4(v118, v118);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = rsqrtps(v121);
                v123 = rcpps(v93);
                *(uint128_t *)local_168 = v_select32x4(v98, v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)&local_168[16] = *(uint128_t *)&local_138[48];
                *(uint128_t *)&local_168[32] = v98 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123);
                *(uint32_u *)&local_168[28] = ((uint32_t)v21 << 16) | 0x200;
                sub_144e2a370(v6, 1, ((struct s_140057c80_38 *)(local_168)), 1, 1);
                *(uint8_t *)&local_1a8[8] = *(uint8_t *)&local_1a8[8] + 1;
                sub_145452990(((struct s_1454526b0_0 *)(local_1a8)));
                v14 = ((struct s_14201a9a0_40 *)(*(ptr_u *)local_1a8));
                v124 = *(uint8_t *)&local_1a8[8];
                v16 = v124;
            } while (((v16 != 255) | (v14 != NULL)) != 0);
            v13 = *(uint64_u *)local_1c8;
        }
        sub_1406a2840(((struct s_1406a2840_0 *)(local_190)));
        sub_1406a2840(((struct s_1406a2840_0 *)(local_1a8)));
        if (v13 != 0) {
            sub_1405e9f40(((struct s_1405e9f40_0 *)(local_1c8)));
        }
    }
    sub_140f51b10(v6);
    sub_144da4db0(v5);
    return;
}
