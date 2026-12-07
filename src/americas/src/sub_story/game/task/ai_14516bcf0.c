#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516bcf0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2050.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2560.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2610.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a260b0.h"

int32_t sub_14516bcf0(struct s_14516bcf0_0 *a1, struct s_14516bcf0_1 *a2)
{
    uint64_t r8;
    struct s_14516bcf0_32 *v1, *v209, *v210, *v211, *v215;
    struct s_14516bcf0_33 *v2, *v22;
    uint32_t v3, v4, v23, v38, v39, v41, v43, v48, v50, v53, v54, v56, v57, v61, v62, v65, v67, v73, v75,
        v78, v79, v80, v98, v102, v104, v115, v124, v127, v132, v135, v140, v143, v147, v149, v154, v159,
        v162, v167, v170, v175, v178, v183, v186, v190, v191, v204, v213;
    uint64_t v5, v6, v15, v58, v59, v92, v105, v150, v205;
    struct s_14516bcf0_34 *v7, *v13;
    struct s_14516bcf0_35 *v8, *v16;
    struct s_14516bcf0_36 *v9;
    struct s_14516bcf0_37 *v10;
    struct s_14516bcf0_38 *v11;
    struct s_14516bcf0_39 *v12;
    uint128_t v14, v20, v29, v44, v69, v109, v118, v206, v208;
    v256_t v17, v18, v19;
    uint8_t v21, v36, v37, v82, v113, v122, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v207, v214, v216;
    float v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v40, v42, v45, v46, v47, v49, v51, v52,
        v55, v63, v64, v66, v68, v70, v71, v72, v74, v76, v77, v81, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v94, v95, v96, v97, v99, v100, v101, v103, v106, v107, v108, v110, v111, v112, v114,
        v116, v117, v119, v120, v121, v123, v125, v126, v128, v129, v130, v131, v133, v134, v136, v137,
        v138, v139, v141, v142, v144, v145, v146, v148, v151, v152, v153, v155, v156, v157, v158, v160,
        v161, v163, v164, v165, v166, v168, v169, v171, v172, v173, v174, v176, v177, v179, v180, v181,
        v182, v184, v185, v187, v188, v189;
    struct s_14516bcf0_40 *v60;
    struct s_14516bcf0_41 *v93;
    struct s_14516bcf0_42 *v212;
    uint8_t local_278[148];
    uint8_t local_1d8[144];
    uint8_t local_148[88];

    if (a1->f0x318_64 == 0) {
        return sub_1402a2560(a1, a2);
    }
    a2->f0x4e8_8 = 1;
    a1->f0x307_64 = 0x101010101010101;
    a1->f0x301_64 = 0x101010101010101;
    a1->f0x313_16 = 0;
    a1->f0x315_8 = 0;
    v1 = (struct s_14516bcf0_32 *)a1->f0x318_64;
    a1->f0x1a4_32 = 0x3f800000;
    a1->f0x2f5_8 = 0;
    a1->f0x1c0_32 = v1->f0x34c_32;
    a1->f0x1c4_32 = v1->f0x350_32;
    a1->f0x1a8_32 = 0x3f800000;
    a1->f0x2f6_8 = 0;
    a1->f0x1c8_32 = v1->f0x34c_32;
    a1->f0x1cc_32 = v1->f0x350_32;
    a1->f0x1ac_32 = 0x3f800000;
    a1->f0x2f7_8 = 0;
    a1->f0x1d0_32 = v1->f0x34c_32;
    a1->f0x1d4_32 = v1->f0x350_32;
    a1->f0x1b0_32 = 0x3f800000;
    a1->f0x2f8_8 = 0;
    a1->f0x1d8_32 = v1->f0x34c_32;
    a1->f0x1dc_32 = v1->f0x350_32;
    a1->f0x1b4_32 = 0x3f800000;
    a1->f0x2f9_8 = 0;
    a1->f0x1e0_32 = v1->f0x34c_32;
    a1->f0x1e4_32 = v1->f0x350_32;
    a1->f0x1b8_32 = 0x3f800000;
    a1->f0x2fa_8 = 0;
    a1->f0x1e8_32 = v1->f0x34c_32;
    a1->f0x1ec_32 = v1->f0x350_32;
    a1->f0x1bc_32 = 0x3f800000;
    a1->f0x2fb_8 = 0;
    a1->f0x1f0_32 = v1->f0x34c_32;
    a1->f0x1f4_32 = v1->f0x350_32;
    v2 = (struct s_14516bcf0_33 *)a1->f0x320_64;
    if (v2 != NULL) {
        sub_1402a2610(v2, a2);
        r8 = __clobbered_r8;
    }
    *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    v3 = v1->f0x348_32;
    v4 = v3 != 0 ? (v3 == 2 ? (uint32_t)0x135d54f6 : 0xb3c29ff4) : 0xabd2feb8;
    v5 = 0;
    v6 = (uint64_t)local_1d8;
    do {
        v7 = (struct s_14516bcf0_34 *)a2->f0x428_64;
        if (v7 != NULL) {
            v8 = (struct s_14516bcf0_35 *)v7->f0x8_64;
            sub_140005d30(v7->f0x0_64, v8->f0x0_64, v8->f0x30_32, v4, *(uint32_u *)(g_146723a40 + v5), v6);
            r8 = __clobbered_r8;
        }
        v9 = (struct s_14516bcf0_36 *)a1->f0x338_64;
        if (v9 != NULL) {
            v10 = (struct s_14516bcf0_37 *)v9->f0x8_64;
            sub_140005d30(v9->f0x0_64, v10->f0x0_64, v10->f0x30_32, v4, *(uint32_u *)(g_146723a40 + v5), v6 + 4);
            r8 = __clobbered_r8;
        }
        v11 = (struct s_14516bcf0_38 *)a1->f0x340_64;
        if (v11 != NULL) {
            v12 = (struct s_14516bcf0_39 *)v11->f0x8_64;
            sub_140005d30(v11->f0x0_64, v12->f0x0_64, v12->f0x30_32, v4, *(uint32_u *)(g_146723a40 + v5), v6 + 8);
            r8 = __clobbered_r8;
        }
        v5 = v5 + 4;
        v6 = v6 + 12;
    } while (v5 != 36);
    *(uint128_t *)local_148 = 0;
    v13 = (struct s_14516bcf0_34 *)a2->f0x428_64;
    if (v13 == NULL) {
        v14 = 0;
        v15 = 0;
    } else {
        v16 = (struct s_14516bcf0_35 *)v13->f0x8_64;
        v15 = sub_1401cfec0(v13->f0x0_64, v16->f0x0_64, v16->f0x30_32, 0x765c7d5f, 0, local_148);
        v14 = *(uint128_t *)local_148;
        r8 = __clobbered_r8;
    }
    v17 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
    v18 = v_add64x4(v17, *(v256_u *)&g_146185780);
    v19 = v_add64x4(v17, *(v256_u *)&g_1461857a0);
    v20 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    *(v256_u *)&local_148[16] = v18;
    *(v256_u *)&local_148[48] = v19;
    *(ptr_u *)&local_148[80] = (void *)v1 + 724;
    v21 = a1->f0x5ae_8;
    a1->f0x5ae_8 = v21 | 4;
    v22 = (struct s_14516bcf0_33 *)a1->f0x320_64;
    v23 = v1->f0x274_32;
    if (v23 == 0) {
        v24 = a2->f0x4dc_f32;
        v25 = 1.0f;
        v26 = -1.0f;
        *(float_u *)&local_278[64] = v24;
    } else if (v23 > 3) {
        if (v23 != 4) {
            if (v23 == 5) {
                if (v22 == NULL) {
                    v24 = as_f32(trunc32_256(v18));
                    v25 = 1.0f;
                    v26 = -1.0f;
                    goto L_b17;
                }
                v27 = v1->f0x278_f32;
                if (!(v27 > 0.0f)) {
                    v24 = 0.0f;
                    v25 = 1.0f;
                    v26 = -1.0f;
                    *(float_u *)&local_278[64] = v24;
                    goto L_b17;
                }
                v28 = v22->f0xd0_f32 / v27;
                v25 = 1.0f;
                v26 = -1.0f;
            } else {
                if (v23 != 6) {
                    v24 = as_f32(trunc32_256(v18));
                    v25 = 1.0f;
                    v26 = -1.0f;
                    goto L_b17;
                }
                if ((uint8_t)v15 == 0) {
                    v24 = as_f32(trunc32_256(v18));
                    v25 = 1.0f;
                    v26 = -1.0f;
                    goto L_b17;
                }
                v29 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = v1->f0x278_f32;
                v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
                if (!(v32 > 0.0f)) {
                    v24 = 0.0f;
                    v25 = 0.0f;
                    *(float_u *)&local_278[64] = v24;
                    goto L_b17;
                }
                v28 = v26 / v32;
                v25 = 0.0f;
            }
            v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
            *(float_u *)&local_278[64] = v24;
        } else if (v22 == NULL) {
            v24 = as_f32(trunc32_256(v18));
            v25 = 1.0f;
            v26 = -1.0f;
        } else {
            v33 = v1->f0x278_f32;
            if (!f32_lessgreater(v33, 0.0f)) {
                if (!f32_unordered(v33, 0.0f)) {
                    v24 = 0.0f;
                    v25 = 0.0f;
                    v26 = -1.0f;
                    *(float_u *)&local_278[64] = v24;
                    goto L_b17;
                }
            }
            v34 = v22->f0x90_f32 / v33;
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v34)), 0, 32)));
            v25 = 0.0f;
            v26 = -1.0f;
            *(float_u *)&local_278[64] = v24;
        }
    } else {
        v24 = *(float_u *)(local_278 + ((uint64_t)(v23 - 1) << 2) + 160);
        v25 = 1.0f;
        v26 = -1.0f;
        *(float_u *)&local_278[64] = v24;
    }
L_b17:
    v35 = v24 - v25;
    v36 = (v21 & 0xfb) | ((1.1920929e-7f > f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) << 2);
    v37 = v36;
    a1->f0x5ae_8 = v36;
    v38 = v1->f0x2c4_32;
    if (v38 == 0) {
        v39 = a2->f0x4dc_32;
        *(uint32_u *)&local_278[68] = v39;
    } else if (v38 > 3) {
        if (v38 != 4) {
            if (v38 == 5) {
                if (v22 != NULL) {
                    v40 = v1->f0x2c8_f32;
                    if (!(v40 > 0.0f)) {
                        v41 = 0;
                        *(uint32_u *)&local_278[68] = v41;
                    } else {
                        v42 = v22->f0xd0_f32 / v40;
                        v43 = (uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42));
                        *(uint32_u *)&local_278[68] = v43;
                    }
                }
            } else if (v38 == 6 && (uint8_t)v15 != 0) {
                if (0.0f > v26) {
                    v44 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                    v46 = as_f32(rsqrtss(as_u32(v45)));
                    v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45));
                }
                v47 = v1->f0x2c8_f32;
                if (!(v47 > 0.0f)) {
                    v48 = 0;
                    *(uint32_u *)&local_278[68] = v48;
                } else {
                    v49 = v26 / v47;
                    v50 = (uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49));
                    *(uint32_u *)&local_278[68] = v50;
                }
            }
        } else if (v22 != NULL) {
            v51 = v1->f0x2c8_f32;
            if (f32_lessgreater(v51, 0.0f)) {
                v52 = v22->f0x94_f32 / v51;
                v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v52 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v52)), 0, 32));
                *(uint32_u *)&local_278[68] = v53;
            } else if (!f32_unordered(v51, 0.0f)) {
                v54 = 0;
                *(uint32_u *)&local_278[68] = v54;
            } else {
                v55 = v22->f0x94_f32 / v51;
                v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v55)), 0, 32));
                *(uint32_u *)&local_278[68] = v56;
            }
        }
    } else {
        v57 = *(uint32_u *)(local_278 + ((uint64_t)(v38 - 1) << 2) + 172);
        *(uint32_u *)&local_278[68] = v57;
    }
    v58 = 0;
    v59 = (uint64_t)&local_1d8[24];
    do {
        v60 = *(ptr_u *)(local_278 + (v58 << 1) + 336);
        v61 = v60->f0x18_32;
        if (v61 == 0) {
            v62 = a2->f0x4dc_32;
            v63 = 1.0f;
            *(uint32_u *)(local_278 + v58 + 72) = v62;
        } else if (v61 > 3) {
            if (v61 != 4) {
                if (v61 == 5) {
                    if (v22 == NULL) {
                        v63 = 1.0f;
                        goto continue_b27;
                    }
                    v64 = v60->f0x1c_f32;
                    if (!(v64 > 0.0f)) {
                        v65 = 0;
                        v63 = 1.0f;
                        *(uint32_u *)(local_278 + v58 + 72) = v65;
                        goto continue_b27;
                    }
                    v66 = v22->f0xd0_f32 / v64;
                    v67 = -(int32_t)(v66 < 0.0f);
                    v68 = f32_min_x86(1.0f, v66);
                    v63 = 1.0f;
                } else {
                    if (v61 != 6) {
                        v63 = 1.0f;
                        goto continue_b27;
                    }
                    if ((uint8_t)v15 == 0) {
                        v63 = 1.0f;
                        goto continue_b27;
                    }
                    if (0.0f > v26) {
                        v69 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                        v71 = as_f32(rsqrtss(as_u32(v70)));
                        v26 = as_f32(as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70) & (uint32_t)-(int32_t)(1.1754944e-38f <= v70));
                    }
                    v72 = v60->f0x1c_f32;
                    if (!(v72 > 0.0f)) {
                        v73 = 0;
                        v63 = 0.0f;
                        *(uint32_u *)(local_278 + v58 + 72) = v73;
                        goto continue_b27;
                    }
                    v74 = v26 / v72;
                    v67 = -(int32_t)(v74 < 0.0f);
                    v68 = f32_min_x86(1.0f, v74);
                    v63 = 0.0f;
                }
                v75 = ~v67 & as_u32(v68);
                *(uint32_u *)(local_278 + v58 + 72) = v75;
            } else if (v22 == NULL) {
                v63 = 1.0f;
            } else {
                v76 = v60->f0x1c_f32;
                if (v76 != 0.0f) {
                    v77 = *(float_u *)((void *)v22 + v58 + 152) / v76;
                    v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v77 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v77)), 0, 32));
                    v63 = 0.0f;
                    *(uint32_u *)(local_278 + v58 + 72) = v78;
                } else {
                    v79 = 0;
                    v63 = 0.0f;
                    *(uint32_u *)(local_278 + v58 + 72) = v79;
                }
            }
        } else {
            v80 = *(uint32_u *)(v59 + ((uint64_t)(v61 - 1) << 2));
            v63 = 1.0f;
            *(uint32_u *)(local_278 + v58 + 72) = v80;
        }
    continue_b27:
        v81 = *(float_u *)(local_278 + v58 + 72) - v63;
        v82 = (v37 & 0xfb) | ((((v37 & 4) >> 2) & (1.1920929e-7f > f32_max_x86(as_f32(as_u32(v81) ^ 0x80000000), v81))) << 2);
        a1->f0x5ae_8 = v82;
        v58 = v58 + 4;
        v59 = v59 + 12;
        v37 = v82;
    } while (v58 != 28);
    if (a2->f0x4ed_8 == 1) {
        v83 = v1->f0x25c_f32;
        if (v1->f0x274_32 - 1 <= 2) {
            v83 = f32_max_x86(v83, v24);
        }
        a1->f0x358_f32 = v83;
        if (v1->f0x2c4_32 - 1 > 2) {
            v84 = v1->f0x2ac_f32;
        } else {
            v84 = f32_max_x86(v1->f0x2ac_f32, *(float_u *)&local_278[68]);
        }
        a1->f0x35c_f32 = v84;
        if (v1->f0x29c_32 - 1 > 2) {
            v85 = v1->f0x284_f32;
        } else {
            v85 = f32_max_x86(v1->f0x284_f32, *(float_u *)&local_278[72]);
        }
        a1->f0x360_f32 = v85;
        if (v1->f0x1c_32 - 1 > 2) {
            v86 = v1->f0x4_f32;
        } else {
            v86 = f32_max_x86(v1->f0x4_f32, *(float_u *)&local_278[76]);
        }
        a1->f0x364_f32 = v86;
        if (v1->f0x44_32 - 1 > 2) {
            v87 = v1->f0x2c_f32;
        } else {
            v87 = f32_max_x86(v1->f0x2c_f32, *(float_u *)&local_278[80]);
        }
        a1->f0x368_f32 = v87;
        if (v1->f0x94_32 - 1 > 2) {
            v88 = v1->f0x7c_f32;
        } else {
            v88 = f32_max_x86(v1->f0x7c_f32, *(float_u *)&local_278[84]);
        }
        a1->f0x36c_f32 = v88;
        if (v1->f0x6c_32 - 1 > 2) {
            v89 = v1->f0x54_f32;
        } else {
            v89 = f32_max_x86(v1->f0x54_f32, *(float_u *)&local_278[88]);
        }
        a1->f0x370_f32 = v89;
        if (v1->f0x184_32 - 1 > 2) {
            v90 = v1->f0x16c_f32;
        } else {
            v90 = f32_max_x86(v1->f0x16c_f32, *(float_u *)&local_278[92]);
        }
        a1->f0x374_f32 = v90;
        if (v1->f0x2ec_32 - 1 > 2) {
            v91 = v1->f0x2d4_f32;
        } else {
            v91 = f32_max_x86(v1->f0x2d4_f32, *(float_u *)&local_278[96]);
        }
        a1->f0x378_f32 = v91;
    }
    v92 = 0;
    do {
        v93 = *(ptr_u *)(local_278 + (v92 << 1) + 320);
        v94 = *(float_u *)((void *)a1 + v92 + 856);
        v95 = v93->f0x4_f32 - v94;
        if (v95 > 0.0f) {
            v96 = (*(float_u *)(local_278 + v92 + 64) - v94) / v95;
            if (!(0.0f > v96)) {
                v97 = f32_min_x86(1.0f, v96);
                if (v97 > 0.0f) goto L_b39;
            }
            v98 = v93->f0x8_32;
            goto continue_b41;
        }
        v97 = 1.0f;
    L_b39:
        v99 = v93->f0x8_f32;
        v100 = v93->f0xc_f32;
        v101 = f32_fma(v97, v100 - v99, v99);
        if (!(v100 > v99)) {
            v98 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v101 < v100), (uint128_t)as_u32(v100), (uint128_t)as_u32(f32_min_x86(v99, v101)));
        } else {
            v98 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v101 < v99), (uint128_t)as_u32(v99), (uint128_t)as_u32(f32_min_x86(v100, v101)));
        }
    continue_b41:
        *(uint32_u *)(local_278 + v92 + 112) = v98;
        v92 = v92 + 4;
    } while (v92 != 36);
    v102 = *(uint32_u *)&local_278[132];
    v103 = a1->f0x36c_f32;
    if (v1->f0xc8_8 == 1) {
        v104 = v1->f0xbc_32 - 1;
        if (v104 < 3) {
            v105 = (uint64_t)local_278 + ((uint64_t)v104 << 2) + 220;
        } else {
            v105 = (uint64_t)&a2->f0x4dc_32;
        }
        v106 = v1->f0xa8_f32 - v103;
        if (v106 > 0.0f) {
            v107 = (*(float_u *)v105 - v103) / v106;
            if (!(0.0f > v107)) {
                v108 = f32_min_x86(1.0f, v107);
                if (v108 > 0.0f) goto L_b108;
            }
            v109 = v1->f0xac_32;
            goto L_b46;
        }
        v108 = 1.0f;
    L_b108:
        v110 = v1->f0xac_f32;
        v111 = v1->f0xb0_f32;
        v112 = f32_fma(v108, v111 - v110, v110);
        if (!(v111 > v110)) {
            v109 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v112 < v111), (uint128_t)as_u32(v111), (uint128_t)as_u32(f32_min_x86(v110, v112)));
        } else {
            v109 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v112 < v110), (uint128_t)as_u32(v110), (uint128_t)as_u32(f32_min_x86(v111, v112)));
        }
    } else {
        v109 = v102;
    }
L_b46:
    v113 = v1->f0xf0_8;
    *(uint128_t *)&local_1d8[128] = v109;
    if (v113 == 1) {
        v114 = v1->f0xd0_f32 - v103;
        if (v114 > 0.0f) {
            v115 = v1->f0xe4_32 - 1;
            v116 = (*(float_u *)(v115 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v115 << 2) + 220) - v103) / v114;
            if (!(0.0f > v116)) {
                v117 = f32_min_x86(1.0f, v116);
                if (v117 > 0.0f) goto L_b166;
            }
            v118 = v1->f0xd4_32;
            goto L_b47;
        }
        v117 = 1.0f;
    L_b166:
        v119 = v1->f0xd4_f32;
        v120 = v1->f0xd8_f32;
        v121 = f32_fma(v117, v120 - v119, v119);
        if (!(v120 > v119)) {
            v118 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v121 < v120), (uint128_t)as_u32(v120), (uint128_t)as_u32(f32_min_x86(v119, v121)));
        } else {
            v118 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v121 < v119), (uint128_t)as_u32(v119), (uint128_t)as_u32(f32_min_x86(v120, v121)));
        }
    } else {
        v118 = v102;
    }
L_b47:
    v122 = v1->f0x118_8;
    *(uint128_t *)&local_1d8[112] = v118;
    if (v122 == 1) {
        v123 = v1->f0xf8_f32 - v103;
        if (v123 > 0.0f) {
            v124 = v1->f0x10c_32 - 1;
            v125 = (*(float_u *)(v124 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v124 << 2) + 220) - v103) / v123;
            if (!(0.0f > v125)) {
                v126 = f32_min_x86(1.0f, v125);
                if (v126 > 0.0f) goto L_b169;
            }
            v127 = v1->f0xfc_32;
            goto L_b48;
        }
        v126 = 1.0f;
    L_b169:
        v128 = v1->f0xfc_f32;
        v129 = v1->f0x100_f32;
        v130 = f32_fma(v126, v129 - v128, v128);
        if (!(v129 > v128)) {
            v127 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v130 < v129), (uint128_t)as_u32(v129), (uint128_t)as_u32(f32_min_x86(v128, v130)));
        } else {
            v127 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v130 < v128), (uint128_t)as_u32(v128), (uint128_t)as_u32(f32_min_x86(v129, v130)));
        }
    } else {
        v127 = v102;
    }
L_b48:
    if (v1->f0x140_8 == 1) {
        v131 = v1->f0x120_f32 - v103;
        if (v131 > 0.0f) {
            v132 = v1->f0x134_32 - 1;
            v133 = (*(float_u *)(v132 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v132 << 2) + 220) - v103) / v131;
            if (!(0.0f > v133)) {
                v134 = f32_min_x86(1.0f, v133);
                if (v134 > 0.0f) goto L_b172;
            }
            v135 = v1->f0x124_32;
            goto L_b49;
        }
        v134 = 1.0f;
    L_b172:
        v136 = v1->f0x124_f32;
        v137 = v1->f0x128_f32;
        v138 = f32_fma(v134, v137 - v136, v136);
        if (!(v137 > v136)) {
            v135 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v138 < v137), (uint128_t)as_u32(v137), (uint128_t)as_u32(f32_min_x86(v136, v138)));
        } else {
            v135 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v138 < v136), (uint128_t)as_u32(v136), (uint128_t)as_u32(f32_min_x86(v137, v138)));
        }
    } else {
        v135 = v102;
    }
L_b49:
    if (v1->f0x168_8 == 1) {
        v139 = v1->f0x148_f32 - v103;
        if (v139 > 0.0f) {
            v140 = v1->f0x15c_32 - 1;
            v141 = (*(float_u *)(v140 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v140 << 2) + 220) - v103) / v139;
            if (!(0.0f > v141)) {
                v142 = f32_min_x86(1.0f, v141);
                if (v142 > 0.0f) goto L_b175;
            }
            v143 = v1->f0x14c_32;
            goto L_b50;
        }
        v142 = 1.0f;
    L_b175:
        v144 = v1->f0x14c_f32;
        v145 = v1->f0x150_f32;
        v146 = f32_fma(v142, v145 - v144, v144);
        if (!(v145 > v144)) {
            v143 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v146 < v145), (uint128_t)as_u32(v145), (uint128_t)as_u32(f32_min_x86(v144, v146)));
        } else {
            v143 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v146 < v144), (uint128_t)as_u32(v144), (uint128_t)as_u32(f32_min_x86(v145, v146)));
        }
    } else {
        v143 = v102;
    }
L_b50:
    v147 = *(uint32_u *)&local_278[140];
    v148 = a1->f0x374_f32;
    if (v1->f0x1b8_8 == 1) {
        v149 = v1->f0x1ac_32 - 1;
        if (v149 < 3) {
            v150 = (uint64_t)local_278 + ((uint64_t)v149 << 2) + 244;
        } else {
            v150 = (uint64_t)&a2->f0x4dc_32;
        }
        v151 = v1->f0x198_f32 - v148;
        if (v151 > 0.0f) {
            v152 = (*(float_u *)v150 - v148) / v151;
            if (!(0.0f > v152)) {
                v153 = f32_min_x86(1.0f, v152);
                if (v153 > 0.0f) goto L_b114;
            }
            v154 = v1->f0x19c_32;
            goto L_b51;
        }
        v153 = 1.0f;
    L_b114:
        v155 = v1->f0x19c_f32;
        v156 = v1->f0x1a0_f32;
        v157 = f32_fma(v153, v156 - v155, v155);
        if (!(v156 > v155)) {
            v154 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v157 < v156), (uint128_t)as_u32(v156), (uint128_t)as_u32(f32_min_x86(v155, v157)));
        } else {
            v154 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v157 < v155), (uint128_t)as_u32(v155), (uint128_t)as_u32(f32_min_x86(v156, v157)));
        }
    } else {
        v154 = v147;
    }
L_b51:
    if (v1->f0x1e0_8 == 1) {
        v158 = v1->f0x1c0_f32 - v148;
        if (v158 > 0.0f) {
            v159 = v1->f0x1d4_32 - 1;
            v160 = (*(float_u *)(v159 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v159 << 2) + 244) - v148) / v158;
            if (!(0.0f > v160)) {
                v161 = f32_min_x86(1.0f, v160);
                if (v161 > 0.0f) goto L_b178;
            }
            v162 = v1->f0x1c4_32;
            goto L_b52;
        }
        v161 = 1.0f;
    L_b178:
        v163 = v1->f0x1c4_f32;
        v164 = v1->f0x1c8_f32;
        v165 = f32_fma(v161, v164 - v163, v163);
        if (!(v164 > v163)) {
            v162 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v165 < v164), (uint128_t)as_u32(v164), (uint128_t)as_u32(f32_min_x86(v163, v165)));
        } else {
            v162 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v165 < v163), (uint128_t)as_u32(v163), (uint128_t)as_u32(f32_min_x86(v164, v165)));
        }
    } else {
        v162 = v147;
    }
L_b52:
    if (v1->f0x208_8 == 1) {
        v166 = v1->f0x1e8_f32 - v148;
        if (v166 > 0.0f) {
            v167 = v1->f0x1fc_32 - 1;
            v168 = (*(float_u *)(v167 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v167 << 2) + 244) - v148) / v166;
            if (!(0.0f > v168)) {
                v169 = f32_min_x86(1.0f, v168);
                if (v169 > 0.0f) goto L_b181;
            }
            v170 = v1->f0x1ec_32;
            goto L_b53;
        }
        v169 = 1.0f;
    L_b181:
        v171 = v1->f0x1ec_f32;
        v172 = v1->f0x1f0_f32;
        v173 = f32_fma(v169, v172 - v171, v171);
        if (!(v172 > v171)) {
            v170 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v173 < v172), (uint128_t)as_u32(v172), (uint128_t)as_u32(f32_min_x86(v171, v173)));
        } else {
            v170 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v173 < v171), (uint128_t)as_u32(v171), (uint128_t)as_u32(f32_min_x86(v172, v173)));
        }
    } else {
        v170 = v147;
    }
L_b53:
    if (v1->f0x230_8 == 1) {
        v174 = v1->f0x210_f32 - v148;
        if (v174 > 0.0f) {
            v175 = v1->f0x224_32 - 1;
            v176 = (*(float_u *)(v175 > 2 ? (uint64_t)&a2->f0x4dc_32 : (uint64_t)local_278 + ((uint64_t)v175 << 2) + 244) - v148) / v174;
            if (!(0.0f > v176)) {
                v177 = f32_min_x86(1.0f, v176);
                if (v177 > 0.0f) goto L_b119;
            }
            v178 = v1->f0x214_32;
            goto L_b54;
        }
        v177 = 1.0f;
    L_b119:
        v179 = v1->f0x214_f32;
        v180 = v1->f0x218_f32;
        v181 = f32_fma(v177, v180 - v179, v179);
        if (v180 > v179) {
            v178 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v181 < v179), (uint128_t)as_u32(v179), (uint128_t)as_u32(f32_min_x86(v180, v181)));
        } else {
            v178 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v181 < v180), (uint128_t)as_u32(v180), (uint128_t)as_u32(f32_min_x86(v179, v181)));
        }
    } else {
        v178 = v147;
    }
L_b54:
    if (v1->f0x258_8 == 1) {
        v182 = v1->f0x238_f32 - v148;
        if (v182 > 0.0f) {
            v183 = v1->f0x24c_32 - 1;
            v184 = (*(float_u *)(v183 < 3 ? (uint64_t)local_278 + ((uint64_t)v183 << 2) + 244 : (uint64_t)&a2->f0x4dc_32) - v148) / v182;
            if (!(0.0f > v184)) {
                v185 = f32_min_x86(1.0f, v184);
                if (v185 > 0.0f) goto L_b124;
            }
            v186 = v1->f0x23c_32;
            goto L_b55;
        }
        v185 = 1.0f;
    L_b124:
        v187 = v1->f0x23c_f32;
        v188 = v1->f0x240_f32;
        v189 = f32_fma(v185, v188 - v187, v187);
        if (v188 > v187) {
            v186 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v189 < v187), (uint128_t)as_u32(v187), (uint128_t)as_u32(f32_min_x86(v188, v189)));
        } else {
            v186 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v189 < v188), (uint128_t)as_u32(v188), (uint128_t)as_u32(f32_min_x86(v187, v189)));
        }
    } else {
        v186 = v147;
    }
L_b55:
    v190 = v1->f0x14_32;
    v191 = v1->f0x2bc_32;
    v192 = v1->f0x78_8;
    v193 = v1->f0x190_8;
    v194 = v1->f0x28_8;
    v195 = v1->f0x280_8;
    v196 = v1->f0x2a8_8;
    v197 = v1->f0x2d0_8;
    v198 = v1->f0x2f8_8;
    v199 = v1->f0x18_8;
    v200 = v1->f0x270_8;
    v201 = v1->f0x298_8;
    v202 = v1->f0x2c0_8;
    v203 = v1->f0x2e8_8;
    v204 = v1->f0x2e4_32;
    v205 = ((uint64_t)v1->f0x17c_32 << 32) | v1->f0x8c_32;
    v206 = v1->f0x90_32;
    *(uint8_t *)&local_278[63] = v1->f0x50_8;
    v207 = v1->f0xa0_8;
    v208 = insert128(insert128(insert128(v206, v1->f0x180_8, 8, 8), v1->f0x40_8, 16, 8), v1->f0x68_8, 24, 8);
    a1->f0x148_32 = *(uint128_t *)&local_1d8[128];
    a1->f0x14c_32 = v102;
    a1->f0x158_32 = *(uint128_t *)&local_1d8[112];
    a1->f0x15c_32 = v127;
    a1->f0x170_32 = v143;
    a1->f0x180_32 = v135;
    a1->f0x150_32 = v154;
    a1->f0x154_32 = v147;
    a1->f0x160_32 = v162;
    a1->f0x164_32 = v170;
    a1->f0x174_32 = v186;
    a1->f0x184_32 = v178;
    a1->f0x168_64 = 0;
    a1->f0x178_32 = *(uint32_u *)&local_278[128];
    a1->f0x17c_32 = *(uint32_u *)&local_278[136];
    a1->f0x13c_32 = *(uint32_u *)&local_278[112];
    a1->f0x140_64 = *(uint64_u *)&local_278[120];
    a1->f0x188_32 = *(uint32_u *)&local_278[116];
    a1->f0x18c_32 = *(uint32_u *)&local_278[144];
    a1->f0x1a4_32 = v190;
    *(uint128_u *)&a1->f0x1a8_32 = v_shuffle64x2((uint128_t)v205, (uint128_t)v205, 0, 0);
    a1->f0x1b8_32 = v191;
    a1->f0x1bc_32 = v204;
    a1->f0x2f5_8 = v194;
    a1->f0x2f6_8 = v207;
    a1->f0x2f7_8 = v193;
    a1->f0x2f8_8 = v207;
    a1->f0x2f9_8 = v193;
    a1->f0x2fa_8 = v197;
    a1->f0x2fb_8 = v198;
    a1->f0x2e0_8 = v200;
    a1->f0x2f3_8 = v202;
    a1->f0x2e1_8 = v201;
    a1->f0x2e2_8 = v199;
    *(uint128_u *)((void *)a1 + 739) = pshufb(v208, u128(0x100030201000100, 0x101000001010000));
    a1->f0x2f4_8 = v203;
    v209 = (struct s_14516bcf0_32 *)a1->f0x318_64;
    a1->f0x30c_8 = v209->f0x2fc_8;
    a1->f0x30d_8 = v209->f0x300_8;
    a1->f0x30e_8 = v209->f0x304_8;
    a1->f0x30f_32 = v209->f0x3fc_32;
    a1->f0x313_8 = v209->f0x308_8;
    a1->f0x314_8 = v209->f0x30c_8;
    a1->f0x315_8 = v209->f0x310_8;
    sub_1402a2050(a1, (void *)v209 + 788);
    if (v1->f0x0_8 != 0) {
        *(v256_u *)&a1->f0x13c_32 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), *(v256_u *)&a1->f0x13c_32);
        a1->f0x15c_64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a1->f0x15c_64);
        a1->f0x164_f32 = 1.0f - a1->f0x164_f32;
        *(v256_u *)&a1->f0x170_32 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), *(v256_u *)&a1->f0x170_32);
    }
    v210 = (struct s_14516bcf0_32 *)a1->f0x318_64;
    a1->f0x280_32 = v210->f0x388_32;
    a1->f0x284_32 = v210->f0x390_32;
    a1->f0x288_32 = v210->f0x398_32;
    a1->f0x28c_32 = v210->f0x3a0_32;
    a1->f0x290_32 = v210->f0x3a8_32;
    a1->f0x294_32 = v210->f0x3b8_32;
    a1->f0x298_32 = v210->f0x3b0_32;
    a1->f0x29c_32 = v210->f0x3c0_32;
    a1->f0x2a0_32 = v210->f0x3c8_32;
    a1->f0x2a4_32 = v210->f0x3d0_32;
    a1->f0x2a8_32 = v210->f0x3d8_32;
    a1->f0x2ac_32 = v210->f0x3e0_32;
    a1->f0x2b0_32 = v210->f0x38c_32;
    a1->f0x2b4_32 = v210->f0x394_32;
    a1->f0x2b8_32 = v210->f0x39c_32;
    a1->f0x2bc_32 = v210->f0x3a4_32;
    a1->f0x2c0_32 = v210->f0x3ac_32;
    a1->f0x2c4_32 = v210->f0x3bc_32;
    a1->f0x2c8_32 = v210->f0x3b4_32;
    a1->f0x2cc_32 = v210->f0x3c4_32;
    a1->f0x2d0_32 = v210->f0x3cc_32;
    a1->f0x2d4_32 = v210->f0x3d4_32;
    a1->f0x2d8_32 = v210->f0x3dc_32;
    a1->f0x2dc_32 = v210->f0x3e4_32;
    a1->f0x5aa_8 = a1->f0x5aa_8 & 0xdf;
    sub_1402a20c0(a1, (void *)v210 + 1024);
    v211 = (struct s_14516bcf0_32 *)a1->f0x318_64;
    a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfd) | (v211->f0x354_8 << 1);
    a1->f0x17_8 = v211->f0x364_8;
    a1->f0x2f_8 = v211->f0x380_8;
    a1->f0x47_8 = v211->f0x368_8;
    a1->f0x5f_8 = v211->f0x36c_8;
    a1->f0x77_8 = v211->f0x378_8;
    a1->f0x8f_8 = v211->f0x370_8;
    a1->f0xa7_8 = v211->f0x37c_8;
    a1->f0xbf_8 = v211->f0x374_8;
    a1->f0xd7_8 = v211->f0x384_8;
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfe) | v211->f0x3f8_8;
    a1->f0x58c_8 = v211->f0x35c_8;
    a1->f0x5a9_8 = v211->f0x360_8;
    a1->f0x5a6_16 = 768;
    a1->f0x5a8_8 = 0;
    v212 = (struct s_14516bcf0_42 *)a1->f0x348_64;
    if (v212 != NULL) {
        v213 = atomic_add32((uint64_t)&v212->f0x8_32, 0xffffffff);
        if (v213 == 1) {
            VCALL(v212, 0)(v212, 1);
        }
        a1->f0x348_64 = 0;
        v211 = (struct s_14516bcf0_32 *)a1->f0x318_64;
    }
    a1->f0x2fd_8 = v196;
    a1->f0x2fc_8 = v195;
    v214 = *(uint8_t *)&local_278[63];
    a1->f0x2fe_8 = v211->f0x340_8;
    a1->f0x2ff_8 = v214;
    a1->f0x300_8 = v192;
    *(uint128_u *)((void *)a1 + 400) = insert128(v_shuffle32x4((uint128_t)v211->f0x454_32, (uint128_t)v211->f0x43c_32, 0, 4, 2, 3), v211->f0x440_64, 64, 64);
    a1->f0x1a0_32 = v211->f0x448_32;
    a1->f0x268_32 = v211->f0x44c_32;
    a1->f0x26c_32 = v211->f0x450_32;
    a1->f0x270_32 = v211->f0x3e8_32;
    a1->f0x274_32 = v211->f0x3ec_32;
    a1->f0x278_32 = v211->f0x3f0_32;
    a1->f0x27c_32 = v211->f0x3f4_32;
    ((void (*)(FD_ANYARGS))sub_1402a2010)(a1, __noarg);
    v215 = (struct s_14516bcf0_32 *)a1->f0x318_64;
    v216 = v215->f0x344_8;
    a1->f0x316_8 = v216;
    a1->f0x5aa_8 = a1->f0x5aa_8 | 0x10;
    return ((uint64_t)v215 & 0xffffffffffffff00) | v216;
}
