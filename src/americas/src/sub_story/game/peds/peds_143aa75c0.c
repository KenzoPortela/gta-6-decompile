#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa75c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/control/control_1408d8360.h"
#include "americas/src/sub_story/game/peds/peds_140c2afe0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/network/network_140d65680.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/peds/peds_143209020.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_1439ab6b0.h"
#include "americas/src/sub_story/game/peds/peds_1439ab860.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"

void sub_143aa75c0(struct s_143aa75c0_0 *a1, uint64_t a2)
{
    uint128_t xmm7;
    struct s_143aa75c0_33 *v1;
    struct s_143aa75c0_34 *v2;
    uint8_t v3, v8, v15, v96, v120, v172;
    uint32_t v4, v14, v28, v32, v130, v134, v135, v139, v143, v144, v197, v201, v202, v203, v207, v208,
        v211, v213, v218, v220, v222, v227, v234;
    void *v5, *v11, *v17, *v18, *v21, *v121, *v128, *v129, *v137, *v138, *v148, *v153, *v155, *v157, *v173,
        *v214, *v216, *v223, *v225;
    uint64_t v6, v7, v12, v13, v34, v35, v95, v116, v122, v131, v140, v160, v164, v174, v198, v204, v210,
        v215, v217, v219, v224, v226, v235, v241;
    uint128_t v9, v20, v22, v26, v27, v29, v30, v31, v37, v38, v39, v41, v42, v44, v45, v46, v56, v57,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v124, v125, v126, v127,
        v136, v158, v159, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v195, v196, v237, v238, v239, v240, v243, v244, v245, v246;
    struct s_1451f2080_0 *v10;
    float v16, v23, v24, v25, v33, v36, v40, v43, v47, v48, v49, v50, v51, v53, v58, v76, v94, v114, v115,
        v117, v146, v162, v165, v167, v169, v192, v193, v229, v232, v233, v236, v242;
    struct s_143aa75c0_36 *v19;
    int32_t v52, v54, v55, v59, v119, v171;
    struct s_143aa75c0_37 *v118;
    struct s_143aa75c0_39 *v123, *v209;
    struct s_144eadd50_3 *v132;
    struct s_143aa75c0_41 *v133;
    struct s_144eadd50_3 *v141;
    struct s_143aa75c0_42 *v142;
    struct s_143aa75c0_43 *v145;
    struct s_143aa75c0_45 *v147;
    v256_t v149, v150, v151, v154, v156;
    struct s_143aa75c0_46 *v152;
    struct s_1405f4c10_0 *v161;
    bool v163, v166, v168, v228, v231;
    struct s_143aa75c0_47 *v170;
    struct s_140066dc0_0 *v175;
    struct s_140066dc0_0 *v194;
    struct s_144eadd50_3 *v199;
    struct s_143aa75c0_48 *v200;
    struct s_144eadd50_3 *v205;
    struct s_143aa75c0_49 *v206;
    struct s_143aa75c0_50 *v212;
    struct s_143aa75c0_51 *v221;
    struct s_143aa75c0_52 *v230;
    uint8_t local_5d8[96];
    uint8_t local_574[28];
    uint8_t local_558[64];
    uint128_t local_518;
    uint8_t local_508[80];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_490[16];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[36];
    uint8_t local_3d8[48];
    uint8_t local_3a8[48];
    uint8_t local_378[48];
    uint8_t local_348[136];
    uint8_t local_238[324];

    *(uint64_u *)&local_5d8[64] = a2;
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_143aa75c0_33 *)sub_1450bd950(*(uint32_u *)(*(uint64_u *)&local_5d8[64] + 156));
    if (v1 == NULL || a1 == NULL) {
        return;
    }
    v2 = (struct s_143aa75c0_34 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    sub_1439ab6b0(v2, 0);
    if ((v2->f0x35c14_8 & 8) != 0) {
        sub_1439ab860(v1->f0x2148_64, 0);
        v3 = v2->f0x35c14_8;
        if ((v3 & 8) != 0) {
            v2->f0x35c14_8 = v3 | 2;
        }
    }
    v2->f0x359b8_8 = 1;
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = (uint64_t)v4 * 192 - 192;
        v7 = 0;
        for (;;) {
            v8 = *(uint8_t *)(v5 + v7 + 57) & 2;
            if (v8 == 0) break;
            if (v6 != v7) {
                v7 = v7 + 192;
            } else {
                break;
            }
        }
        if (v8 == 0) {
            v9 = *(uint32_u *)(a1->f0x8_64 + 96);
            sub_1405f3dd0(local_490, *(uint64_u *)&local_5d8[64]);
            *(uint32_u *)&local_238[320] = 0;
            if (a1->f0x24_32 != 0) {
                v10 = *(ptr_u *)local_490;
                v11 = (void *)a1 + 96;
                *(uint128_t *)&local_508[48] = v9;
                *(ptr_u *)&local_5d8[88] = a1;
                *(ptr_u *)&local_5d8[72] = v2;
                *(ptr_u *)&local_5d8[80] = (void *)v2 + 0x304a0;
                v12 = *(uint64_u *)&local_490[8];
                *(uint128_t *)&local_508[64] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                *(ptr_u *)&local_558[16] = v10;
                *(uint64_u *)&local_574[4] = v12;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0.5f;
                for (;;) {
                    v17 = (void *)a1->f0x28_64;
                    *(uint32_u *)&local_574[16] = v14;
                    v18 = v17 + v13 * 192;
                    v19 = (struct s_143aa75c0_36 *)sub_1451f1f40(*(uint64_u *)v18, *(uint64_u *)(v18 + 8), v10, *(uint64_u *)&local_574[4]);
                    if (v19 == NULL) {
                        v14 = v13;
                        v2 = *(ptr_u *)&local_5d8[72];
                        break;
                    }
                    if ((*(uint8_t *)(v18 + 57) & 2) != 0) {
                        v14 = v13;
                        v2 = *(ptr_u *)&local_5d8[72];
                        break;
                    }
                    if (v13 != 0) {
                        if (0.9f >= *(float_u *)(v18 + 68)) {
                            v14 = v13;
                            v2 = *(ptr_u *)&local_5d8[72];
                            break;
                        }
                    }
                    v20 = *(uint128_t *)&local_508[64];
                    v21 = (void *)v19 + 160;
                    v22 = *(uint128_t *)v21;
                    v23 = *(float_u *)(v18 + 52);
                    v24 = *(float_u *)(v18 + 84);
                    v25 = *(float_u *)(v18 + 108);
                    v26 = v_fmuladd32x4(v20, *(uint128_t *)((void *)v19 + 32), *(uint128_u *)v19);
                    v27 = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)((void *)v19 + 48), v20, v_fneg32x4(v26)), *(uint128_u *)((void *)v19 + 16));
                    *(uint64_u *)local_428 = 5;
                    v28 = *(uint32_u *)(v18 + 132);
                    *(uint128_t *)&local_558[32] = v27;
                    if (v28 != 0) {
                        if (v28 >= 6) {
                            *(uint32_u *)local_428 = v28;
                        }
                        memcpy(&local_428[8], v18 + 136, (uint64_t)v28 << 3);
                        *(uint32_u *)&local_428[4] = v28;
                    }
                    *(uint64_u *)&local_558[24] = v13;
                    v29 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
                    v30 = ~(uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
                    v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v29)), v29, insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), v23)), 0, 32));
                    sub_143ab4840(local_428);
                    v32 = *(uint32_u *)&local_428[4];
                    v2 = *(ptr_u *)&local_5d8[72];
                    if (v32 == 0) {
                        v33 = as_f32((uint32_t)v29);
                    } else {
                        v34 = 0;
                        for (;;) {
                            v35 = (uint64_t)local_5d8 + (v34 << 3);
                            v33 = *(float_u *)(v35 + 440);
                            if (as_f32((uint32_t)v31) >= v33) {
                                v36 = *(float_u *)(v35 + 444);
                                if (v36 >= as_f32((uint32_t)v31)) {
                                    v30 = (uint128_t)as_u32(v36);
                                    break;
                                }
                            }
                            v34 = v34 + 1;
                            if (v32 == v34) {
                                v33 = as_f32((uint32_t)v29);
                                break;
                            }
                        }
                    }
                    v37 = *(uint128_t *)&local_558[32];
                    v38 = (uint32_t)v31;
                    v39 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v26);
                    v40 = v2->f0x305d0_f32;
                    v41 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v40 + v40;
                    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v45 = rsqrtps(v44);
                    v46 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v44, v_fmul32x4(v45, v45)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
                    v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)) & as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v44)));
                    v48 = f32_min_x86((as_f32((uint32_t)v30) - as_f32((uint32_t)v31)) * v47, 2.0f);
                    v49 = f32_min_x86((as_f32((uint32_t)v31) - v33) * v47, 2.0f);
                    v50 = v48 - as_f32((uint32_t)as_u128(fmodf(v48, v43)));
                    *(float_u *)&local_574[20] = v43;
                    v51 = 1.0f / v43;
                    v52 = f32_to_i32_trunc(v50 * v51);
                    v53 = v49 - as_f32((uint32_t)as_u128(fmodf(v49, v43)));
                    *(uint32_u *)&local_574[24] = v52;
                    v54 = f32_to_i32_trunc(v53 * v51);
                    v55 = v52 > v54 ? v52 : v54;
                    if (v55 < 0) {
                        xmm7 = v39;
                    } else if ((v15 & 1) != 0) {
                        xmm7 = v39;
                    } else {
                        v56 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v46, *(uint128_u *)&local_558[32]);
                        *(uint128_t *)&local_558[48] = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v57 = v_fmuladd32x4(v_fneg32x4(v56), u128(0x8000000080000000, 0x8000000080000000), v39);
                        v58 = as_f32((uint32_t)(~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v31))), 0, 32)));
                        *(float_u *)&local_558[32] = v40 * -2.0f;
                        v59 = 0;
                        xmm7 = v39;
                        for (;;) {
                            if (v59 == 0) {
                                *(uint128_t *)local_558 = v57;
                                v60 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)((void *)v2 + 0x30650)), 0, 0, 1, 2, 7);
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) {
                                    xmm7 = v57;
                                } else {
                                    v62 = v_fsub32x4(*(uint128_t *)v11, v57);
                                    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v66 = rsqrtps(v65);
                                    v67 = v_shuffle32x4(v_fmul32x4(v22, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62), v22)), 0, 0, 1, 2, 7);
                                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))))) {
                                        xmm7 = v57;
                                    } else {
                                        v69 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x30670), v57);
                                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                        v73 = rsqrtps(v72);
                                        v74 = v_shuffle32x4(v_fmul32x4(v22, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v72), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69), *(uint128_t *)&local_558[48])), 0, 0, 1, 2, 7);
                                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > 0.0f)) {
                                            xmm7 = v57;
                                        } else {
                                            v15 = 1;
                                            xmm7 = v57;
                                        }
                                    }
                                }
                            } else {
                                if (v59 <= *(int32_u *)&local_574[24]) {
                                    v76 = (float)v59;
                                    v77 = (uint128_t)as_u32(v76 * *(float_u *)&local_574[20]);
                                    xmm7 = v_fmuladd32x4(v56, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v39);
                                    *(uint128_t *)local_558 = xmm7;
                                    v78 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)((void *)v2 + 0x30650)), 0, 0, 1, 2, 7);
                                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) && (v80 = v_fsub32x4(*(uint128_t *)v11, xmm7), v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7), v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v84 = rsqrtps(v83), v85 = v_shuffle32x4(v_fmul32x4(v22, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80), v22)), 0, 0, 1, 2, 7), v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)))) && (v87 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x30670), xmm7), v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7), v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v91 = rsqrtps(v90), v92 = v_shuffle32x4(v_fmul32x4(v22, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v90), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87), *(uint128_t *)&local_558[48])), 0, 0, 1, 2, 7), v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) > 0.0f)) {
                                        v15 = 1;
                                    }
                                    v94 = v19->f0x80_f32;
                                    v95 = sub_143aca710(*(uint64_u *)&local_5d8[64], *(uint64_u *)&local_5d8[80], v11, local_558, v21, f32_fma(v58, v19->f0x88_f32 - v94, v94), local_238);
                                    v96 = (uint8_t)v95 | v15;
                                    v15 = v96;
                                    if (v59 > v54) {
                                        v2 = *(ptr_u *)&local_5d8[72];
                                        goto L_b51;
                                    }
                                    v2 = *(ptr_u *)&local_5d8[72];
                                    if ((v96 & 1) != 0) goto L_b51;
                                } else {
                                    if (v59 > v54) goto L_b51;
                                    v76 = (float)v59;
                                }
                                v97 = (uint128_t)as_u32(v76 * *(float_u *)&local_558[32]);
                                xmm7 = v_fmuladd32x4(v56, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v39);
                                *(uint128_t *)local_558 = xmm7;
                                v98 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)((void *)v2 + 0x30650)), 0, 0, 1, 2, 7);
                                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) && (v100 = v_fsub32x4(*(uint128_t *)v11, xmm7), v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7), v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), v104 = rsqrtps(v103), v105 = v_shuffle32x4(v_fmul32x4(v22, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v103), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v100), v22)), 0, 0, 1, 2, 7), v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)))) && (v107 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x30670), xmm7), v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7), v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), v111 = rsqrtps(v110), v112 = v_shuffle32x4(v_fmul32x4(v22, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v110), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107), *(uint128_t *)&local_558[48])), 0, 0, 1, 2, 7), v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > 0.0f)) {
                                    v15 = 1;
                                }
                            }
                            v114 = v19->f0x80_f32;
                            v15 = v15 | (uint8_t)sub_143aca710(*(uint64_u *)&local_5d8[64], *(uint64_u *)&local_5d8[80], v11, local_558, v21, f32_fma(v58, v19->f0x88_f32 - v114, v114), local_238);
                        L_b51:
                            if (v59 >= v55) break;
                            if ((v15 & 1) != 0) break;
                            v59 = v59 + 1;
                        }
                    }
                    if ((v15 & 1) != 0) {
                        a1 = *(ptr_u *)&local_5d8[88];
                        v14 = *(uint64_u *)&local_558[24];
                        v10 = *(ptr_u *)&local_558[16];
                        v16 = as_f32((uint32_t)v31);
                        break;
                    }
                    a1 = *(ptr_u *)&local_5d8[88];
                    v10 = *(ptr_u *)&local_558[16];
                    v13 = *(uint64_u *)&local_558[24] + 1;
                    v14 = *(uint32_u *)&local_574[16] + 1;
                    if (v13 >= a1->f0x24_32) {
                        v16 = as_f32((uint32_t)v31);
                        break;
                    }
                    v16 = as_f32((uint32_t)v31);
                }
                v115 = as_f32((uint32_t)*(uint128_t *)&local_508[48]);
                if ((v15 & 1) != 0) {
                    v116 = a1->f0x28_64 + (uint64_t)v14 * 192;
                    if ((*(uint8_t *)(v116 + 57) & 2) == 0) {
                        v117 = v2->f0x30568_f32;
                        v118 = (struct s_143aa75c0_37 *)a1->f0xb8_64;
                        if (v118 != NULL) {
                            v119 = v118->f0x13c0_32;
                            if (v119 != 0) {
                                v120 = *(uint8_t *)(v116 + 56) & 0xf;
                                v121 = (void *)v118 + 16;
                                v122 = (int64_t)v119 * 1008;
                                for (;;) {
                                    if (v120 == (uint8_t)sub_143acb0d0(*(uint32_u *)(v121 + 16))) break;
                                    if (v122 == 1008) goto L_b74;
                                    v121 = v121 + 1008;
                                    v122 = v122 - 1008;
                                }
                                v117 = *(float_u *)(v121 + 932);
                            }
                        }
                    L_b74:
                        v123 = (struct s_143aa75c0_39 *)sub_1451f1f40(*(uint64_u *)v116, *(uint64_u *)(v116 + 8), v10, *(uint64_u *)&local_574[4]);
                        if (v123 == NULL) {
                            return;
                        }
                        v124 = *(uint32_u *)&g_14abbef4c;
                        local_4a8 = *(uint128_t *)((void *)v123 + 160);
                        v125 = v123->f0x80_64;
                        v126 = v_fsub32x4((uint128_t)v123->f0x88_64, v125);
                        sub_143209020(local_428, *(uint64_u *)(*(uint64_u *)&local_5d8[64] + 56));
                        v127 = v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)local_428, xmm7);
                        *(uint128_t *)local_558 = v127;
                        memset(local_428, 0, 448);
                        *(uint128_t *)local_508 = 0;
                        sub_1453d0450(local_408, local_508);
                        *(uint128_t *)local_508 = 0;
                        sub_1453d0450(local_3d8, local_508);
                        *(uint128_t *)local_508 = 0;
                        sub_1453d0450(local_3a8, local_508);
                        *(uint16_u *)&local_348[102] = 255;
                        *(uint64_u *)&local_348[104] = 0x1ffff00000000;
                        *(uint64_u *)&local_348[128] = 0xffffffffffffffff;
                        v128 = (void *)a1 + 208;
                        memcpy(v128, local_428, 448);
                        v129 = (void *)a1 + 384;
                        memcpy(v129, v123, 272);
                        *(ptr_u *)&local_5d8[80] = (void *)a1 + 240;
                        v130 = v123->f0x9c_32;
                        v131 = (uint64_t)v130 & 0x1ffff;
                        if (v131 == 0x1ffff) {
                            v132 = NULL;
                        } else {
                            v133 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v130 >> 17) & 0x1f) << 3));
                            if (v133 == NULL) {
                                v132 = NULL;
                            } else {
                                v134 = v133->f0x30_32;
                                v135 = *(uint32_u *)(v133->f0x28_64 + (v131 << 2));
                                v132 = (struct s_144eadd50_3 *)((((v130 >> 22) ^ ((v135 >> 17) & 0x3ff)) | ((v135 & v134) ^ v134)) == 0 ? v133->f0x8_32 * (uint32_t)v131 + v133->f0x0_64 : 0);
                            }
                        }
                        v136 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 0, 6, 7), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v_shuffle32x4(v125, v125, 1, 0, 6, 7));
                        sub_144eadd50(*(uint64_u *)&local_5d8[80], local_558, 0, v132);
                        v137 = *(ptr_u *)&local_5d8[88];
                        v138 = v137 + 336;
                        v139 = v123->f0x9c_32;
                        v140 = (uint64_t)v139 & 0x1ffff;
                        if (v140 == 0x1ffff) {
                            v141 = NULL;
                        } else {
                            v142 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v139 >> 17) & 0x1f) << 3));
                            if (v142 == NULL) {
                                v141 = NULL;
                            } else {
                                v143 = v142->f0x30_32;
                                v144 = *(uint32_u *)(v142->f0x28_64 + (v140 << 2));
                                v141 = (struct s_144eadd50_3 *)((((v139 >> 22) ^ ((v144 >> 17) & 0x3ff)) | ((v144 & v143) ^ v143)) == 0 ? v142->f0x8_32 * (uint32_t)v140 + v142->f0x0_64 : 0);
                            }
                        }
                        sub_144eadd50(v138, &local_4a8, 1, v141);
                        v145 = *(ptr_u *)&local_5d8[88];
                        v145->f0xd0_32 = v_shuffle64x2(v127, v127, 1, 2);
                        v145->f0xd4_64 = v136;
                        if (v117 != 3.4028235e38f) {
                            v146 = *(float_u *)(v116 + 48);
                            if (v146 != 3.4028235e38f) {
                                *(uint64_u *)(*(uint64_u *)&local_5d8[88] + 220) = v_fadd32x4(v_fsub32x4(v136, v_shuffle32x4((uint128_t)as_u32(v117), (uint128_t)as_u32(v117), 0, 0, 0, 0)), v_shuffle32x4(v127, v127, 2, 2, 6, 6));
                            }
                        }
                        sub_1405f5910(v128);
                        *(uint8_t *)local_428 = 255;
                        sub_1407bb1c0(local_418);
                        *(uint64_u *)local_508 = 0x7f8000007f800000;
                        *(uint64_u *)&local_508[8] = 0x7f8000007f800000;
                        sub_1453d0450(local_3d8, local_508);
                        *(uint64_u *)local_508 = 0x7f8000007f800000;
                        *(uint64_u *)&local_508[8] = 0x7f8000007f800000;
                        sub_1453d0450(local_3a8, local_508);
                        *(uint64_u *)local_508 = 0x7f8000007f800000;
                        *(uint64_u *)&local_508[8] = 0x7f8000007f800000;
                        sub_1453d0450(local_378, local_508);
                        v147 = *(ptr_u *)&local_5d8[88];
                        v148 = *(ptr_u *)&local_5d8[80];
                        *(uint128_t *)&local_408[16] = *(uint128_t *)((void *)v147 + 208);
                        *(uint32_u *)&local_408[32] = v147->f0xe0_32;
                        v149 = *(v256_u *)v148;
                        *(v256_u *)&local_3d8[16] = *(v256_u *)(v148 + 16);
                        *(v256_u *)local_3d8 = v149;
                        v150 = *(v256_u *)((void *)v147 + 304);
                        *(v256_u *)local_3a8 = *(v256_u *)((void *)v147 + 288);
                        *(v256_u *)&local_3a8[16] = v150;
                        v151 = *(v256_u *)(v137 + 352);
                        *(v256_u *)local_378 = *(v256_u *)v138;
                        *(v256_u *)&local_378[16] = v151;
                        memcpy(local_348, v129, 272);
                        v152 = *(ptr_u *)&local_5d8[72];
                        v153 = (void *)v152 + 0x356f0;
                        memcpy(v153, local_428, 496);
                        local_518 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1453d0450(local_508, &local_518);
                        v154 = *(v256_u *)&local_508[16];
                        v155 = (void *)v152 + 0x358e0;
                        *(v256_u *)v155 = *(v256_u *)local_508;
                        *(v256_u *)((void *)v152 + 0x358f0) = v154;
                        local_518 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1453d0450(local_508, &local_518);
                        v156 = *(v256_u *)&local_508[16];
                        v157 = (void *)v152 + 0x35910;
                        *(v256_u *)v157 = *(v256_u *)local_508;
                        *(v256_u *)((void *)v152 + 0x35920) = v156;
                        v158 = *(uint128_t *)v123;
                        v159 = *(uint128_t *)((void *)v123 + 16);
                        if ((v152->f0x35c14_8 & 8) != 0) {
                            v152->f0x359b8_8 = 1;
                            v152->f0x35990_64 = v123->f0xb0_64;
                            v152->f0x359a8_16 = v123->f0x96_16;
                            v160 = sub_143aa9b50(v123, *(uint32_u *)(v116 + 52));
                            v161 = *(ptr_u *)&local_5d8[64];
                            v152->f0x359b0_64 = v160;
                            sub_140d65680(v161);
                            v162 = v147->f0xd4_f32;
                            v163 = (uint32_t)sub_1405f4c10(v161, 0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v162), (uint128_t)as_u32(v162), (uint128_t)v147->f0xd8_32)) - 1 < 2;
                            v164 = sub_143acb120(v161, v152, v163);
                            if (as_f32((uint32_t)v164) > 0.0f) {
                                if (as_f32((uint32_t)(v164 >> 32)) > 0.0f) {
                                    *(uint32_u *)&local_408[20] = (uint32_t)(v164 >> 32);
                                    *(uint32_u *)&local_408[24] = v164;
                                    v165 = *(float_u *)&local_408[16];
                                    v166 = f32_unordered(v165, 3.4028235e38f);
                                    v167 = as_f32((uint32_t)(v164 >> 32)) - v117 + v165;
                                    v168 = f32_lessgreater(v165, 3.4028235e38f);
                                    if (!v168 && !v166) {
                                        v167 = as_f32((uint32_t)(v164 >> 32));
                                    }
                                    *(float_u *)&local_408[28] = v167;
                                    v169 = v165 - v117 + as_f32((uint32_t)v164);
                                    if (!v168 && !v166) {
                                        v169 = as_f32((uint32_t)v164);
                                    }
                                    *(float_u *)&local_408[32] = v169;
                                    memcpy(v153, local_428, 496);
                                }
                            }
                        }
                        if (-1.1920929e-7f > v115) {
                            local_448 = *(uint128_t *)(*(uint64_u *)&local_5d8[64] + 112);
                            sub_144dc3790(&local_448, local_508);
                            v170 = (struct s_143aa75c0_47 *)v147->f0xb8_64;
                            if (v170 != NULL) {
                                v171 = v170->f0x13c0_32;
                                if (v171 != 0) {
                                    v172 = *(uint8_t *)(v116 + 56) & 0xf;
                                    v173 = (void *)v170 + 16;
                                    v174 = (int64_t)v171 * 1008;
                                    for (;;) {
                                        if (v172 == (uint8_t)sub_143acb0d0(*(uint32_u *)(v173 + 16))) break;
                                        if (v174 == 1008) goto L_b106;
                                        v173 = v173 + 1008;
                                        v174 = v174 - 1008;
                                    }
                                    *(uint128_t *)local_508 = *(uint128_t *)(v173 + 832);
                                }
                            }
                        L_b106:
                            v175 = *(ptr_u *)&local_5d8[80];
                            sub_140066dc0(v175);
                            v176 = v_fsub32x4(*(uint128_t *)v175, *(uint128_u *)local_508);
                            sub_144f7ac60(&local_438);
                            v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                            v180 = rsqrtps(v179);
                            v181 = local_438;
                            v182 = v_fmul32x4(v176, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180));
                            v183 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7)), v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_shuffle32x4(v181, v181, 2, 0, 5, 7)));
                            v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                            v187 = rsqrtps(v186);
                            v188 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v183);
                            sub_140066dc0(v175);
                            v189 = v_shuffle32x4(v_fmul32x4(v188, *(uint128_u *)v175), 0, 0, 1, 2, 7);
                            v190 = v_fsub32x4(v159, v158);
                            v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                            local_468 = v190;
                            local_458 = v158;
                            local_478 = v_shuffle32x4(v188, v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7)), 0, 1, 2, 7);
                            if ((uint8_t)sub_1450e7a40(&local_458, &local_468, &local_478, local_574, 0) != 0) {
                                v192 = *(float_u *)local_574;
                                *(uint32_u *)local_574 = (uint32_t)~(int32_t)-(int32_t)(v192 < 0.0f) & as_u32(f32_min_x86(1.0f, v192));
                                if ((uint8_t)sub_140c2afe0(v116 + 128, local_574) != 0) {
                                    v193 = *(float_u *)local_574;
                                    v194 = *(ptr_u *)&local_5d8[80];
                                    v195 = (uint32_t)~(int32_t)-(int32_t)(v193 < 0.0f) & as_u32(f32_min_x86(1.0f, v193));
                                    v196 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v190, v158);
                                    local_518 = v196;
                                    sub_140066dc0(v194);
                                    local_4b8 = v_fsub32x4(v196, *(uint128_u *)v194);
                                    v197 = v123->f0x9c_32;
                                    v198 = (uint64_t)v197 & 0x1ffff;
                                    if (v198 == 0x1ffff) {
                                        v199 = NULL;
                                    } else {
                                        v200 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v197 >> 17) & 0x1f) << 3));
                                        if (v200 == NULL) {
                                            v199 = NULL;
                                        } else {
                                            v201 = v200->f0x30_32;
                                            v202 = *(uint32_u *)(v200->f0x28_64 + (v198 << 2));
                                            v199 = (struct s_144eadd50_3 *)((((v197 >> 22) ^ ((v202 >> 17) & 0x3ff)) | ((v202 & v201) ^ v201)) == 0 ? v200->f0x8_32 * (uint32_t)v198 + v200->f0x0_64 : 0);
                                        }
                                    }
                                    sub_144eadd50(v155, &local_518, 0, v199);
                                    v203 = v123->f0x9c_32;
                                    v204 = (uint64_t)v203 & 0x1ffff;
                                    if (v204 == 0x1ffff) {
                                        v205 = NULL;
                                    } else {
                                        v206 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v203 >> 17) & 0x1f) << 3));
                                        if (v206 == NULL) {
                                            v205 = NULL;
                                        } else {
                                            v207 = v206->f0x30_32;
                                            v208 = *(uint32_u *)(v206->f0x28_64 + (v204 << 2));
                                            v205 = (struct s_144eadd50_3 *)((((v203 >> 22) ^ ((v208 >> 17) & 0x3ff)) | ((v208 & v207) ^ v207)) == 0 ? v206->f0x8_32 * (uint32_t)v204 + v206->f0x0_64 : 0);
                                        }
                                    }
                                    sub_144eadd50(v157, &local_4b8, 1, v205);
                                    v152 = *(ptr_u *)&local_5d8[72];
                                }
                            }
                        }
                        v152->f0x35940_32 = 0;
                        v209 = v123;
                        v210 = 0;
                        for (;;) {
                            v211 = v209->f0x98_32;
                            if ((v211 & 3) == 1 || (v211 & 0x80) != 0) {
                                v212 = NULL;
                                break;
                            }
                            v213 = v147->f0x24_32;
                            if (v213 != 0) {
                                v214 = (void *)v147->f0x28_64;
                                v215 = v209->f0xb0_64;
                                v216 = v214;
                                v217 = ((uint64_t)v213 << 6) + ((uint64_t)v213 << 7);
                                while (v215 != *(uint64_u *)v216) {
                                    if (v217 == 192) goto L_b128;
                                    v216 = v216 + 192;
                                    v217 = v217 - 192;
                                }
                                v218 = ((int64_t)((uint64_t)v216 - (uint64_t)v214) >> 6) * -6148914691236517205;
                                if (((v213 <= v218) | ((int32_t)v218 < 0)) == 0) {
                                    v212 = v214 + (uint64_t)(v218 & 0x7fffffff) * 192;
                                    if (*(uint32_u *)((void *)v212 + 80) != -1 && *(uint64_u *)((void *)v212 + 96) != -1) break;
                                }
                            }
                        L_b128:
                            v209 = (struct s_143aa75c0_39 *)sub_145333a50(v10, v209, 0);
                            if (v209 == NULL) {
                                v212 = NULL;
                                break;
                            }
                            if ((uint32_t)v210 >= 9) {
                                v212 = NULL;
                                break;
                            }
                            v210 = (uint32_t)(v210 + 1);
                        }
                        v219 = 0;
                        for (;;) {
                            v220 = v123->f0x98_32;
                            if ((v220 & 3) == 1) {
                                v221 = NULL;
                                break;
                            }
                            if ((v220 & 0x100) != 0) {
                                v221 = NULL;
                                break;
                            }
                            v222 = v147->f0x24_32;
                            if (v222 != 0) {
                                v223 = (void *)v147->f0x28_64;
                                v224 = v123->f0xb0_64;
                                v225 = v223;
                                v226 = ((uint64_t)v222 << 6) + ((uint64_t)v222 << 7);
                                while (v224 != *(uint64_u *)v225) {
                                    if (v226 == 192) goto L_b143;
                                    v225 = v225 + 192;
                                    v226 = v226 - 192;
                                }
                                v227 = ((int64_t)((uint64_t)v225 - (uint64_t)v223) >> 6) * -6148914691236517205;
                                if (((v222 <= v227) | ((int32_t)v227 < 0)) == 0) {
                                    v221 = v223 + (uint64_t)(v227 & 0x7fffffff) * 192;
                                    if (*(uint32_u *)((void *)v221 + 104) != -1 && *(uint64_u *)((void *)v221 + 120) != -1) break;
                                }
                            }
                        L_b143:
                            v123 = (struct s_143aa75c0_39 *)sub_145333a50(v10, v123, 1);
                            if (v123 == NULL) {
                                v221 = NULL;
                                break;
                            }
                            if ((uint32_t)v219 >= 9) {
                                v221 = NULL;
                                break;
                            }
                            v219 = (uint32_t)(v219 + 1);
                        }
                        v228 = v212 == NULL;
                        if (v228 || (v212->f0x38_8 & 0x30) == 0) {
                            v229 = 0.0f;
                        } else {
                            v229 = as_f32(v212->f0x44_32);
                        }
                        v230 = *(ptr_u *)&local_5d8[72];
                        v231 = v221 == NULL;
                        if (v231 || v221->f0x38_8 < 64) {
                            v232 = 0.0f;
                        } else {
                            v232 = v221->f0x44_f32;
                        }
                        v233 = f32_max_x86(v229, v232) * 0.8f;
                        if (v228) {
                            v234 = 2;
                        } else {
                            v235 = sub_1451f1f40(v212->f0x0_64, v212->f0x8_64, v10, *(uint64_u *)&local_574[4]);
                            if ((v212->f0x38_8 & 0x30) == 0) {
                                if ((void *)v212 == v221) {
                                    v234 = 2;
                                    goto L_b157;
                                }
                                v236 = v212->f0x54_f32;
                                if (!(v236 >= 0.0f)) {
                                    v234 = 2;
                                    goto L_b157;
                                }
                                v237 = (uint128_t)as_u32(v236 - v212->f0x34_f32);
                                v238 = v_fmul32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v235 + 16), *(uint128_u *)v235));
                                v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                                if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))))) {
                                    v234 = 2;
                                    goto L_b157;
                                }
                            }
                            if (!(v229 > v233)) {
                                v234 = 2;
                            } else {
                                v230->f0x35940_32 = 1;
                                v234 = 3;
                            }
                        }
                    L_b157:
                        if (v231) {
                            return;
                        }
                        v241 = sub_1451f1f40(v221->f0x0_64, v221->f0x8_64, v10, *(uint64_u *)&local_574[4]);
                        if (v221->f0x38_8 <= 63) {
                            if ((void *)v221 == v212) {
                                return;
                            }
                            v242 = v221->f0x6c_f32;
                            if (!(1.0f >= v242)) {
                                return;
                            }
                            v243 = (uint128_t)as_u32(v242 - v221->f0x34_f32);
                            v244 = v_fmul32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v241 + 16), *(uint128_u *)v241));
                            v245 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                            v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                            if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7))))) {
                                return;
                            }
                        }
                        if (!(v232 > v233)) {
                            return;
                        }
                        v230->f0x35940_32 = v234;
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1408d8490(*(uint32_u *)(*(uint64_u *)&local_5d8[64] + 156), 500) != 0) {
        v2->f0x35c15_8 = v2->f0x35c15_8 | 0x80;
    }
    return;
}
