#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14314b2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da550.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/control/control_1406b0020.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/game/system/system_140b0a870.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ab1c10.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/audio/audio_141e78570.h"
#include "americas/src/sub_story/game/script/script_1421c6d00.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/camera/camera_142760050.h"
#include "americas/src/sub_story/game/camera/camera_1427600d0.h"
#include "americas/src/sub_story/game/camera/camera_142760130.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/control/control_143e816d0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14314b2a0(struct s_14314b2a0_0 *a1, struct s_14314b2a0_1 *a2, struct s_14314b2a0_2 *a3)
{
    uint32_t v1, v66, v67, v75, v89, v91, v94, v96, v98, v99, v100, v109, v114, v120, v123, v124, v142,
        v145, v146, v151, v153, v154, v160, v162, v163, v166, v168, v169, v173, v175, v179, v181, v186,
        v189, v190;
    uint8_t v2, v4, v57, v78, v107, v115, v131, v132, v133, v134, v135, v136, v137, v149, v192, v199,
        v201, v206, v207, v208, v209;
    struct s_14314b2a0_33 *v3, *v84;
    struct s_14314b2a0_34 *v5, *v12, *v58;
    float v6, v7, v59, v81, v82, v83, v85, v211;
    uint128_t v8, v9, v10, v11, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v60, v61, v63, v64, v65, v70, v71, v72, v80, v86, v88, v90, v95,
        v117, v119, v139, v141, v182, v184, v203;
    struct s_14314b2a0_35 *v13;
    void *v14, *v19, *v97, *v110, *v112, *v113, *v118, *v122, *v126, *v130, *v140, *v144, *v150, *v155,
        *v164, *v171, *v176, *v183, *v188, *v193;
    v256_t v18, v205;
    struct s_14314b2a0_36 *v37;
    struct s_14314b2a0_66 *v62;
    uint64_t v68, v69, v73, v74, v76, v79, v87, v92, v101, v102, v104, v108, v111, v121, v125, v127, v128,
        v129, v143, v147, v156, v157, v165, v170, v172, v174, v177, v178, v187, v191, v197, v198, v204,
        v212;
    struct s_14314b2a0_38 *v77;
    struct s_14314b2a0_46 *v93;
    struct s_14314b2a0_47 *v103;
    struct s_14314b2a0_49 *v105;
    struct s_14314b2a0_50 *v106;
    struct s_14314b2a0_54 *v116;
    struct s_14314b2a0_53 *v138;
    struct s_14314b2a0_57 *v148;
    struct s_14314b2a0_58 *v152;
    struct s_14314b2a0_59 *v158;
    struct s_14314b2a0_60 *v159;
    struct s_14314b2a0_61 *v161;
    struct s_14314b2a0_62 *v167;
    struct s_14314b2a0_51 *v180;
    struct s_14314b2a0_52 *v185;
    struct s_14314b2a0_56 *v194;
    bool v195, v202;
    struct s_14314b2a0_48 *v196;
    int32_t v200;
    uint16_t v210;
    uint8_t local_1139;
    uint64_t local_1138;
    uint64_t local_1130;
    uint32_t local_1124;
    uint8_t local_1120[8];
    uint64_t local_1118;
    uint64_t local_1110;
    uint64_t local_1108;
    uint64_t local_1100;
    uint64_t local_10f8;
    uint64_t local_10f0;
    uint8_t local_10e8[64];
    uint8_t local_10a8[78];
    uint8_t local_1058[64];
    uint128_t local_1018;
    uint64_t local_1000;
    uint128_t local_ff8;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint8_t local_f68[64];
    uint8_t local_f28[1784];
    uint8_t local_7d8[1840];

    __chkstk();
    v1 = a1->f0x43c_32;
    v2 = a1->f0x497_8;
    v3 = (struct s_14314b2a0_33 *)a2->f0x10_64;
    local_10f8 = (uint64_t)a1;
    local_1130 = (uint64_t)v3;
    v4 = ((v2 & 0x10) >> 4) & (v1 == 8);
    if (v4 == 1) {
        v5 = (struct s_14314b2a0_34 *)a2->f0x8_64;
        v6 = v5->f0x40_f32;
        v7 = *(float_u *)(v5->f0x8_64 + 48);
        v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v7), 0, 32), v8, u128(0xc0800000c0800000, 0xc0800000c0800000));
        v10 = sub_145100b40(v5);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v5,   &v11);
        if (as_f32((uint32_t)v9) > v6) {
            a2->f0x66_8 = 0;
            return 0;
        }
        if (v6 > as_f32((uint32_t)v10) - as_f32((uint32_t)v11)) {
            a2->f0x66_8 = 0;
            return 0;
        }
        local_1130 = a2->f0x10_64;
    }
    v12 = (struct s_14314b2a0_34 *)a2->f0x8_64;
    v13 = (struct s_14314b2a0_35 *)v12->f0x8_64;
    if (v13 != NULL) {
        if ((uint8_t)sub_14314c5d0(v13) != 0) {
            v14 = (void *)a2 + 32;
            sub_144c62ba0(v12, local_f28, 1);
            v15 = *(uint128_t *)&local_f28[48];
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            v18 = *(v256_u *)local_f28;
            v19 = (void *)a2 + 48;
            *(v256_u *)v19 = *(v256_u *)&local_f28[16];
            *(v256_u *)v14 = v18;
            *(uint128_t *)((void *)a2 + 80) = v17;
            v20 = *(uint128_t *)v14;
            v21 = *(uint128_t *)v19;
            v22 = *(uint128_t *)((void *)a2 + 64);
            goto L_b8;
        }
    }
    sub_145100c20(v12->f0x48_64, &local_1000);
    sub_140382200(local_10f8, local_f28, local_1000);
    v23 = *(uint128_t *)local_f28;
    v24 = *(uint32_u *)&local_f28[12];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint128_t *)&local_f28[16];
    v27 = *(uint128_t *)&local_f28[32];
    v28 = v_fadd32x4(v23, v23);
    v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v25));
    v34 = v_fmuladd32x4(v_fneg32x4(v25), v32, v_fmul32x4(v29, v28));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v20 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    v21 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    v22 = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a2 + 32) = v20;
    *(uint128_t *)((void *)a2 + 48) = v21;
    *(uint128_t *)((void *)a2 + 64) = v22;
    v17 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v26);
    *(uint128_t *)((void *)a2 + 80) = v17;
L_b8:
    v37 = (struct s_14314b2a0_36 *)local_1130;
    v38 = *(uint128_t *)((void *)v37 + 32);
    v39 = v37->f0x2c_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v38, v38);
    v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v46 = v_fmuladd32x4(v43, v41, v_fmul32x4(v44, v40));
    v47 = v_fmuladd32x4(v_fneg32x4(v40), v45, v_fmul32x4(v42, v41));
    v48 = v_fmuladd32x4(v_fneg32x4(v45), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v49 = (uint32_t)v48;
    v50 = (uint32_t)v47;
    v51 = (uint32_t)v46;
    v52 = v37->f0x14_32;
    v53 = v_fmuladd32x4(v22, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
    v54 = v37->f0x18_32;
    v55 = v37->f0x10_32;
    *(uint128_t *)local_1058 = v_fmuladd32x4(v22, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    *(uint128_t *)&local_1058[16] = v53;
    *(uint128_t *)&local_1058[32] = v_fmuladd32x4(v22, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
    v56 = v_fmuladd32x4(v22, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v17)));
    *(uint128_t *)&local_1058[48] = v56;
    if (v4 == 0) {
        v57 = 0;
    } else if (a3->f0x4_8 != 1) {
        v57 = 0;
    } else if (*(uint32_u *)&g_14ab56f20 == 0 || a2->f0x66_8 == 1) {
        v58 = (struct s_14314b2a0_34 *)a2->f0x8_64;
        sub_145227d40(v58->f0x48_64, local_f28);
        if ((*(uint8_t *)(*(uint64_u *)local_f28 + 104) & 1) == 0) {
            v57 = 0;
        } else {
            v59 = v58->f0x40_f32;
            if (!(v59 >= 0.0f)) {
                v57 = 0;
            } else {
                v60 = sub_145100b40(v58);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v58,   &v61);
                if (as_f32((uint32_t)v60) - as_f32((uint32_t)v61) >= v59) {
                    local_f78 = 0;
                    local_f88 = v56;
                    sub_14275ff60(&local_f88, &local_f78);
                    v62 = (struct s_14314b2a0_66 *)local_10f8;
                    v62->f0x494_8 = v62->f0x494_8 | 4;
                    v57 = 1;
                } else {
                    v57 = 0;
                }
            }
        }
    } else {
        v57 = 0;
    }
    a2->f0x66_8 = v57;
    sub_1406b0060(&local_1018);
    if (a2->f0x64_8 == 0) {
        v63 = v_fsub32x4(local_1018, v56);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        if (!(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) {
            v66 = *(uint32_u *)&g_14ab56fa4;
            if (v66 == 0) {
                v67 = 2;
            } else {
                v68 = (uint64_t)v66 * 1968;
                v69 = 0;
                for (;;) {
                    v70 = v_fsub32x4(*(uint128_t *)(g_14ab56fb0 + v69), v56);
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) {
                        v67 = 0;
                        break;
                    }
                    v69 = v69 + 1968;
                    if (v68 == v69) {
                        v67 = 2;
                        break;
                    }
                }
            }
        } else {
            v67 = 0xffffffff;
        }
    } else {
        v67 = 2;
    }
    v73 = *(uint64_u *)&g_14a94d9f0;
    if (v73 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v75 = *(uint32_u *)v74;
        if (((uint8_t)v75 & 6) != 0) {
            v76 = 92;
            v77 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v76) * 1840;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v78 = *(uint32_u *)v74;
            } else {
                v78 = v75;
            }
            if ((v78 & 0x20) == 0) {
                v79 = 88;
            } else {
                v79 = 92;
            }
            v77 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v79) * 1840;
        }
    } else {
        v77 = (struct s_14314b2a0_38 *)sub_144e3bfa0(v73);
    }
    memcpy(local_7d8, v77, 1840);
    v80 = *(uint128_t *)&local_1058[48];
    *(uint128_t *)local_f68 = *(uint128_t *)local_1058;
    *(uint128_t *)&local_f68[16] = *(uint128_t *)&local_1058[32];
    *(uint128_t *)&local_f68[32] = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_f68[48] = v80;
    sub_144fa32f0(local_7d8, local_f68, 0);
    v81 = *(float_u *)(local_1130 + 60);
    if (v81 > 0.0f) {
        v82 = v81;
    } else {
        v82 = as_f32(v77->f0x6d0_32);
    }
    v83 = *(float_u *)(local_1130 + 64);
    if (!(v83 > 0.0f)) {
        v83 = v77->f0x6d4_f32;
    }
    sub_1451d15d0(local_7d8, *(uint32_u *)(local_1130 + 48), v77->f0x6dc_32, f32_max_x86(v82, 0.01f), v83, 0);
    if (a2->f0x65_8 == 1) {
        v84 = (struct s_14314b2a0_33 *)a2->f0x10_64;
        v85 = v84->f0x34_f32;
        if (!(v85 > 0.0f) || v84->f0x44_8 != 1) {
            v86 = v56;
        } else {
            *(float_u *)local_f28 = v85;
            ((void (*)(FD_ANYARGS))sub_144164650)(local_f28,   &v87);
            if ((uint8_t)v87 != 0) {
                v88 = *(uint32_u *)local_f28;
                v86 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v53, v56);
            } else {
                v86 = v56;
            }
        }
        v89 = v84->f0x4_32;
        local_f98 = v86;
        sub_143b6c6a0(&local_f98, v89, 2);
        if ((v3->f0x0_8 & 2) == 0 && (a2->f0x64_8 != 0 || a3->f0x5_8 == 1)) {
            v90 = *(uint128_t *)&local_1058[16];
            v91 = *(uint32_u *)(local_1130 + 48);
            v92 = local_10f8;
            local_fa8 = 0;
            local_fc8 = v86;
            local_fb8 = v90;
            sub_143108cc0(&local_fc8, &local_fb8, &local_fa8, v91, 0, v92);
        }
    }
    *(uint8_t *)&g_1492e32f1 = 1;
    if ((v3->f0x0_8 & 8) != 0) {
        local_fd8 = v56;
        sub_142760050(&local_fd8, v67);
    } else {
        local_fe8 = v56;
        sub_142760130(&local_fe8, v67, local_7d8);
    }
    v93 = (struct s_14314b2a0_46 *)local_1130;
    v94 = ((uint32_t)*(uint64_u *)(a2->f0x8_64 + 136) & 8) >> 3;
    local_1139 = (uint8_t)sub_141e78570(local_1058, v93->f0x30_32, 1, (uint8_t)v94);
    local_ff8 = v56;
    sub_1427600d0(&local_ff8, 2);
    *(uint64_u *)&local_10e8[16] = 0;
    *(uint128_t *)local_10e8 = 0;
    *(uint16_u *)&local_10e8[24] = 500;
    v95 = ((float (*)(FD_ANYARGS))sub_144883020)(*(uint32_u *)(a2->f0x10_64 + 48), 2);
    v96 = v93->f0x50_32;
    v97 = (void *)v93->f0x58_64;
    v98 = v96 << 4;
    if (v98 == 0) {
        v99 = 0;
    } else {
        v99 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v99 >> 4) * 784 + (v99 & 0xf)))) break;
            v100 = v99 + 1;
            if (v98 == v100) {
                v99 = v98;
                break;
            }
            v99 = v100;
        }
    }
    v101 = (uint64_t)(v96 & 0xfffffff) * 784;
    v102 = (uint64_t)(v99 >> 4) * 784 + (v99 & 0xf) * 48;
    if (v102 != v101) {
        local_1118 = (uint64_t)a2;
        *(ptr_u *)&local_10e8[48] = a3;
        local_1108 = 0;
        local_1100 = 0;
        local_1124 = 0;
        *(uint64_u *)&local_10e8[56] = v94;
        v103 = v97 + (v102 + 16);
        v104 = 0;
        do {
            sub_140240750(local_10f8, local_f28, v103->f0x0_32, 1, 0);
            v105 = *(ptr_u *)local_f28;
            if (v105 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v105, 17))(v105)   != 0) {
                    v106 = (struct s_14314b2a0_50 *)sub_144dd0bd0(v105->f0x110_32);
                    if (v106 != NULL) {
                        v107 = *(uint8_t *)&g_1492d7ad9;
                        local_1138 = (uint64_t)v106;
                        if (v107 != 1) {
                            v108 = (uint32_t)v104;
                        } else {
                            v109 = local_1124;
                            if (v109 != (uint32_t)v104) {
                                v110 = (void *)local_1100;
                                v108 = (uint32_t)v104;
                                v104 = v109;
                            } else {
                                v111 = ((uint32_t)v104 < 2 ? 1 : (uint32_t)v104 >> 1) + (uint32_t)v104;
                                local_1110 = v111;
                                v112 = (void *)sub_144d9c140(8, v111 << 3);
                                v113 = (void *)local_1100;
                                if ((uint32_t)v104 != 0) {
                                    memcpy(v112, v113, (uint64_t)(uint32_t)v104 << 3);
                                }
                                local_1108 = (uint64_t)v112;
                                if (v113 != NULL) {
                                    sub_144d9c130(v113);
                                    v104 = *(uint32_u *)&local_10e8[4];
                                }
                                v110 = (void *)local_1108;
                                v108 = local_1110;
                                v106 = (struct s_14314b2a0_50 *)local_1138;
                                *(ptr_u *)&local_10e8[8] = v110;
                                *(uint32_u *)local_10e8 = v108;
                            }
                            v114 = v104 + 1;
                            local_1124 = v114;
                            *(uint32_u *)&local_10e8[4] = v114;
                            if (v110 == NULL) {
                                local_1100 = 0;
                            } else {
                                local_1100 = (uint64_t)v110;
                                *(ptr_u *)(v110 + ((uint64_t)(uint32_t)v104 << 3)) = v106;
                            }
                        }
                        v115 = v106->f0x30_8;
                        if (v115 == 4) {
                            v116 = (struct s_14314b2a0_54 *)sub_144f39fd0(v106->f0x9c_32);
                            if (v116 == NULL) {
                                v104 = (uint32_t)v108;
                            } else {
                                v117 = *(uint128_t *)((void *)v103 + 16);
                                if (v103->f0x20_8 == 0) {
                                    v118 = (void *)local_1118;
                                    v119 = (uint32_t)v117;
                                    v117 = v_fmuladd32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), *(uint128_u *)(v118 + 64), v_fmuladd32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), *(uint128_u *)(v118 + 48), v_fmuladd32x4(*(uint128_t *)(v118 + 32), v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)(v118 + 80))));
                                }
                                v120 = v116->f0x1fb4_32;
                                if (v120 != v116->f0x1fb0_32) {
                                    v121 = v120;
                                    v122 = (void *)v116->f0x1fb8_64;
                                } else {
                                    v123 = (v120 < 2 ? 1 : v120 >> 1) + v120;
                                    v122 = (void *)sub_144d9c140(16, (uint64_t)v123 << 5);
                                    v124 = v116->f0x1fb4_32;
                                    if (v124 != 0) {
                                        memcpy(v122, v116->f0x1fb8_64, (uint64_t)v124 << 5);
                                    }
                                    v125 = v116->f0x1fb8_64;
                                    if (v125 != 0) {
                                        sub_144d9c130(v125);
                                    }
                                    v116->f0x1fb8_64 = (uint64_t)v122;
                                    v116->f0x1fb0_32 = v123;
                                    v121 = v116->f0x1fb4_32;
                                }
                                v116->f0x1fb4_32 = v121 + 1;
                                v126 = v122 + ((uint64_t)(uint32_t)v121 << 5);
                                *(uint128_t *)v126 = v117;
                                *(uint32_u *)(v126 + 16) = v95;
                                sub_1421c6d00(v116);
                                v127 = sub_144e34680(*(uint32_u *)(local_1138 + 156));
                                if (v127 == 0) {
                                    v104 = (uint32_t)v108;
                                } else {
                                    sub_140b0a890(v127);
                                    v104 = (uint32_t)v108;
                                }
                            }
                        } else if (v115 == 3) {
                            v128 = sub_144d9fa40(v106->f0x9c_32);
                            if (v128 == 0) {
                                v104 = (uint32_t)v108;
                            } else {
                                v129 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                                v130 = (void *)(v128 + v129);
                                v131 = *(uint8_t *)(v130 + 24);
                                if (v131 != 30) {
                                    v132 = v131;
                                } else {
                                    v133 = *(uint8_t *)(v130 + 25);
                                    if (v133 != 30) {
                                        v132 = v133;
                                    } else {
                                        v134 = *(uint8_t *)(v130 + 26);
                                        if (v134 != 30) {
                                            v132 = v134;
                                        } else {
                                            v135 = *(uint8_t *)(v130 + 27);
                                            if (v135 != 30) {
                                                v132 = v135;
                                            } else {
                                                v136 = *(uint8_t *)(v130 + 28);
                                                if (v136 != 30) {
                                                    v132 = v136;
                                                } else {
                                                    v137 = *(uint8_t *)(v130 + 29);
                                                    if (v137 == 30) {
                                                        v104 = (uint32_t)v108;
                                                        goto L_b147;
                                                    }
                                                    v132 = v137;
                                                }
                                            }
                                        }
                                    }
                                }
                                v138 = *(ptr_u *)(v128 + ((uint64_t)v132 << 3) + 160);
                                if (v138 == NULL) {
                                    v104 = (uint32_t)v108;
                                } else {
                                    v139 = *(uint128_t *)((void *)v103 + 16);
                                    if (v103->f0x20_8 == 0) {
                                        v140 = (void *)local_1118;
                                        v141 = (uint32_t)v139;
                                        v139 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), *(uint128_u *)(v140 + 64), v_fmuladd32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), *(uint128_u *)(v140 + 48), v_fmuladd32x4(*(uint128_t *)(v140 + 32), v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)(v140 + 80))));
                                    }
                                    v142 = v138->f0x54_32;
                                    local_1110 = v108;
                                    if (v142 != v138->f0x50_32) {
                                        v143 = v142;
                                        v144 = (void *)v138->f0x58_64;
                                    } else {
                                        v145 = (v142 < 2 ? 1 : v142 >> 1) + v142;
                                        v144 = (void *)sub_144d9c140(16, (uint64_t)v145 << 5);
                                        v146 = v138->f0x54_32;
                                        if (v146 != 0) {
                                            memcpy(v144, v138->f0x58_64, (uint64_t)v146 << 5);
                                        }
                                        v147 = v138->f0x58_64;
                                        if (v147 != 0) {
                                            sub_144d9c130(v147);
                                        }
                                        v138->f0x58_64 = (uint64_t)v144;
                                        v138->f0x50_32 = v145;
                                        v143 = v138->f0x54_32;
                                    }
                                    v148 = (struct s_14314b2a0_57 *)local_1138;
                                    v138->f0x54_32 = v143 + 1;
                                    v149 = local_1139;
                                    v150 = v144 + ((uint64_t)(uint32_t)v143 << 5);
                                    *(uint128_t *)v150 = v139;
                                    *(uint8_t *)(v150 + 16) = v149;
                                    *(uint8_t *)(v150 + 17) = 1;
                                    v138->f0xe2_8 = v138->f0xe2_8 | 0x60;
                                    v151 = v148->f0x9c_32;
                                    v152 = (struct s_14314b2a0_58 *)sub_1450e1520(v151);
                                    if (v152 == NULL) {
                                        v153 = v151;
                                    } else {
                                        v154 = v152->f0x17c_32;
                                        if (v154 == 0) {
                                            v153 = v151;
                                        } else {
                                            v155 = (void *)v152->f0x180_64;
                                            v156 = (uint64_t)v154 << 3;
                                            v157 = 0;
                                            v158 = (struct s_14314b2a0_59 *)local_1138;
                                            do {
                                                v159 = *(ptr_u *)(v155 + v157);
                                                if (v159 == NULL) goto continue_b142;
                                                v160 = v159->f0x18_32;
                                                if (v160 == 0x1ffff) goto continue_b142;
                                                v161 = *(ptr_u *)&g_14abbe2e8;
                                                v162 = v160 & 0x1ffff;
                                                v163 = *(uint32_u *)(v161->f0x28_64 + ((uint64_t)v162 << 2));
                                                if ((~v163 & v161->f0x30_32) != 0) goto continue_b142;
                                                if ((v163 & 0x7fe0000) != (v160 & 0xfffe0000)) goto continue_b142;
                                                v164 = (void *)v161->f0x0_64;
                                                if (v164 == NULL) goto continue_b142;
                                                v165 = v162 * v161->f0x8_32;
                                                *(ptr_u *)&local_10e8[40] = v164;
                                                v166 = *(uint32_u *)(v164 + v165 + 156);
                                                *(uint32_u *)local_1120 = v166;
                                                if ((uint8_t)sub_144efd170(v166) != 0) {
                                                    v158 = (struct s_14314b2a0_59 *)local_1138;
                                                    goto continue_b142;
                                                }
                                                v167 = (struct s_14314b2a0_62 *)sub_144f39fd0(*(uint32_u *)local_1120);
                                                if (v167 == NULL) {
                                                    v158 = (struct s_14314b2a0_59 *)local_1138;
                                                    goto continue_b142;
                                                }
                                                v168 = v167->f0x2038_32;
                                                v169 = v167->f0x1fb4_32;
                                                if (v169 != v167->f0x1fb0_32) {
                                                    v170 = v169;
                                                    v171 = (void *)v167->f0x1fb8_64;
                                                } else {
                                                    *(ptr_u *)local_1120 = v167;
                                                    v172 = (v169 < 2 ? 1 : v169 >> 1) + v169;
                                                    *(uint64_u *)&local_10e8[32] = v172;
                                                    v171 = (void *)sub_144d9c140(16, v172 << 5);
                                                    v167 = *(ptr_u *)local_1120;
                                                    local_10f0 = (uint64_t)v171;
                                                    v173 = v167->f0x1fb4_32;
                                                    if (v173 != 0) {
                                                        memcpy(v171, *(uint64_u *)(*(uint64_u *)local_1120 + 8120), (uint64_t)v173 << 5);
                                                        v167 = *(ptr_u *)local_1120;
                                                        v171 = (void *)local_10f0;
                                                    }
                                                    v174 = v167->f0x1fb8_64;
                                                    if (v174 != 0) {
                                                        sub_144d9c130(v174);
                                                        v171 = (void *)local_10f0;
                                                        v167 = *(ptr_u *)local_1120;
                                                    }
                                                    v175 = *(uint64_u *)&local_10e8[32];
                                                    v167->f0x1fb8_64 = (uint64_t)v171;
                                                    v167->f0x1fb0_32 = v175;
                                                    v170 = v167->f0x1fb4_32;
                                                }
                                                v167->f0x1fb4_32 = v170 + 1;
                                                v176 = v171 + ((uint64_t)(uint32_t)v170 << 5);
                                                *(uint128_t *)v176 = v139;
                                                *(uint32_u *)(v176 + 16) = v168;
                                                sub_1421c6d00(v167);
                                                v177 = sub_144e34680(*(uint32_u *)(*(uint64_u *)&local_10e8[40] + v165 + 156));
                                                if (v177 == 0) {
                                                    v158 = (struct s_14314b2a0_59 *)local_1138;
                                                } else {
                                                    sub_140b0a890(v177);
                                                    v158 = (struct s_14314b2a0_59 *)local_1138;
                                                }
                                            continue_b142:
                                                v157 = v157 + 8;
                                            } while (v156 != v157);
                                            v153 = v158->f0x9c_32;
                                        }
                                    }
                                    v178 = sub_14534c940(v153);
                                    if (v178 != 0) {
                                        sub_143e816d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 144), v178);
                                    }
                                    v104 = local_1110;
                                }
                            }
                        } else if (v115 != 2) {
                            v104 = (uint32_t)v108;
                        } else {
                            v179 = v106->f0x9c_32;
                            v180 = (struct s_14314b2a0_51 *)sub_144e68150(v179);
                            if (v180 == NULL) {
                                v181 = v179;
                            } else {
                                v182 = *(uint128_t *)((void *)v103 + 16);
                                if (v103->f0x20_8 == 0) {
                                    v183 = (void *)local_1118;
                                    v184 = (uint32_t)v182;
                                    v182 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), *(uint128_u *)(v183 + 64), v_fmuladd32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), *(uint128_u *)(v183 + 48), v_fmuladd32x4(*(uint128_t *)(v183 + 32), v_shuffle32x4(v184, v184, 0, 0, 0, 0), *(uint128_u *)(v183 + 80))));
                                }
                                v185 = (struct s_14314b2a0_52 *)local_1138;
                                v186 = v180->f0x4cc_32;
                                if (v186 != v180->f0x4c8_32) {
                                    v187 = v186;
                                    v188 = (void *)v180->f0x4d0_64;
                                } else {
                                    v189 = (v186 < 2 ? 1 : v186 >> 1) + v186;
                                    v188 = (void *)sub_144d9c140(16, (uint64_t)v189 << 5);
                                    v190 = v180->f0x4cc_32;
                                    if (v190 != 0) {
                                        memcpy(v188, v180->f0x4d0_64, (uint64_t)v190 << 5);
                                    }
                                    v191 = v180->f0x4d0_64;
                                    if (v191 != 0) {
                                        sub_144d9c130(v191);
                                    }
                                    v180->f0x4d0_64 = (uint64_t)v188;
                                    v180->f0x4c8_32 = v189;
                                    v187 = v180->f0x4cc_32;
                                    v185 = (struct s_14314b2a0_52 *)local_1138;
                                }
                                v180->f0x4cc_32 = v187 + 1;
                                v192 = *(uint64_u *)&local_10e8[56];
                                v193 = v188 + ((uint64_t)(uint32_t)v187 << 5);
                                *(uint128_t *)v193 = v182;
                                *(uint32_u *)(v193 + 16) = v95;
                                *(uint8_t *)(v193 + 20) = v192;
                                v181 = v185->f0x9c_32;
                            }
                            v194 = (struct s_14314b2a0_56 *)sub_14502b780(v181);
                            if (v194 == NULL) {
                                v104 = (uint32_t)v108;
                            } else if ((v194->f0x254_8 & 0x20) == 0) {
                                v104 = v108;
                            } else {
                                sub_143d6a3e0(v194);
                                v104 = v108;
                            }
                        }
                    }
                }
            }
        L_b147:
            if (v99 == v98) {
                v101 = v98;
                goto continue_b155;
            }
            v101 = v99 + 1;
            for (;;) {
                v195 = (uint32_t)v101 == v98;
                if ((uint32_t)v101 >= v98) {
                    if (v195) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)((uint32_t)v101 >> 4) * 784 + ((uint32_t)v101 & 0xf)))) goto continue_b155;
                v101 = (uint32_t)v101 + 1;
            }
            v101 = v98;
        continue_b155:
            v196 = (struct s_14314b2a0_48 *)local_1130;
            v197 = ((uint32_t)v101 & 0xf) * 48 + ((uint64_t)((uint32_t)v101 >> 4) * 784 + (uint64_t)v97);
            v103 = (struct s_14314b2a0_47 *)(v197 + 16);
            v99 = v101;
        } while (v197 != (uint64_t)(v196->f0x50_32 & 0xfffffff) * 784 + v196->f0x58_64);
        if (*(uint8_t *)&g_1492d7ad9 == 0) {
            v198 = local_1108;
            goto L_b169;
        }
        a2 = (struct s_14314b2a0_1 *)local_1118;
        a3 = *(ptr_u *)&local_10e8[48];
        v198 = local_1108;
        if (local_1124 != 0) goto L_b159;
    } else {
        if (*(uint8_t *)&g_1492d7ad9 == 0) {
            return 1;
        }
        v198 = 0;
    }
    if (*(uint8_t *)&g_1492d7adb == 0) {
    L_b159:
        v199 = *(uint8_t *)&g_1492d7ada;
        v200 = (uint32_t)(((uint64_t)((uint32_t)v199 ^ 1) << 1) + 1) - a3->f0x0_32;
        v201 = ~(v200 >> 31) & v200;
        v202 = (uint8_t)(((v199 ^ 1) << 1) + 1) == v201;
        if ((uint8_t)(*(uint8_t *)&g_148002cd4 != 0 ? (uint32_t)v202 : (uint32_t)(v201 != 0)) != 1) {
            v101 = v202;
        } else {
            sub_1451d17a0(&local_f28[32]);
            v203 = *(uint128_t *)&local_1058[16];
            *(uint128_t *)local_f28 = *(uint128_t *)&local_1058[48];
            *(uint128_t *)&local_f28[16] = v203;
            memcpy(&local_f28[32], local_7d8, 1840);
            sub_140981a50(&local_f28[32], f32_min_x86(*(float_u *)&local_f28[1780], 16.0f));
            v204 = a2->f0x68_64;
            if (sub_141ab1580(v204) == 0) {
                v205 = *(v256_t *)&g_146159ba0;
                *(uint64_u *)local_10a8 = 0xffffffffffffffff;
                *(uint64_u *)&local_10a8[8] = 0x7fff0000007f;
                v206 = *(uint8_t *)&g_1492d7adb;
                *(uint32_u *)&local_10a8[16] = 0;
                *(v256_u *)&local_10a8[20] = v205;
                *(uint32_u *)&local_10a8[52] = 0x3f800000;
                *(uint16_u *)&local_10a8[56] = 500;
                *(uint32_u *)&local_10a8[58] = 0x1000101;
                *(uint16_u *)&local_10a8[62] = 257;
                *(uint32_u *)&local_10a8[64] = 0;
                *(uint32_u *)&local_10a8[69] = 0;
                *(uint32_u *)&local_10a8[72] = 0;
                *(uint8_t *)&local_10a8[77] = 1;
                *(uint8_t *)&local_10a8[68] = 0;
                *(uint8_t *)&local_10a8[76] = v201;
                if (v206 == 0) {
                    v207 = ((*(uint8_t *)&g_1492d7ada ^ 1) << 1) + 1;
                    v208 = v207 == v201;
                    v209 = (*(uint8_t *)&g_1492d7adc ^ 1) & v208;
                    *(uint8_t *)&local_10a8[69] = v208;
                    *(uint8_t *)&local_10a8[64] = v209;
                    if (v207 != v201) {
                        v210 = 500;
                    } else {
                        v211 = *(float_u *)(*(uint64_u *)(a2->f0x8_64 + 8) + 48);
                        v210 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v211), (uint128_t)as_u32(v211 * 1000.0f), u128(0x457a0000457a0000, 0x457a0000457a0000)))) + 500;
                    }
                    *(uint16_u *)&local_10a8[56] = v210;
                    *(uint8_t *)&local_10a8[65] = v208;
                }
                *(uint16_u *)&local_10a8[70] = 257;
                v212 = sub_141ab1c10(local_f28, local_10a8);
                a2->f0x68_64 = v212;
            } else {
                sub_141ab0f70(v204, local_f28);
                v212 = a2->f0x68_64;
            }
            *(uint64_u *)&local_10e8[16] = v212;
            *(uint16_u *)&local_10e8[24] = 200;
            ((void (*)(FD_ANYARGS))sub_141ab11a0)(local_10e8,   &v101);
            v198 = *(uint64_u *)&local_10e8[8];
        }
    }
L_b169:
    *(uint32_u *)&local_10e8[4] = 0;
    if (v198 == 0) {
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v198,   &v101);
    return 1;
}

int8_t sub_14314c5d0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, *(uint64_u *)&g_146dd61e0);
}
