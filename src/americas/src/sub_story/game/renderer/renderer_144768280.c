#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144768280.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef3a0.h"
#include "americas/src/sub_story/game/network/network_14184df00.h"
#include "americas/src/sub_story/game/system/system_141c716b0.h"
#include "americas/src/sub_story/game/task/ai_14210f4f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"
#include "americas/src/sub_story/game/peds/peds_1455cf8e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144768280(uint64_t a1)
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
    uint8_t v1, v18, v26, v28, v32, v46, v53, v54, v55, v56, v69, v71, v79, v92, v94, v95, v151, v152,
        v155, v180, v186;
    uint64_t v2, v3, v4, v11, v13, v14, v15, v16, v17, v19, v21, v22, v25, v27, v30, v31, v34, v35, v36,
        v37, v38, v40, v41, v42, v44, v60, v70, v72, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85,
        v91, v93, v107, v108, v111, v112, v119, v120, v130, v157, v166, v177, v178, v179, v181, v182,
        v185, v188, v189, v190;
    uint32_t v5, v12, v33, v45, v51, v87, v100, v106, v113, v150, v175, v183, v184;
    struct s_144768280_32 *v6, *v47, *v59;
    uint128_t v7, v8, v58, v61, v62, v63, v98, v99, v114, v116, v121, v122, v123, v124, v125, v126, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v158, v159, v160, v161, v162, v163, v165, v167, v168, v169, v170, v171, v172, v173;
    float v9, v10, v23, v43, v48, v49, v50, v57, v64, v65, v66, v88, v89, v102, v149;
    bool v20, v90, v127, v174;
    uint16_t v24, v104, v109, v117, v128, v153;
    void *v29, *v52, *v67, *v68, *v73, *v86, *v96, *v97, *v164, *v187, *v191;
    struct s_144768280_33 *v39;
    struct s_144768280_34 *v78;
    struct s_144768280_35 *v101;
    int32_t v103;
    struct s_144768280_36 *v105;
    struct s_144768280_37 *v110;
    int64_t v115;
    struct s_144768280_38 *v118;
    struct s_144768280_39 *v129;
    struct s_144768280_40 *v154;
    struct s_1408001c0_1 *v156;
    struct s_144768280_41 *v176;
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[80];
    uint8_t local_168[40];
    uint8_t local_140[8];
    uint8_t local_138[80];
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
    v1 = *(uint32_u *)(a1 + 68);
    if (v1 == 0) {
        *(uint64_u *)&local_138[48] = 0;
        v2 = a1;
        v3 = (uint64_t)local_298;
    } else {
        v4 = (uint32_t)v1 << 4;
        __chkstk();
        v3 = (uint64_t)local_298 - v4;
        *(uint64_u *)&local_138[48] = v3;
        v2 = __clobbered_r10;
    }
    v5 = *(uint32_u *)(v2 + 84);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)(v2 + 88);
    *(uint64_u *)&local_138[40] = 0;
    *(uint64_u *)&local_138[64] = v2;
    *(ptr_u *)&local_1b8[72] = (void *)v6 + (uint64_t)v5 * 36;
    *(uint64_u *)&local_168[24] = v2 + 400;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
    do {
        v8 = sub_1455cf8e0((a1 & 0xffffffffffffff00) | v6->f0x4_8, v6->f0x5_8, *(uint64_u *)(v2 + 24), (uint8_t)*(uint32_u *)(v2 + 52));
        v9 = v6->f0x10_f32 - v6->f0x8_f32;
        v10 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v9 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v9), 0, 32))) * as_f32((uint32_t)v8);
        if (v10 >= 1.8f) {
            sub_141c716b0(*(uint64_u *)&local_138[64]);
        }
        v2 = *(uint64_u *)&local_138[64];
        *(uint128_t *)local_168 = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(ptr_u *)&local_138[24] = v6;
        *(uint64_u *)local_138 = 0;
        *(uint64_u *)local_140 = 0;
        *(ptr_u *)&local_168[32] = local_168;
        *(ptr_u *)&local_138[16] = local_140;
        *(uint64_u *)local_298 = 0xbf800000bf800000;
        *(uint32_u *)&local_298[8] = 0xbf800000;
        *(uint32_u *)&local_298[28] = 0;
        *(uint128_u *)&local_298[12] = 0;
        *(uint64_u *)local_278 = 0xbf800000bf800000;
        *(uint32_u *)&local_278[8] = 0xbf800000;
        *(uint32_u *)&local_278[28] = 0;
        *(uint128_u *)&local_278[12] = 0;
        v11 = 0;
        v12 = 0xbf800001;
        v13 = 0;
        v14 = (uint64_t)local_140;
        v15 = (uint64_t)local_168;
        v16 = (uint64_t)local_298;
        v17 = (uint64_t)local_138;
        do {
            v18 = *(uint8_t *)((void *)v6 + (v11 << 3) + 13);
            v19 = *(uint64_u *)&local_168[24];
            *(uint32_u *)&local_138[60] = v12;
            v20 = v18 == 255;
            if (!v20) {
                v14 = (uint32_t)((uint64_t)v18 * 9) << 5;
                v21 = *(uint64_u *)(v2 + 72) + v14;
                if (*(uint8_t *)(v21 + 108) == 0) {
                    v19 = *(uint64_u *)&local_168[24];
                } else {
                    v19 = v21 + 96;
                    if (((uint8_t)v11 & 1) == 0) {
                        if (*(uint8_t *)(v21 + 111) != 1) goto L_b16;
                        if (((uint8_t)v13 & 1) == 0) {
                            v19 = *(uint64_u *)&local_168[24];
                            goto L_b16;
                        }
                    }
                    if (*(uint8_t *)(v21 + 110) == 1) {
                        v19 = *(uint64_u *)&local_168[24];
                    }
                }
            }
        L_b16:
            v22 = *(uint64_u *)v19;
            v23 = *(float_u *)(v19 + 8);
            v24 = *(uint16_u *)(v19 + 14);
            v25 = *(uint64_u *)(v19 + 16);
            v26 = *(uint8_t *)(v19 + 12);
            v27 = (v14 & 0xffffffffffffff00) | v26;
            v28 = *(uint8_t *)(v19 + 13);
            v15 = (v15 & 0xffffffffffffff00) | v28;
            v29 = *(ptr_u *)(v19 + 24);
            v30 = v11 ^ 1;
            *(uint64_u *)&local_138[8] = v25;
            if (!v20) {
                v13 = *(uint64_u *)(v2 + 72);
                *(uint8_t *)&local_138[78] = v26;
                *(uint8_t *)&local_138[79] = v28;
                v31 = ((uint32_t)((uint64_t)v18 * 9) << 5) + v13;
                if (*(uint8_t *)((void *)v6 + (v30 << 3) + 13) == 255) {
                    v32 = *(uint32_u *)(v31 + 220);
                    if ((v32 & 0x10) != 0) {
                        v27 = *(uint64_u *)(v31 + 240);
                        v33 = *(uint64_u *)&local_138[40];
                        *(uint64_u *)&local_138[40] = v33 + 1;
                        *(uint64_u *)(*(uint64_u *)&local_138[48] + ((uint64_t)v33 << 3)) = v27;
                        v15 = v33;
                    }
                    if ((v32 & 0x40) != 0) {
                        v34 = *(uint64_u *)(v31 + 240);
                        v35 = v34 & 0xff00000000;
                        if (v35 == 0) {
                            v36 = 0;
                            v37 = 0;
                            v38 = 0;
                            v34 = 0;
                        } else {
                            v36 = v35 == 0x100000000;
                            v37 = v30;
                            v38 = 0x3000000000000;
                        }
                        v39 = *(ptr_u *)&g_149e44ec8;
                        v40 = (uint32_t)v34 | (v37 << 32) | ((v36 << 56) | v38);
                        v41 = v39->f0x20_64;
                        v42 = v39->f0x28_64;
                        if (v41 == 0) {
                            ((fn_t)v42)(v2, v40,   &v13);
                        } else {
                            ((fn_t)v42)(v41, v2, v40,   &v13);
                        }
                        v15 = __clobbered_r9;
                        v27 = __clobbered_r8;
                        v2 = *(uint64_u *)&local_138[64];
                    }
                }
                v43 = *(float_u *)(v31 + 160);
                if (v43 != -1.0f) {
                    v44 = *(uint64_u *)(v31 + 48);
                    local_208 = *(uint128_t *)(v31 + 16);
                    ((void (*)(FD_ANYARGS))sub_1402b41b0)(&local_208, v44, local_1b8,   &v13);
                    if (!(v43 > *(float_u *)&local_1b8[8])) {
                        v27 = __clobbered_r8;
                    } else {
                        v13 = *(uint64_u *)(v31 + 240);
                        v27 = *(uint64_u *)&local_138[48];
                        v45 = *(uint64_u *)&local_138[40];
                        *(uint64_u *)&local_138[40] = v45 + 1;
                        *(uint64_u *)(v27 + ((uint64_t)v45 << 3)) = v13;
                    }
                    v15 = __clobbered_r9;
                    v2 = *(uint64_u *)&local_138[64];
                }
                v15 = (v15 & 0xffffffffffffff00) | *(uint8_t *)&local_138[79];
                v27 = (v27 & 0xffffffffffffff00) | *(uint8_t *)&local_138[78];
                v25 = *(uint64_u *)&local_138[8];
                v6 = *(ptr_u *)&local_138[24];
            }
            *(uint64_u *)v16 = v22;
            *(float_u *)(v16 + 8) = v23;
            *(uint8_t *)(v16 + 12) = v27;
            *(uint8_t *)(v16 + 13) = v15;
            *(uint16_u *)(v16 + 14) = v24;
            *(uint64_u *)(v16 + 16) = v25;
            *(ptr_u *)(v16 + 24) = v29;
            v46 = (uint8_t)v15 == 0;
            v47 = (struct s_144768280_32 *)((v13 & 0xffffffffffffff00) | v46);
            if ((((uint8_t)v27 < 2) | v46) == 0) {
                *(ptr_u *)&local_1b8[64] = v29;
                v48 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 1, 1, 3, 3));
                if (v48 > 0.0f) {
                    v27 = (uint32_t)v27;
                    v15 = (uint32_t)v15;
                    v47 = (struct s_144768280_32 *)sub_14184df00(v6->f0x0_32);
                    v2 = *(uint64_u *)&local_138[64];
                    if (v47 == NULL || (v47->f0x15_8 & 0x40) == 0) {
                        v29 = (void *)v27;
                    } else {
                        v49 = 1.0f / v48 + 1.0f;
                        if (!(v49 > *(float_u *)v17)) {
                            v29 = (void *)v27;
                        } else {
                            v47 = *(ptr_u *)&local_138[16];
                            *(float_u *)v17 = v49;
                            v47->f0x0_32 = 1;
                            v29 = (void *)v27;
                        }
                    }
                }
                if (as_f32((uint32_t)v22) > 0.0f) {
                    v50 = v10 / (as_f32((uint32_t)v22) + 1.0f);
                    if (v50 > *(float_u *)v17) {
                        v47 = *(ptr_u *)&local_138[16];
                        *(float_u *)v17 = v50;
                        v47->f0x0_32 = 2;
                    }
                }
                if (v23 >= 0.0f && v6->f0xd_8 != 255 && v6->f0x15_8 != 255) {
                    v51 = *(uint32_u *)(v2 + 68);
                    v52 = *(ptr_u *)(v2 + 72);
                    *(uint8_t *)&local_138[79] = v15;
                    *(uint8_t *)&local_138[78] = v27;
                    sub_14210f4f0(v51, v52, local_1b8);
                    v2 = *(uint64_u *)&local_138[64];
                    v53 = v6->f0x4_8;
                    v54 = v53;
                    v55 = v6->f0x5_8;
                    v56 = v55;
                    if (v53 <= v55) {
                        v57 = 1.0f / v23;
                        v58 = *(uint128_t *)local_1b8;
                        do {
                            if (v54 >= *(uint8_t *)(v2 + 52)) goto continue_b55;
                            v59 = (struct s_144768280_32 *)sub_145369a20(*(uint64_u *)(v2 + 360), *(uint8_t *)(*(uint64_u *)(v2 + 56) + ((uint64_t)v54 << 3) + 7));
                            if (v59 != NULL) {
                                v60 = v59->f0x30_64;
                                v6 = (struct s_144768280_32 *)sub_14507deb0(v60);
                                if (v6 == NULL) {
                                    v2 = *(uint64_u *)&local_138[64];
                                    goto continue_b55;
                                }
                                local_248 = *(uint128_t *)v59;
                                *(uint32_u *)(v3 - 16) = (uint32_t)(uint16_t)v7 | 0x10000;
                                sub_14026e850(&local_258, v6, v60, &local_248, __unset(stack_28));
                                v61 = v_fsub32x4(local_258, v58);
                                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                                v65 = as_f32(rsqrtss(as_u32(v64)));
                                v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 == 0.0f), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), insert128(0x3f800000, as_u32(v57 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64))), 0, 32)));
                                if (v66 > *(float_u *)v17) {
                                    v67 = *(ptr_u *)&local_138[16];
                                    v68 = *(ptr_u *)&local_168[32];
                                    *(float_u *)v17 = v66;
                                    *(uint32_u *)v67 = 3;
                                    *(ptr_u *)v68 = v59;
                                }
                                v59 = *(ptr_u *)&local_138[24];
                                v56 = v59->f0x5_8;
                            }
                            v2 = *(uint64_u *)&local_138[64];
                            v6 = v59;
                        continue_b55:
                            v69 = v54 + 1;
                            v54 = v69;
                        } while (v54 <= v56);
                    }
                    v15 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_138[79];
                    v47 = v6;
                    v27 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_138[78];
                    v6 = *(ptr_u *)&local_138[24];
                }
                v70 = *(uint64_u *)&local_138[32];
                v71 = ((uint8_t)v15 != 2) | !(*(float_u *)v17 >= 1.0f);
                v47 = (struct s_144768280_32 *)(((uint64_t)v47 & 0xffffffffffffff00) | v71);
                v72 = (v70 & 0xffffffffffffff00) | ((uint8_t)v70 | (v71 ^ 1));
                if (v20 || v71 != 0) {
                    *(uint64_u *)&local_138[32] = v72;
                } else {
                    if ((uint8_t)v27 == 2) {
                        v73 = *(ptr_u *)(v2 + 72);
                        *(uint64_u *)&local_138[32] = 1;
                        v74 = *(uint64_u *)(v73 + ((uint32_t)((uint64_t)v18 * 9) << 5) + 240);
                        v75 = v74 & 0xff00000000;
                        if (v75 == 0) {
                            v76 = 0;
                            v74 = 0;
                            v30 = 0;
                            v77 = 0;
                        } else {
                            v76 = v75 == 0x100000000;
                            v77 = 0x3000000000000;
                        }
                        v78 = *(ptr_u *)&g_149e44ec8;
                        v79 = *(uint32_u *)&local_138[60];
                        v80 = (uint32_t)v74 | (v30 << 32) | ((v76 << 56) | v77);
                        v81 = v78->f0x20_64;
                        v82 = v78->f0x28_64;
                        if (v81 == 0) {
                            ((fn_t)v82)(v2, v80,   &v47);
                        } else {
                            ((fn_t)v82)(v81, v2, v80,   &v47);
                        }
                        v2 = *(uint64_u *)&local_138[64];
                        v15 = __clobbered_r9;
                        goto continue_b65;
                    }
                    if ((uint8_t)v27 == 4) {
                        v83 = *(uint64_u *)&local_1b8[64];
                        if (v83 != 0) {
                            v84 = *(uint64_u *)&local_138[8];
                            v79 = *(uint32_u *)&local_138[60];
                            *(uint64_u *)&local_138[32] = 1;
                            if (v84 == 0) {
                                v85 = v3 - 32;
                                ((fn_t)v83)(v84, v83, v27, v15,   &v47);
                            } else {
                                v85 = v3 - 32;
                                ((fn_t)v83)(v84, v83, v27, v15,   &v47);
                            }
                            v2 = *(uint64_u *)&local_138[64];
                            v15 = __clobbered_r9;
                            v3 = v85 + 32;
                            goto continue_b65;
                        }
                        *(uint64_u *)&local_138[32] = 1;
                        v47 = (struct s_144768280_32 *)1;
                    } else {
                        *(uint64_u *)&local_138[32] = (v70 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v27 != 3) {
                            v47 = (struct s_144768280_32 *)(uint64_t)(uint8_t)v27;
                        } else {
                            v86 = *(ptr_u *)&local_138[48];
                            v47 = *(ptr_u *)(*(uint64_u *)(v2 + 72) + ((uint32_t)((uint64_t)v18 * 9) << 5) + 240);
                            v87 = *(uint64_u *)&local_138[40];
                            *(uint64_u *)&local_138[40] = v87 + 1;
                            *(ptr_u *)(v86 + ((uint64_t)v87 << 3)) = v47;
                        }
                    }
                }
            }
            v79 = *(uint32_u *)&local_138[60];
        continue_b65:
            *(ptr_u *)&local_168[32] = &local_168[8];
            *(ptr_u *)&local_138[16] = &local_140[4];
            v11 = 1;
            v12 = 0;
            v13 = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
            v14 = (uint64_t)&local_140[4];
            v16 = (uint64_t)local_278;
            v17 = (uint64_t)&local_138[4];
        } while ((v79 & 1) != 0);
        if ((*(uint8_t *)&local_138[32] & 1) != 0) {
            a1 = (uint64_t)&local_168[8];
            goto continue_b112;
        }
        v88 = *(float_u *)local_138;
        v89 = *(float_u *)&local_138[4];
        if (!(v88 >= 1.0f) && !(v89 >= 1.0f)) {
            a1 = (uint64_t)&local_168[8];
            goto continue_b112;
        }
        v90 = !(v88 > v89);
        v91 = (uint32_t)v90 << 5;
        if (*(uint8_t *)((void *)&local_218 + v91 - 116) != 3) {
            v92 = v6->f0xc_8;
            v93 = (v91 & 0xffffffffffffff00) | v92;
            v94 = v6->f0x14_8;
            v95 = *(uint32_u *)(v2 + 20);
            if (((v94 < v95) & (v92 < v95)) != 1) {
                a1 = ((uint64_t)&local_168[8] & 0xffffffffffffff00) | v94;
                goto continue_b112;
            }
            v96 = *(ptr_u *)(v2 + 24);
            v97 = v96 + ((uint32_t)((uint64_t)v92 * 5) << 4);
            v98 = *(uint128_t *)v97;
            v99 = *(uint128_t *)(v96 + ((uint32_t)((uint64_t)v94 * 5) << 4));
            v100 = *(uint32_u *)((void *)&local_218 + ((uint64_t)v90 << 2) + 216);
            if (v100 == 1) {
                v101 = (struct s_144768280_35 *)sub_14184df00(v6->f0x0_32);
                if (v101 == NULL) {
                    v102 = 0.5f;
                } else {
                    v103 = v101->f0x24_32;
                    if (v103 < 3) {
                        v102 = 0.5f;
                    } else {
                        v104 = *(uint16_u *)(v101->f0x28_64 + ((int64_t)v103 << 1) - 2);
                        v105 = (struct s_144768280_36 *)sub_145033d30();
                        v106 = (uint32_t)(uint16_t)v7 | 0x10000;
                        v107 = v105->f0x8_64 + v104 * v105->f0x14_32;
                        v108 = *(uint64_u *)(v107 + 56);
                        local_1e8 = *(uint128_t *)v107;
                        sub_1401791d0(&local_1e8, v108, &local_238, v106);
                        v109 = *(uint16_u *)v101->f0x28_64;
                        v110 = (struct s_144768280_37 *)sub_145033d30();
                        v111 = v110->f0x8_64 + v109 * v110->f0x14_32;
                        v112 = *(uint64_u *)(v111 + 56);
                        local_1d8 = *(uint128_t *)v111;
                        sub_1401791d0(&local_1d8, v112, &local_228, v106);
                        if ((int32_t)v101->f0x24_32 < 3) {
                            v113 = 1;
                        } else {
                            v114 = v_fmul32x4(v_fadd32x4(local_228, local_238), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v115 = 1;
                            v116 = 0;
                            v113 = 1;
                            do {
                                v117 = *(uint16_u *)(v101->f0x28_64 + (v115 << 1));
                                v118 = (struct s_144768280_38 *)sub_145033d30();
                                v119 = v118->f0x8_64 + v117 * v118->f0x14_32;
                                v120 = *(uint64_u *)(v119 + 56);
                                local_1c8 = *(uint128_t *)v119;
                                sub_1401791d0(&local_1c8, v120, &local_218, v106);
                                v121 = v_fsub32x4(v114, local_218);
                                v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                v125 = rsqrtps(v124);
                                v126 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124);
                                v127 = (v_fcmp_uge32x4(v116, v126) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                if (v127) {
                                    v116 = v126;
                                }
                                v113 = v127 ? (uint32_t)v115 : v113;
                                v115 = v115 + 1;
                            } while (v115 < (int64_t)(int32_t)v101->f0x24_32 - 1);
                        }
                        v128 = *(uint16_u *)(v101->f0x28_64 + ((uint64_t)v113 << 1));
                        v129 = (struct s_144768280_39 *)sub_145033d30();
                        v130 = v129->f0x8_64 + v128 * v129->f0x14_32;
                        sub_1402b26e0(*(uint64_u *)(v130 + 56), local_1b8, v106);
                        v131 = *(uint32_u *)(v130 + 16);
                        v132 = *(uint32_u *)(v130 + 20);
                        v133 = *(uint32_u *)(v130 + 24);
                        v134 = v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(*(uint128_t *)local_1b8, v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48])));
                        v135 = v_fsub32x4(v98, v134);
                        v136 = v_fsub32x4(v99, v134);
                        v137 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                        v138 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                        v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        v140 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                        v143 = rsqrtps(v141);
                        v144 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v141);
                        v145 = rsqrtps(v142);
                        v146 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v142), v144);
                        v147 = rcpps(v146);
                        v148 = v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v6 = *(ptr_u *)&local_138[24];
                        v102 = as_f32((uint32_t)v_select32x4(insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) == 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(v148, as_u32(f32_fma(-as_f32((uint32_t)v148), as_f32((uint32_t)v147), as_f32((uint32_t)v147)) * as_f32((uint32_t)v144)), 0, 32)));
                    }
                }
                v149 = v6->f0x8_f32;
                v150 = as_u32(f32_fma(v102, v6->f0x10_f32 - v149, v149));
                v151 = 2;
                v152 = 0;
                v153 = 0;
            } else if (v100 != 2) {
                if (v100 != 3) {
                    v151 = 0;
                    v150 = 0;
                    v152 = 0;
                    v153 = 0;
                } else {
                    v154 = *(ptr_u *)((void *)&local_218 + ((uint64_t)v90 << 3) + 176);
                    v155 = v154->f0x3c_8;
                    local_1f8 = *(uint128_t *)v154;
                    v156 = *(ptr_u *)&local_138[64];
                    sub_1408001c0(local_1b8, v156, v155, &local_1f8);
                    v152 = *(uint8_t *)&local_1b8[7];
                    v151 = *(uint8_t *)&local_1b8[6];
                    v153 = *(uint16_u *)&local_1b8[4];
                    v150 = *(uint32_u *)local_1b8;
                }
            } else {
                if ((uint8_t)(v93 + 1) >= v94) {
                    v157 = v92;
                } else {
                    v158 = v_fsub32x4(v99, v98);
                    v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                    v162 = rsqrtps(v161);
                    v163 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v161) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v158);
                    v164 = v97 + 80;
                    v165 = 0;
                    v166 = (uint64_t)v92 + 1;
                    do {
                        v167 = v_fsub32x4(*(uint128_t *)v164, v98);
                        v168 = v_shuffle32x4(v_fmul32x4(v167, v163), 0, 0, 1, 2, 7);
                        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                        v170 = v_fmuladd32x4(v_fneg32x4(v163), v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)), v167);
                        v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                        v174 = (v_fcmp_uge32x4(v165, v173) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        if (v174) {
                            v165 = v173;
                        }
                        v175 = v174 ? (uint32_t)v166 : (uint32_t)(uint8_t)v93;
                        v166 = v166 + 1;
                        v164 = v164 + 80;
                        v93 = v175;
                    } while (v166 < v94);
                    v157 = (uint8_t)v175;
                }
                v150 = *(uint32_u *)(v96 + ((uint32_t)(v157 * 5) << 4) + 76);
                v151 = 2;
                v152 = 0;
                v153 = 0;
            }
            v176 = *(ptr_u *)&g_149e44ec8;
            v177 = v150 | (((uint64_t)v153 << 32) | (((uint64_t)v151 << 48) | ((uint64_t)v152 << 56)));
            v178 = v176->f0x20_64;
            v179 = v176->f0x28_64;
            if (v178 == 0) {
                v2 = *(uint64_u *)&local_138[64];
                ((fn_t)v179)(v2, v177);
            } else {
                v2 = *(uint64_u *)&local_138[64];
                ((fn_t)v179)(v178, v2, v177);
            }
            v6 = *(ptr_u *)&local_138[24];
            a1 = __clobbered_rcx;
        } else {
            v180 = *(uint8_t *)((void *)v6 + ((uint64_t)v90 << 3) + 13);
            if (v180 == 255) {
                a1 = (uint64_t)&local_168[8];
            } else {
                v181 = *(uint64_u *)&local_138[48];
                v182 = *(uint64_u *)(*(uint64_u *)(v2 + 72) + ((uint32_t)((uint64_t)v180 * 9) << 5) + 240);
                v183 = *(uint64_u *)&local_138[40];
                *(uint64_u *)&local_138[40] = v183 + 1;
                *(uint64_u *)(v181 + ((uint64_t)v183 << 3)) = v182;
                a1 = v183;
            }
        }
    continue_b112:
        v6 = (void *)v6 + 36;
    } while ((uint64_t)v6 != *(uint64_u *)&local_1b8[72]);
    v184 = *(uint64_u *)&local_138[40];
    if (v184 == 0) {
        return;
    }
    v185 = *(uint64_u *)&local_138[48] + ((uint64_t)v184 << 3);
    v186 = *(uint8_t *)(v2 + 68);
    do {
        if (v186 == 0) {
            v187 = *(ptr_u *)&local_138[48];
        } else {
            v187 = *(ptr_u *)&local_138[48];
            v188 = *(uint64_u *)v187;
            v189 = 240;
            v190 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(v2 + 72) + v189) == v188) {
                    sub_1413ef3a0(v2, (uint8_t)v190, 1);
                    v2 = *(uint64_u *)&local_138[64];
                    v186 = *(uint8_t *)(v2 + 68);
                }
                v190 = v190 + 1;
                v189 = v189 + 288;
            } while (v190 < v186);
        }
        v191 = v187 + 8;
        *(ptr_u *)&local_138[48] = v191;
    } while ((uint64_t)v191 != v185);
    sub_1406965c0(v2, 0.0, *(uint32_u *)(v2 + 228), *(uint32_u *)(v2 + 232));
    return;
}
