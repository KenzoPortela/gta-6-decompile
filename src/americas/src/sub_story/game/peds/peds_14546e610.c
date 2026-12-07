#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546e610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/task/ai_142374c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/task/ai_145321940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed450.h"

int64_t sub_14546e610(struct s_14546e610_0 *a1)
{
    float v1, v223, v228, v229;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v49, v76, v80, v92, v96, v107, v127, v160,
        v164, v182, v210, v211, v214, v216, v217, v218, v219, v220, v221, v222, v226, v231, v232, v233,
        v234;
    void *v3, *v17, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v45, *v48, *v61, *v71, *v79, *v88, *v95, *v98, *v106, *v111, *v121, *v124, *v125,
        *v132, *v133, *v134, *v135, *v140, *v144, *v155, *v163, *v166, *v177, *v181, *v195, *v201, *v203,
        *v215;
    uint64_t v14, v18, v19, v36, v40, v41, v65, v66, v67, v68, v69, v70, v72, v73, v86, v87, v89, v102,
        v105, v112, v113, v114, v118, v119, v120, v122, v123, v130, v137, v138, v139, v141, v148, v149,
        v150, v151, v156, v157, v171, v172, v189, v199, v207, v208, v209, v212, v213, v235, v236;
    uint32_t v15, v16, v38, v39, v42, v43, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v62, v63, v64, v74, v75, v77, v78, v81, v82, v83, v84, v85, v90, v91, v93, v94, v97, v99,
        v100, v101, v103, v104, v108, v109, v110, v115, v116, v117, v126, v128, v129, v136, v142, v143,
        v145, v146, v147, v153, v158, v159, v161, v162, v165, v167, v168, v169, v170, v173, v174, v176,
        v178, v179, v180, v183, v184, v185, v186, v187, v188, v190, v191, v192, v193, v194, v196, v197,
        v198, v200, v202, v204, v205, v206, v225, v238;
    struct s_14546e610_34 *v37;
    uint8_t v44, v131, v175, v224;
    struct s_140b127a0_1 *v152;
    bool v154, v230;
    struct s_14546e610_35 *v227;
    int64_t v237;
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint64_t local_3e8;
    uint8_t local_3e0[8];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint32_t local_3c4;
    uint64_t local_3c0;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[96];
    uint8_t local_318[584];

    v1 = a1->f0x819c_f32;
    if ((uint8_t)sub_140b10890(a1->f0x0_32) == 0) {
        a1->f0x81a8_64 = 0;
        a1->f0x819c_32 = 0xbf800000;
        v2 = 0;
    } else if ((uint8_t)sub_140b108a0() == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 == NULL) {
            v4 = *(uint128_u *)((void *)a1 + 12);
            v5 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 1, 1), *(uint128_u *)&a1->f0x8_64, 4, 1, 2, 3);
            v6 = v_shuffle16x8(v5, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
            v7 = v_shuffle16x8(v_lshr32x4(v5, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
            v8 = v_fmul32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)((void *)a1 + 48), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v7, v7, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_3a8 = v8;
        } else {
            local_388 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_388, &local_3a8);
            v8 = local_3a8;
        }
        v9 = *(uint128_u *)((void *)a1 + 0x81b4);
        v10 = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 0, 1, 1), *(uint128_u *)&a1->f0x81b0_64, 4, 1, 2, 3);
        v11 = v_shuffle16x8(v10, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
        v12 = v_shuffle16x8(v_lshr32x4(v10, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
        v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)local_378 = v_fsub32x4(v8, v13);
        *(uint128_t *)&local_378[16] = v_fadd32x4(v13, v8);
        *(uint128_t *)&local_378[32] = 0;
        *(uint64_u *)&local_378[80] = 0;
        *(uint64_u *)&local_378[88] = 0x600000000;
        sub_145321940(local_318);
        if (*(uint64_u *)&local_318[184] == 0) {
            *(ptr_u *)&local_318[184] = (void *)&g_14751f640;
        }
        v14 = *(uint64_u *)&g_149e52030;
        *(uint32_u *)&local_318[176] = 320;
        sub_1404cfaa0(local_318, v14, local_378, 64, &g_14aad4060, 1, 1, 14, 2, 2);
        sub_1452d0140((uint8_t)*(uint32_u *)&local_318[108], *(uint64_u *)&local_318[576]);
        v15 = a1->f0x8188_32 * 1392;
        local_3d8 = (uint64_t)&a1->f0x8188_32;
        if (v15 < 3200) {
            sub_1456ed450(local_3d8, 32);
        }
        if (*(int32_u *)&g_147520050 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147520050);
            if (*(uint32_u *)&g_147520050 == -1) {
                *(uint128_u *)&g_147520040 = 0;
                atexit(sub_142374c10);
                sub_1455db934(&g_147520050);
            }
        }
        v16 = *(uint32_u *)&g_147520040;
        if (v16 == 0) {
            *(uint32_u *)&g_147520044 = 0;
            sub_1456ed2e0(32);
        } else {
            v17 = *(ptr_u *)&g_147520048;
            v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 7);
            v19 = 0;
            do {
                v20 = v17 + v19;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v20 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v20 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v20 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v20 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v20 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v20 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v20 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v20 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v20 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v20 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v20 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v20 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v20 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v20 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v20 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v19 = v19 + 144;
            } while (v18 != v19);
            *(uint32_u *)&g_147520044 = 0;
            if (v16 * 1392 < 3200) {
                sub_1456ed2e0(32);
            }
        }
        if (*(uint32_u *)&local_318[180] != 0) {
            v36 = 0;
            do {
                v37 = *(ptr_u *)(*(uint64_u *)&local_318[184] + (v36 << 3));
                if (v37->f0x30_8 != 6) goto continue_b58;
                v38 = *(uint32_u *)&g_147520040;
                v39 = v38 * 1392 / 100;
                if (*(uint32_u *)&g_147520044 == v39) goto continue_b58;
                v40 = (((uint64_t)v37 >> 33) ^ (uint64_t)v37) * 0xff51afd7ed558ccd;
                v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                v42 = (v41 >> 33) ^ v41;
                v43 = v42 >> 7;
                v44 = (uint8_t)v42 & 0x7f;
                if (v38 == 0) {
                    __trap("bp");
                }
                v45 = *(ptr_u *)&g_147520048;
                v46 = v38 - 1;
                v47 = v46 & v43;
                for (;;) {
                    v48 = v45 + (uint64_t)v47 * 144;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v49));
                    if (v50 != 0) {
                        v51 = (uint16_t)v50;
                        for (;;) {
                            if (*(uint64_u *)(v48 + ((uint64_t)ctz32(v51) << 3) + 16) == (uint64_t)v37) goto continue_b58;
                            v52 = (v51 - 1) & v51;
                            if (v52 == 0) break;
                            v51 = v52;
                        }
                    }
                    v53 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                    if (v53 == 0) goto continue_14546f6cb;
                    v54 = *(uint32_u *)&g_147520044;
                    if (v54 == v39) break;
                    v55 = ctz32(v53);
                    v56 = v38 << 4;
                    v57 = (v47 << 4) | v55;
                    *(uint8_t *)(v48 + v55) = v44;
                    *(uint32_u *)&g_147520044 = v54 + 1;
                    if (v57 == v56) {
                        v58 = v57;
                    } else {
                        v58 = v57;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) break;
                            v59 = v58 + 1;
                            if (v56 == v59) {
                                v58 = v56;
                                break;
                            }
                            v58 = v59;
                        }
                    }
                    *(ptr_u *)(v45 + (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 16) = v37;
                    goto continue_b58;
                continue_14546f6cb:
                    v47 = (v47 + 1) & v46;
                }
                __trap("bp");
            continue_b58:
                v36 = v36 + 1;
            } while (v36 < *(uint32_u *)&local_318[180]);
        }
        v60 = a1->f0x8188_32;
        v61 = (void *)a1->f0x8190_64;
        v62 = v60 << 4;
        if (v62 == 0) {
            v63 = 0;
        } else {
            v63 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 1040 + (v63 & 0xf)))) break;
                v64 = v63 + 1;
                if (v62 == v64) {
                    v63 = v62;
                    break;
                }
                v63 = v64;
            }
        }
        v65 = *(uint32_u *)&g_147520040;
        v66 = (uint64_t)(v60 & 0xfffffff) * 1040;
        v67 = (uint64_t)(v63 >> 4) * 1040 + ((v63 & 0xf) << 6);
        if (v67 != v66) {
            v68 = v66 + 16;
            v69 = v67 + 16;
            do {
                if ((uint32_t)v65 != 0) {
                    v70 = *(uint64_u *)(v61 + v69);
                    v71 = *(ptr_u *)&g_147520048;
                    v72 = ((v70 >> 33) ^ v70) * 0xff51afd7ed558ccd;
                    v73 = ((v72 >> 33) ^ v72) * 0xc4ceb9fe1a85ec53;
                    v74 = (v73 >> 33) ^ v73;
                    v75 = v65 - 1;
                    v76 = (uint8_t)v74 & 0x7f;
                    v77 = v74 >> 7;
                    for (;;) {
                        v78 = v77 & v75;
                        v79 = v71 + (uint64_t)v78 * 144;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v81 != 0) {
                            v82 = (uint16_t)v81;
                            do {
                                v83 = ctz32(v82);
                                if (*(uint64_u *)(v79 + ((uint64_t)v83 << 3) + 16) == v70) {
                                    if ((v83 | (v78 << 4)) == -1) goto break_b134;
                                    goto L_b72;
                                }
                                v84 = (v82 - 1) & v82;
                                v82 = v84;
                            } while (v82 != 0);
                        }
                        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                        v77 = v78 + 1;
                    }
                }
            break_b134:
                v85 = *(uint32_u *)local_3d8;
                if (v85 != 0) {
                    v86 = *(uint64_u *)(v61 + v69);
                    local_3e8 = v85;
                    v87 = ((v86 >> 33) ^ v86) * 0xff51afd7ed558ccd;
                    v88 = (void *)a1->f0x8190_64;
                    v89 = ((v87 >> 33) ^ v87) * 0xc4ceb9fe1a85ec53;
                    v90 = (v89 >> 33) ^ v89;
                    v91 = v85 - 1;
                    v92 = (uint8_t)v90 & 0x7f;
                    v93 = v90 >> 7;
                    for (;;) {
                        v94 = v93 & v91;
                        v95 = v88 + (uint64_t)v94 * 1040;
                        v96 = *(uint128_t *)v95;
                        v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v97 != 0) {
                            v98 = v95 + 16;
                            v99 = (uint16_t)v97;
                            do {
                                v100 = ctz32(v99);
                                if (*(uint64_u *)(v98 + (v100 << 6)) != v86) goto continue_14546f469;
                                v101 = (v94 << 4) | v100;
                                if (v101 == -1) goto L_b72;
                                v102 = v101 >> 4;
                                v103 = v102;
                                v104 = v100 & 0xf;
                                for (;;) {
                                    v105 = (uint64_t)(uint32_t)v102 * 1040;
                                    v106 = v88 + v105;
                                    v107 = *(uint128_t *)v106;
                                    v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                    v109 = v108 == 0 ? 16 : ctz32(v108);
                                    if ((uint32_t)v102 != v103) {
                                        *(uint32_u *)local_3f8 = v104;
                                        local_3d0 = v102;
                                        *(uint64_u *)local_3f0 = v109;
                                        if (v109 == 0) break;
                                        v110 = local_3e8;
                                        *(uint64_u *)local_3e0 = 0;
                                        local_3c4 = v110 - 1;
                                        local_3c0 = *(uint32_u *)local_3f0;
                                        v111 = v106 + 16;
                                        while ((v112 = *(uint64_u *)v111, v113 = ((v112 >> 33) ^ v112) * 0xff51afd7ed558ccd, v114 = ((v113 >> 33) ^ v113) * 0xc4ceb9fe1a85ec53, v115 = (((uint32_t)(v114 >> 33) ^ (uint32_t)v114) >> 7) & local_3c4, v116 = local_3e8, v117 = local_3d0, (v103 < v115 ? v116 : 0) + (v103 - v115) > v117 - v115 + (v117 < v115 ? v116 : 0))) {
                                            v118 = *(uint64_u *)local_3e0 + 1;
                                            *(uint64_u *)local_3e0 = v118;
                                            if (local_3c0 == v118) {
                                                v119 = *(uint64_u *)local_3f0;
                                                v102 = local_3d0;
                                                goto L_b145;
                                            }
                                            v111 = v111 + 64;
                                        }
                                        v120 = *(uint32_u *)local_3f8;
                                        v121 = v88 + (uint64_t)v103 * 1040;
                                        *(uint8_t *)(v121 + v120) = *(uint8_t *)(v106 + *(uint64_u *)local_3e0);
                                        v122 = *(uint64_u *)v111;
                                        v123 = (v120 << 6) + (uint64_t)v121;
                                        v124 = (void *)(v123 + 32);
                                        *(ptr_u *)local_3f8 = v124;
                                        *(uint64_u *)(v123 + 16) = v122;
                                        sub_140b12890(v124, v111 + 16);
                                        v125 = *(ptr_u *)local_3f8;
                                        v126 = *(uint64_u *)local_3e0;
                                        *(uint128_t *)(v125 + 16) = *(uint128_t *)(v111 + 32);
                                        v102 = local_3d0;
                                        *(uint128_t *)(v125 + 32) = *(uint128_t *)(v111 + 48);
                                        v88 = (void *)a1->f0x8190_64;
                                        v106 = v88 + v105;
                                        v127 = *(uint128_t *)v106;
                                        v128 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                                        v119 = v128 == 0 ? 16 : ctz32(v128);
                                    } else {
                                        v119 = v109;
                                        v126 = v104;
                                    }
                                    v129 = v119 - 1;
                                    if (v129 == v126) {
                                        *(uint32_u *)local_3f8 = v126;
                                        v103 = v102;
                                    } else {
                                        *(uint32_u *)local_3f8 = v129;
                                        v130 = v126;
                                        *(uint64_u *)local_3f0 = v119;
                                        v131 = *(uint8_t *)(v106 + v129);
                                        v132 = v106 + ((uint64_t)v129 << 6);
                                        v133 = v132 + 32;
                                        local_3e8 = (uint64_t)v133;
                                        *(uint8_t *)(v106 + v130) = v131;
                                        v134 = v106 + (v130 << 6);
                                        *(uint64_u *)(v134 + 16) = *(uint64_u *)(v132 + 16);
                                        sub_140b12890(v134 + 32, v133);
                                        v135 = (void *)local_3e8;
                                        v119 = *(uint64_u *)local_3f0;
                                        *(uint128_t *)(v134 + 48) = *(uint128_t *)(v135 + 16);
                                        *(uint128_t *)(v134 + 64) = *(uint128_t *)(v135 + 32);
                                        v88 = (void *)a1->f0x8190_64;
                                        v103 = v102;
                                    }
                                L_b145:
                                    if ((uint32_t)v119 != 16) break;
                                    v104 = *(uint32_u *)local_3f8;
                                    v136 = *(uint32_u *)local_3d8;
                                    local_3e8 = v136;
                                    v102 = ((uint32_t)v102 + 1) & (v136 - 1);
                                }
                                v137 = *(uint32_u *)local_3f8;
                                v138 = (uint64_t)v103 * 1040 + (uint64_t)v88;
                                *(uint8_t *)(v137 + v138) = 128;
                                v139 = (v137 << 6) + v138;
                                *(uint32_u *)(v139 + 36) = 0;
                                v140 = (void *)(v139 + 40);
                                v141 = *(uint64_u *)v140;
                                if (v141 != 0) {
                                    sub_144d9c130(v141);
                                }
                                *(uint32_u *)(v139 + 32) = 0;
                                *(uint64_u *)v140 = 0;
                                a1->f0x818c_32 = a1->f0x818c_32 - 1;
                                v65 = *(uint32_u *)&g_147520040;
                                goto L_b72;
                            continue_14546f469:
                                v142 = (v99 - 1) & v99;
                                v99 = v142;
                            } while (v99 != 0);
                        }
                        if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) break;
                        v93 = v94 + 1;
                    }
                }
            L_b72:
                if (v63 == v62) {
                    v143 = v62;
                    goto continue_b77;
                }
                v143 = v63 + 1;
                for (;;) {
                    if (v143 >= v62) {
                        if (v143 == v62) {
                            v143 = v62;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v143 >> 4) * 1040 + (v143 & 0xf)))) break;
                    v143 = v143 + 1;
                }
            continue_b77:
                v69 = (uint64_t)(v143 >> 4) * 1040 + ((v143 & 0xf) << 6) + 16;
                v63 = v143;
            } while (v69 != v68);
        }
        v144 = *(ptr_u *)&g_147520048;
        v145 = (uint32_t)v65 << 4;
        if (v145 == 0) {
            v146 = 0;
        } else {
            v146 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v144 + (uint64_t)(v146 >> 4) * 144 + (v146 & 0xf)))) break;
                v147 = v146 + 1;
                if (v145 == v147) {
                    v146 = v145;
                    break;
                }
                v146 = v147;
            }
        }
        v148 = (uint64_t)v145 * 9;
        v149 = (uint64_t)(v146 >> 4) * 144 + ((uint64_t)(v146 & 0xf) << 3);
        if (v149 != v148) {
            v150 = v148 + 16;
            v151 = v149 + 16;
            do {
                v152 = *(ptr_u *)(v144 + v151);
                v153 = *(uint32_u *)local_3d8;
                v154 = v153 == 0;
                if (!v154) {
                    v155 = (void *)a1->f0x8190_64;
                    v156 = (((uint64_t)v152 >> 33) ^ (uint64_t)v152) * 0xff51afd7ed558ccd;
                    v157 = ((v156 >> 33) ^ v156) * 0xc4ceb9fe1a85ec53;
                    v158 = (v157 >> 33) ^ v157;
                    v159 = v153 - 1;
                    v160 = (uint8_t)v158 & 0x7f;
                    v161 = v158 >> 7;
                    for (;;) {
                        v162 = v161 & v159;
                        v163 = v155 + (uint64_t)v162 * 1040;
                        v164 = *(uint128_t *)v163;
                        v165 = movemask8x16(v_eq8x16(v164, v_shuffle8x16(v160, v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v165 != 0) {
                            v166 = v163 + 16;
                            v167 = (uint16_t)v165;
                            do {
                                v168 = ctz32(v167);
                                if (*(uint64_u *)(v166 + (v168 << 6)) == (uint64_t)v152) {
                                    if ((v168 | (v162 << 4)) == -1) goto break_b150;
                                    goto L_b94;
                                }
                                v169 = (v167 - 1) & v167;
                                v167 = v169;
                            } while (v167 != 0);
                        }
                        if (movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0)) != 0) break;
                        v161 = v162 + 1;
                    }
                }
            break_b150:
                v170 = v153 * 1392 / 100;
                if (a1->f0x818c_32 != v170) {
                    v171 = (((uint64_t)v152 >> 33) ^ (uint64_t)v152) * 0xff51afd7ed558ccd;
                    v172 = ((v171 >> 33) ^ v171) * 0xc4ceb9fe1a85ec53;
                    v173 = (v172 >> 33) ^ v172;
                    v174 = v173 >> 7;
                    v175 = (uint8_t)v173 & 0x7f;
                    v176 = ((uint64_t)v173 & 0xffffffffffffff00) | v175;
                    if (v154) {
                        *(uint32_u *)local_3f8 = v176;
                        __trap("bp");
                    }
                    v177 = (void *)a1->f0x8190_64;
                    v178 = v153 - 1;
                    v179 = v174 & v178;
                    v180 = v178;
                    for (;;) {
                        v181 = v177 + (uint64_t)v179 * 1040;
                        v182 = *(uint128_t *)v181;
                        v183 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v175, (uint128_t)v175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v182));
                        if (v183 != 0) {
                            *(uint32_u *)local_3e0 = v180;
                            *(uint32_u *)local_3f8 = v176;
                            local_3e8 = (uint64_t)v181 + 16;
                            v184 = (uint16_t)v183;
                            for (;;) {
                                *(uint32_u *)local_3f0 = v184;
                                v185 = ctz32(v184);
                                if (*(uint64_u *)(local_3e8 + (v185 << 6)) == (uint64_t)v152) {
                                    v186 = v153 << 4;
                                    v187 = v185 | (v179 << 4);
                                    if (v187 == v186) goto L_b94;
                                    v188 = v186 - 1;
                                    v189 = v187;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v177 + (uint64_t)((uint32_t)v189 >> 4) * 1040 + ((uint32_t)v189 & 0xf)))) goto L_b94;
                                        if (v188 == (uint32_t)v189) goto L_b94;
                                        v189 = (uint32_t)(v189 + 1);
                                    }
                                }
                                v190 = *(uint32_u *)local_3f0;
                                v191 = (v190 - 1) & v190;
                                if (v191 == 0) {
                                    v176 = *(uint32_u *)local_3f8;
                                    v180 = *(uint32_u *)local_3e0;
                                    break;
                                }
                                v184 = v191;
                            }
                        }
                        v192 = movemask8x16(v_select8x16(v182, v_neg8x16(v182), v182) & v_ne8x16(v182, 0));
                        if (v192 != 0) break;
                        v179 = (v179 + 1) & v180;
                    }
                    if (a1->f0x818c_32 == v170) {
                        *(uint32_u *)local_3f8 = v176;
                        __trap("bp");
                    }
                    v193 = ctz32(v192);
                    *(uint8_t *)(v181 + v193) = v176;
                    a1->f0x818c_32 = a1->f0x818c_32 + 1;
                    v194 = (v179 << 4) | v193;
                    v195 = (void *)a1->f0x8190_64;
                    v196 = a1->f0x8188_32 << 4;
                    if (v194 == v196) {
                        v197 = v194;
                    } else {
                        v197 = v194;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v197 >> 4) * 1040 + (v197 & 0xf)))) break;
                            v198 = v197 + 1;
                            if (v196 == v198) {
                                v197 = v196;
                                break;
                            }
                            v197 = v198;
                        }
                    }
                    v199 = ((v197 & 0xf) << 6) + ((uint64_t)v195 + (uint64_t)(v197 >> 4) * 1040);
                    *(ptr_u *)(v199 + 16) = v152;
                    sub_140b127a0(v199 + 32, v152);
                }
            L_b94:
                if (v146 == v145) {
                    v200 = v145;
                    goto continue_b99;
                }
                v200 = v146 + 1;
                for (;;) {
                    if (v200 >= v145) {
                        if (v200 == v145) {
                            v200 = v145;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v144 + (uint64_t)(v200 >> 4) * 144 + (v200 & 0xf)))) break;
                    v200 = v200 + 1;
                }
            continue_b99:
                v151 = (uint64_t)(v200 >> 4) * 144 + ((uint64_t)(v200 & 0xf) << 3) + 16;
                v146 = v200;
            } while (v151 != v150);
        }
        v201 = *(ptr_u *)&g_14ab56e38;
        if (v201 == NULL) {
            sub_144f2b0e0(&local_3b8);
        } else {
            local_398 = *(uint128_t *)(v201 + 112);
            sub_144dc3790(&local_398, &local_3b8);
        }
        v202 = a1->f0x8188_32;
        v203 = (void *)a1->f0x8190_64;
        v204 = v202 << 4;
        if (v204 == 0) {
            v205 = 0;
        } else {
            v205 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v203 + (uint64_t)(v205 >> 4) * 1040 + (v205 & 0xf)))) break;
                v206 = v205 + 1;
                if (v204 == v206) {
                    v205 = v204;
                    break;
                }
                v205 = v206;
            }
        }
        v207 = (uint64_t)(v202 & 0xfffffff) * 1040;
        v208 = (uint64_t)(v205 >> 4) * 1040 + ((v205 & 0xf) << 6);
        if (v208 == v207) {
            v209 = 0;
        } else {
            v210 = local_3b8;
            v211 = a1->f0x81a4_32;
            v212 = v207 + 16;
            v213 = v208 + 16;
            v214 = 0x7f7fffff;
            v209 = 0;
            do {
                v215 = v203 + v213;
                v216 = *(uint128_t *)(v215 + 32);
                v217 = *(uint128_t *)(v215 + 48);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v210, v217) & v_fcmp_ole32x4(v216, v210)) & 7) == 0) {
                    v218 = 0;
                } else {
                    v219 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v216, v217), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v217, v216), v210) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                    v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                    v223 = as_f32(rsqrtss((uint32_t)v222));
                    v218 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v222)), 0, 32) & insert128(v222, as_u32(f32_fma(f32_fma(-0.5f, v223 * v223 * as_f32((uint32_t)v222), 0.5f), v223, v223) * as_f32((uint32_t)v222)), 0, 32);
                }
                v224 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v218, v211) & (uint32_t)v_fcmp_olt32x4(v218, v214)) & 1;
                if (v224 != 0) {
                    v209 = *(uint64_u *)v215;
                }
                if (v224 != 0) {
                    v214 = v218;
                }
                if (v205 == v204) {
                    v225 = v204;
                    goto continue_b123;
                }
                v225 = v205 + 1;
                for (;;) {
                    if (v225 >= v204) {
                        if (v225 == v204) {
                            v225 = v204;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v203 + (uint64_t)(v225 >> 4) * 1040 + (v225 & 0xf)))) break;
                    v225 = v225 + 1;
                }
            continue_b123:
                v213 = (uint64_t)(v225 >> 4) * 1040 + ((v225 & 0xf) << 6) + 16;
                v205 = v225;
            } while (v213 != v212);
        }
        a1->f0x81a8_64 = v209;
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v226 = 0;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v226 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v226 = *(uint32_u *)&g_14abbef4c;
        } else {
            v226 = 0;
        }
        v2 = insert128(v226, as_u32(as_f32((uint32_t)v226) / a1->f0x81a0_f32), 0, 32);
        if (v209 == 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v227 = *(ptr_u *)&local_318[576];
        if (v227 != NULL) {
            CloseHandle(v227->f0x8_64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v227, 16);
        }
    }
    v228 = as_f32((uint32_t)v2) + a1->f0x819c_f32;
    v229 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v228 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v228)), 0, 32)));
    v230 = v229 > 0.0f;
    a1->f0x4_8 = a1->f0x4_8 | (v230 ^ (v1 > 0.0f));
    a1->f0x819c_f32 = v229;
    a1->f0x8198_8 = v230;
    if (v230) {
        v231 = a1->f0x81c4_32;
        v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
        v233 = v_fmul32x4(v232, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x18_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v234 = v_ftosi_rtz32x4(v233);
        v235 = 0x81c8;
        v236 = (uint64_t)v234 | ((uint64_t)v_ftosi_rtz32x4(v_fsub32x4(v233, u128(0x4f0000004f000000, 0x4f0000004f000000))) & (uint64_t)v_ashr32x4(v234, 31));
        v237 = f32_to_i64_trunc(as_f32((uint32_t)v232) * (float)(int64_t)(uint64_t)a1->f0x20_32);
    } else {
        v235 = 0x81c0;
        v232 = a1->f0x81bc_32;
        v236 = a1->f0x81b0_64;
        v237 = a1->f0x81b8_32;
    }
    v238 = *(uint32_u *)((void *)a1 + v235);
    a1->f0x14_32 = v232;
    a1->f0x8_64 = v236;
    a1->f0x10_32 = v237;
    a1->f0x58_32 = v238;
    return v237;
}
