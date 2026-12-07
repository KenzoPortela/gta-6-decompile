#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9800.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9820.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c99a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/animation/animation_1423e0000.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144dee5c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"
#include "americas/src/sub_story/game/renderer/renderer_145203d50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145eaff50.h"

void sub_145240170(struct s_145240170_0 *a1, int32_t a2, uint64_t a3, struct s_145240170_3 *a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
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
    int32_t v1, v5, v149;
    uint64_t v2, v6, v7, v10, v13, v16, v17, v18, v28, v31, v34, v40, v44, v48, v50, v118, v152, v156,
        v163, v168, v177, v181, v183, v189, v192, v220, v222, v227, v235;
    void *v3, *v14, *v24, *v67, *v119, *v121, *v123, *v174, *v193, *v198, *v216, *v219, *v226, *v233,
        *v234, *v240;
    uint32_t v4, v8, v20, v26, v30, v32, v36, v37, v38, v42, v46, v54, v55, v56, v138, v143, v145, v150,
        v154, v158, v160, v161, v165, v166, v171, v182, v184, v185, v188, v214, v215, v242, v243, v244,
        v245;
    uint128_t v9, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v120, v122, v124, v125, v127, v128, v130, v131, v133, v134, v136, v137,
        v140, v141, v142, v194, v195, v196, v197, v199, v200, v201, v202, v203, v205, v206, v207, v208,
        v210, v211, v212, v213, v217, v224, v225, v228, v229, v230, v231, v232, v236, v237, v238, v239;
    struct s_145240170_32 *v11;
    struct s_145240170_33 *v12, *v57, *v58, *v59, *v176, *v179, *v190;
    v256_t v15, v139, v209;
    float v19, v51, v52, v53, v146;
    uint8_t v21, v25, v29, v35, v41, v45, v49, v92, v126, v129, v132, v135, v144, v147, v153, v157, v159,
        v164, v169, v172, v175, v178, v180, v186, v187, v241;
    int16_t v22, v23;
    uint16_t v27, v33, v39, v43, v47, v151, v155, v162, v167, v173, v223;
    struct s_145240170_34 *v148;
    struct s_145240170_43 *v170;
    struct s_145240170_36 *v191;
    bool v204;
    int64_t v218;
    struct s_145240170_42 *v221;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[64];
    uint8_t local_1b8[96];
    uint8_t local_158[64];
    uint8_t local_110[40];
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
    v1 = a10;
    *(uint64_u *)&local_110[16] = a3;
    if (v1 > 24) {
        return;
    }
    v2 = a4->f0x708_64;
    v3 = (void *)a1 + (int64_t)v1 * 4112;
    *(uint32_u *)(v3 + 0x3010) = 0;
    if (__builtin_expect(!!(a2 < 1), 1)) {
        return;
    }
    v4 = a8;
    *(uint64_u *)&local_1b8[40] = v2;
    *(uint32_u *)&local_110[36] = a2;
    *(ptr_u *)&local_1b8[56] = v3 + 8208;
    v5 = a1->f0x2000_32;
    v6 = (uint64_t)(((uint32_t)v2 >> 18) & 1) * 5 + 1;
    *(uint32_u *)&local_110[8] = v6;
    *(uint64_u *)&local_1b8[48] = v6;
    *(uint32_u *)&local_110[12] = v1 + 1;
    *(uint32_u *)&local_110[4] = v4 - 1;
    *(uint64_u *)&local_1b8[32] = (((uint32_t)v6 << 4) + 15) & 0xfffffff0;
    *(uint64_u *)&local_218[16] = 0x8000000080000000;
    *(uint64_u *)&local_218[24] = 0x8000000080000000;
    v7 = (uint64_t)&local_238;
    v8 = 0;
    do {
        v9 = *(uint128_t *)((void *)a4 + 1552);
        v10 = ((int64_t)v5 << 4) + (uint64_t)a1;
        v11 = *(ptr_u *)(v10 - 16);
        v12 = *(ptr_u *)(v10 - 8);
        v13 = *(uint64_u *)&local_1b8[32];
        v14 = (void *)v11 + 16;
        v15 = *(v256_u *)v14;
        *(v256_u *)&local_1f8[32] = *(v256_u *)((void *)v11 + 48);
        *(v256_u *)local_1f8 = v15;
        __chkstk();
        v7 = v7 - v13;
        v16 = 0;
        v17 = *(uint64_u *)&local_1b8[48];
        do {
            *(uint128_t *)(v7 + v16) = *(uint128_t *)(a6 + v16);
            v16 = v16 + 16;
            v17 = v17 - 1;
        } while (v17 != 0);
        v18 = a4->f0x708_64;
        if (((uint32_t)v18 & 0x40000) == 0) {
            v19 = 0.05f;
        } else {
            v19 = *(float_u *)&g_147528e78;
        }
        if ((v11->f0x2c_8 & 1) != 0 && v12->f0x30_8 == 2) {
            sub_1403c97e0((uint32_t)*(int16_u *)(v12->f0x48_64 + 240));
            v18 = a4->f0x708_64;
            v20 = *(uint32_u *)&local_110[36];
        } else {
            v20 = __clobbered_r10;
        }
        v21 = v11->f0x7c_8;
        if (((uint32_t)v18 & 0x100) != 0 || a5 != 0 || (v21 & 4) != 0) {
            if (((uint32_t)v18 & 0x200) != 0) {
                if (v21 > 31) goto L_145240445;
                v22 = v12->f0x32_16;
                if ((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v22 >> 5) << 2) + 0x27230) & ((uint32_t)1 << ((uint8_t)v22 & 0x1f))) == 0) goto L_145240445;
            } else {
                if (v21 > 31) goto L_145240445;
                v23 = v12->f0x32_16;
                v24 = (void *)a1 + ((uint64_t)((uint32_t)v23 >> 5) << 2);
                if (__builtin_expect(!!(!((*(uint32_u *)(v24 + 0x27284) >> ((uint32_t)(uint16_t)v23 & 0x1f)) & 1)), 1)) {
                    if ((*(uint32_u *)(v24 + 0x27230) & ((uint32_t)1 << ((uint8_t)v23 & 0x1f))) == 0) goto L_145240445;
                }
            }
            v25 = v12->f0x30_8;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                if (v25 != 2) goto continue_b4;
                if (__builtin_expect(!!(((uint8_t)v18 & 4) != 0), 1)) {
                    v26 = *(uint32_u *)&g_147531d28;
                    if (__builtin_expect(!!(((v26 < 350) & (*(uint8_t *)(*(uint64_u *)&local_110[16] + 48) == 0)) == 1), 0)) {
                        v27 = v11->f0x7a_16;
                        v28 = ((uint32_t)v27 >> 3) + (uint64_t)g_147531d2c;
                        v29 = *(uint8_t *)v28;
                        if (!(((uint32_t)v29 >> ((uint32_t)v27 & 7)) & 1)) {
                            *(uint8_t *)v28 = (uint8_t)((uint32_t)1 << ((uint8_t)v27 & 7)) | v29;
                            *(uint32_u *)&g_147531d28 = v26 + 1;
                            *(ptr_u *)(g_147531238 + ((uint64_t)v26 << 3)) = v11;
                        }
                    }
                    if (!(*(uint8_t *)(*(uint64_u *)(a1->f0x27358_64 + 1776) + 48) == 2)) {
                        v32 = *(uint32_u *)&g_1475328b8;
                        if (v32 > 349) goto continue_b4;
                        v31 = v32;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)&local_110[16] + 48) == 0) goto continue_b4;
                        v30 = *(uint32_u *)&g_1475328b8;
                        if (v30 >= 350) goto continue_b4;
                        v31 = v30;
                    }
                    v33 = v11->f0x7a_16;
                    v34 = ((uint32_t)v33 >> 3) + (uint64_t)g_1475328bc;
                    v35 = *(uint8_t *)v34;
                    if (((uint32_t)v35 >> ((uint32_t)v33 & 7)) & 1) goto continue_b4;
                    *(uint8_t *)v34 = (uint8_t)((uint32_t)1 << ((uint8_t)v33 & 7)) | v35;
                    *(uint32_u *)&g_1475328b8 = v31 + 1;
                    *(ptr_u *)(g_147531dc8 + ((uint64_t)(uint32_t)v31 << 3)) = v11;
                    goto continue_b4;
                }
                if (!((v18 >> 19) & 1)) goto continue_b4;
                v36 = *(uint32_u *)&g_147532c78;
                if (((v36 < 100) & (*(uint8_t *)(*(uint64_u *)&local_110[16] + 48) == 0)) != 1) goto continue_b4;
                v37 = v36;
            } else {
                if ((int32_t)a8 < 1 || a1->f0x1b1b1_8 != 0) goto continue_b4;
                if (__builtin_expect(!!(((uint8_t)v18 & 4) != 0), 1)) {
                    v38 = *(uint32_u *)&g_1475328b8;
                    if (v38 <= 349) {
                        v39 = v11->f0x7a_16;
                        v40 = ((uint32_t)v39 >> 3) + (uint64_t)g_1475328bc;
                        v41 = *(uint8_t *)v40;
                        if (__builtin_expect(!!(!(((uint32_t)v41 >> ((uint32_t)v39 & 7)) & 1)), 0)) {
                            *(uint8_t *)v40 = (uint8_t)((uint32_t)1 << ((uint8_t)v39 & 7)) | v41;
                            *(uint32_u *)&g_1475328b8 = v38 + 1;
                            *(ptr_u *)(g_147531dc8 + ((uint64_t)v38 << 3)) = v11;
                        }
                    }
                    v42 = *(uint32_u *)&g_147531d28;
                    if (v42 > 349) goto continue_b4;
                    v43 = v11->f0x7a_16;
                    v44 = ((uint32_t)v43 >> 3) + (uint64_t)g_147531d2c;
                    v45 = *(uint8_t *)v44;
                    if (((uint32_t)v45 >> ((uint32_t)v43 & 7)) & 1) goto continue_b4;
                    *(uint8_t *)v44 = (uint8_t)((uint32_t)1 << ((uint8_t)v43 & 7)) | v45;
                    *(uint32_u *)&g_147531d28 = v42 + 1;
                    *(ptr_u *)(g_147531238 + ((uint64_t)v42 << 3)) = v11;
                    goto continue_b4;
                }
                v46 = *(uint32_u *)&g_147532c78;
                if (((v46 < 100) & (uint8_t)(v18 >> 19)) != 1) goto continue_b4;
                v37 = v46;
            }
            v47 = v11->f0x7a_16;
            v48 = ((uint32_t)v47 >> 3) + (uint64_t)g_147532c7c;
            v49 = *(uint8_t *)v48;
            if (((uint32_t)v49 >> ((uint32_t)v47 & 7)) & 1) goto continue_b4;
            *(uint8_t *)v48 = (uint8_t)((uint32_t)1 << ((uint8_t)v47 & 7)) | v49;
            *(uint32_u *)&g_147532c78 = v37 + 1;
            *(ptr_u *)(g_147532958 + ((uint64_t)v37 << 3)) = v11;
            goto continue_b4;
        L_145240445:
            *(ptr_u *)&local_110[24] = v14;
            local_228 = v9;
            v50 = v7 - 32;
            if ((uint8_t)sub_145241d60(local_1f8, &local_228, local_110) != 0) {
                v51 = *(float_u *)local_110;
                v52 = as_f32((uint32_t)((uint128_t)as_u32(v51) ^ *(uint128_u *)&local_218[16]));
                v53 = f32_max_x86(v52, v51);
            } else {
                v53 = 3.4028235e38f;
            }
            v20 = *(uint32_u *)&local_110[36];
            *(float_u *)local_110 = v53;
            if (v19 >= v53) {
                v54 = a9;
                v55 = 0;
                v56 = v54;
            } else if (a5 != 0) {
                v55 = 0;
                v56 = a9;
            } else {
                if (0.6f >= v53) {
                    if (((uint32_t)v18 & 1) != 0) goto L_b39;
                }
                *(uint64_u *)local_158 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_158[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_158[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_158[24] = 0xff7fffffff7fffff;
                sub_1450e8000(local_1f8, local_158);
                v57 = *(ptr_u *)&local_110[16];
                if (v57->f0x30_8 == 2) {
                    v57 = (struct s_145240170_33 *)(v18 & 0x10000040000);
                    if ((uint64_t)v57 == 0x40000) {
                        v58 = (struct s_145240170_33 *)v11->f0x60_64;
                        if (v58 == NULL || v58->f0x30_8 != 0) {
                            v59 = (struct s_145240170_33 *)v11->f0x58_64;
                            if (v59 == NULL || v59->f0x30_8 != 0) {
                                v60 = *(uint128_t *)((void *)a4 + 1472);
                            } else {
                                v60 = *(uint128_t *)((void *)a4 + 1392);
                            }
                        } else {
                            v60 = *(uint128_t *)((void *)a4 + 1392);
                        }
                        v61 = *(uint128_t *)local_158;
                        v62 = *(uint128_t *)&local_158[16];
                        v20 = *(uint32_u *)&local_110[36];
                        v63 = v_fmul32x4(v60, v60);
                        v64 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v61, v62), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v62, v61), v60) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_shuffle32x4(v63, v63, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b39;
                        goto continue_b4;
                    }
                }
                if (!((v18 >> 17) & 1)) {
                    v20 = *(uint32_u *)&local_110[36];
                    if (((uint8_t)v18 & 4) != 0) {
                        v57 = (struct s_145240170_33 *)v11->f0x60_64;
                        if (v57 == NULL || v57->f0x30_8 != 0) {
                            v57 = (struct s_145240170_33 *)v11->f0x58_64;
                            if (v57 == NULL || v57->f0x30_8 != 0) goto L_b35;
                        }
                        *(uint128_t *)local_158 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)local_158);
                        *(uint128_t *)&local_158[16] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_158[16]);
                    }
                L_b35:
                    if (((uint8_t)v18 & 1) == 0) {
                        v92 = 0;
                    } else {
                        v93 = *(uint128_t *)a4;
                        v94 = *(uint128_t *)((void *)a4 + 64);
                        v95 = *(uint32_u *)local_158;
                        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                        v97 = *(uint32_u *)&local_158[16];
                        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                        v99 = *(uint128_t *)((void *)a4 + 16);
                        v100 = *(uint32_u *)&local_158[4];
                        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                        v102 = *(uint32_u *)&local_158[20];
                        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                        v104 = *(uint128_t *)((void *)a4 + 32);
                        v105 = *(uint32_u *)&local_158[8];
                        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                        v107 = *(uint32_u *)&local_158[24];
                        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                        v109 = *(uint128_t *)((void *)a4 + 80);
                        v110 = *(uint128_t *)((void *)a4 + 96);
                        v92 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v93, v_select32x4(v_fcmp_olt32x4(0, v93), v96, v98), v_fmuladd32x4(v99, v_select32x4(v_fcmp_olt32x4(0, v99), v101, v103), v_fmuladd32x4(v104, v_select32x4(v_fcmp_olt32x4(0, v104), v106, v108), *(uint128_u *)((void *)a4 + 48)))), v_fmuladd32x4(v94, v_select32x4(v_fcmp_olt32x4(0, v94), v96, v98), v_fmuladd32x4(v109, v_select32x4(v_fcmp_olt32x4(0, v109), v101, v103), v_fmuladd32x4(v110, v_select32x4(v_fcmp_olt32x4(0, v110), v106, v108), *(uint128_u *)((void *)a4 + 112))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    }
                    if (((uint8_t)v18 & 2) != 0) {
                        if (v92 != 0) goto L_b39;
                        v111 = *(uint128_t *)local_158;
                        v112 = *(uint128_t *)&local_158[16];
                        v113 = *(uint128_t *)((void *)a4 + 1392);
                        v114 = v_fmul32x4(v113, v113);
                        v115 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v111, v112), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v112, v111), v113) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                        v92 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)), v_shuffle32x4(v114, v114, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    }
                    if (v92 == 0) goto continue_b4;
                } else {
                    v67 = *(ptr_u *)&g_147528e70;
                    v68 = *(uint32_u *)local_158;
                    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                    v70 = *(uint32_u *)&local_158[16];
                    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                    v72 = *(uint32_u *)&local_158[4];
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = *(uint32_u *)&local_158[20];
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = *(uint32_u *)&local_158[8];
                    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                    v78 = *(uint32_u *)&local_158[24];
                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                    v20 = *(uint32_u *)&local_110[36];
                    v80 = *(uint128_t *)(v67 + 208);
                    v81 = *(uint128_t *)(v67 + 224);
                    v82 = *(uint128_t *)(v67 + 240);
                    v83 = *(uint128_t *)(v67 + 272);
                    v84 = *(uint128_t *)(v67 + 288);
                    v85 = *(uint128_t *)(v67 + 304);
                    v86 = *(uint128_t *)(v67 + 336);
                    v87 = *(uint128_t *)(v67 + 352);
                    v88 = *(uint128_t *)(v67 + 368);
                    v89 = *(uint128_t *)(v67 + 400);
                    v90 = *(uint128_t *)(v67 + 416);
                    v91 = *(uint128_t *)(v67 + 432);
                    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v82, v_select32x4(v_fcmp_ole32x4(v82, 0), v79, v77), v_fmuladd32x4(v81, v_select32x4(v_fcmp_ole32x4(v81, 0), v75, v73), v_fmuladd32x4(v80, v_select32x4(v_fcmp_ole32x4(v80, 0), v71, v69), *(uint128_u *)(v67 + 256)))), v_fmuladd32x4(v85, v_select32x4(v_fcmp_ole32x4(v85, 0), v79, v77), v_fmuladd32x4(v84, v_select32x4(v_fcmp_ole32x4(v84, 0), v75, v73), v_fmuladd32x4(v83, v_select32x4(v_fcmp_ole32x4(v83, 0), v71, v69), *(uint128_u *)(v67 + 320))))), v_fmuladd32x4(v88, v_select32x4(v_fcmp_ole32x4(v88, 0), v79, v77), v_fmuladd32x4(v87, v_select32x4(v_fcmp_ole32x4(v87, 0), v75, v73), v_fmuladd32x4(v86, v_select32x4(v_fcmp_ole32x4(v86, 0), v71, v69), *(uint128_u *)(v67 + 384))))), v_fmuladd32x4(v91, v_select32x4(v_fcmp_ole32x4(v91, 0), v79, v77), v_fmuladd32x4(v90, v_select32x4(v_fcmp_ole32x4(v90, 0), v75, v73), v_fmuladd32x4(v89, v_select32x4(v_fcmp_ole32x4(v89, 0), v71, v69), *(uint128_u *)(v67 + 448))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
                }
            L_b39:
                if (((uint8_t)v18 & 2) == 0) {
                    *(uint128_t *)local_218 = v9;
                    v118 = sub_145241cc0(local_1f8, local_218);
                    v20 = *(uint32_u *)&local_110[36];
                    if ((uint8_t)v118 == (uint8_t)((uint64_t)v12 != v11->f0x58_64)) goto continue_b4;
                }
                if ((v18 >> 9) & 1) {
                    if (__builtin_expect(!!((v18 >> 18) & 1), 0)) {
                        v119 = (void *)a4->f0x6f8_64;
                        *(ptr_u *)&local_1b8[64] = v119;
                        sub_145242920(local_158, *(uint64_u *)&local_110[24], v119);
                        v120 = *(uint128_t *)local_158;
                        v121 = (void *)(*(uint64_u *)&local_1b8[64] + 64);
                        v122 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)a6, v_shuffle32x4(v120, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v120, 0xff800000ff800000, 64, 64));
                        *(uint128_t *)v7 = v122;
                        v9 = v_fcmp_uge32x4(v_shuffle32x4(v122, v122, 0, 0, 5, 5), v_shuffle32x4(v122, v122, 2, 2, 7, 7));
                        sub_145242920(local_158, *(uint64_u *)&local_110[24], v121);
                        v123 = (void *)a6;
                        *(uint8_t *)&local_1b8[16] = 1;
                        *(uint8_t *)&local_1b8[80] = 1;
                        v124 = *(uint128_t *)local_158;
                        v125 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(v123 + 16), v_shuffle32x4(v124, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v124, 0xff800000ff800000, 64, 64));
                        *(uint128_t *)(v7 + 16) = v125;
                        if ((v9 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            *(uint8_t *)&local_1b8[80] = (v_fcmp_uge32x4(v_shuffle32x4(v125, v125, 0, 0, 5, 5), v_shuffle32x4(v125, v125, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        }
                        sub_145242920(local_158, *(uint64_u *)&local_110[24], *(uint64_u *)&local_1b8[64] + 128);
                        v126 = *(uint8_t *)&local_1b8[80];
                        v127 = *(uint128_t *)local_158;
                        v128 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(a6 + 32), v_shuffle32x4(v127, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v127, 0xff800000ff800000, 64, 64));
                        *(uint128_t *)(v7 + 32) = v128;
                        if (v126 == 0) {
                            *(uint8_t *)&local_1b8[16] = (v_fcmp_uge32x4(v_shuffle32x4(v128, v128, 0, 0, 5, 5), v_shuffle32x4(v128, v128, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        }
                        sub_145242920(local_158, *(uint64_u *)&local_110[24], *(uint64_u *)&local_1b8[64] + 192);
                        v129 = *(uint8_t *)&local_1b8[16];
                        *(uint8_t *)&local_1b8[80] = 1;
                        *(uint8_t *)&local_110[35] = 1;
                        v130 = *(uint128_t *)local_158;
                        v131 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(a6 + 48), v_shuffle32x4(v130, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v130, 0xff800000ff800000, 64, 64));
                        *(uint128_t *)(v7 + 48) = v131;
                        if (v129 == 0) {
                            *(uint8_t *)&local_110[35] = (v_fcmp_uge32x4(v_shuffle32x4(v131, v131, 0, 0, 5, 5), v_shuffle32x4(v131, v131, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        }
                        sub_145242920(local_158, *(uint64_u *)&local_110[24], *(uint64_u *)&local_1b8[64] + 256);
                        v132 = *(uint8_t *)&local_110[35];
                        v133 = *(uint128_t *)local_158;
                        v134 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(a6 + 64), v_shuffle32x4(v133, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v133, 0xff800000ff800000, 64, 64));
                        *(uint128_t *)(v7 + 64) = v134;
                        if (v132 == 0) {
                            *(uint8_t *)&local_1b8[80] = (v_fcmp_uge32x4(v_shuffle32x4(v134, v134, 0, 0, 5, 5), v_shuffle32x4(v134, v134, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        }
                        sub_145242920(local_158, *(uint64_u *)&local_110[24], *(uint64_u *)&local_1b8[64] + 320);
                        v135 = *(uint8_t *)&local_1b8[80];
                        v136 = *(uint128_t *)local_158;
                        v137 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(a6 + 80), v_shuffle32x4(v136, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v136, 0xff800000ff800000, 64, 64));
                        *(uint128_t *)(v7 + 80) = v137;
                        if (__builtin_expect(!!(v135 == 0), 1)) {
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v137, v137, 0, 0, 5, 5), v_shuffle32x4(v137, v137, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v20 = *(uint32_u *)&local_110[36];
                                if ((int32_t)a9 < 1) goto continue_b4;
                                if ((v18 & 0x10000000000) == 0) goto continue_b4;
                                v55 = 1;
                                v56 = a9 - 1;
                                goto L_b45;
                            }
                        }
                        v138 = a9;
                        v20 = *(uint32_u *)&local_110[36];
                        v55 = 0;
                        v56 = v138;
                        goto L_b45;
                    }
                    v139 = *(v256_u *)((void *)a4 + 1584);
                    *(v256_u *)&local_158[32] = *(v256_u *)((void *)a4 + 1616);
                    *(v256_u *)local_158 = v139;
                    sub_145242920(local_1b8, *(uint64_u *)&local_110[24], local_158);
                    v140 = *(uint128_t *)local_1b8;
                    v141 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)a6, v_shuffle32x4(v140, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v140, 0xff800000ff800000, 64, 64));
                    *(uint128_t *)v7 = v141;
                    if ((v18 >> 10) & 1) {
                        __unknown("unlifted vcvtps2ph",   v141,   0,   &v142);
                        __unknown("unlifted vcvtph2ps",   v142,   &v141);
                    }
                    v20 = *(uint32_u *)&local_110[36];
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v141, v141, 0, 0, 5, 5), v_shuffle32x4(v141, v141, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
                }
                v143 = a9;
                v55 = 0;
                v56 = v143;
            }
        L_b45:
            v144 = v11->f0x7c_8;
            if (__builtin_expect(!!(v144 > 31), 0)) {
                v145 = (uint32_t)(v144 > 159) << 27;
                if (((uint32_t)v18 & (v145 + 0x8000004)) == 0 || ((uint8_t)v18 & 4) == 0) goto continue_b4;
                if (((uint32_t)v18 & (v145 + 0x8000000)) == 0) {
                    local_238 = *(uint128_t *)v7;
                    sub_145eaff50(&local_238, v11, local_1f8);
                    v20 = *(uint32_u *)&local_110[36];
                }
            } else {
                v146 = as_f32(a7) + v11->f0x1c_f32;
                if (v146 >= 1.0f) {
                    v9 = (uint128_t)as_u32(v146);
                    goto continue_b4;
                }
                v147 = v12->f0x30_8;
                *(uint32_u *)&local_110[24] = v55;
                if (!(v147 != 2)) {
                    if (((uint8_t)v18 & 4) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)&local_110[16] + 48) == 0) {
                            v161 = *(uint32_u *)&g_147531d28;
                            if (v161 <= 349) {
                                v162 = v11->f0x7a_16;
                                v163 = ((uint32_t)v162 >> 3) + (uint64_t)g_147531d2c;
                                v164 = *(uint8_t *)v163;
                                if (!(((uint32_t)v164 >> ((uint32_t)v162 & 7)) & 1)) {
                                    *(uint8_t *)v163 = (uint8_t)((uint32_t)1 << ((uint8_t)v162 & 7)) | v164;
                                    *(uint32_u *)&g_147531d28 = v161 + 1;
                                    *(ptr_u *)(g_147531238 + ((uint64_t)v161 << 3)) = v11;
                                }
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(a1->f0x27358_64 + 1776) + 48) == 2) {
                            v148 = *(ptr_u *)&local_110[16];
                            if (v148->f0x30_8 == 0) goto L_b50;
                            v165 = *(uint32_u *)&g_1475328b8;
                            if (v165 >= 350) {
                                v148 = (struct s_145240170_34 *)(uint64_t)v165;
                                goto L_b50;
                            }
                            v148 = (struct s_145240170_34 *)(uint64_t)v165;
                        } else {
                            v166 = *(uint32_u *)&g_1475328b8;
                            if (v166 > 349) {
                                v148 = (struct s_145240170_34 *)(uint64_t)v166;
                                goto L_b50;
                            }
                            v148 = (struct s_145240170_34 *)(uint64_t)v166;
                        }
                        v167 = v11->f0x7a_16;
                        v168 = ((uint32_t)v167 >> 3) + (uint64_t)g_1475328bc;
                        v169 = *(uint8_t *)v168;
                        if (((uint32_t)v169 >> ((uint32_t)v167 & 7)) & 1) goto L_b50;
                        *(uint8_t *)v168 = (uint8_t)((uint32_t)1 << ((uint8_t)v167 & 7)) | v169;
                        *(uint32_u *)&g_1475328b8 = (uint64_t)v148 + 1;
                        v148 = (void *)g_147531dc8 + ((uint64_t)(uint32_t)(uint64_t)v148 << 3);
                        v148->f0x0_64 = (uint64_t)v11;
                        goto L_b50;
                    }
                    if (!((v18 >> 19) & 1)) {
                        v148 = (struct s_145240170_34 *)(uint64_t)v147;
                        goto L_b50;
                    }
                    v170 = *(ptr_u *)&local_110[16];
                    v171 = *(uint32_u *)&g_147532c78;
                    v172 = v170->f0x30_8 == 0;
                    if (__builtin_expect(!!(((uint8_t)v18 & 4) != 0), 0)) {
                        v148 = (struct s_145240170_34 *)(((uint64_t)v170 & 0xffffffffffffff00) | v172);
                        goto L_b50;
                    }
                    v160 = v171;
                } else {
                    if (v147 != 0) {
                        v148 = (struct s_145240170_34 *)(uint64_t)v147;
                        goto L_b50;
                    }
                    v149 = a8;
                    if (v149 < 1 || a1->f0x1b1b1_8 != 0) {
                        v148 = (struct s_145240170_34 *)(uint64_t)(uint32_t)v149;
                        goto L_b50;
                    }
                    if (((uint8_t)v18 & 4) != 0) {
                        v150 = *(uint32_u *)&g_1475328b8;
                        if (v150 <= 349) {
                            v151 = v11->f0x7a_16;
                            v152 = ((uint32_t)v151 >> 3) + (uint64_t)g_1475328bc;
                            v153 = *(uint8_t *)v152;
                            if (!(((uint32_t)v153 >> ((uint32_t)v151 & 7)) & 1)) {
                                *(uint8_t *)v152 = (uint8_t)((uint32_t)1 << ((uint8_t)v151 & 7)) | v153;
                                *(uint32_u *)&g_1475328b8 = v150 + 1;
                                *(ptr_u *)(g_147531dc8 + ((uint64_t)v150 << 3)) = v11;
                            }
                        }
                        v154 = *(uint32_u *)&g_147531d28;
                        v20 = *(uint32_u *)&local_110[36];
                        if (v154 > 349) {
                            v148 = (struct s_145240170_34 *)(uint64_t)v154;
                            goto L_b50;
                        }
                        v155 = v11->f0x7a_16;
                        v156 = ((uint32_t)v155 >> 3) + (uint64_t)g_147531d2c;
                        v157 = *(uint8_t *)v156;
                        if (((uint32_t)v157 >> ((uint32_t)v155 & 7)) & 1) {
                            v148 = (struct s_145240170_34 *)(uint64_t)v154;
                            goto L_b50;
                        }
                        *(uint8_t *)v156 = (uint8_t)((uint32_t)1 << ((uint8_t)v155 & 7)) | v157;
                        *(uint32_u *)&g_147531d28 = v154 + 1;
                        v148 = (void *)g_147531238 + ((uint64_t)v154 << 3);
                        v148->f0x0_64 = (uint64_t)v11;
                        goto L_b50;
                    }
                    v158 = *(uint32_u *)&g_147532c78;
                    v159 = (v158 < 100) & (uint8_t)(v18 >> 19);
                    if (v159 != 1) {
                        v148 = (struct s_145240170_34 *)(((uint64_t)(uint32_t)v149 & 0xffffffffffffff00) | v159);
                        goto L_b50;
                    }
                    v160 = v158;
                }
                v173 = v11->f0x7a_16;
                v148 = (struct s_145240170_34 *)(uint64_t)((uint32_t)v173 >> 3);
                v174 = (void *)g_147532c7c + (uint64_t)v148;
                v175 = *(uint8_t *)v174;
                if (!(((uint32_t)v175 >> ((uint32_t)v173 & 7)) & 1)) {
                    *(uint8_t *)v174 = (uint8_t)((uint32_t)1 << ((uint8_t)v173 & 7)) | v175;
                    *(uint32_u *)&g_147532c78 = v160 + 1;
                    v148 = (void *)g_147532958 + ((uint64_t)v160 << 3);
                    v148->f0x0_64 = (uint64_t)v11;
                }
            L_b50:
                if ((v11->f0x2c_8 & 1) != 0 && v12->f0x30_8 == 2) {
                    v176 = v12;
                    v177 = (uint64_t)a1 + 0x272f0;
                    sub_1403c99a0(a4, v176, v177);
                    v56 = v56;
                    v20 = *(uint32_u *)&local_110[36];
                    v178 = v12->f0x30_8;
                } else {
                    v179 = (struct s_145240170_33 *)v11->f0x60_64;
                    if (v179 == v12) {
                        v179 = (struct s_145240170_33 *)v11->f0x58_64;
                    }
                    if (v179->f0x30_8 != 2) {
                        v178 = v12->f0x30_8;
                    } else {
                        v180 = v12->f0x30_8;
                        if (v180 == 0) {
                            v181 = v7;
                            sub_1403c99a0(a4, v179, v181);
                            v56 = v56;
                            v20 = *(uint32_u *)&local_110[36];
                            v178 = v12->f0x30_8;
                        } else {
                            v178 = v180;
                        }
                    }
                }
                if (v178 != 2) {
                    if (v178 != 0 || (int32_t)a8 < 1 || a1->f0x1b1b1_8 != 0) {
                        v9 = (uint128_t)as_u32(v146);
                        goto continue_b4;
                    }
                    if (!((*(uint32_u *)&local_1b8[40] >> 30) & 1)) {
                        *(uint32_u *)(v7 - 16) = *(uint32_u *)&local_110[12];
                        sub_1452041e0(a1, v12, a4, v7, __unset(stack_28));
                        v20 = *(uint32_u *)&local_110[36];
                        v9 = (uint128_t)as_u32(v146);
                        goto continue_b4;
                    }
                    v182 = *(uint32_u *)&local_110[8];
                    *(float_u *)(v7 - 24) = v146;
                    *(uint32_u *)v50 = v56;
                    *(uint8_t *)(v7 - 8) = 0;
                    *(uint32_u *)(v7 - 16) = v182;
                    v183 = v7 - 64;
                    sub_1423e0000(a1, v12, v7, a10, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v7 = v183 + 64;
                } else {
                    if (!((*(uint32_u *)&local_1b8[40] >> 30) & 1)) {
                        v184 = *(uint32_u *)&local_110[12];
                        v185 = *(uint32_u *)&local_110[4];
                        *(uint32_u *)v50 = v56;
                        *(float_u *)(v7 - 48) = v146;
                        *(uint32_u *)(v7 - 16) = v184;
                        v186 = *(uint32_u *)&local_110[24];
                        *(uint32_u *)(v7 - 40) = v185;
                        *(uint8_t *)(v7 - 24) = v186;
                        sub_145242020(a1, v12, a4, v7, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                        v20 = *(uint32_u *)&local_110[36];
                        v9 = (uint128_t)as_u32(v146);
                        goto continue_b4;
                    }
                    v188 = *(uint32_u *)&local_110[8];
                    v187 = *(uint32_u *)&local_110[24];
                    *(float_u *)(v7 - 24) = v146;
                    *(uint32_u *)v50 = v56;
                    *(uint8_t *)(v7 - 8) = v187;
                    *(uint32_u *)(v7 - 16) = v188;
                    v189 = v7 - 64;
                    sub_1423e0000(a1, v12, v7, a10, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v7 = v189 + 64;
                }
                v20 = *(uint32_u *)&local_110[36];
                v9 = (uint128_t)as_u32(v146);
            }
        } else {
            if ((v11->f0x2c_8 & 1) == 0) goto continue_b4;
            v190 = (struct s_145240170_33 *)v11->f0x58_64;
            if ((uint64_t)v190 != *(uint64_u *)&local_110[16]) {
                if ((v18 & 0x200000020000) == 0) {
                    if ((v21 & 8) != 0) goto continue_b4;
                }
                if (v190 == NULL) goto continue_b4;
                if (v11->f0x60_64 != *(uint64_u *)&local_110[16]) goto continue_b4;
            } else {
                v190 = (struct s_145240170_33 *)v11->f0x60_64;
                if (v190 == NULL) goto continue_b4;
            }
            if (v190->f0x30_8 != 2) goto continue_b4;
            v191 = (struct s_145240170_36 *)v190->f0x48_64;
            if (v191 == NULL) goto continue_b4;
            v192 = *(uint64_u *)&local_1b8[32];
            __chkstk();
            v7 = v7 - v192;
            if (__builtin_expect(!!((v18 >> 18) & 1), 0)) {
                *(ptr_u *)&local_110[24] = v191;
                v193 = (void *)a4->f0x6f8_64;
                sub_145242920(local_158, local_1f8, v193);
                v194 = *(uint128_t *)local_158;
                v195 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)a6, v_shuffle32x4(v194, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v194, 0xff800000ff800000, 64, 64));
                *(uint128_t *)v7 = v195;
                *(uint128_t *)&local_1b8[64] = v_fcmp_uge32x4(v_shuffle32x4(v195, v195, 0, 0, 5, 5), v_shuffle32x4(v195, v195, 2, 2, 7, 7));
                sub_145242920(local_158, local_1f8, v193 + 64);
                v196 = *(uint128_t *)local_158;
                v197 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(a6 + 16), v_shuffle32x4(v196, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v196, 0xff800000ff800000, 64, 64));
                *(uint128_t *)&local_1b8[80] = v197;
                *(uint128_t *)(v7 + 16) = v197;
                sub_145242920(local_158, local_1f8, v193 + 128);
                v198 = (void *)a6;
                v199 = *(uint128_t *)local_158;
                v200 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(v198 + 32), v_shuffle32x4(v199, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v199, 0xff800000ff800000, 64, 64));
                *(uint128_t *)&local_1b8[16] = v200;
                *(uint128_t *)(v7 + 32) = v200;
                sub_145242920(local_158, local_1f8, v193 + 192);
                v201 = *(uint128_t *)local_158;
                v202 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(v198 + 48), v_shuffle32x4(v201, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v201, 0xff800000ff800000, 64, 64));
                *(uint128_t *)(v7 + 48) = v202;
                sub_145242920(local_158, local_1f8, v193 + 256);
                v203 = *(uint128_t *)local_158;
                v9 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(v198 + 64), v_shuffle32x4(v203, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v203, 0xff800000ff800000, 64, 64));
                *(uint128_t *)(v7 + 64) = v9;
                v191 = *(ptr_u *)&local_110[24];
                sub_145242920(local_158, local_1f8, v193 + 320);
                v20 = *(uint32_u *)&local_110[36];
                v204 = (*(uint128_t *)&local_1b8[64] & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v205 = *(uint128_t *)local_158;
                v206 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(v198 + 80), v_shuffle32x4(v205, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v205, 0xff800000ff800000, 64, 64));
                *(uint128_t *)(v7 + 80) = v206;
                if (!v204 && (v207 = *(uint128_t *)&local_1b8[80], (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v207, v207, 0, 0, 5, 5), v_shuffle32x4(v207, v207, 2, 2, 7, 7))) != 0) && (v208 = *(uint128_t *)&local_1b8[16], (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v208, v208, 0, 0, 5, 5), v_shuffle32x4(v208, v208, 2, 2, 7, 7))) != 0) && (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v202, v202, 0, 0, 5, 5), v_shuffle32x4(v202, v202, 2, 2, 7, 7))) != 0 && (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 2, 7, 7))) != 0) {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v206, v206, 0, 0, 5, 5), v_shuffle32x4(v206, v206, 2, 2, 7, 7))) != 0) goto continue_b4;
                }
            } else {
                v209 = *(v256_u *)((void *)a4 + 1584);
                *(v256_u *)&local_158[32] = *(v256_u *)((void *)a4 + 1616);
                *(v256_u *)local_158 = v209;
                sub_145242920(local_1b8, local_1f8, local_158);
                v210 = *(uint128_t *)local_1b8;
                v20 = *(uint32_u *)&local_110[36];
                v211 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)a6, v_shuffle32x4(v210, u128(0x7f8000007f800000, 0x7f8000007f800000), 4, 5, 2, 3)), insert128(v210, 0xff800000ff800000, 64, 64));
                *(uint128_t *)v7 = v211;
                __unknown("unlifted vcvtps2ph",   v211,   0,   &v212);
                __unknown("unlifted vcvtph2ps",   v212,   &v213);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v213, v213, 0, 0, 5, 5), v_shuffle32x4(v213, v213, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
            }
            sub_1452421c0(a4->f0x718_32, (uint32_t)(int16_t)v191->f0xf0_16, 0);
            sub_1403c99a0(a4, v191, v7);
            *(uint64_u *)(v7 - 16) = 0;
            sub_1452422a0(a1, v191, a4, v7, __unset(stack_28));
            v20 = *(uint32_u *)&local_110[36];
        }
    continue_b4:
        v214 = v8 + 1;
        v215 = a1->f0x2000_32 - 1;
        a1->f0x2000_32 = v215;
        v5 = v215;
        v8 = v214;
    } while (v8 != v20);
    v216 = *(ptr_u *)&local_1b8[56];
    if (*(int32_u *)(v216 + 4096) <= 0) {
        return;
    }
    v217 = v_eq32x4(v9, v9);
    v218 = 0;
    v219 = v216;
    for (;;) {
        v220 = v218 << 7;
        v221 = *(ptr_u *)(v216 + v220 + 96);
        v222 = v7 - 32;
        v223 = (uint16_t)sub_144dee5c0(v221->f0x32_16);
        if (__builtin_expect(!!((a4->f0x709_8 & 4) != 0), 0)) {
            __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v223 << 4,   a1->f0x272e0_64,   &v224,   &v225);
            v226 = v219;
            v227 = *(uint64_u *)&local_1b8[48];
            for (;;) {
                v228 = *(uint128_t *)v226;
                v229 = v_fcmp_ole32x4(v225, v228);
                v230 = v_fcmp_ole32x4(v228, v225);
                if ((~(v_shuffle32x4(v229, v229, 0, 0, 5, 5) & v_shuffle32x4(v230, v230, 2, 2, 7, 7)) & v217) != 0) break;
                v231 = v_fcmp_ole32x4(v224, v228);
                v232 = v_fcmp_ole32x4(v228, v224);
                if ((~(v_shuffle32x4(v231, v231, 0, 0, 5, 5) & v_shuffle32x4(v232, v232, 2, 2, 7, 7)) & v217) != 0) break;
                if (v227 == 1) goto L_b156;
                v226 = v226 + 16;
                v227 = v227 - 1;
            }
        } else {
            v233 = (void *)a1 + ((uint32_t)v223 << 4) + 0x1b1d0;
            v234 = (void *)a6;
            v235 = *(uint64_u *)&local_1b8[48];
            for (;;) {
                v236 = *(uint128_t *)v233;
                v237 = *(uint128_t *)v234;
                v238 = v_fcmp_ole32x4(v236, v237);
                v239 = v_fcmp_ole32x4(v237, v236);
                if ((~(v_shuffle32x4(v238, v238, 0, 0, 5, 5) & v_shuffle32x4(v239, v239, 2, 2, 7, 7)) & v217) != 0) break;
                if (v235 == 1) goto L_b156;
                v233 = v233 + 8208;
                v234 = v234 + 16;
                v235 = v235 - 1;
            }
        }
        v240 = (void *)(v220 + *(uint64_u *)&local_1b8[56]);
        v241 = v221->f0x30_8;
        if (__builtin_expect(!!(v241 == 0), 1)) {
            *(uint32_u *)(v7 - 16) = *(uint32_u *)&local_110[12];
            sub_1452041e0(a1, v221, a4, v240, __unset(stack_28));
        } else if (v241 == 2) {
            v242 = *(uint32_u *)(v240 + 104);
            v243 = *(uint32_u *)(v240 + 108);
            v244 = *(uint32_u *)&local_110[12];
            *(uint8_t *)(v7 - 24) = *(uint8_t *)(v240 + 112);
            v245 = *(uint32_u *)&local_110[4];
            *(uint32_u *)v222 = v243;
            *(uint32_u *)(v7 - 48) = v242;
            *(uint32_u *)(v7 - 16) = v244;
            *(uint32_u *)(v7 - 40) = v245;
            sub_145242020(a1, v221, a4, v240, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        }
    L_b156:
        v216 = *(ptr_u *)&local_1b8[56];
        v218 = v218 + 1;
        v219 = v219 + 128;
        if (v218 >= *(int32_u *)(v216 + 4096)) break;
    }
    return;
}

int8_t sub_145241cc0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    sub_145241d20(a1, &local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)(a1 + 16)), local_38), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}

void sub_145241d20(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(a1 + 16);
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(v1, *(uint128_u *)(a1 + 32));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    return;
}

int8_t sub_145241d60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v37;
    uint8_t v31;
    float v35, v36;
    uint64_t v38;
    uint128_t local_98;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    v4 = *(uint128_t *)(a1 + 48);
    *(uint32_u *)a3 = 0x461c4000;
    v5 = *(uint128_t *)a2;
    v6 = v_fsub32x4(v2, v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v1), v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = rcpps(v11);
    v13 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (__builtin_expect(!!(1e-5f >= as_f32((uint32_t)v13)), 1)) {
        return 0;
    }
    if (as_f32((uint32_t)v13) >= 0.99999f) {
        return 0;
    }
    v14 = v_fsub32x4(v3, v4);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v4), v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = rcpps(v19);
    v21 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (1e-5f >= as_f32((uint32_t)v21) || as_f32((uint32_t)v21) >= 0.99999f) {
        return 0;
    }
    v22 = v_fmuladd32x4(v6, v13, v1);
    v23 = v_fsub32x4(v_fmuladd32x4(v14, v21, v4), v22);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(v5, v22)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v28) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (1e-5f >= as_f32((uint32_t)v30) || as_f32((uint32_t)v30) >= 0.99999f) {
        v31 = 0;
    } else {
        v32 = v_fsub32x4(v_fmuladd32x4(v23, v30, v22), v5);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v36 = as_f32(rsqrtss(as_u32(v35)));
        v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32);
        *(uint32_u *)a3 = v37;
        local_98 = *(uint128_t *)a2;
        v38 = sub_145241cc0(a1, &local_98);
        v31 = 1;
        if ((uint8_t)v38 == 0) {
            *(uint32_u *)a3 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return v31;
}

void sub_145242020(struct s_145242020_0 *a1, struct s_145242020_1 *a2, struct s_145242020_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    int16_t v1, v15;
    struct s_145242020_32 *v2;
    uint8_t v3, v14;
    uint32_t v4, v9, v10, v11, v12;
    void *v5, *v6, *v7;
    int32_t v8;
    uint64_t v13, v16;
    uint32_t local_5c;

    if ((a3->f0x708_8 & 0x10) == 0) {
        return;
    }
    v1 = a2->f0x32_16;
    v2 = (struct s_145242020_32 *)a2->f0x48_64;
    v3 = a8;
    v4 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v5 = (void *)a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
    v6 = v5 + 0x27230;
    *(uint32_u *)v6 = *(uint32_u *)v6 | v4;
    v7 = v5 + 0x27284;
    *(uint32_u *)v7 = *(uint32_u *)v7 | v4;
    sub_144d9d8a0(a2->f0x52_16, &local_5c);
    sub_1452421c0(a3->f0x718_32, (uint32_t)(int16_t)v2->f0xf0_16, (uint8_t)local_5c);
    sub_1452422a0(a1, a2, a3, a4, (uint64_t)v3 << 63);
    if (__builtin_expect(!!((a3->f0x708_8 & 4) != 0 && a1->f0x1b1b0_8 == 1), 0)) {
        v8 = *(uint32_u *)&g_147531228;
        if (v8 <= 7) {
            *(uint32_u *)&g_147531228 = v8 + 1;
            *(ptr_u *)(g_1475311e8 + ((int64_t)v8 << 3)) = v2;
        }
    }
    sub_145242710(a1, a2, v2, a3);
    if ((int8_t)a3->f0x708_8 <= -1) {
        v9 = a5;
        v10 = a9;
        v11 = a7;
        v12 = a6;
        v13 = sub_1452421f0(a1, a3, a2);
        v14 = v2->f0xf4_8 & 1;
        sub_145240170(a1, (uint32_t)v13, a2, a3, v14, v14 != 0 ? (uint64_t)a1 + 0x272f0 : (uint64_t)a4, v9, v12, v11, v10);
    }
    v15 = a2->f0x32_16;
    v16 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 0x27230;
    *(uint32_u *)v16 = *(uint32_u *)v16 & rol32(0xfffffffe, (uint8_t)v15 & 0x1f);
    return;
}

void sub_1452421c0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 484 + (uint64_t)g_147532d30 + ((uint64_t)a2 << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << (a3 & 0x1f));
    return;
}

int32_t sub_1452421f0(struct s_1452421f0_0 *a1, struct s_1452421f0_1 *a2, struct s_1452421f0_2 *a3)
{
    uint64_t rbp;
    struct s_1452421f0_32 *v1;
    int32_t v2, v4;
    uint64_t v3;
    uint32_t v5, v10;
    struct s_1452421f0_33 *v6;
    void *v7, *v8, *v11;
    uint8_t v9;

    v1 = (struct s_1452421f0_32 *)a3->f0x48_64;
    v2 = v1->f0xc4_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = a1->f0x2000_32;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v1->f0xc8_64 + (v3 << 3));
            if (__builtin_expect(!!((v6->f0x7c_8 & 8) != 0), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((a2->f0x70a_8 & 2) == 0);
            } else {
                rbp = 0;
            }
            v7 = (void *)v6->f0x58_64;
            if (v7 == NULL) goto continue_b3;
            v8 = (void *)v6->f0x60_64;
            if (v8 == NULL) goto continue_b3;
            if (v7 != a3) {
                v9 = (uint8_t)rbp | (v8 != a3);
                rbp = (rbp & 0xffffffffffffff00) | v9;
                if (v9 != 0) goto continue_b3;
            } else {
                v7 = v8;
            }
            if (__builtin_expect(!!(v4 == 512), 1)) {
                return v5;
            }
            v10 = v4 + 1;
            a1->f0x2000_32 = v10;
            v11 = (void *)a1 + ((int64_t)v4 << 4);
            *(ptr_u *)v11 = v6;
            *(ptr_u *)(v11 + 8) = v7;
            v4 = v10;
            v5 = v5 + 1;
        continue_b3:
            v3 = v3 + 1;
            if ((uint64_t)v2 == v3) {
                return v5;
            }
        }
    }
    return 0;
}

void sub_1452422a0(struct s_1452422a0_0 *a1, struct s_1452422a0_1 *a2, struct s_1452422a0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t r10;
    uint128_t v1, v2, v9, v12, v14, v16, v18, v20, v22, v29;
    uint64_t v3, v4, v5, v23, v27;
    uint8_t v6;
    uint32_t v7, v24, v28;
    uint16_t v8;
    void *v10, *v11, *v13, *v15, *v17, *v19, *v21;
    int32_t v25;
    int16_t v26;
    uint32_t local_3c;

    if ((a3->f0x709_8 & 4) != 0) {
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)a4,   0,   &v1);
        __unknown("unlifted vcvtph2ps",   v1,   &v2);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 0, 0, 5, 5), v_shuffle32x4(v2, v2, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
    v3 = a5 | ((uint64_t)1 << (((r10 & 0xffffffffffffff00) | a3->f0x718_8) & 0x3f));
    v4 = a1->f0x1b1b8_64 + ((int64_t)(int16_t)a2->f0x32_16 << 3);
    v5 = atomic_or64(v4, v3);
    v6 = a2->f0x30_8;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        v7 = a3->f0x708_64;
        if ((v7 >> 9) & 1) {
            v8 = (uint16_t)sub_144dee5c0(a2->f0x32_16);
            if (v6 == 2) {
                sub_144d9d8a0(a2->f0x52_16, &local_3c);
                sub_1403c9800((uint32_t)*(int16_u *)(a2->f0x48_64 + 240), local_3c, v8);
                v7 = a3->f0x708_64;
            }
            if (__builtin_expect(!!((v7 >> 10) & 1), 1)) {
                sub_1403c9ab0(((uint32_t)v8 << 4) + a1->f0x272e0_64, a4);
            } else if ((v7 >> 18) & 1) {
                v10 = (void *)a1 + ((uint32_t)v8 << 4);
                v9 = *(uint128_t *)a4;
                v11 = v10 + 0x1b1d0;
                if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint128_t *)v11 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v11, insert128(v9, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v9, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                }
                v12 = *(uint128_t *)(a4 + 16);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 5, 5), v_shuffle32x4(v12, v12, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v13 = v10 + 0x1d1e0;
                    *(uint128_t *)v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v13, insert128(v12, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v12, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                }
                v14 = *(uint128_t *)(a4 + 32);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 5, 5), v_shuffle32x4(v14, v14, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v15 = v10 + 0x1f1f0;
                    *(uint128_t *)v15 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v15, insert128(v14, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v14, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                }
                v16 = *(uint128_t *)(a4 + 48);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 5, 5), v_shuffle32x4(v16, v16, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v17 = v10 + 0x21200;
                    *(uint128_t *)v17 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v17, insert128(v16, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v16, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                }
                v18 = *(uint128_t *)(a4 + 64);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 5, 5), v_shuffle32x4(v18, v18, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v19 = v10 + 0x23210;
                    *(uint128_t *)v19 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v19, insert128(v18, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v18, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                }
                v20 = *(uint128_t *)(a4 + 80);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 5, 5), v_shuffle32x4(v20, v20, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v21 = v10 + 0x25220;
                    *(uint128_t *)v21 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v21, insert128(v20, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v20, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                }
            } else {
                v22 = *(uint128_t *)a4;
                v23 = a1->f0x272d8_64 + ((uint32_t)v8 << 4);
                *(uint128_t *)v23 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v23, insert128(v22, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v22, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
            }
        }
    }
    v24 = a3->f0x708_64;
    if (__builtin_expect(!!(((uint8_t)v24 & 4) != 0), 0)) {
        v25 = a1->f0x2000_32;
        if (v25 != 0) {
            if ((*(uint8_t *)(*(uint64_u *)((void *)a1 + ((int64_t)v25 << 4) - 16) + 124) & 0x10) != 0) goto L_b16;
        }
        v26 = a2->f0x32_16;
        v27 = *(uint64_u *)a1->f0x1b1c0_64 + ((uint64_t)((uint32_t)v26 >> 5) << 2);
        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v26 & 0x1f);
    L_b16:
        if (a2->f0x30_8 == 0) {
            *(uint32_u *)&g_1475311e0 = (uint16_t)sub_144dee5c0(a2->f0x32_16);
            v28 = atomic_or32((uint64_t)&g_1475311d0, 1);
        }
    }
    if (__builtin_expect(!!(!((v24 >> 17) & 1) || a2->f0x30_8 != 2), 1)) {
        return;
    }
    if ((*(uint64_u *)(a1->f0x1b1b8_64 + ((int64_t)(int16_t)a2->f0x32_16 << 3)) >> ((uint64_t)*(uint32_u *)(a1->f0x27358_64 + 1816) & 0x3f)) & 1) {
        v29 = *(uint128_t *)a4;
        *(uint128_t *)&g_147531180 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)&g_147531180, insert128(v29, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v29, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
    }
    return;
}

void sub_145242710(struct s_1452422a0_0 *a1, void *a2, struct s_145242710_2 *a3, struct s_145242710_3 *a4)
{
    int16_t v1, v19;
    void *v2, *v3, *v5, *v7, *v15;
    uint32_t v4, v6;
    int32_t v8, v10, v14;
    int64_t v9;
    struct s_145242710_33 *v11;
    struct s_145242710_34 *v12;
    struct s_145242710_35 *v13;
    uint64_t v16, v20;
    struct s_145242710_36 *v17;
    struct s_145242710_32 *v18;
    uint32_t local_3c;

    if (__builtin_expect(!!((a4->f0x708_8 & 0x10) == 0), 1)) {
        return;
    }
    v1 = a3->f0x32_16;
    v2 = (void *)a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
    v3 = v2 + 0x27284;
    v4 = *(uint32_u *)v3;
    if ((v4 >> ((uint32_t)(uint16_t)v1 & 0x1f)) & 1) {
        return;
    }
    v5 = (void *)a1 + 0x272f0;
    v6 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v7 = v2 + 0x27230;
    *(uint32_u *)v7 = *(uint32_u *)v7 | v6;
    *(uint32_u *)v3 = v4 | v6;
    sub_1452422a0(a1, a3, a4, v5, 0);
    if (__builtin_expect(!!(a2 != NULL && (a3->f0xf4_8 & 2) != 0), 0)) {
        v8 = a3->f0xc4_32;
        if (v8 >= 1) {
            v9 = 0;
            v10 = v8;
            do {
                v11 = *(ptr_u *)(a3->f0xc8_64 + (v9 << 3));
                if ((v11->f0x2c_8 & 1) == 0) goto continue_b15;
                v12 = (struct s_145242710_34 *)v11->f0x58_64;
                if (__builtin_expect(!!((v11->f0x7c_8 & 8) != 0 || v12 == a2), 0)) {
                    if (v12 == a2) {
                        v12 = (struct s_145242710_34 *)v11->f0x60_64;
                        if (v12 == NULL) goto continue_b15;
                        goto L_b23;
                    }
                    if ((a4->f0x70a_32 & 0x20000002) == 0) goto continue_b15;
                }
                if (v12 == NULL || v11->f0x60_64 != (uint64_t)a2) goto continue_b15;
            L_b23:
                if (v12->f0x30_8 != 2) goto continue_b15;
                v13 = (struct s_145242710_35 *)v12->f0x48_64;
                if (v13 == NULL) goto continue_b15;
                v14 = v13->f0xc4_32;
                if (v14 < 1) goto continue_b15;
                v15 = (void *)v13->f0xc8_64;
                v16 = 0;
                for (;;) {
                    v17 = *(ptr_u *)(v15 + (v16 << 3));
                    if (v17->f0x58_64 == (uint64_t)a2 || v17->f0x60_64 == (uint64_t)a2) break;
                    v16 = v16 + 1;
                    if ((uint64_t)v14 == v16) goto continue_b15;
                }
                sub_1452421c0(a4->f0x718_32, (uint32_t)(int16_t)v13->f0xf0_16, 0);
                sub_1403c99a0(a4, v13, v5);
                sub_1452422a0(a1, v13, a4, v5, 0);
                v10 = a3->f0xc4_32;
            continue_b15:
                v9 = v9 + 1;
            } while (v9 < v10);
        }
    }
    v18 = (struct s_145242710_32 *)a3->f0x28_64;
    if (v18 == NULL) {
        v19 = a3->f0x32_16;
        v20 = (uint64_t)a1 + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 0x27230;
        *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, (uint8_t)v19 & 0x1f);
        return;
    }
    do {
        sub_144d9d8a0(v18->f0x52_16, &local_3c);
        if (__builtin_expect(!!(local_3c == 0), 0)) {
            sub_1452422a0(a1, v18, a4, v5, 0);
        }
        v18 = (struct s_145242710_32 *)v18->f0x20_64;
    } while (v18 != NULL);
    v19 = a3->f0x32_16;
    v20 = (uint64_t)a1 + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 0x27230;
    *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, (uint8_t)v19 & 0x1f);
    return;
}

void *sub_145242920(void *a1, void *a2, void *a3)
{
    v256_t v1;
    uint64_t v2, v5, v6, v7;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_138[32];
    uint8_t local_118[144];
    uint8_t local_88[64];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_88[32] = *(v256_u *)(a2 + 32);
    *(v256_u *)local_88 = v1;
    v2 = sub_1403c9820(local_118, local_88, a3);
    *(uint64_u *)a1 = 0x4380000043800000;
    *(uint64_u *)(a1 + 8) = 0xc3800000c3800000;
    if (__builtin_expect(!!((int32_t)v2 < 1), 0)) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xc3800000c3800000, 0x4380000043800000);
    } else {
        v5 = (uint64_t)(uint32_t)v2 << 4;
        v6 = 0;
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xc3800000c3800000, 0x4380000043800000);
        do {
            v7 = (uint64_t)local_138 + v6;
            v8 = *(uint32_u *)(v7 + 36);
            v9 = *(uint32_u *)(v7 + 32);
            v10 = *(uint32_u *)(v7 + 40);
            v6 = v6 + 16;
            v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a3, v_fmuladd32x4(*(uint128_t *)(a3 + 16), v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
            v12 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
            v13 = rcpps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v11);
            v3 = v_fmin_x86_32x4(v14, v3);
            v4 = v_fmax_x86_32x4(v_fmin_x86_32x4(v4, insert128(v14, 0x7f8000007f800000, 64, 64)), insert128(u128(0xff800000ff800000, 0xff800000ff800000), (uint64_t)v14, 64, 64));
            *(uint128_t *)a1 = v4;
        } while (v5 != v6);
    }
    if (__builtin_expect(!!(0.01f > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))), 0)) {
        v15 = u128(0x3f8000003f800000, 0xbf800000bf800000);
    } else {
        v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(uint128_t *)a1 = v15;
    return a1;
}
