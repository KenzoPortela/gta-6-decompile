#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d9c460.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140015970.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d18b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144d9d710.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d800.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144d9c460(int32_t a1, int32_t a2)
{
    uint64_t r14;
    int32_t v1, v2, v3, v4, v5;
    uint64_t v6, v12, v16, v18, v19, v20, v23, v29, v30, v49, v50, v51, v55, v63, v64, v65, v80, v106,
        v120, v123, v126, v127, v128, v130, v135, v138, v141, v148, v152, v153, v156, v157, v165, v168,
        v170, v171, v172, v176, v182, v184, v188, v191, v195, v197, v201, v203, v205, v206, v208, v212,
        v233, v234, v236, v240, v241, v244, v248, v251, v255;
    uint8_t v7, v21, v25, v27, v42, v43, v122, v164, v178, v179, v183, v189;
    uint32_t v8, v9, v10, v14, v15, v17, v28, v34, v35, v39, v40, v163, v177, v180, v181, v185, v186,
        v187, v190, v192, v193, v196, v198, v199, v202, v204, v207, v209, v210, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v235, v237, v238, v242, v243, v245, v246, v250, v252, v253;
    void *v11, *v24, *v44, *v45, *v62, *v105, *v140, *v142, *v143, *v147, *v149, *v150, *v158, *v159,
        *v161, *v169, *v249;
    struct s_144d9c460_32 *v13;
    struct s_144d9c460_33 *v22, *v26;
    v256_t v31, v36;
    uint128_t v32, v33, v37, v38, v46, v47, v48, v52, v53, v54, v56, v57, v58, v59, v60, v61, v66, v68,
        v69, v70, v71, v72, v74, v75, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v124, v125, v129, v131, v132, v133, v134,
        v136, v137, v139, v173, v174, v175;
    struct s_144d9c460_34 *v41;
    float v67, v73, v76, v121, v145;
    uint16_t v144, v151, v154, v155, v160, v162, v166, v167;
    struct s_144d9c460_39 *v146;
    bool v194, v200, v211, v239, v247, v254;
    uint8_t local_1bb46;
    uint8_t local_1bb45;
    uint32_t local_1bb44;
    uint32_t local_1bb40;
    uint8_t local_1bb39;
    uint64_t local_1bb38;
    uint64_t local_1bb30;
    uint8_t local_1bb28[8];
    uint32_t local_1bb20;
    uint32_t local_1bb1c;
    uint32_t local_1bb18;
    uint32_t local_1bb14;
    uint32_t local_1bb10;
    uint32_t local_1bb0c;
    uint32_t local_1bb08;
    uint32_t local_1bb04;
    uint32_t local_1bb00;
    uint32_t local_1bafc;
    uint64_t local_1baf8;
    uint32_t local_1baf0;
    uint32_t local_1baec;
    uint8_t local_1bae8[16];
    uint64_t local_1bad8;
    uint64_t local_1bad0;
    uint32_t local_1bac8;
    uint8_t local_1bac4[4];
    uint8_t local_1bac0[8];
    uint8_t local_1bab8[12];
    uint8_t local_1baa8[12];
    uint8_t local_1ba98[256];
    uint8_t local_1b998[32];
    uint8_t local_1b978[16392];
    uint8_t local_17970[16392];
    uint8_t local_13968[80000];

    __chkstk();
    v1 = *(uint32_u *)&g_148982144;
    v2 = v1 / a2;
    v3 = v1 % a2;
    v4 = (v3 < a1 ? v3 : a1) + v2 * a1;
    v5 = (v3 > a1) + (uint32_t)v2 + v4;
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_140015970)(__noarg, __noarg, (uint8_t)a2);
    *(uint64_u *)&local_17970[16384] = 5000;
    local_1bac8 = v5;
    *(uint64_u *)&local_1b978[16384] = 512;
    *(uint64_u *)&local_1b998[24] = 512;
    if (v4 >= v5) {
        *(uint64_u *)local_1bb28 = 0;
        local_1bb30 = 0;
        local_1bb38 = 0;
        local_1bb18 = 0;
        local_1bb1c = 0;
        local_1bb14 = 0;
        local_1bb20 = 0;
        local_1bb10 = 0;
        local_1bb08 = 0;
        local_1bb04 = 0;
        local_1bb0c = 0;
    } else {
        v7 = *(uint8_t *)&g_148982120;
        local_1bad8 = 0;
        local_1bb40 = 0;
        local_1bb44 = 0;
        local_1bb0c = 0;
        local_1bb04 = 0;
        local_1bb08 = 0;
        local_1bb10 = 0;
        local_1bb20 = 0;
        local_1bb14 = 0;
        local_1bb1c = 0;
        local_1bb18 = 0;
        local_1bb39 = v7;
        *(uint32_u *)local_1bac4 = f32_to_i32_trunc(f32_round_floor((float)(int32_t)(uint32_t)(uint16_t)v6 * 0.016666668f)) - 17;
        *(uint64_u *)local_1bb28 = 0;
        local_1bb30 = 0;
        local_1bb38 = 0;
        v8 = v4;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)&g_148982148;
            v12 = v8;
            local_1bb00 = v9;
            local_1bafc = v10;
            v13 = *(ptr_u *)(v11 + (v12 << 3));
            if (v13 == NULL) goto continue_b3;
            v14 = v13->f0x4_32;
            if (v14 == 0) goto continue_b3;
            local_1bad0 = (uint64_t)v13;
            local_1baf8 = v12;
            v15 = 0;
            v16 = 0;
            v17 = v14;
            do {
                v18 = (uint16_t)v15;
                v19 = v18 << 1;
                v20 = v13->f0x8_64 + v19;
                v21 = *(uint8_t *)(v20 + 1);
                if ((v21 & 3) != 2) goto continue_b11;
                if ((v21 & 4) == 0 || *(uint8_t *)v20 == 0) goto continue_b11;
                v22 = *(ptr_u *)&g_148982158;
                v23 = v12 * 160;
                v24 = (void *)v22 + v23;
                local_1bb45 = *(uint8_t *)(*(uint64_u *)(v24 + 48) + v18);
                v25 = *(uint8_t *)(*(uint64_u *)&g_148982188 + v12);
                if (v25 != 0) {
                    if (v25 != 1) {
                        if (v25 != 2) {
                            if (v25 != 3) {
                                v26 = (struct s_144d9c460_33 *)(uint64_t)v25;
                                v27 = 0;
                                v28 = 0;
                            } else {
                                v29 = v18 << 2;
                                v30 = *(uint64_u *)&g_148982168 + v12 * 312;
                                v26 = *(ptr_u *)(*(uint64_u *)&g_148982178 + (v12 << 3));
                                ((void (*)(FD_ANYARGS))sub_140004220)(v26, v16, local_1ba98, v29 + *(uint64_u *)(v30 + 16), *(uint64_u *)(v30 + 32) + v29, *(uint64_u *)(v24 + 16) + v29,   &v22);
                                v27 = 0;
                                v28 = 0;
                            }
                        } else {
                            v22 = *(ptr_u *)(*(uint64_u *)&g_148982178 + (v12 << 3));
                            v31 = *(v256_u *)((void *)v22 + 80);
                            *(v256_u *)local_1ba98 = *(v256_u *)((void *)v22 + 64);
                            *(v256_u *)&local_1ba98[16] = v31;
                            v32 = *(uint128_t *)((void *)v22 + 112);
                            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_1ba98[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
                            v34 = ~v22->f0xa4_32;
                            if ((v34 & 0x7ffe) == 0) {
                                v26 = (struct s_144d9c460_33 *)(uint64_t)v34;
                                v27 = 0;
                                v28 = 0;
                            } else {
                                v35 = v22->f0xa0_32;
                                v22 = (struct s_144d9c460_33 *)sub_144d9d7a0((uint16_t)v35, v35 >> 16);
                                v26 = (struct s_144d9c460_33 *)__clobbered_rcx;
                                v27 = (uint8_t)(uint64_t)v22;
                                v28 = 0;
                            }
                        }
                    } else {
                        v22 = *(ptr_u *)(*(uint64_u *)&g_148982178 + (v12 << 3));
                        v36 = *(v256_u *)((void *)v22 + 80);
                        *(v256_u *)local_1ba98 = *(v256_u *)((void *)v22 + 64);
                        *(v256_u *)&local_1ba98[16] = v36;
                        v37 = *(uint128_t *)((void *)v22 + 112);
                        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_1ba98[48] = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
                        v39 = ~v22->f0xa4_32;
                        if ((v39 & 0x7ffe) == 0) {
                            v26 = (struct s_144d9c460_33 *)(uint64_t)v39;
                            v28 = (v16 & 0xffffffffffffff00) | 1;
                            v27 = 0;
                        } else {
                            v40 = v22->f0xa0_32;
                            v22 = (struct s_144d9c460_33 *)sub_144d9d7a0((uint16_t)v40, v40 >> 16);
                            v26 = (struct s_144d9c460_33 *)__clobbered_rcx;
                            v27 = (uint8_t)(uint64_t)v22;
                            v28 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v41 = *(ptr_u *)(*(uint64_u *)&g_148982178 + (v12 << 3));
                    v22 = (struct s_144d9c460_33 *)sub_144d9d700(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)(int16_t)v41->f0x0_16 << 6)) + 56) + 272) + 144), (uint32_t)(int16_t)v41->f0x2_16);
                    sub_144d9d730(v22, local_1ba98);
                    v26 = v22;
                    v28 = ((uint64_t)local_1ba98 & 0xffffffffffffff00) | 1;
                    v27 = 0;
                }
                v42 = 1;
                if (v27 != 0) {
                    v43 = 1;
                } else {
                    v43 = local_1bb39;
                }
                if (v43 == 0) {
                    v42 = (local_1bb45 & 0x10) >> 4;
                }
                if (v42 == 0) {
                    v17 = v13->f0x4_32;
                } else {
                    v44 = *(ptr_u *)&g_148982198;
                    local_1bb46 = r14;
                    v45 = *(ptr_u *)&g_1489821b8;
                    v46 = *(uint128_t *)local_1ba98;
                    v47 = *(uint128_t *)&local_1ba98[16];
                    v48 = *(uint128_t *)&local_1ba98[32];
                    local_1baec = v28;
                    v49 = v12 << 4;
                    v50 = (uint32_t)(uint16_t)v15 << 4;
                    v51 = *(uint64_u *)(v44 + v49 + 8) + v50;
                    v52 = *(uint32_u *)v51;
                    v53 = *(uint32_u *)(v51 + 4);
                    v54 = *(uint32_u *)(v51 + 8);
                    v55 = *(uint64_u *)(v45 + v49 + 8) + v50;
                    v56 = *(uint32_u *)v55;
                    v57 = *(uint32_u *)(v55 + 4);
                    v58 = *(uint32_u *)(v55 + 8);
                    v59 = v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v46, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
                    v60 = v_fmuladd32x4(v48, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)&local_1ba98[48])));
                    if ((uint8_t)v28 != 0) {
                        v61 = *(uint32_u *)&g_149164ffc;
                        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v60);
                    }
                    sub_144d9d710(local_1baa8);
                    v62 = *(ptr_u *)&g_148982168;
                    v63 = v12 * 312;
                    *(uint64_u *)local_1baa8 = v60;
                    *(uint32_u *)&local_1baa8[8] = (uint32_t)(v60 >> 64);
                    v64 = v18 * 12;
                    v65 = *(uint64_u *)(v62 + v63) + v64;
                    *(uint32_u *)(v65 + 8) = (uint32_t)(v60 >> 64);
                    *(uint64_u *)v65 = *(uint64_u *)local_1baa8;
                    v66 = *(uint128_t *)&g_148982130;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_148982168 + v63 + 144) + v18) != 2) {
                        v67 = 1.0f;
                    } else {
                        v68 = v_fsub32x4(v66, v60);
                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = rsqrtps(v71);
                        v73 = *(float_u *)&g_149164fec;
                        v74 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v59, v68), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) - v73) / (*(float_u *)&g_149164fe8 - v73);
                        if (v76 > 1.0f) {
                            v67 = 1.0f;
                        } else {
                            v67 = v76;
                        }
                        if (0.0f > v76) {
                            if (*(uint16_u *)local_1bac4 > 0xfff5) {
                                v67 = 0.0f;
                                goto L_b29;
                            }
                            v67 = 0.0f;
                            goto L_b7;
                        }
                    }
                    if (*(uint16_u *)local_1bac4 >= 0xfff6) {
                    L_b29:
                        v77 = v_fsub32x4(v60, v66);
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        if (!(160000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) {
                            v13 = (struct s_144d9c460_32 *)local_1bad0;
                            v12 = local_1baf8;
                            r14 = local_1bb46;
                            v17 = v13->f0x4_32;
                            goto continue_b11;
                        }
                    }
                L_b7:
                    *(uint128_t *)&local_1ba98[96] = v48;
                    *(uint128_t *)&local_1ba98[80] = v47;
                    *(uint128_t *)&local_1ba98[64] = v46;
                    local_1baf0 = as_u32(v67);
                    v80 = (uint32_t)((uint64_t)v27 * 9) << 4;
                    v81 = *(uint128_t *)(g_148982000 + v80);
                    v82 = *(uint128_t *)(g_148982010 + v80);
                    v83 = *(uint128_t *)(g_148982040 + v80);
                    v84 = *(uint128_t *)(g_148982050 + v80);
                    v85 = v_fmin_x86_32x4(v60, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v86 = (uint32_t)v85;
                    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                    v88 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
                    *(uint128_t *)&local_1ba98[160] = v85;
                    v89 = v_shuffle32x4(v85, v85, 2, 2, 6, 6);
                    *(uint128_t *)&local_1ba98[224] = v82;
                    *(uint128_t *)&local_1ba98[240] = v81;
                    v90 = v_fmax_x86_32x4(v60, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                    v91 = v_fcmp_olt32x4(0, v81);
                    v92 = v_fcmp_olt32x4(0, v82);
                    v93 = v_fcmp_olt32x4(0, v83);
                    v94 = v_fcmp_olt32x4(0, v84);
                    v95 = (uint32_t)v90;
                    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                    v97 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
                    *(uint128_t *)&local_1ba98[176] = v91;
                    *(uint128_t *)&local_1ba98[144] = v93;
                    *(uint128_t *)&local_1ba98[208] = v92;
                    v98 = *(uint128_t *)(g_148982020 + v80);
                    v99 = *(uint128_t *)(g_148982060 + v80);
                    *(uint128_t *)&local_1ba98[192] = v94;
                    v100 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
                    *(uint128_t *)local_1bae8 = v_select32x4(v91, v87, v96);
                    v101 = v_fcmp_olt32x4(0, v98);
                    v102 = v_fcmp_olt32x4(0, v99);
                    *(uint128_t *)&local_1ba98[112] = v101;
                    *(uint128_t *)&local_1ba98[128] = v102;
                    v103 = *(uint128_t *)(g_148982030 + v80);
                    v104 = *(uint128_t *)(g_148982070 + v80);
                    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v81, *(uint128_u *)local_1bae8, v_fmuladd32x4(v82, v_select32x4(v92, v88, v97), v_fmuladd32x4(v98, v_select32x4(v101, v89, v100), v103))), v_fmuladd32x4(v83, v_select32x4(v93, v87, v96), v_fmuladd32x4(v84, v_select32x4(v94, v88, v97), v_fmuladd32x4(v99, v_select32x4(v102, v89, v100), v104)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v105 = *(ptr_u *)&g_148982158;
                        v106 = v18 << 2;
                        v107 = *(uint32_u *)(*(uint64_u *)(v105 + v23 + 16) + v106);
                        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                        v109 = v_shuffle32x4(v60, v108, 0, 1, 2, 7);
                        v110 = v_fmin_x86_32x4(v_fsub32x4(v109, v108), *(uint128_u *)&local_1ba98[160]);
                        v111 = v_fmax_x86_32x4(v_fadd32x4(v108, v109), v90);
                        v112 = (uint32_t)v111;
                        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                        v114 = (uint32_t)v110;
                        v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                        v116 = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
                        v117 = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
                        v118 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
                        v119 = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
                        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1ba98[176], v115, v113), *(uint128_u *)&local_1ba98[240], v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1ba98[208], v116, v117), *(uint128_u *)&local_1ba98[224], v_fmuladd32x4(v98, v_select32x4(*(uint128_t *)&local_1ba98[112], v118, v119), v103))), v_fmuladd32x4(v83, v_select32x4(*(uint128_t *)&local_1ba98[144], v115, v113), v_fmuladd32x4(v84, v_select32x4(*(uint128_t *)&local_1ba98[192], v116, v117), v_fmuladd32x4(v99, v_select32x4(*(uint128_t *)&local_1ba98[128], v118, v119), v104)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v120 = local_1bb30;
                            v121 = as_f32(local_1baf0);
                            v122 = local_1baec;
                            r14 = local_1bb46;
                        } else {
                            sub_144d9d710(local_1bab8);
                            v123 = local_1baf8;
                            *(uint64_u *)local_1bab8 = v59;
                            *(uint32_u *)&local_1bab8[8] = (uint32_t)(v59 >> 64);
                            v124 = *(uint128_t *)&local_1ba98[80];
                            v125 = *(uint128_t *)&local_1ba98[96];
                            v126 = v123 << 5;
                            v127 = v126 + (v123 << 7);
                            v128 = *(uint64_u *)(v105 + v127) + v64;
                            *(uint32_u *)(v128 + 8) = (uint32_t)(v59 >> 64);
                            v129 = *(uint128_t *)&local_1ba98[64];
                            *(uint64_u *)v128 = *(uint64_u *)local_1bab8;
                            v130 = *(uint64_u *)(*(uint64_u *)&g_1489821a8 + v49 + 8) + v50;
                            v131 = *(uint32_u *)v130;
                            v132 = *(uint32_u *)(v130 + 4);
                            v133 = *(uint32_u *)(v130 + 8);
                            *(uint128_t *)local_1b998 = v_fmuladd32x4(v125, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
                            sub_144d9d800(local_1bac0, local_1b998);
                            v134 = *(uint32_u *)&local_1bac0[4];
                            v135 = *(uint64_u *)&g_148982158;
                            __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_1bac0,   &v136);
                            __unknown("unlifted vcvtps2ph",   v134,   &v137);
                            v138 = v135 + v127;
                            *(uint32_u *)(*(uint64_u *)(v138 + 96) + v106) = ((uint32_t)v137 << 16) | (uint16_t)v136;
                            v139 = sub_144d9d770((float)(int32_t)(uint32_t)*(uint8_t *)(*(uint64_u *)(local_1bad0 + 8) + v19) * 0.003921569f, 1);
                            v121 = as_f32(local_1baf0);
                            v140 = *(ptr_u *)&g_1489821d8;
                            v141 = *(uint64_u *)&g_1489821c8;
                            v142 = (void *)(v141 + v126);
                            v143 = v142 + 8;
                            v144 = *(uint16_u *)v143;
                            v145 = f32_fma(as_f32((uint32_t)v139), 255.0f, 0.5f);
                            v146 = (struct s_144d9c460_39 *)(*(uint64_u *)&g_148982168 + v63);
                            v147 = v140 + v126;
                            if (v144 > (uint16_t)v15) {
                                v148 = *(uint64_u *)v142;
                                if ((v_fcmp_une32x4(0, *(uint128_u *)(v148 + v50)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    if ((uint64_t)v140 != v141) {
                                        v149 = v147 + 10;
                                        v150 = v147 + 8;
                                        v151 = *(uint16_u *)v150;
                                        v152 = (v141 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v149 == 0);
                                        if (v151 != v144) {
                                            v153 = (uint32_t)v152;
                                        } else {
                                            v153 = (v148 & 0xffffffffffffff00) | 1;
                                        }
                                        if ((uint8_t)v153 == 0) {
                                            v152 = *(uint64_u *)v147;
                                            if (v152 == 0) {
                                                v154 = v151;
                                                v155 = v144;
                                            } else {
                                                *(ptr_u *)local_1bae8 = v146;
                                                sub_144d9c130(v152);
                                                v154 = *(uint16_u *)v150;
                                                v155 = *(uint16_u *)v143;
                                                v146 = *(ptr_u *)local_1bae8;
                                                v153 = __clobbered_r8;
                                                v152 = __clobbered_rcx;
                                            }
                                        } else {
                                            v154 = v151;
                                            v155 = v144;
                                        }
                                        if (v154 != v155) {
                                            *(uint16_u *)v150 = v155;
                                            *(uint16_u *)v149 = v155;
                                            if (v155 == 0) {
                                                *(uint64_u *)v147 = 0;
                                                goto L_b47;
                                            }
                                            *(ptr_u *)local_1bae8 = v146;
                                            v156 = sub_144d9c140(16, (uint32_t)v155 << 4);
                                            *(uint64_u *)v147 = v156;
                                            v155 = *(uint16_u *)v150;
                                            v153 = __clobbered_r8;
                                            v152 = __clobbered_rcx;
                                            v146 = *(ptr_u *)local_1bae8;
                                        } else {
                                            v156 = *(uint64_u *)v147;
                                        }
                                        if (v155 != 0) {
                                            v152 = *(uint64_u *)v142;
                                            v157 = (uint32_t)v155 << 4;
                                            v153 = 0;
                                            do {
                                                *(uint128_t *)(v156 + v153) = *(uint128_t *)(v152 + v153);
                                                v153 = v153 + 16;
                                            } while (v157 != v153);
                                        }
                                    L_b47:
                                        v158 = v147 + 26;
                                        v159 = v147 + 24;
                                        v160 = *(uint16_u *)v159;
                                        v161 = v142 + 24;
                                        v162 = *(uint16_u *)v161;
                                        v163 = (v152 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v158 == 0);
                                        if (v160 != v162) {
                                            v164 = v163;
                                        } else {
                                            v164 = 1;
                                        }
                                        if (v164 == 0) {
                                            v165 = *(uint64_u *)(v147 + 16);
                                            if (v165 == 0) {
                                                v166 = v160;
                                                v167 = v162;
                                            } else {
                                                *(ptr_u *)local_1bae8 = v146;
                                                sub_144d9c130(v165);
                                                v166 = *(uint16_u *)v159;
                                                v167 = *(uint16_u *)v161;
                                                v146 = *(ptr_u *)local_1bae8;
                                            }
                                        } else {
                                            v166 = v160;
                                            v167 = v162;
                                        }
                                        if (v166 != v167) {
                                            *(uint16_u *)v159 = v167;
                                            *(uint16_u *)v158 = v167;
                                            if (v167 == 0) {
                                                *(uint64_u *)(v147 + 16) = 0;
                                                goto L_b54;
                                            }
                                            *(ptr_u *)local_1bae8 = v146;
                                            v168 = sub_144d9c140(4, (uint32_t)v167 << 2);
                                            *(uint64_u *)(v147 + 16) = v168;
                                            v167 = *(uint16_u *)v159;
                                            v146 = *(ptr_u *)local_1bae8;
                                        } else {
                                            v168 = *(uint64_u *)(v147 + 16);
                                        }
                                        if (v167 != 0) {
                                            v169 = *(ptr_u *)(v142 + 16);
                                            v170 = (uint32_t)v167 << 2;
                                            v171 = 0;
                                            do {
                                                *(uint32_u *)(v168 + v171) = *(uint32_u *)(v169 + v171);
                                                v171 = v171 + 4;
                                            } while (v170 != v171);
                                        }
                                    }
                                L_b54:
                                    v172 = *(uint64_u *)(*(uint64_u *)&g_1489821c8 + v126) + v50;
                                    v173 = *(uint32_u *)v172;
                                    v174 = *(uint32_u *)(v172 + 4);
                                    v175 = *(uint32_u *)(v172 + 8);
                                    v176 = *(uint64_u *)(*(uint64_u *)&g_1489821d8 + v126) + v50;
                                    *(uint128_t *)v176 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v125, v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v124, v_fmul32x4(v129, v_shuffle32x4(v173, v173, 0, 0, 0, 0)))), *(uint128_u *)v176, 0, 1, 2, 7);
                                }
                            }
                            v177 = local_1baec;
                            v178 = f32_to_i32_trunc(v145);
                            v179 = (local_1bb46 & 0xf8) | (uint8_t)v177;
                            if ((local_1bb45 & 0x10) != 0) {
                                v180 = local_1bb00;
                                v181 = v180 + 1;
                                v182 = (uint64_t)local_1b978 + ((uint64_t)v180 << 5);
                                *(uint64_u *)v182 = v138;
                                *(ptr_u *)(v182 + 8) = v146;
                                *(ptr_u *)(v182 + 16) = v147;
                                *(uint32_u *)(v182 + 24) = 0;
                                *(uint16_u *)(v182 + 28) = v15;
                                *(uint8_t *)(v182 + 30) = v178;
                                *(uint8_t *)(v182 + 31) = v179;
                                v183 = *(uint8_t *)(v146->f0x90_64 + v18);
                                if (v183 != 2) {
                                    if (v183 != 32) {
                                        if (v183 != 4) {
                                            if (v183 == 1) {
                                                local_1bb20 = local_1bb20 + 1;
                                            }
                                        } else {
                                            local_1bb1c = local_1bb1c + 1;
                                        }
                                    } else {
                                        local_1bb18 = local_1bb18 + 1;
                                    }
                                    v184 = local_1bb38;
                                    v120 = v181;
                                    v185 = v181;
                                } else {
                                    local_1bb14 = local_1bb14 + 1;
                                    v184 = local_1bb38;
                                    v120 = v181;
                                    v185 = v181;
                                }
                            } else {
                                v186 = local_1bafc;
                                v187 = v186 + 1;
                                v188 = (uint64_t)local_17970 + ((uint64_t)v186 << 5);
                                *(uint64_u *)v188 = v138;
                                *(ptr_u *)(v188 + 8) = v146;
                                *(ptr_u *)(v188 + 16) = v147;
                                *(uint32_u *)(v188 + 24) = 0;
                                *(uint16_u *)(v188 + 28) = v15;
                                *(uint8_t *)(v188 + 30) = v178;
                                *(uint8_t *)(v188 + 31) = v179;
                                v189 = *(uint8_t *)(v146->f0x90_64 + v18);
                                if (v189 != 2) {
                                    if (v189 != 4) {
                                        if (v189 != 1) {
                                            if (v189 == 32) {
                                                local_1bb10 = local_1bb10 + 1;
                                            }
                                        } else {
                                            local_1bb0c = local_1bb0c + 1;
                                        }
                                    } else {
                                        local_1bb08 = local_1bb08 + 1;
                                    }
                                } else {
                                    local_1bb04 = local_1bb04 + 1;
                                }
                                v185 = local_1bb40;
                                v120 = local_1bb30;
                                local_1bb44 = v187;
                                v184 = v187;
                            }
                            local_1bb38 = v184;
                            if ((uint32_t)v184 == 512) {
                                v190 = *(uint32_u *)&g_148982288;
                                v191 = *(uint32_u *)&g_14898228c;
                                for (;;) {
                                    v192 = v191 + 512;
                                    local_1bb44 = 0;
                                    if (v192 > v190) break;
                                    v193 = atomic_cas32((uint64_t)&g_14898228c, (uint32_t)v191, v192);
                                    v194 = (uint32_t)v191 == v193;
                                    v195 = v194 ? v191 : (uint64_t)v193;
                                    if ((uint32_t)v191 == v193) {
                                        memcpy((void *)&g_148982290 + ((uint64_t)(uint32_t)v195 << 5), local_17970, 0x4000);
                                        break;
                                    }
                                    v191 = v195;
                                }
                                local_1bb38 = 0;
                            }
                            if ((uint32_t)v120 == 512) {
                                v196 = *(uint32_u *)&g_148b2fda0;
                                v197 = *(uint32_u *)&g_148b2fda4;
                                for (;;) {
                                    v198 = v197 + 512;
                                    if (v198 > v196) break;
                                    v199 = atomic_cas32((uint64_t)&g_148b2fda4, (uint32_t)v197, v198);
                                    v200 = (uint32_t)v197 == v199;
                                    v201 = v200 ? v197 : (uint64_t)v199;
                                    if ((uint32_t)v197 == v199) {
                                        memcpy((void *)&g_148b2fda8 + ((uint64_t)(uint32_t)v201 << 5), local_1b978, 0x4000);
                                        break;
                                    }
                                    v197 = v201;
                                }
                                v185 = 0;
                                v120 = 0;
                            }
                            v202 = local_1bb38;
                            local_1bb40 = v185;
                            local_1bb00 = v120;
                            local_1bafc = v202;
                            v122 = v177;
                            r14 = v179;
                        }
                        local_1bb30 = v120;
                        v13 = (struct s_144d9c460_32 *)local_1bad0;
                        if (!(v121 > 0.0f)) {
                            v12 = local_1baf8;
                            v17 = v13->f0x4_32;
                        } else {
                            v203 = v63 + *(uint64_u *)&g_148982168;
                            v204 = *(uint64_u *)local_1bb28;
                            *(uint64_u *)local_1bb28 = v204 + 1;
                            v205 = (uint64_t)local_13968 + ((uint64_t)v204 << 4);
                            *(uint64_u *)v205 = v203;
                            *(uint16_u *)(v205 + 12) = v15;
                            v206 = v205 + 15;
                            *(uint8_t *)v206 = (*(uint8_t *)v206 & 0xfa) | v122;
                            *(uint8_t *)(v205 + 14) = f32_to_i32_trunc(v121 * (float)(int32_t)(uint32_t)*(uint8_t *)(v13->f0x8_64 + v19));
                            *(uint32_u *)(v205 + 8) = 0;
                            if (v204 == 4999) {
                                v207 = *(uint32_u *)&g_148b37ab8;
                                v12 = local_1baf8;
                                v208 = *(uint32_u *)&g_148b37abc;
                                for (;;) {
                                    v209 = v208 + 5000;
                                    if (v209 > v207) {
                                        local_1bad8 = 0;
                                        break;
                                    }
                                    v210 = atomic_cas32((uint64_t)&g_148b37abc, (uint32_t)v208, v209);
                                    v211 = (uint32_t)v208 == v210;
                                    v212 = v211 ? v208 : (uint64_t)v210;
                                    if ((uint32_t)v208 == v210) {
                                        local_1bad8 = 0;
                                        memcpy((void *)&g_148b37ac0 + ((uint64_t)(uint32_t)v212 << 4), local_13968, 0x13880);
                                        break;
                                    }
                                    v208 = v212;
                                }
                                *(uint64_u *)local_1bb28 = 0;
                                v17 = v13->f0x4_32;
                            } else {
                                v12 = local_1baf8;
                                local_1bad8 = *(uint64_u *)local_1bb28;
                                v17 = v13->f0x4_32;
                            }
                        }
                    } else {
                        v13 = (struct s_144d9c460_32 *)local_1bad0;
                        v12 = local_1baf8;
                        r14 = local_1bb46;
                        v17 = v13->f0x4_32;
                    }
                }
            continue_b11:
                v213 = v15 + 1;
                v15 = v213;
                v16 = (uint16_t)v213;
            } while (v17 > (uint16_t)v15);
        continue_b3:
            v214 = (uint32_t)v12 + 1;
            v8 = v214;
            v9 = local_1bb00;
            v10 = local_1bafc;
        } while (v8 != local_1bac8);
        v215 = local_1bb40;
        *(uint32_u *)&local_1b978[16388] = local_1bb44;
        v216 = local_1bad8;
        *(uint32_u *)&local_1b998[28] = v215;
        *(uint32_u *)&local_17970[16388] = v216;
    }
    v217 = local_1bb0c;
    v218 = atomic_add32((uint64_t)&g_148d337c0, v217);
    v219 = local_1bb04;
    v220 = atomic_add32((uint64_t)&g_148d337c4, v219);
    v221 = local_1bb08;
    v222 = atomic_add32((uint64_t)&g_148d337c8, v221);
    v223 = local_1bb10;
    v224 = atomic_add32((uint64_t)&g_148d337cc, v223);
    v225 = local_1bb20;
    v226 = atomic_add32((uint64_t)&g_148d337f0, v225);
    v227 = local_1bb14;
    v228 = atomic_add32((uint64_t)&g_148d337f4, v227);
    v229 = local_1bb1c;
    v230 = atomic_add32((uint64_t)&g_148d337f8, v229);
    v231 = local_1bb18;
    v232 = atomic_add32((uint64_t)&g_148d337fc, v231);
    v233 = *(uint32_u *)&g_14898228c;
    v234 = local_1bb38;
    if ((uint32_t)v234 != 0) {
        v235 = *(uint32_u *)&g_148982288;
        v236 = (uint64_t)(uint32_t)v234 << 5;
        for (;;) {
            v237 = v233 + v234;
            if (v237 > v235) break;
            v238 = atomic_cas32((uint64_t)&g_14898228c, (uint32_t)v233, v237);
            v239 = (uint32_t)v233 == v238;
            v240 = v239 ? v233 : (uint64_t)v238;
            if ((uint32_t)v233 == v238) {
                memcpy((void *)&g_148982290 + ((uint64_t)(uint32_t)v240 << 5), local_17970, v236);
                break;
            }
            v233 = v240;
        }
    }
    v241 = *(uint32_u *)&g_148b2fda4;
    v242 = local_1bb30;
    if (v242 != 0) {
        v243 = *(uint32_u *)&g_148b2fda0;
        v244 = (uint64_t)v242 << 5;
        for (;;) {
            v245 = (uint32_t)local_1bb30 + (uint32_t)v241;
            if (v245 > v243) break;
            v246 = atomic_cas32((uint64_t)&g_148b2fda4, (uint32_t)v241, v245);
            v247 = (uint32_t)v241 == v246;
            v248 = v247 ? v241 : (uint64_t)v246;
            if ((uint32_t)v241 == v246) {
                memcpy((void *)&g_148b2fda8 + ((uint64_t)(uint32_t)v248 << 5), local_1b978, v244);
                break;
            }
            v241 = v248;
        }
    }
    v249 = (void *)(uint64_t)*(uint32_u *)&g_148b37abc;
    if (*(uint32_u *)local_1bb28 == 0) {
        return (uint64_t)v249;
    }
    v250 = *(uint32_u *)&g_148b37ab8;
    v251 = (uint64_t)*(uint32_u *)local_1bb28 << 4;
    for (;;) {
        v252 = (uint32_t)*(uint64_u *)local_1bb28 + (uint32_t)(uint64_t)v249;
        if (v252 > v250) {
            return (uint64_t)v249;
        }
        v253 = atomic_cas32((uint64_t)&g_148b37abc, (uint32_t)(uint64_t)v249, v252);
        v254 = (uint32_t)(uint64_t)v249 == v253;
        v255 = v254 ? (uint64_t)v249 : (uint64_t)v253;
        if ((uint32_t)(uint64_t)v249 != v253) {
            v249 = (void *)v255;
        } else {
            break;
        }
    }
    v249 = (void *)memcpy((void *)&g_148b37ac0 + ((uint64_t)(uint32_t)v255 << 4), local_13968, v251);
    return (uint64_t)v249;
}
