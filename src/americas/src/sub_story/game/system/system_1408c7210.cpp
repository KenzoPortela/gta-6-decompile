#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/animation/animation_14478fba0.h"
#include "americas/src/sub_story/game/animation/animation_1449039b0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df0d70.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1408c7210(struct class_146697fb0 *a1, struct s_144f62a80_2 *a2)
{
    void *v1, *v5, *v8, *v9, *v11, *v45, *v58, *v111, *v112, *v117, *v122, *v185, *v186;
    uint128_t v2, v3, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v60, v62, v64, v65, v66, v67, v68, v69, v72, v74, v75, v76, v77, v78, v79,
        v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v106, v107, v108, v116, v120, v125,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v145, v146, v155, v156, v163, v165, v166, v167, v168, v169, v178, v179, v180, v181, v182;
    uint64_t v4, v10, v17, v46, v63, v73, v82, v109, v114, v115, v121, v126, v148, v149, v150, v151, v158,
        v159, v160, v170, v171, v172, v173, v183;
    struct s_1408c8140_0 *v6;
    struct s_144f62a80_2 *v7;
    v256_t v12;
    uint32_t v13, v61, v71, v118, v123, v147, v157, v164, v177;
    struct s_1408c7210_35 *v14;
    float v47, v93, v94, v95, v96, v98, v99, v100, v101, v103;
    struct s_1408c7210_44 *v59;
    struct s_1408c7210_45 *v70;
    bool v97, v102, v104, v105;
    int8_t v110, v144, v152, v154, v162, v174, v176, v184;
    struct s_144ff9810_0 *v113;
    struct s_1408c7210_39 *v119;
    struct s_1408c7210_40 *v124;
    struct s_1408c7210_51 *v143;
    struct s_1408c7210_41 *v153;
    struct s_1408c7210_46 *v161;
    struct s_1408c7210_36 *v175;
    uint32_t local_7998;
    uint8_t local_7988[32];
    uint8_t local_7968[16];
    uint8_t local_7958[16];
    uint8_t local_7940[17];
    uint128_t local_7928;
    uint8_t local_7910[17];
    uint128_t local_78f8;
    uint128_t local_78e8;
    uint128_t local_78d8;
    uint128_t local_78c8;
    uint128_t local_78b8;
    uint128_t local_78a8;
    uint128_t local_7898;
    uint128_t local_7888;
    uint128_t local_7878;
    uint128_t local_7868;
    uint128_t local_7858;
    uint128_t local_7848;
    uint128_t local_7838;
    uint128_t local_7828;
    uint128_t local_7818;
    uint8_t local_7800[12];
    uint8_t local_77f0[12];
    uint8_t local_77e0[12];
    uint8_t local_77d0[17];
    uint8_t local_77b8[64];
    uint8_t local_7778[15192];
    uint8_t local_3c18[15192];

    __chkstk();
    v1 = (void *)a1->f0x140_64;
    if (v1 == NULL) {
        v2 = 0x40a00000;
        v3 = 0x40000000;
    } else {
        v2 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)a1->f0x134_32 << 2) + 328);
        v3 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)a1->f0x130_32 << 2) + 304);
    }
    v4 = *(uint8_t *)&g_14a952378;
    *(uint64_u *)&local_7778[15184] = 0;
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_7778)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v4 + 192) << 3) + 16) + 32)), a2, 0);
    v6 = ((struct class_146696f80 *)(*(ptr_u *)&local_7778[15184]));
    *(uint64_u *)&local_3c18[15184] = 0;
    v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c18)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7, 0);
    v9 = *(ptr_u *)&local_3c18[15184];
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0) {
        if (*(uint8_t *)(a1->f0x20_64 + 28) == 1) {
            sub_1408c8140(v6, v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    v10 = (a1->f0x150_8 & 8) == 0 ? (uint64_t)local_7778 : (uint64_t)local_3c18;
    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_77d0))->ctor(((struct s_1408c82b0_2 *)(v10)));
    v11 = *(ptr_u *)&local_77d0[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_77d0)), ((struct s_144dfbe50_1 *)(local_77b8)), (uint32_t)(VCALL(v11, 50)(v11, *(uint8_t *)&local_77d0[16])   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_77b8)), ((struct s_14001cf40_32 *)(local_77e0)));
    v12 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v13 = *(uint32_u *)&local_77e0[8];
    v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_77e0));
    *(v256_u *)&local_77b8[32] = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)local_77b8 = v12;
    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v15 = u128(0x3f80000000000000, 0x0);
        v16 = 0;
    } else {
        v17 = VCALL(v14, 30)(v14, v13);
        VCALL(v14, 33)(v14, (uint32_t)v17, local_7988);
        v15 = *(uint128_t *)local_7988;
        v16 = *(uint128_t *)&local_7988[16];
    }
    v18 = v_fadd32x4(v15, v15);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v22 = *(uint32_u *)&local_77b8[48];
    v23 = *(uint32_u *)&local_77b8[40];
    v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v21, v18, v_fmul32x4(v24, v20));
    v27 = *(uint32_u *)&local_77b8[4];
    v28 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v19, v18));
    v29 = v_fmuladd32x4(v_fneg32x4(v25), v21, v_fneg32x4(v_fmuladd32x4(v19, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v30 = v_shuffle32x4(v29, v_shuffle32x4(v26, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = *(uint32_u *)local_77b8;
    v32 = *(uint32_u *)&local_77b8[24];
    v33 = v_shuffle32x4(v28, v_shuffle32x4(v29, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_shuffle32x4(v26, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v35 = *(uint32_u *)&local_77b8[8];
    v36 = *(uint32_u *)&local_77b8[16];
    v37 = *(uint32_u *)&local_77b8[20];
    v38 = v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v33)));
    v39 = *(uint32_u *)&local_77b8[32];
    v40 = *(uint32_u *)&local_77b8[36];
    v41 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v42 = *(uint32_u *)&local_77b8[52];
    v43 = v_fmuladd32x4(v30, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    v44 = *(uint32_u *)&local_77b8[56];
    *(uint128_t *)local_77b8 = v38;
    *(uint128_t *)&local_77b8[16] = v41;
    *(uint128_t *)&local_77b8[32] = v43;
    *(uint128_t *)&local_77b8[48] = v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16)));
    v45 = ((char *)((void *)a1)) + 256;
    *(uint128_t *)v45 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    v46 = sub_1408c98b0(a1, ((struct s_1408c82b0_2 *)(v10)), local_77b8);
    v47 = a1->f0x124_f32;
    if (v47 > 0.0f) {
        v47 = v47 - a1->f0x40_f32;
        a1->f0x124_f32 = v47;
    }
    if (((uint8_t)v46 & (as_f32((uint32_t)v2) > 0.0f)) == 1) {
        v47 = f32_fma(a1->f0x128_f32, -2.0f, 6.2831855f) / as_f32((uint32_t)v2);
        a1->f0x124_f32 = v47;
    }
    v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v47), v2, v3);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)v45;
    sub_1408c82b0(a1, &local_7928, ((struct s_1408c82b0_2 *)(v10)));
    v49 = local_7928;
    v50 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_shuffle32x4(v_fmul32x4(v43, v49), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v49, v38), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v50, v49), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v51, v53, 0, 2, 4, 6), v_shuffle32x4(v51, v53, 1, 3, 5, 7));
    local_7818 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
    sub_1408c80d0(local_7968, &local_7818);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v48)), 1)) {
        *(uint128_t *)&a1->f0x110_32 = *(uint128_t *)local_7968;
        v56 = a1->f0x110_32;
        v57 = a1->f0x114_32;
    } else {
        if ((a1->f0x150_8 & 0x40) != 0) {
            ((struct class_1462feb60 *)((struct class_1462feb60 *)local_7910))->ctor(((struct s_1408c82b0_2 *)(local_3c18)));
            v58 = *(ptr_u *)&local_7910[8];
            sub_14505efe0(((struct class_14669edf0 *)(local_7910)), ((struct s_144dfbe50_1 *)(local_7988)), (uint32_t)(VCALL(v58, 50)(v58, *(uint8_t *)&local_7910[16])   - 1));
            sub_14505ef20(((struct s_14001cf40_32 *)(local_7988)), ((struct s_14001cf40_32 *)(local_7940)));
            sub_14505efe0(((struct class_14669edf0 *)(local_7910)), ((struct s_144dfbe50_1 *)(local_7958)), 0);
            v59 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7958));
            v60 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v61 = *(uint32_u *)&local_7958[8];
            if (__builtin_expect(!!(v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v59->f0x8_64)))), 0)) {
                v62 = u128(0x3f80000000000000, 0x0);
            } else {
                v63 = VCALL(v59, 30)(v59, v61);
                VCALL(v59, 33)(v59, (uint32_t)v63, local_7988);
                v62 = *(uint128_t *)local_7988;
            }
            v64 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v66 = v_fneg32x4(v65);
            v67 = v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
            v68 = v_fadd32x4(v67, v67);
            v69 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 3, 3, 7, 7), v60), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v64)));
            if ((a1->f0x150_8 & 8) == 0) {
                v70 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7940));
                v71 = *(uint32_u *)&local_7940[8];
                if (v71 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v70->f0x8_64)))) {
                    v72 = u128(0x3f80000000000000, 0x0);
                } else {
                    v73 = VCALL(v70, 30)(v70, v71, v65, v68);
                    VCALL(v70, 33)(v70, (uint32_t)v73, local_7988);
                    v72 = *(uint128_t *)local_7988;
                }
                v74 = v_shuffle32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72, 0, 1, 2, 7);
                v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                v76 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
                v77 = v_fmuladd32x4(v76, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v75, v_shuffle32x4(v69, v69, 2, 0, 5, 7)));
                v78 = v_fadd32x4(v77, v77);
                v79 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v75));
                v80 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v72, v72, 3, 3, 7, 7), v69), v79);
                if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
                    v81 = u128(0x3f80000000000000, 0x0);
                } else {
                    v82 = VCALL(v14, 30)(v14, v13, v79, v78);
                    VCALL(v14, 33)(v14, (uint32_t)v82, local_7988);
                    v81 = *(uint128_t *)local_7988;
                }
                v83 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v84 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
                v85 = v_fmuladd32x4(v84, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v83, v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
                v86 = v_fadd32x4(v85, v85);
                v69 = v_fadd32x4(v_fmuladd32x4(v86, v_shuffle32x4(v81, v81, 3, 3, 7, 7), v80), v_fmuladd32x4(v84, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v83)));
            }
            local_7828 = v69;
            sub_1408c9370(a1, ((struct s_1408c82b0_2 *)(v10)), ((struct s_140005a50_0 *)(&local_7828)));
            sub_1408c82b0(a1, local_7988, ((struct s_1408c82b0_2 *)(v10)));
            v87 = *(uint128_t *)local_7988;
            v88 = v_shuffle32x4(v_fmul32x4(v43, v87), 0, 0, 1, 2, 7);
            v89 = v_shuffle32x4(v_fmul32x4(v87, v38), 0, 0, 1, 2, 7);
            v90 = v_shuffle32x4(v_fmul32x4(v50, v87), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v88, v90, 0, 2, 4, 6), v_shuffle32x4(v88, v90, 1, 3, 5, 7));
            local_7838 = v_fadd32x4(v_shuffle32x4(v91, v92, 0, 2, 4, 6), v_shuffle32x4(v91, v92, 1, 3, 5, 7));
            sub_1408c80d0(local_7958, &local_7838);
            *(uint128_t *)&a1->f0x110_32 = *(uint128_t *)local_7958;
            a1->f0x150_8 = a1->f0x150_8 & 0xbf;
        }
        v93 = a1->f0x110_f32;
        v94 = *(float_u *)local_7968;
        v95 = a1->f0x40_f32;
        if (v94 > v93) {
            v96 = f32_fma(v95, as_f32((uint32_t)v48), v93);
            v56 = (uint128_t)as_u32(v96);
            v97 = !(v96 > v94);
        } else {
            if (!(v93 > v94)) {
                v56 = (uint128_t)as_u32(v93);
                goto L_b16;
            }
            v98 = f32_fma(-v95, as_f32((uint32_t)v48), v93);
            v56 = (uint128_t)as_u32(v98);
            v97 = !(v94 > v98);
        }
        a1->f0x110_32 = v56;
        if (!v97) {
            a1->f0x110_f32 = v94;
            v56 = (uint128_t)as_u32(v94);
        }
    L_b16:
        v99 = *(float_u *)&local_7968[4];
        v100 = a1->f0x114_f32;
        if (v99 > v100) {
            v101 = f32_fma(v95, as_f32((uint32_t)v48), v100);
            v57 = (uint128_t)as_u32(v101);
            v102 = !(v101 > v99);
        } else {
            if (!(v100 > v99)) {
                v57 = (uint128_t)as_u32(v100);
                goto L_b21;
            }
            v103 = f32_fma(-v95, as_f32((uint32_t)v48), v100);
            v57 = (uint128_t)as_u32(v103);
            v102 = !(v99 > v103);
        }
        a1->f0x114_32 = v57;
        if (!v102) {
            a1->f0x114_f32 = v99;
            v57 = (uint128_t)as_u32(v99);
        }
    L_b21:
        v104 = f32_unordered(as_f32((uint32_t)v56), v94);
        if (!f32_lessgreater(as_f32((uint32_t)v56), v94) && !v104) {
            v105 = f32_unordered(as_f32((uint32_t)v57), v99);
            if (!f32_lessgreater(as_f32((uint32_t)v57), v99) && !v105) {
                a1->f0x124_32 = 0;
            }
        }
    }
    local_78f8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v56, v57, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v56, 0, 1, 2, 4);
    sub_1408c95f0(local_7958, ((struct s_1403bc1c0_2 *)(&local_78f8)));
    v106 = *(uint32_u *)local_7958;
    v107 = *(uint32_u *)&local_7958[4];
    v108 = *(uint32_u *)&local_7958[8];
    local_7928 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v43, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v38, v_fmul32x4(v41, v_shuffle32x4(v106, v106, 0, 0, 0, 0)))));
    v109 = sub_1408c9370(a1, ((struct s_1408c82b0_2 *)(v10)), ((struct s_140005a50_0 *)(&local_7928)));
    v110 = a1->f0x150_8;
    if ((v110 & 1) != 0) {
        v111 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v112 = *(ptr_u *)(*(uint64_u *)(((char *)(v111)) + ((uint64_t)*(uint8_t *)(((char *)(v111)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
        v113 = ((struct s_1400716e0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v112)) + ((uint64_t)*(uint8_t *)(((char *)(v112)) + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)));
        sub_1449039b0(a1, local_7988, ((struct s_1408c82b0_2 *)(local_7778)));
        v114 = sub_144ff9810(v113, 0x2deefadd21f2bbe6, local_7988, 2);
        v115 = (v114 & 0xffffffffffffff00) | a1->f0x150_8;
    } else {
        v115 = (v109 & 0xffffffffffffff00) | v110;
    }
    if (((uint8_t)v115 & 8) != 0) {
        sub_1408c82b0(a1, &local_78a8, ((struct s_1408c82b0_2 *)(local_3c18)));
        v116 = local_78a8;
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_7910))->ctor(((struct s_1408c82b0_2 *)(local_3c18)));
        v117 = *(ptr_u *)&local_7910[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_7910)), ((struct s_144dfbe50_1 *)(local_7988)), (uint32_t)(VCALL(v117, 50)(v117, *(uint8_t *)&local_7910[16])   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_7988)), ((struct s_14001cf40_32 *)(local_77f0)));
        v118 = *(uint32_u *)&local_77f0[8];
        v119 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_77f0));
        if (v118 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v119->f0x8_64)))) {
            v120 = u128(0x3f80000000000000, 0x0);
        } else {
            v121 = VCALL(v119, 30)(v119, v118);
            VCALL(v119, 33)(v119, (uint32_t)v121, local_7988);
            v120 = *(uint128_t *)local_7988;
        }
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_7940))->ctor(((struct s_1408c82b0_2 *)(local_7778)));
        v122 = *(ptr_u *)&local_7940[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_7940)), ((struct s_144dfbe50_1 *)(local_7988)), (uint32_t)(VCALL(v122, 50)(v122, *(uint8_t *)&local_7940[16])   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_7988)), ((struct s_14001cf40_32 *)(local_7800)));
        v123 = *(uint32_u *)&local_7800[8];
        v124 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7800));
        v115 = sub_144e05fa0(((struct class_146699e40 *)(v124->f0x8_64)));
        if (v123 == (uint32_t)v115) {
            v125 = u128(0x3f80000000000000, 0x0);
        } else {
            v126 = VCALL(v124, 30)(v124, v123);
            v115 = VCALL(v124, 33)(v124, (uint32_t)v126, local_7988);
            v125 = *(uint128_t *)local_7988;
        }
        if ((a1->f0x150_8 & 1) != 0) goto L_b33;
        v127 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rsqrtps(v129);
        v131 = v_shuffle32x4(v120 ^ u128(0x8000000080000000, 0x8000000080000000), v120, 0, 1, 2, 7);
        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v116);
        v133 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
        v134 = v_fneg32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7));
        v135 = v_fmuladd32x4(v134, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v133, v_shuffle32x4(v132, v132, 2, 0, 5, 7)));
        v136 = v_fadd32x4(v135, v135);
        v137 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
        v138 = v_fadd32x4(v_fmuladd32x4(v136, v_shuffle32x4(v120, v120, 3, 3, 7, 7), v132), v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v133)));
        v139 = v_fneg32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7));
        v140 = v_fmuladd32x4(v139, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v137, v_shuffle32x4(v138, v138, 2, 0, 5, 7)));
        v141 = v_fadd32x4(v140, v140);
        v142 = v_fadd32x4(v_fmuladd32x4(v141, v_shuffle32x4(v125, v125, 3, 3, 7, 7), v138), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v137)));
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_7778[15184]))) == 0) {
            v115 = sub_140026c90(((void *)(*(uint64_u *)&local_7778[15184])));
            if ((uint8_t)v115 == 0) goto L_b33;
            v143 = ((struct s_1408c7210_51 *)(*(ptr_u *)&local_7778[15184]));
            v144 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v143->f0x3b30_64 + 8)))) + 72);
            *(ptr_u *)&local_7988[8] = v143;
            *(uint8_t *)&local_7988[16] = v144;
            *(ptr_u *)local_7988 = (void *)&g_14669db98;
            v145 = a1->f0x120_32;
            v146 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            local_78e8 = v142;
            v147 = a1->f0x138_32;
            local_7998 = v147;
            local_78d8 = v146;
            v148 = (uint64_t)local_7988;
            v149 = (uint64_t)&local_78e8;
            v150 = (uint64_t)&local_78d8;
            v151 = ((struct class_14669b1f0 *)((struct class_14669b1f0 *)v148))->vf1(((void *)(v149)), ((void *)(v150)), v145, local_7998);
            v152 = (uint8_t)v151 << 4;
            a1->f0x150_8 = (a1->f0x150_8 & 0xef) | v152;
            v115 = (v151 & 0xffffffffffffff00) | v152;
            goto L_b33;
        }
        v153 = ((struct s_1408c7210_41 *)(*(ptr_u *)&local_7778[15184]));
        v154 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v153->f0x3b30_64 + 8)))) + 140);
        *(ptr_u *)&local_7988[8] = v153;
        *(uint8_t *)&local_7988[16] = v154;
        *(ptr_u *)local_7988 = (void *)&g_14669b1f0;
        v155 = a1->f0x120_32;
        v156 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v157 = a1->f0x138_32;
        local_78c8 = v142;
        local_7998 = v157;
        local_78b8 = v156;
        v158 = (uint64_t)local_7988;
        v159 = (uint64_t)&local_78c8;
        v160 = (uint64_t)&local_78b8;
    } else {
        if (((uint8_t)v115 & 1) != 0) goto L_b33;
        if (__builtin_expect(!!((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_7778[15184]))) == 0), 1)) {
            v115 = sub_140026c90(((void *)(*(uint64_u *)&local_7778[15184])));
            if ((uint8_t)v115 == 0) goto L_b33;
            v161 = ((struct s_1408c7210_46 *)(*(ptr_u *)&local_7778[15184]));
            v162 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v161->f0x3b30_64 + 8)))) + 72);
            *(ptr_u *)&local_7988[8] = v161;
            *(uint8_t *)&local_7988[16] = v162;
            *(ptr_u *)local_7988 = (void *)&g_14669db98;
            v163 = a1->f0x120_32;
            v164 = a1->f0x138_32;
            local_7878 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            sub_1408c82b0(a1, &local_7898, ((struct s_1408c82b0_2 *)(local_7778)));
            v165 = local_7898;
            local_7998 = v164;
            v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = rsqrtps(v168);
            local_7888 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165);
            v170 = (uint64_t)local_7988;
            v171 = (uint64_t)&local_7888;
            v172 = (uint64_t)&local_7878;
            v173 = ((struct class_14669b1f0 *)((struct class_14669b1f0 *)v170))->vf1(((void *)(v171)), ((void *)(v172)), v163, local_7998);
            v174 = (uint8_t)v173 << 4;
            v115 = (v173 & 0xffffffffffffff00) | v174;
            a1->f0x150_8 = (a1->f0x150_8 & 0xef) | v174;
            goto L_b33;
        }
        v175 = ((struct s_1408c7210_36 *)(*(ptr_u *)&local_7778[15184]));
        v176 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v175->f0x3b30_64 + 8)))) + 140);
        *(ptr_u *)&local_7988[8] = v175;
        *(uint8_t *)&local_7988[16] = v176;
        *(ptr_u *)local_7988 = (void *)&g_14669b1f0;
        v155 = a1->f0x120_32;
        v177 = a1->f0x138_32;
        local_7848 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        sub_1408c82b0(a1, &local_7868, ((struct s_1408c82b0_2 *)(local_7778)));
        v178 = local_7868;
        local_7998 = v177;
        v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
        v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
        v182 = rsqrtps(v181);
        local_7858 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v178);
        v158 = (uint64_t)local_7988;
        v159 = (uint64_t)&local_7858;
        v160 = (uint64_t)&local_7848;
    }
    v183 = ((struct class_14669b1f0 *)((struct class_14669b1f0 *)v158))->vf1(((void *)(v159)), ((void *)(v160)), v155, local_7998);
    v184 = (uint8_t)v183 << 4;
    a1->f0x150_8 = (a1->f0x150_8 & 0xef) | v184;
    v115 = (v183 & 0xffffffffffffff00) | v184;
L_b33:
    v185 = *(ptr_u *)&local_3c18[15184];
    if (v185 != NULL) {
        v115 = VCALL(v185, 0)(v185, 0);
    }
    v186 = *(ptr_u *)&local_7778[15184];
    if (v186 != NULL) {
        v115 = VCALL(v186, 0)(v186, 0);
    }
    return v115;
}

int32_t class_14669b1f0::vf1(void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return this->sub_1408c9df0(((uint64_t)(&local_28)), ((uint64_t)(&local_18)), a4, v1);
}

void sub_1408c80d0(void *a1, void *a2)
{
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_78 = *(uint128_t *)a2;
    sub_1408c85d0(&local_38, ((struct s_140005030_32 *)(&local_78)));
    local_68 = *(uint128_t *)a2;
    sub_1408c8770(((struct s_140014c20_0 *)(&local_68)), &local_48, &local_58);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(local_38, local_58, 0, 4, 1, 5), local_48, 0, 4, 1, 5);
    return;
}

uint64_t sub_1408c8140(struct s_1408c8140_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    struct s_1408c8140_33 *v2;
    uint64_t v3, v6;
    struct s_1408c8140_34 *v4;
    uint8_t local_68[32];
    uint8_t local_48[12];
    uint8_t local_38[12];

    if ((uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16)))) != 0) {
        VCALL(a2, 6)(a2, local_38, 0);
        VCALL(a1, 6)(a1, local_48, 0);
        v1 = *(uint32_u *)&local_38[8];
        v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_38));
        if (__builtin_expect(!!(v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0x3f80000000000000;
            *(uint128_t *)&local_68[16] = 0;
        } else {
            v3 = VCALL(v2, 30)(v2, v1);
            VCALL(v2, 34)(v2, (uint32_t)v3, local_68);
        }
        sub_144df0d70(((struct class_146696f80 *)(*(uint64_u *)local_48)), *(uint32_u *)&local_48[8], local_68);
        sub_14540eb20(a1, ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1));
    }
    sub_1408c8c30(a1, a2, 0);
    VCALL(a1, 3)(a1, local_38, 0);
    VCALL(a2, 3)(a2, local_48, 0);
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_48));
    v5 = *(uint32_u *)&local_48[8];
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0x3f80000000000000;
        *(uint128_t *)&local_68[16] = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 34)(v4, (uint32_t)v6, local_68);
    }
    return sub_144df0d70(((struct class_146696f80 *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8], local_68);
}

uint64_t sub_1408c82b0(struct class_146697fb0 *a1, void *a2, struct s_1408c82b0_2 *a3)
{
    uint64_t rax;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v2;
    uint8_t v3;
    uint64_t v4, v17;
    struct s_1408c82b0_32 *v14;
    uint32_t v15;
    uint8_t local_c8[64];
    uint8_t local_80[12];
    uint8_t local_70[24];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v2 = (void *)a3->f0x3b50_64;
    v3 = a1->f0x150_8;
    v4 = (rax & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
        if ((v3 & 2) != 0) {
            *(uint128_t *)a2 = v1;
            return v4;
        }
        v4 = VCALL(v2, 17)(v2, local_c8);
        v5 = *(uint128_t *)local_c8;
        v6 = *(uint128_t *)&local_c8[32];
        v7 = *(uint128_t *)&local_c8[16];
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v10 = (uint32_t)v1;
        v11 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
        v12 = v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    } else {
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_70))->ctor(a3);
        sub_14505efe0(((struct class_14669edf0 *)(local_70)), ((struct s_144dfbe50_1 *)(local_80)), 0);
        v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_80));
        v15 = *(uint32_u *)&local_80[8];
        v4 = sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)));
        if (v15 == (uint32_t)v4) {
            v16 = 0;
        } else {
            v17 = VCALL(v14, 30)(v14, v15);
            v4 = VCALL(v14, 33)(v14, (uint32_t)v17, local_c8);
            v16 = *(uint128_t *)&local_c8[16];
        }
        if ((a1->f0x150_8 & 2) != 0) {
            v1 = v_fsub32x4(v1, v16);
            *(uint128_t *)a2 = v1;
            return v4;
        }
        VCALL(v2, 17)(v2, local_c8);
        v18 = *(uint128_t *)&local_c8[16];
        v19 = *(uint128_t *)&local_c8[32];
        v20 = *(uint128_t *)&local_c8[48];
        v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
        v22 = (uint32_t)v21;
        v23 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_c8, v20)));
        v24 = v_shuffle32x4(v23, v20, 0, 1, 2, 7);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v28 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v1 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)));
        v4 = VCALL(v2, 17)(v2, local_c8, v20, v26);
        v30 = *(uint128_t *)local_c8;
        v31 = *(uint128_t *)&local_c8[32];
        v32 = *(uint128_t *)&local_c8[16];
        v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
        v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v35 = (uint32_t)v1;
        v11 = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
        v12 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v33, v34, 0, 4, 1, 5));
        v13 = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    }
    v1 = v_fmuladd32x4(v13, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v12));
    *(uint128_t *)a2 = v1;
    return v4;
}

void class_1462feb60::ctor(struct s_1408c82b0_2 *a2)
{
    uint64_t v1, v3;
    struct s_1408c8520_32 *v2, *v4;
    struct s_1408c8520_35 *v5;
    uint8_t v6;
    struct s_1408c8520_34 *v7;

    v1 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
    v2 = (struct s_1408c8520_32 *)a2->f0x3b50_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = sub_140026c90(v2);
        v4 = (struct s_1408c8520_32 *)a2->f0x3b50_64;
        if ((uint8_t)v3 == 0) {
            VCALL(v4, 9)(v4, this, 0); return;
        }
        v5 = (struct s_1408c8520_35 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
        v6 = v5->f0x48_8;
        this->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        this->f0x8_64 = (uint64_t)v4;
    } else {
        v7 = (struct s_1408c8520_34 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
        v6 = v7->f0x8c_8;
        this->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        this->f0x8_64 = (uint64_t)v2;
    }
    this->f0x10_8 = v6;
    return;
}

void sub_1408c85d0(void *a1, struct s_1408c85d0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a2->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v2);
    v6 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v4);
    v8 = rcpps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v10 = v_select32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v7);
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v9 & ((v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v10)));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v2, v6), v_select32x4(v_fcmp_olt32x4(0, v4), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v2, v6), v_fadd32x4(v13, v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v13));
    return;
}

void sub_1408c8770(struct s_1408c8770_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    v7 = rcpps(v6);
    *(uint128_t *)a3 = v6;
    v8 = a1->f0x8_32;
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v10);
    v12 = v_fmul32x4(v_fmul32x4(v9, v9), v10);
    v13 = rsqrtps(v11);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v10, v9, v_fneg32x4(v9))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v13, v13), u128(0xbf000000bf000000, 0xbf000000bf000000)), v13, v_fneg32x4(v13)), v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v9));
    return;
}

uint64_t sub_1408c8940(struct s_1408c8940_0 *a1)
{
    uint8_t local_38[40];

    sub_1408c8980(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, local_38);
    return sub_144df0d70(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, local_38);
}

void sub_1408c8980(struct s_1408c8980_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e05fa0_0 *v1;
    uint64_t v2;
    uint8_t local_24[4];

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1) == a2), 0)) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a3)) + 16) = 0;
    } else {
        v2 = VCALL(a1, 30)(a1, a2);
        *(v256_u *)a3 = *(v256_u *)sub_144da1090(v1, (uint32_t)v2, local_24);
    }
    return;
}

uint64_t sub_1408c89f0(struct s_1408c89f0_0 *a1, void *a2, void *a3)
{
    struct s_1408c89f0_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v4;
    uint64_t v6;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1408c89f0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x8_32;
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v1, 30)(v1, v4);
        VCALL(v1, 33)(v1, (uint32_t)v6, &local_88);
        v5 = local_88;
    }
    v7 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    v12 = v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
    v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
    local_98 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v3), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)))), v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return sub_144e067d0(a1, &local_98);
}

void sub_1408c8c30(struct s_1408c8c30_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5;
    struct s_1408c8c30_32 *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint64_t v4, v8;
    struct s_1408c8c30_33 *v6;
    float v35;
    uint8_t local_128[12];
    uint128_t local_118;
    uint8_t local_108[48];

    VCALL(a1, 3)(a1, local_128, 0);
    v1 = *(uint32_u *)&local_128[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_128));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_108);
        v3 = *(uint128_t *)local_108;
    }
    VCALL(a2, 3)(a2, local_128, 0);
    v5 = *(uint32_u *)&local_128[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_128));
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = VCALL(v6, 30)(v6, v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_108);
        v7 = *(uint128_t *)local_108;
    }
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v9));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v3, v3, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v14 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v14));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fmul32x4(v13, v13);
    v19 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    v20 = v_fmul32x4(v19, v19);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, v13);
    v25 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))));
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = rsqrtps(v29);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    v32 = v_fmul32x4(v27, v27);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v34 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v33));
    v35 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v25, v25, 1, 3), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = (uint128_t)as_u32(v35 * 0.31830987f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (uint128_t)as_u32(v35 * 0.5f);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v44, v43);
    v47 = v_select32x4(v_sub32x4(0, v45), v44, v43);
    v48 = v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0);
    v49 = v_select32x4(v48, v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_shuffle32x4(0, v_shuffle32x4(v49, v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v47, v50), 0, 4, 1, 5), 0, 1, 6, 7);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        VCALL(a2, 17)(a2, local_108, v50, v49);
        v52 = *(uint128_t *)&local_108[16];
        v53 = *(uint128_t *)local_108;
        v54 = *(uint128_t *)&local_108[32];
        v55 = v_shuffle32x4(v53, v54, 0, 4, 1, 5);
        v56 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v57 = v_fmuladd32x4(0, v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v55, v56, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
        v58 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fmul32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
        v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v57);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v67) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v68 = u128(0x3f80000000000000, 0x0);
        } else {
            v69 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v64);
            v70 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_shuffle32x4(v61, v61, 1, 2, 4, 7))), v_fadd32x4(v67, 0x3f800000), 0, 1, 2, 4);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
        }
        v75 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = (uint32_t)v68;
        v77 = v_shuffle32x4(v75, v51, 0, 5, 2, 7);
        v78 = v_shuffle32x4(v75, v51, 4, 1, 2, 7);
        v51 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_shuffle64x2(v51, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v51, v_shuffle32x4(v68, v68, 3, 3, 7, 7)))));
    }
    local_118 = v51;
    sub_1408c9240(a1, ((struct s_14007c4d0_32 *)(&local_118)));
    return;
}

void sub_1408c9240(struct s_1408c9240_0 *a1, struct s_1408c9240_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_98;
    uint128_t local_88;

    v1 = 0;
    do {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, *(uint32_u *)(g_1466975f0 + v1));
        if (v2 == -1) goto continue_b5;
        if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v4 = VCALL(a1, 30)(a1, v2);
            VCALL(a1, 33)(a1, (uint32_t)v4, &local_88);
            v3 = local_88;
        }
        v5 = a2->f0xc_32;
        v6 = a2->f0x0_32;
        v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = a2->f0x4_32;
        v9 = a2->f0x8_32;
        v10 = v_shuffle32x4(v7, v3, 0, 5, 2, 7);
        v11 = v_shuffle32x4(v7, v3, 4, 1, 2, 7);
        local_98 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle64x2(v3, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3))));
        sub_144df2390(a1, v2, &local_98);
    continue_b5:
        v1 = v1 + 4;
    } while (v1 != 32);
    return;
}

uint64_t sub_1408c9370(struct class_146697fb0 *a1, struct s_1408c9370_1 *a2, struct s_1408c9370_2 *a3)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint64_t v3, v15;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    struct s_1408c9370_32 *v12;
    uint32_t v13;
    uint8_t local_e8[64];
    uint8_t local_a0[12];
    uint8_t local_90[24];

    v1 = (void *)a2->f0x3b50_64;
    v2 = a1->f0x150_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v4 = *(uint128_t *)a3;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v9, v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        if ((v2 & 2) == 0) {
            v3 = VCALL(v1, 17)(v1, local_e8, v8, v9);
            v11 = (uint32_t)v10;
            v10 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_e8)));
        }
    } else {
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_90))->ctor(a2);
        sub_14505efe0(((struct class_14669edf0 *)(local_90)), ((struct s_144dfbe50_1 *)(local_a0)), 0);
        v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a0));
        v13 = *(uint32_u *)&local_a0[8];
        v3 = sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)));
        if (v13 == (uint32_t)v3) {
            v14 = 0;
        } else {
            v15 = VCALL(v12, 30)(v12, v13);
            v3 = VCALL(v12, 33)(v12, (uint32_t)v15, local_e8);
            v14 = *(uint128_t *)&local_e8[16];
        }
        if ((a1->f0x150_8 & 2) != 0) {
            v10 = v_fadd32x4(v14, *(uint128_u *)a3);
        } else {
            VCALL(v1, 17)(v1, local_e8);
            v16 = *(uint128_t *)&local_e8[16];
            v17 = *(uint128_t *)&local_e8[32];
            v18 = *(uint128_t *)&local_e8[48];
            v19 = a3->f0x0_32;
            v20 = a3->f0x4_32;
            v21 = a3->f0x8_32;
            v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_e8, v18)));
            v25 = v_shuffle32x4(v24, v18, 0, 1, 2, 7);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v3 = VCALL(v1, 17)(v1, local_e8, v18, v27);
            v10 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_e8))));
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v10;
    return v3;
}

void sub_1408c95f0(void *a1, struct s_1408c95f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * -0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_eq32x4(v12, v12);
    v15 = (uint128_t)as_u32(a2->f0x0_f32 * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = a2->f0x0_32;
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v19 = v_sitof32x4(v18);
    v20 = v18 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v_select32x4(v_eq32x4(v20, 0), v24, v23);
    v26 = v_select32x4(v_sub32x4(0, v20), v24, v23);
    v27 = a2->f0x8_32;
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v14) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v30 = v_shuffle32x4(v28, v28, 2, 3, 4, 7);
    v31 = v_fsub32x4(v30, v29);
    v32 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v29, v30), v27, 2, 1, 5, 7), v31, 0, 2, 4, 5);
    v33 = v_fmul32x4(v32, v_select32x4(v_eq32x4(v_sub32x4(v18, v14) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v34 = v_fmul32x4(v32, v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v36 = v_fadd32x4(v35, v34);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 0, 4, 1, 5), v_shuffle32x4(v31, v36, 0, 1, 5, 7), 2, 1, 4, 6);
    return;
}

int32_t sub_1408c98b0(struct class_146697fb0 *a1, struct s_1408c98b0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    void *v34;
    struct s_1408c98b0_35 *v35;
    struct s_1408c98b0_36 *v36;
    uint8_t v37, v40, v42;
    uint32_t v38, v39, v41;
    float v43;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    sub_1408c82b0(a1, &local_a8, a2);
    v4 = local_a8;
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4), 0x3f800000);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v11));
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v5));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v2), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(1.0f > as_f32((uint32_t)v21))) {
        v22 = 0x40490fdb;
    } else if (!(as_f32((uint32_t)v21) > -1.0f)) {
        v22 = 0;
    } else {
        v22 = acosf(v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v22) > a1->f0x128_f32), 0)) {
        v23 = v_shuffle32x4(v_fmul32x4(v18, v1), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
        v28 = rsqrtps(v27);
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        v30 = v_fmul32x4(v25, v25);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v31), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v29));
        if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0) {
            v33 = 0;
        } else {
            v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v35 = (struct s_1408c98b0_35 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint8_t *)(((char *)(v34)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v36 = (struct s_1408c98b0_36 *)v35->f0x30_64;
            if (v36 == NULL) {
                v33 = 0;
            } else if (v36->f0xdd_8 != 0) {
                v33 = 0x3f4ccccd;
            } else {
                v33 = 0;
            }
        }
        v37 = a1->f0x12c_8;
        v38 = (__clobbered_rcx & 0xffffffffffffff00) | v37;
        v39 = (uint32_t)v_fcmp_uge32x4(insert128(v33, as_u32(as_f32((uint32_t)v33) + 1.3707963f), 0, 32), v32) | (uint32_t)v_fcmp_uge32x4(v32, insert128(v33, as_u32(as_f32((uint32_t)v33) + 1.7707964f), 0, 32));
        if (__builtin_expect(!!((((v37 == 0) | (uint8_t)v39) & 1) == 0), 0)) {
            v40 = v38;
            v41 = 0;
        } else {
            v42 = 2 - (as_f32((uint32_t)v33) + 1.5707964f > as_f32((uint32_t)v32));
            v40 = v42;
            if (v37 != v42) {
                v41 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | (((a1->f0x150_8 & 0x20) >> 5) & (v37 != 0));
            } else {
                v41 = 0;
            }
            a1->f0x12c_8 = v42;
        }
        if (v40 != 2) {
            v43 = as_f32((uint32_t)v32);
        } else {
            v43 = as_f32((uint32_t)v32) + -3.1415927f;
        }
        v44 = (uint128_t)as_u32(v43 * 0.5f);
        v45 = (uint128_t)as_u32(v43 * -0.31830987f);
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v48 = v_ftosi_rtz32x4(v_fadd32x4(v46, v47));
        v49 = v_sitof32x4(v48);
        v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
        v54 = v48 & u128(0x100000001, 0x100000001);
        v55 = v_select32x4(v_eq32x4(v54, 0), v53, v52);
        v56 = v_select32x4(v_sub32x4(0, v54), v53, v52);
        v57 = v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), v3), v57, 0, 1, 2, 7);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v60 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
        v61 = v_fmuladd32x4(v60, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v59, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v62 = v_fadd32x4(v61, v61);
        local_a8 = v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 3, 3, 7, 7), v4), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v59)));
        local_98 = local_a8;
        sub_1408c9370(a1, a2, ((struct s_140005a50_0 *)(&local_98)));
        a1->f0x150_8 = a1->f0x150_8 | 0x20;
    } else {
        a1->f0x150_8 = a1->f0x150_8 & 0xdf;
        a1->f0x12c_8 = 0;
        v41 = 0;
    }
    return v41;
}

int32_t class_14669b1f0::sub_1408c9df0(uint64_t a2, uint64_t a3, float a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v3, *v33, *v42, *v67;
    uint32_t v2, v22, v25, v34, v60, v72, v123, v124, v127, v129, v130, v132;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v23, v28, v37, v41, v43, v57, v58, v64,
        v75, v125, v126;
    int32_t v5, v6;
    struct s_14536c310_0 *v16;
    float v18, v19, v20, v21, v44, v119;
    struct s_1408c9df0_33 *v24;
    uint128_t v26, v27, v29, v30, v31, v32, v35, v36, v38, v39, v40, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v62, v63, v65, v66, v68, v69, v70, v71, v74, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v120, v121, v122;
    struct class_14669b1f0 *v59;
    struct s_1408c9df0_34 *v61;
    struct s_1408c9df0_35 *v73;
    struct s_1408caa70_2 *v128;
    struct s_1408caa70_2 *v131;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (a4 != 0.0f) {
        v1 = (void *)this->f0x8_64;
        *(uint64_u *)&local_188[40] = a3;
        *(uint64_u *)&local_188[32] = a2;
        *(float_u *)&local_128[36] = a4;
        if (VCALL(v1, 26)(v1)   == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_14069fd50(((void *)(*(uint64_u *)(VCALL(v1, 26)(v1)   + 16))));
        }
        v3 = (void *)this->f0x8_64;
        v4 = VCALL(v3, 50)(v3, this->f0x10_8);
        *(uint64_u *)&local_128[48] = v4;
        if ((uint8_t)v2 == 0) {
            v5 = v4;
        } else {
            v5 = (uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(this)));
        }
        v6 = *(uint64_u *)&local_128[48];
        *(ptr_u *)&local_188[48] = this;
        v7 = v6;
        v8 = v7 << 6;
        __chkstk();
        v9 = (uint64_t)local_1c8 - v8;
        *(uint64_u *)&local_128[56] = v9;
        v10 = v7 << 7;
        __chkstk();
        v11 = v9 - v10;
        *(uint64_u *)&local_188[64] = v11;
        *(uint64_u *)&local_188[72] = v8;
        __chkstk();
        v12 = v11 - v8;
        v13 = v7 << 4;
        *(uint64_u *)&local_188[56] = v12;
        __chkstk();
        v14 = v12 - v13;
        *(uint64_u *)&local_128[40] = v14;
        if (v6 >= 1) {
            v15 = (int32_t)a5;
            v16 = ((struct s_1401a1530_0 *)(*(ptr_u *)&local_188[64]));
            *(uint32_u *)&local_128[32] = v2;
            *(uint64_u *)&local_188[16] = v15;
            v17 = *(uint64_u *)&local_128[48];
            v18 = 1.0f / (float)v5;
            *(uint64_u *)&local_188[24] = (uint64_t)(uint32_t)v17 << 3;
            v20 = v18 * 1.0471976f;
            v19 = v18 * -0.7853982f;
            v21 = v18 * 1.1635529f;
            v22 = v17 - 1;
            v23 = 0;
            do {
                sub_14505efe0(((struct class_14669edf0 *)(*(uint64_u *)&local_188[48])), ((struct s_144dfbe50_1 *)(local_138)), v22);
                v24 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
                v25 = *(uint32_u *)&local_138[8];
                if (v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
                    v26 = u128(0x3f80000000000000, 0x0);
                    v27 = 0;
                } else {
                    v28 = VCALL(v24, 30)(v24, v25);
                    VCALL(v24, 34)(v24, (uint32_t)v28, local_128);
                    v26 = *(uint128_t *)local_128;
                    v27 = *(uint128_t *)&local_128[16];
                }
                v29 = v_fadd32x4(v26, v26);
                v30 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
                v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                v33 = *(ptr_u *)&local_128[56];
                v34 = *(uint32_u *)&local_128[32];
                v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v36 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                v37 = v23 << 1;
                *(uint128_t *)(*(uint64_u *)&local_128[40] + v37) = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v38 = v_fmuladd32x4(v32, v29, v_fmul32x4(v35, v30));
                v39 = v_fmuladd32x4(v_fneg32x4(v30), v36, v_fmul32x4(v31, v29));
                v40 = v_fmuladd32x4(v_fneg32x4(v36), v32, v_fneg32x4(v_fmuladd32x4(v31, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v41 = v23 << 3;
                v42 = ((char *)(v33)) + v41;
                *(uint128_t *)v42 = v_shuffle32x4(v39, v_shuffle32x4(v40, v38, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(v42)) + 16) = v_shuffle32x4(v38, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(v42)) + 32) = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(v42)) + 48) = v27;
                if ((uint8_t)v34 != 0) {
                    if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_138))) == 0) {
                        *(uint128_t *)(*(uint64_u *)&local_128[40] + v37) = 0;
                    }
                }
                sub_14536c310(v16);
                if (a5 == 0) {
                    sub_141a08750(v16);
                } else {
                    v43 = *(uint64_u *)&local_188[16];
                    *(uint64_u *)local_128 = 0;
                    *(uint64_u *)&local_128[8] = 0x3f80000000000000;
                    v44 = *(float_u *)(g_14669b230 + (v43 << 2));
                    *(ptr_u *)(v14 - 8) = local_128;
                    *(float_u *)(v14 - 16) = v21 * v44;
                    sub_1408ca820(v16, 2, v44 * v19, insert128(0x3f800000, as_u32(v20 * v44), 0, 32), __unset(stack_28), __unset(stack_30));
                }
                sub_1408c8980(((struct class_146696f80 *)(*(uint64_u *)local_138)), *(uint32_u *)&local_138[8], local_128);
                v45 = *(uint128_t *)local_128;
                v46 = *(uint32_u *)&local_128[12];
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = *(uint128_t *)&local_128[16];
                v49 = v_fadd32x4(v45, v45);
                v50 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v51 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                v53 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                v54 = v_fmuladd32x4(v51, v49, v_fmul32x4(v52, v47));
                v55 = v_fmuladd32x4(v_fneg32x4(v47), v53, v_fmul32x4(v50, v49));
                v56 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v57 = *(uint64_u *)&local_188[56] + v41;
                *(uint128_t *)v57 = v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(v57 + 16) = v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(v57 + 32) = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(v57 + 48) = v48;
                v23 = v23 + 8;
                v22 = v22 - 1;
                v16 = ((struct s_1401a1530_0 *)(((char *)((void *)v16)) + 128));
            } while (*(uint64_u *)&local_188[24] != v23);
            v2 = v34;
        }
        v58 = v14 - 32;
        v59 = ((struct class_14669b1f0 *)(*(ptr_u *)&local_188[48]));
        sub_14505efe0(((struct class_14669edf0 *)(v59)), ((struct s_144dfbe50_1 *)(local_138)), 0);
        v60 = *(uint32_u *)&local_138[8];
        v61 = ((struct class_14669edf0 *)(*(ptr_u *)local_138));
        v62 = *(uint128_t *)*(uint64_u *)&local_188[40];
        if (v60 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v61->f0x8_64)))) {
            v63 = u128(0x3f80000000000000, 0x0);
        } else {
            v64 = VCALL(v61, 30)(v61, v60);
            VCALL(v61, 33)(v61, (uint32_t)v64, local_128);
            v63 = *(uint128_t *)local_128;
        }
        v65 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v66 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v67 = (void *)v59->f0x8_64;
        v68 = v_fneg32x4(v66);
        v69 = v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v62, v62, 2, 0, 5, 7)));
        v70 = v_fadd32x4(v69, v69);
        v71 = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v63, v63, 3, 3, 7, 7), v62), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v65)));
        sub_14505efe0(((struct class_14669edf0 *)(v59)), ((struct s_144dfbe50_1 *)(local_1c8)), (uint32_t)(VCALL(v67, 50)(v67, v59->f0x10_8, v66, v70)   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_1c8)), ((struct s_14001cf40_32 *)(local_138)));
        v72 = *(uint32_u *)&local_138[8];
        v73 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
        if (v72 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v73->f0x8_64)))) {
            v74 = u128(0x3f80000000000000, 0x0);
        } else {
            v75 = VCALL(v73, 30)(v73, v72);
            VCALL(v73, 33)(v73, (uint32_t)v75, local_128);
            v74 = *(uint128_t *)local_128;
        }
        v76 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = *(uint128_t *)*(uint64_u *)&local_188[32];
        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
        v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v78);
        v87 = v_shuffle32x4(v_fmul32x4(v86, v83), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v89, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v90 = u128(0x3f80000000000000, 0x0);
        } else {
            v91 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v92 = (uint32_t)v91;
            v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
            v94 = v_shuffle32x4(v91, v91, 1, 1, 5, 5);
            v95 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
            v96 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v89, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v93, v94), v_select32x4(v_fcmp_olt32x4(v93, v95), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v94, v95), 0x3f80000000000000, u128(0x3f800000, 0x0))), v86);
            v97 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7)), v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_shuffle32x4(v83, v83, 1, 2, 4, 7))), v_fadd32x4(v89, 0x3f800000), 0, 1, 2, 4);
            v98 = v_fmul32x4(v97, v97);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rsqrtps(v100);
            v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
        }
        v102 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v90);
        v107 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v108 = v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v109 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v108);
        v110 = rsqrtps(v109);
        v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109);
        v112 = v_fmul32x4(v107, v107);
        v113 = v_fmuladd32x4(v_fmul32x4(v112, v112), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v114 = v_shuffle32x4(v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74, 0, 1, 2, 7);
        v115 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
        v116 = v_fneg32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7));
        v117 = v_fmuladd32x4(v116, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v115));
        v118 = v_fadd32x4(v117, v117);
        v119 = *(float_u *)&local_128[36];
        v120 = v_fadd32x4(v_fmuladd32x4(v118, v_shuffle32x4(v74, v74, 3, 3, 7, 7), v106), v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v115)));
        v121 = (uint128_t)as_u32(v119 + v119);
        v122 = v_fmul32x4(v_select32x4(v107, v_fmuladd32x4(v_fneg32x4(v113), v111, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v113, v111)), v_shuffle32x4(v121, v121, 0, 0, 0, 0));
        if (__builtin_expect(!!(a5 == 0), 0)) {
            *(uint128_t *)local_188 = v122;
            local_198 = v120;
            *(ptr_u *)(v14 - 16) = local_188;
            v123 = *(uint64_u *)&local_128[48];
            sub_14478fba0(((void *)(*(uint64_u *)&local_128[56])), ((void *)(*(uint64_u *)&local_128[40])), v123, &local_198, __unset(stack_28));
            v124 = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
        } else {
            local_1a8 = v122;
            local_1b8 = v120;
            *(ptr_u *)v58 = &local_1a8;
            v125 = *(uint64_u *)&local_188[64];
            v123 = *(uint64_u *)&local_128[48];
            *(uint64_u *)(v14 - 16) = *(uint64_u *)&local_188[56];
            *(uint64_u *)(v14 - 24) = v125;
            v126 = sub_1408cac00(((void *)(*(uint64_u *)&local_128[56])), ((void *)(*(uint64_u *)&local_128[40])), v123, &local_1b8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v124 = ((uint64_t)(uint32_t)v126 & 0xffffffffffffff00) | ((uint8_t)v126 ^ 1);
        }
        if ((int32_t)v123 < 1) {
            return v124;
        }
        if ((uint8_t)v2 == 0) {
            v127 = 0;
            v128 = (struct s_1408caa70_2 *)(*(uint64_u *)&local_188[72] + *(uint64_u *)&local_128[56] - 64);
            for (;;) {
                sub_14505efe0(((struct class_14669edf0 *)(v59)), ((struct s_144dfbe50_1 *)(local_128)), v127);
                sub_14540f1b0(((struct s_14540f1b0_0 *)(local_128)));
                sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_128)), *(uint32_u *)&local_128[8], v128);
                v129 = v127 + 1;
                if (v123 == v129) {
                    return v124;
                }
                v127 = v129;
                v128 = ((struct s_140118050_0 *)(((char *)((void *)v128)) - 64));
            }
        }
        v130 = 0;
        v131 = (struct s_1408caa70_2 *)(*(uint64_u *)&local_188[72] + *(uint64_u *)&local_128[56] - 64);
        do {
            sub_14505efe0(((struct class_14669edf0 *)(v59)), ((struct s_144dfbe50_1 *)(local_128)), v130);
            if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_128))) != 0) {
                sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_128)), *(uint32_u *)&local_128[8], v131);
            }
            v132 = v130 + 1;
            v130 = v132;
            v131 = ((struct s_140118050_0 *)(((char *)((void *)v131)) - 64));
        } while (v123 != v130);
    } else {
        v124 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v124;
}

uint64_t sub_1408ca820(struct s_14536c320_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2;
    uint128_t local_78;
    uint8_t local_68[100];

    v1 = (void *)a6;
    v2 = f32_max_x86(as_f32(a5), 0.017453292f);
    *(uint32_u *)&local_68[96] = 1;
    *(uint64_u *)local_68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), 0xc0490fdb), 0x40490fdb00000000);
    *(float_u *)&local_68[8] = f32_min_x86(v2, 3.1241395f);
    local_78 = *(uint128_t *)v1;
    return sub_14536c320(a1, a2, 4, a3, (uint32_t)a4, ((uint64_t)(local_68)), ((uint64_t)(&local_78)));
}

int32_t sub_1408ca8b0(struct s_1408ca940_0 *a1)
{
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1408caa60;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1408ca900(a1, ((uint64_t)(local_28)));
    return local_34;
}

void sub_1408ca900(struct s_1408ca940_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1408caa00;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1408ca940(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1408ca940(struct s_1408ca940_0 *a1, struct s_1408ca940_1 *a2)
{
    struct s_1408ca940_32 *v1;
    struct s_144da5a50_0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v8, v9, v10;
    void *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1408ca940_32 *)a1->f0x8_64;
    v2 = (struct s_144da5a50_0 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, a1->f0x10_8);
    sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_48)), 0);
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    do {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            local_38 = *(uint128_u *)local_48;
            ((fn_t)v6)(&local_38);
        } else {
            local_38 = *(uint128_u *)local_48;
            ((fn_t)v6)(v5, &local_38);
        }
        v7 = *(ptr_u *)local_48;
        v8 = VCALL(v7, 30)(v7, *(uint32_u *)&local_48[8]);
        v9 = sub_144da5a50(v2, (uint32_t)v8);
        v10 = VCALL(v1, 31)(v1, (uint32_t)v9);
        *(ptr_u *)local_48 = v1;
        *(uint32_u *)&local_48[8] = v10;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

uint64_t sub_1408caa00(void *a1, void *a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_1408caa00_32 *v2;
    uint32_t v3;
    uint8_t local_28[16];
    uint8_t local_18[12];

    *(uint128_t *)local_28 = *(uint128_u *)a2;
    v1 = sub_14540f1b0(((struct s_14540f1b0_0 *)(local_28)));
    if ((uint8_t)v1 != 0) {
        v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = *(uint32_u *)&local_28[8];
        v4 = *(uint64_u *)local_28;
        v5 = v2->f0x0_64;
        v6 = v2->f0x8_64;
        if (v5 == 0) {
            *(uint64_u *)local_18 = v4;
            *(uint32_u *)&local_18[8] = v3;
            v1 = ((fn_t)v6)(local_18, __noarg, v3, v4);
        } else {
            *(uint64_u *)local_18 = v4;
            *(uint32_u *)&local_18[8] = v3;
            v1 = ((fn_t)v6)(v5, local_18, v3, v4);
        }
    }
    return v1;
}

void *sub_1408caa60(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return v1;
}

uint64_t sub_1408caa70(struct s_144df0d70_0 *a1, uint64_t a2, struct s_1408caa70_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_68[32];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a3->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a3->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a3->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    *(uint128_t *)local_68 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    *(uint128_t *)&local_68[16] = v4;
    return sub_144df0d70(a1, a2, local_68);
}

int8_t sub_1408cac00(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm13;
    uint128_t v1, v2, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27,
        v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202;
    void *v3, *v25, *v31, *v32, *v45, *v50, *v68, *v71, *v186;
    struct s_144e157b0_0 *v4;
    uint64_t v5, v6, v8, v9, v21, v30;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)a5;
    if (a3 == 0) {
        return (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v2 = *(uint128_t *)a4;
    v3 = (void *)a7;
    v4 = (struct s_144e157b0_0 *)a6;
    v5 = a3;
    v6 = v5 << 4;
    v7 = 0;
    v8 = 0;
    do {
        v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(a2)) + v8));
        v8 = v8 + 16;
    } while (v6 != v8);
    v9 = v5 << 3;
    v10 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v1);
    local_138 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v10, (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v12, v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v14, v13), v13);
    v16 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_148 = u128(0x100000001, 0x100000001);
    v17 = v11 & u128(0x100000001, 0x100000001);
    v18 = v_select32x4(v_eq32x4(v17, 0), v15, v16);
    v19 = v_sub32x4(0, v17);
    local_128 = u128(0x200000002, 0x200000002);
    v20 = v_select32x4(v19, v15, v16);
    v21 = 0;
    v22 = u128(0x200000002, 0x200000002);
    v23 = v_eq32x4(xmm13, xmm13);
    v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v2), v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    do {
        v25 = ((char *)(a2)) + (v21 << 1);
        v26 = *(uint128_t *)v25;
        if (__builtin_expect(!!((v_fcmp_une32x4(0, v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v27 = rcpps(v7);
            *(uint128_t *)&local_118[16] = v24;
            v28 = v_fmul32x4(v_fmul32x4(v26, v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
            v29 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v28);
            v30 = v21 << 3;
            v31 = ((char *)(a1)) + v30;
            v32 = ((char *)(v31)) + 40;
            v33 = *(uint32_u *)v32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | local_138;
            v36 = v_ftosi_rtz32x4(v_fadd32x4(v29, v35));
            v37 = v_sitof32x4(v36);
            v38 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v37, v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v28)));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v42 = v36 & local_148;
            v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
            v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
            v45 = ((char *)(v31)) + 32;
            v46 = *(uint128_t *)v45;
            v47 = v_select32x4(v_eq32x4(v22 & v_sub32x4(v36, v_eq32x4(v35, v35)), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & v36, 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v49 = *(uint128_t *)v31;
            v50 = ((char *)(v31)) + 16;
            v51 = *(uint128_t *)v50;
            v52 = v_shuffle32x4(v46, v_shuffle32x4(v49, v51, 0, 5, 2, 3), 4, 5, 2, 3);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
            v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
            v55 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = rsqrtps(v55);
            v57 = v_shuffle32x4(v_shuffle32x4(v51, v46, 4, 5, 2, 3), v49, 2, 0, 5, 4);
            v58 = v_shuffle32x4(v_shuffle32x4(v49, v51, 4, 5, 2, 3), v46, 0, 5, 2, 3);
            v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
            v60 = v_fadd32x4(v57, v59);
            v61 = v_fsub32x4(v57, v59);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
            v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
            v65 = (uint32_t)v62;
            v66 = *(uint32_u *)v31;
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = ((char *)(v31)) + 20;
            v69 = *(uint32_u *)v68;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = ((char *)(v3)) + v30;
            v72 = *(uint128_t *)(((char *)(v71)) + 32);
            v73 = (uint32_t)v_fcmp_olt32x4(0, v54);
            v74 = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v34) & v_fcmp_olt32x4(v67, v34), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v67, v70), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v55, 4, 1, 2, 3)))));
            v75 = (uint32_t)v48;
            v76 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
            v77 = v_shuffle32x4(v76, v74, 0, 5, 2, 7);
            v78 = v_shuffle32x4(v76, v74, 4, 1, 2, 7);
            v79 = *(uint128_t *)v71;
            v80 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle64x2(v74, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v74, v_shuffle32x4(v47, v47, 3, 3, 7, 7)))));
            v81 = *(uint128_t *)(((char *)(v71)) + 16);
            v82 = v_shuffle32x4(v72, v_shuffle32x4(v79, v81, 0, 5, 2, 3), 4, 5, 2, 3);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 6), v_shuffle32x4(v82, v82, 1, 2, 4, 5));
            v84 = v_fadd32x4(v83, v_shuffle32x4(v82, v82, 0, 1, 6, 4));
            v85 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v82, v83), v84, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v86 = rsqrtps(v85);
            v87 = v_shuffle32x4(v_shuffle32x4(v81, v72, 4, 5, 2, 3), v79, 2, 0, 5, 4);
            v88 = v_shuffle32x4(v_shuffle32x4(v79, v81, 4, 5, 2, 3), v72, 0, 5, 2, 3);
            v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 4);
            v90 = v_fadd32x4(v87, v89);
            v91 = v_fsub32x4(v87, v89);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v93 = *(uint32_u *)(((char *)(v71)) + 20);
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = v_shuffle32x4(v90, v91, 4, 1, 2, 3);
            v96 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
            v97 = (uint32_t)v92;
            v98 = *(uint32_u *)v71;
            v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            v100 = *(uint32_u *)(((char *)(v71)) + 40);
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            v102 = (uint32_t)v_fcmp_olt32x4(0, v84);
            v103 = v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v91, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v99, v101) & v_fcmp_olt32x4(v94, v101), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v91, 1, 0, 6, 6), v85, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v99, v94), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v96, v96, 1, 2), v85, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 2, 5, 4), v85, 4, 1, 2, 3)))));
            v104 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
            v105 = v_shuffle32x4(v103, v103, 3, 3, 7, 7);
            v106 = v_shuffle32x4(v104, v80, 0, 5, 2, 7);
            v107 = (uint32_t)v103;
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            v109 = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
            v110 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
            v111 = v_shuffle32x4(v104, v80, 4, 1, 2, 7);
            *(uint128_t *)local_118 = v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v109, v_shuffle64x2(v80, v104, 1, 2), v_fmuladd32x4(v108, v_shuffle32x4(v106, v106, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v105, v80))))));
            sub_144e157b0(v4, local_f8, ((struct s_14007c4d0_32 *)(local_118)), 0);
            v112 = *(uint128_t *)local_118;
            v113 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
            v114 = v_shuffle32x4(v113, v112, 0, 5, 2, 7);
            v115 = v_shuffle32x4(v113, v112, 4, 1, 2, 7);
            v116 = v_fmuladd32x4(v110, v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v109, v_shuffle64x2(v112, v113, 1, 2), v_fmuladd32x4(v108, v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fmul32x4(v105, v112))));
            v117 = v_shuffle32x4(v76, v74, 0, 1, 2, 7);
            v118 = *(uint32_u *)v32;
            v119 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
            v120 = v_shuffle32x4(v119, v117, 0, 5, 2, 7);
            v121 = (uint32_t)v116;
            v122 = v_shuffle32x4(v119, v117, 4, 1, 2, 7);
            v123 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_shuffle32x4(v122, v122, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_shuffle64x2(v117, v119, 1, 2), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v120, v120, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), v117))));
            v124 = v_fadd32x4(v123, v123);
            v125 = v_shuffle32x4(v123, v123, 3, 3, 7, 7);
            v126 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
            v127 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
            v128 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
            v129 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
            v130 = v_fmuladd32x4(v_fneg32x4(v125), v129, v_fmul32x4(v126, v124));
            v131 = v_fmuladd32x4(v127, v124, v_fmul32x4(v128, v125));
            v132 = v_fmuladd32x4(v_fneg32x4(v129), v127, v_fneg32x4(v_fmuladd32x4(v126, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v133 = v_shuffle32x4(v132, v_shuffle32x4(v131, v130, 0, 5, 2, 3), 4, 5, 2, 3);
            v134 = *(uint32_u *)(((char *)(v31)) + 8);
            v135 = v_shuffle32x4(v131, v_shuffle32x4(v130, v132, 0, 5, 2, 3), 4, 5, 2, 3);
            v136 = *(uint32_u *)v31;
            v137 = v_shuffle32x4(v130, v_shuffle32x4(v132, v131, 0, 5, 2, 3), 4, 5, 2, 3);
            v138 = *(uint32_u *)(((char *)(v31)) + 4);
            v139 = *(uint32_u *)(((char *)(v31)) + 24);
            v140 = *(uint32_u *)v50;
            v141 = v_fmuladd32x4(v133, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v135, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmul32x4(v137, v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
            v142 = *(uint32_u *)v68;
            v143 = *(uint32_u *)v45;
            v144 = v_fmuladd32x4(v133, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v135, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmul32x4(v137, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
            v145 = *(uint32_u *)(((char *)(v31)) + 36);
            v146 = v_shuffle32x4(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v123, 0, 1, 2, 7);
            v147 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
            v148 = v_shuffle32x4(v147, v146, 0, 5, 2, 7);
            v149 = v_fmuladd32x4(v133, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v135, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmul32x4(v137, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
            v150 = *(uint128_t *)&local_118[16];
            v151 = (uint32_t)v150;
            v152 = v_shuffle32x4(v147, v146, 4, 1, 2, 7);
            v153 = v_fmuladd32x4(v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_shuffle32x4(v152, v152, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_shuffle64x2(v146, v147, 1, 2), v_fmuladd32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fmul32x4(v146, v_shuffle32x4(v150, v150, 3, 3, 7, 7)))));
            v154 = v_fmul32x4(v153, v153);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = rsqrtps(v156);
            v158 = v_fmul32x4(v153, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157));
            v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = rsqrtps(v161);
            v163 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v161) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v158);
            v164 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v158, v158, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v165 = v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v166 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165);
            v167 = rsqrtps(v166);
            v168 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v166);
            v169 = v_fmul32x4(v164, v164);
            v170 = v_fmuladd32x4(v_fmul32x4(v169, v169), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v171 = v_shuffle32x4(v144, 0, 0, 4, 1, 5);
            v172 = v_select32x4(v164, v_fmuladd32x4(v_fneg32x4(v170), v168, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v168, v170));
            v173 = v_shuffle32x4(v141, v149, 0, 4, 1, 5);
            v174 = (uint32_t)v163;
            v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v141, v149, 2, 6, 3, 7), v_shuffle32x4(v144, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v173, v171, 2, 6, 3, 7), v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v173, v171, 0, 4, 1, 5), v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
            v175 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v172);
            v176 = v_ftosi_rtz32x4(v_fadd32x4(v175, (v175 & u128(0x8000000080000000, 0x8000000080000000)) | local_138));
            v177 = v_sitof32x4(v176);
            v178 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v177, v_fmuladd32x4(v177, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v172));
            v179 = v_fmul32x4(v178, v178);
            v180 = v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v181 = v_fmuladd32x4(v_fmul32x4(v179, v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v178);
            v182 = v176 & local_148;
            v183 = v_select32x4(v_eq32x4(v182, 0), v181, v180);
            v184 = v_select32x4(v_sub32x4(0, v182), v181, v180);
            v185 = v_select32x4(v_eq32x4(v176 & local_128, 0), v183, v183 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = local_128;
            *(uint128_t *)v31 = v141;
            *(uint128_t *)v50 = v144;
            *(uint128_t *)v45 = v149;
            v1 = v_fadd32x4(v172, v172);
            v23 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            v7 = v_fsub32x4(v7, *(uint128_u *)v25);
            v24 = v_shuffle32x4(v_fmul32x4(v185, v2), v_select32x4(v_eq32x4(v_sub32x4(v176, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v22, 0), v184, v184 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        } else {
            v186 = ((char *)(a1)) + (v21 << 3);
            v187 = *(uint128_t *)(((char *)(v186)) + 16);
            v188 = *(uint128_t *)v186;
            v189 = *(uint128_t *)(((char *)(v186)) + 32);
            v190 = v_shuffle32x4(v188, v189, 0, 4, 1, 5);
            v191 = v_shuffle32x4(v187, 0, 0, 4, 1, 5);
            v192 = (uint32_t)v2;
            v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v188, v189, 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v190, v191, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v190, v191, 0, 4, 1, 5), v_shuffle32x4(v192, v192, 0, 0, 0, 0))));
            v193 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v1);
            v194 = v_ftosi_rtz32x4(v_fadd32x4(v193, (v193 & u128(0x8000000080000000, 0x8000000080000000)) | local_138));
            v195 = v_sitof32x4(v194);
            v196 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v195, v_fmuladd32x4(v195, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1)));
            v197 = v_fmul32x4(v196, v196);
            v198 = v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v199 = v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v196);
            v200 = v194 & local_148;
            v201 = v_select32x4(v_eq32x4(v200, 0), v199, v198);
            v202 = v_select32x4(v_sub32x4(0, v200), v199, v198);
            v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & v194, 0), v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)), v2), v_select32x4(v_eq32x4(v22 & v_sub32x4(v194, v23), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v21 = v21 + 8;
        v4 = ((struct s_1401a1530_0 *)(((char *)((void *)v4)) + 128));
    } while (v9 != v21);
    return (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
