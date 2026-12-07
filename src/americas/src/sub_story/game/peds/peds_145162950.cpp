#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/physics/physics_1409e26a0.h"
#include "americas/src/sub_story/game/network/network_141478700.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/physics/physics_144431bd0.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/streaming/streaming_145508370.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145162950(struct s_145162950_0 *a1, struct s_145162950_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint128_t xmm10;
    uint128_t xmm9;
    v256_t v1, v4, v5, v6, v7, v8, v9, v16, v17, v22, v23, v24, v25, v26, v27, v95, v96, v97, v98, v100,
        v131;
    void *v2, *v3, *v20, *v21, *v30, *v34, *v68, *v109, *v116, *v118, *v121, *v129, *v135, *v140, *v147,
        *v148, *v152, *v159, *v164, *v166, *v170, *v181, *v189, *v191, *v195;
    uint64_t v10, v11, v19, v31, v39, v45, v46, v48, v54, v62, v86, v88, v114, v117, v120, v123, v126,
        v127, v128, v130, v132, v134, v144, v146, v150, v151, v165, v168, v169, v185, v190, v193, v194;
    uint32_t v12, v13, v41, v50, v57, v58, v59, v61, v81, v82, v84, v85, v110, v111, v115, v119, v122,
        v137, v141, v145, v149, v155, v160, v163, v167, v182, v188, v192;
    struct s_145162950_32 *v14;
    struct s_145162950_33 *v15;
    int32_t v18, v44, v158, v171, v197;
    struct s_145162950_35 *v28;
    struct s_145162950_36 *v29;
    uint16_t v32, v33, v92, v93, v106, v113, v143, v162, v179, v180, v184, v186, v187;
    uint8_t v35, v36, v40, v42, v43, v47, v49, v51, v52, v53, v63, v87, v107, v124, v125, v133, v136,
        v138, v153, v154, v172, v174, v176, v177, v178;
    struct s_145162950_37 *v37;
    bool v38, v157;
    uint128_t v55, v56, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v83, v89, v90, v91, v94, v99, v101, v102, v103, v104;
    struct s_145162950_38 *v60;
    struct s_145162950_34 *v105;
    struct s_145162950_54 *v108;
    int64_t v112, v142;
    struct s_145162950_55 *v139;
    struct s_145162950_53 *v156;
    struct s_145162950_52 *v161;
    struct s_145162950_46 *v173;
    struct s_145162950_48 *v175;
    struct s_145162950_51 *v183;
    struct s_145162950_56 *v196;
    uint8_t local_9f8[104];
    uint8_t local_98e[6];
    uint8_t local_988[52];
    uint8_t local_954[36];
    uint8_t local_92c[52];
    uint8_t local_8f8[16];
    uint8_t local_8e8[16];
    uint8_t local_8d8[128];
    uint8_t local_858[137];
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[256];
    uint8_t local_688[96];
    uint8_t local_628[96];
    uint8_t local_5c8[256];
    uint8_t local_4c8[128];
    uint8_t local_448[128];
    uint8_t local_3c8[96];
    uint8_t local_368[96];
    uint8_t local_308[304];
    uint8_t local_1d8[304];

    v1 = *(v256_u *)a3;
    *(uint64_u *)&local_92c[20] = a4;
    *(v256_u *)local_988 = v1;
    v2 = *(ptr_u *)local_988;
    v3 = *(ptr_u *)&local_988[16];
    v4 = *(v256_u *)v2;
    v5 = *(v256_u *)(((char *)(v2)) + 32);
    v6 = *(v256_u *)(((char *)(v2)) + 64);
    *(ptr_u *)local_988 = local_628;
    *(v256_u *)&local_628[64] = v6;
    *(v256_u *)local_628 = v4;
    *(v256_u *)&local_628[32] = v5;
    v7 = *(v256_u *)v3;
    v8 = *(v256_u *)(((char *)(v3)) + 32);
    v9 = *(v256_u *)(((char *)(v3)) + 64);
    v10 = *(uint64_u *)&local_628[64];
    *(ptr_u *)&local_988[16] = local_688;
    *(v256_u *)&local_688[64] = v9;
    *(v256_u *)local_688 = v7;
    *(v256_u *)&local_688[32] = v8;
    v11 = *(uint64_u *)&local_688[64];
    if ((uint8_t)sub_145163cf0(((struct class_14667b510 *)(local_1d8)), ((struct s_1451663a0_2 *)(local_368)), local_988, 0, ((uint64_t)(local_98e))) != 0) {
        v12 = *(uint16_u *)local_98e;
        *(ptr_u *)&local_628[64] = local_1d8;
        *(uint32_u *)&local_628[28] = v12;
        v10 = (uint64_t)local_1d8;
    }
    if ((uint8_t)sub_145163cf0(((struct class_14667b510 *)(local_308)), ((struct s_1451663a0_2 *)(local_3c8)), local_988, 1, ((uint64_t)(local_98e))) != 0) {
        v13 = *(uint16_u *)local_98e;
        *(ptr_u *)&local_688[64] = local_308;
        *(uint32_u *)&local_688[28] = v13;
        v11 = (uint64_t)local_308;
    }
    v14 = ((struct s_144437420_41 *)(*(ptr_u *)local_988));
    v15 = ((struct s_144437420_41 *)(*(ptr_u *)&local_988[16]));
    v16 = *(v256_u *)v14;
    *(v256_u *)&local_8d8[32] = *(v256_u *)(((char *)((void *)v14)) + 32);
    *(v256_u *)local_8d8 = v16;
    v17 = *(v256_u *)v15;
    *(v256_u *)&local_8d8[96] = *(v256_u *)(((char *)((void *)v15)) + 32);
    *(v256_u *)&local_8d8[64] = v17;
    v18 = a1->f0x60_32;
    if (v18 != -1) {
        v19 = (uint64_t)local_9f8 + ((int64_t)v18 << 6) + 336;
        *(uint128_t *)v19 = v_fadd32x4(*(uint128_t *)v19, *(uint128_u *)a1);
    }
    v20 = *(ptr_u *)&local_988[8];
    v21 = *(ptr_u *)&local_988[24];
    v22 = *(v256_u *)(((char *)(v20)) + 32);
    v23 = *(v256_u *)(((char *)(v20)) + 64);
    v24 = *(v256_u *)(((char *)(v20)) + 96);
    *(v256_u *)local_4c8 = *(v256_u *)v20;
    *(v256_u *)&local_4c8[32] = v22;
    *(v256_u *)&local_4c8[64] = v23;
    *(v256_u *)&local_4c8[96] = v24;
    v25 = *(v256_u *)(((char *)(v21)) + 32);
    v26 = *(v256_u *)(((char *)(v21)) + 64);
    v27 = *(v256_u *)(((char *)(v21)) + 96);
    *(v256_u *)local_448 = *(v256_u *)v21;
    *(v256_u *)&local_448[32] = v25;
    *(v256_u *)&local_448[64] = v26;
    *(v256_u *)&local_448[96] = v27;
    sub_145163c40(((struct s_1404610f0_1 *)(local_5c8)));
    v28 = ((struct s_145162950_35 *)(*(ptr_u *)(a1->f0x38_64 + 32)));
    if (__builtin_expect(!!(v28 == NULL), 0)) {
        v29 = NULL;
    } else {
        v30 = (void *)v15->f0x40_64;
        v31 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
        v32 = 0xffff;
        if (v30 != NULL && *(uint8_t *)(((char *)(v30)) + 16) == 4 && (*(uint8_t *)(((char *)(v30)) + 256) & 1) != 0) {
            v32 = v15->f0x1c_16;
        }
        v33 = v15->f0xc_16;
        v34 = (void *)v14->f0x40_64;
        if (v34 != NULL && *(uint8_t *)(((char *)(v34)) + 16) == 4 && (*(uint8_t *)(((char *)(v34)) + 256) & 1) != 0) {
            v31 = v14->f0x1c_16;
        }
        v29 = (struct s_145162950_36 *)sub_145163c70(v28->f0x20_16, v14->f0xc_16, v31, v33, v32);
    }
    v35 = *(uint8_t *)(v10 + 16);
    v36 = *(uint8_t *)(v11 + 16);
    v37 = (struct s_145162950_37 *)a6;
    *(uint64_u *)&local_92c[12] = v11;
    *(uint32_u *)local_92c = 0;
    *(ptr_u *)&local_9f8[96] = v29;
    v38 = v29 != NULL;
    v39 = (rbp & 0xffffffffffffff00) | (uint8_t)v38;
    v40 = (uint32_t)0x4207 >> (v35 & 0x1f);
    v41 = (uint32_t)0x4207 >> (v36 & 0x1f);
    *(uint32_u *)&local_988[48] = v35;
    *(uint32_u *)&local_988[44] = v36;
    v42 = v35 < 15;
    v43 = v36 < 15;
    if (__builtin_expect(!!(v38), 0)) {
        *(uint8_t *)&local_9f8[90] = v42;
        *(uint8_t *)&local_9f8[91] = v43;
        if ((uint8_t)sub_145163c60(((struct s_140064f50_34 *)(v29))) != 0) {
            sub_145023970(((struct s_140115100_35 *)(*(uint64_u *)&local_9f8[96])), ((void *)(a2->f0x0_64)), ((void *)(a2->f0x10_64)), ((struct s_1402ac1e0_2 *)(v10)), *(uint64_u *)&local_92c[12]);
        }
        v44 = a5;
        if (__builtin_expect(!!(v44 == -1), 1)) {
            v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
            sub_14029a2d0(v29, ((void *)(a2->f0x0_64)), ((struct s_14029a2d0_2 *)(*(uint64_u *)local_988)), a2->f0x10_64, *(uint64_u *)&local_988[16]);
        } else {
            v45 = (int64_t)v44 << 4;
            v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
            sub_145165110(((struct s_140007de0_32 *)(v29)), (uint32_t)v44, ((void *)(*(uint64_u *)(((char *)((void *)a2)) + v45))), local_9f8 + v45 + 112, ((uint64_t)(local_9f8 + ((int64_t)(1 - v44) << 4) + 112)), ((uint64_t)(v37)));
        }
        v46 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
        v47 = *(uint8_t *)&local_9f8[91];
        v48 = __clobbered_rcx;
    } else {
        v46 = (__clobbered_r9 & 0xffffffffffffff00) | v42;
        v47 = v43;
        v48 = v35;
    }
    v49 = (uint8_t)v46 & v40;
    v50 = (v46 & 0xffffffffffffff00) | v49;
    v51 = v47 & (uint8_t)v41;
    v52 = v51;
    *(uint64_u *)&local_92c[44] = v10;
    v53 = a1->f0x67_8;
    if (v53 != 1) {
        v54 = 0;
    } else {
        v55 = *(uint32_u *)&local_448[108];
        v56 = *(uint32_u *)&local_4c8[108];
        v54 = ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)(v_fcmp_olt32x4(v_fmin_x86_32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), u128(0x3f7fd8063f7fd806, 0x3f7fd8063f7fd806)) != 0);
    }
    v57 = (uint32_t)v38 ^ 3;
    *(uint32_u *)local_954 = 0xffffffff;
    *(uint64_u *)&local_954[28] = 0;
    *(uint32_u *)&local_98e[2] = 0;
    *(uint64_u *)&local_92c[28] = 0;
    *(uint8_t *)&local_9f8[91] = v51;
    *(uint8_t *)&local_9f8[90] = v49;
    *(ptr_u *)&local_954[4] = ((char *)((void *)v37)) + 16;
    *(ptr_u *)&local_92c[36] = ((char *)((void *)v37)) + 68;
    v58 = 0;
    v59 = (v48 & 0xffffffffffffff00) | 1;
    v60 = NULL;
    v61 = ((uint64_t)v50 & 0xffffffffffffff00) | (v49 | v51);
    for (;;) {
    continue_b13:
        if (__builtin_expect(!!(v58 == 0), 1)) {
            for (;;) {
                *(uint32_u *)&local_858[80] = 0xffffffff;
                *(uint8_t *)&local_858[136] = *(uint8_t *)&local_858[136] & 0x90;
                *(uint32_u *)&local_9f8[92] = v59;
                *(v256_u *)&local_858[96] = v256(0, 0, 0, 0);
                v62 = a1->f0x20_64;
                *(uint64_u *)&local_858[128] = 0;
                *(ptr_u *)&local_8e8[8] = local_448;
                *(ptr_u *)local_8e8 = local_4c8;
                sub_145163e60(((struct s_14029c7e0_0 *)(a1)), ((struct s_14029c7e0_1 *)(local_988)), local_8d8, ((struct s_140095400_0 *)(local_8e8)), ((uint64_t)(local_858)), (uint8_t)v54, v62);
                v63 = *(uint8_t *)&local_858[136];
                if ((v63 & 1) != 0) {
                    v64 = *(uint128_t *)&local_8d8[16];
                    v65 = *(uint128_t *)local_8d8;
                    v66 = *(uint128_t *)&local_8d8[32];
                    v67 = *(uint128_t *)&local_8d8[64];
                    v68 = *(ptr_u *)&local_92c[20];
                    v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
                    v70 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
                    v71 = *(uint32_u *)local_858;
                    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                    v73 = *(uint128_t *)&local_8d8[80];
                    v74 = *(uint32_u *)&local_858[4];
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                    v77 = *(uint32_u *)&local_858[8];
                    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                    xmm9 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v_shuffle32x4(v65, v66, 2, 6, 3, 7), v_shuffle32x4(v64, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v75, v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v69, v70, 0, 4, 1, 5), v72))));
                    v79 = *(uint128_t *)&local_8d8[96];
                    v80 = v_shuffle32x4(v67, v79, 0, 4, 1, 5);
                    xmm10 = v_fmuladd32x4(v78, v_shuffle32x4(v_shuffle32x4(v67, v79, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v75, v_shuffle32x4(v80, v76, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v80, v76, 0, 4, 1, 5), v72)));
                    if (__builtin_expect(!!(((uint8_t)v61 & 1) != 0), 0)) {
                        v81 = *(uint32_u *)&local_988[48];
                        v82 = *(uint32_u *)&local_988[44];
                        if (v81 == 9 || v81 == 14) {
                            if (v82 != 9) {
                                if (v82 != 14) {
                                    if (v81 != 9 && v81 != 14) goto L_145162fcb;
                                    if (!(as_f32((uint32_t)(v_shuffle32x4(xmm9, xmm9, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.95f)) goto L_b36;
                                    v61 = 0;
                                    goto L_b23;
                                }
                            }
                            v83 = v_fcmp_olt32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v_shuffle32x4(xmm10, xmm9, 5, 1, -1, -1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v61 = (~v_shuffle32x4(v83, v83, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? 0 : (uint32_t)(uint8_t)v61;
                            goto L_b36;
                        }
                    L_145162fcb:
                        if (v82 == 9 || v82 == 14) {
                            if (__builtin_expect(!!(as_f32((uint32_t)(v_shuffle32x4(xmm10, xmm10, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.95f), 0)) {
                                v61 = 0;
                                goto L_b23;
                            }
                        }
                    L_b36:
                        v84 = ((uint64_t)v61 & 0xffffffffffffff00) | (((uint8_t)v61 ^ 1) & *(uint8_t *)&local_9f8[92]);
                        if (v81 == 0) {
                            *(uint32_u *)&local_9f8[92] = v84;
                        } else if ((uint8_t)v82 == 0) {
                            *(uint32_u *)&local_9f8[92] = v84;
                        } else if (((uint8_t)v61 & 1) != 0) {
                            if (v81 == 1) {
                                if (as_f32((uint32_t)(v_shuffle32x4(xmm9, xmm9, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f) {
                                    *(uint32_u *)&local_9f8[92] = 0;
                                }
                            } else {
                                v85 = ((uint64_t)v81 & 0xffffffffffffff00) | ((!(as_f32((uint32_t)(v_shuffle32x4(xmm10, xmm10, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f) | (v82 != 1)) & *(uint8_t *)&local_9f8[92]);
                                *(uint32_u *)&local_9f8[92] = v85;
                            }
                        } else {
                            *(uint32_u *)&local_9f8[92] = v84;
                        }
                    }
                L_b23:
                    *(uint8_t *)&local_858[136] = (v63 & 0xed) | (((uint8_t)v61 & 1) << 1);
                    v86 = *(uint64_u *)*(uint64_u *)v68;
                    if (__builtin_expect(!!(v86 != (uint64_t)sub_1451642e0), 0)) {
                        if (v86 != (uint64_t)sub_145164080) {
                            v60 = (struct s_145162950_38 *)((fn_t)v86)(v68, a1, local_988, local_858);
                        } else {
                            v60 = (struct s_145162950_38 *)sub_145164080(__noarg, a1, ((struct s_140299310_1 *)(local_988)), ((struct s_140299310_2 *)(local_858)));
                        }
                    } else {
                        v60 = (struct s_145162950_38 *)sub_1451642e0(((struct s_1451642e0_0 *)(v68)), a1, ((struct s_1451642e0_2 *)(local_988)), local_858);
                    }
                    v87 = *(uint8_t *)&local_858[136];
                    v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                    v52 = *(uint8_t *)&local_9f8[91];
                    v50 = *(uint8_t *)&local_9f8[90];
                    if ((v87 & 1) == 0) {
                        v88 = *(uint64_u *)&local_954[28];
                    } else {
                        v88 = ((uint64_t)v60 & 0xffffffffffffff00) | 1;
                    }
                    if ((v87 & 0x40) != 0) {
                        *(uint32_u *)&local_98e[2] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    *(uint64_u *)&local_954[28] = v88;
                    v39 = v87;
                } else {
                    v39 = v63;
                    v52 = *(uint8_t *)&local_9f8[91];
                    v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                    v50 = *(uint8_t *)&local_9f8[90];
                }
                if (v60 != NULL) {
                    v89 = *(uint128_t *)local_858;
                    v90 = *(uint128_t *)&local_858[16];
                    v91 = *(uint128_t *)&local_858[32];
                    *(ptr_u *)&local_92c[4] = v60;
                    v92 = *(uint16_u *)&local_858[82];
                    v93 = *(uint16_u *)&local_858[80];
                    *(uint64_u *)&local_954[20] = v54;
                    v94 = *(uint128_u *)&local_858[48] ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_7a8 = v89;
                    local_7b8 = v91;
                    local_7c8 = v90;
                    local_798 = v94;
                    sub_14517cb20(((struct s_14517cb20_0 *)(local_788)), &local_7c8, &local_7b8, &local_7a8, ((uint64_t)(&local_798)), v93, v92);
                    v95 = *(v256_u *)&local_788[32];
                    v96 = *(v256_u *)&local_788[64];
                    v97 = *(v256_u *)&local_788[96];
                    *(v256_u *)local_5c8 = *(v256_u *)local_788;
                    v98 = *(v256_u *)&local_788[112];
                    *(v256_u *)&local_5c8[32] = v95;
                    v99 = *(uint128_t *)&local_788[144];
                    *(v256_u *)&local_5c8[96] = v97;
                    *(v256_u *)&local_5c8[64] = v96;
                    v100 = *(v256_u *)&local_788[160];
                    *(v256_u *)&local_5c8[112] = v98;
                    v101 = *(uint128_t *)&local_788[192];
                    *(uint128_t *)&local_5c8[144] = v99;
                    v102 = *(uint128_t *)&local_788[208];
                    *(v256_u *)&local_5c8[160] = v100;
                    *(uint128_t *)&local_5c8[192] = v101;
                    v103 = *(uint128_t *)&local_788[224];
                    *(uint128_t *)&local_5c8[208] = v102;
                    v104 = *(uint128_t *)&local_788[240];
                    *(uint128_t *)&local_5c8[224] = v103;
                    *(uint128_t *)&local_5c8[240] = v104;
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_788)));
                    v105 = (struct s_145162950_34 *)a1->f0x38_64;
                    v106 = *(uint16_u *)(*(uint64_u *)&local_92c[4] + 40);
                    *(ptr_u *)&local_954[12] = a1;
                    sub_14517c950(((struct s_14029a0d0_1 *)(*(uint64_u *)(v105->f0x0_64 + 136))), local_788, v106);
                    sub_145023c50(local_5c8, 0, local_788);
                    sub_14517c950(((struct s_14029a0d0_1 *)(*(uint64_u *)(v105->f0x8_64 + 136))), local_788, *(uint16_u *)(*(uint64_u *)&local_92c[4] + 42));
                    sub_145023c50(local_5c8, 1, local_788);
                    if (__builtin_expect(!!(((uint8_t)v39 & 0x20) != 0), 0)) {
                        v107 = v60->f0x8b_8;
                        v37 = (struct s_145162950_37 *)a6;
                        if (__builtin_expect(!!(v107 >= 2), 0)) {
                            v108 = (struct s_145162950_54 *)sub_145165400();
                            v109 = (void *)v108->f0x8_64;
                            v110 = v108->f0x14_32;
                            v111 = a5;
                            v54 = *(uint64_u *)&local_954[20];
                            a1 = ((struct s_140299310_0 *)(*(ptr_u *)&local_954[12]));
                            v112 = 0;
                            for (;;) {
                                v113 = *(uint16_u *)(((char *)((void *)v60)) + (v112 << 1) + 112);
                                v114 = v110 * v113;
                                if ((*(uint8_t *)(((char *)(v109)) + v114 + 143) & 0x20) == 0) goto continue_14516392c;
                                if (v111 == -1) {
                                    v39 = v107;
                                } else {
                                    v115 = v37->f0x4_32;
                                    if (v115 == 0) {
                                        v39 = v107;
                                    } else {
                                        v116 = *(ptr_u *)&local_954[4];
                                        v117 = (uint64_t)v115 * 208 + (uint64_t)v116;
                                        v39 = v107;
                                        v118 = *(ptr_u *)&local_92c[36];
                                        for (;;) {
                                            v119 = *(uint32_u *)(((char *)(v116)) + 36);
                                            if (v119 != 0) {
                                                v120 = (uint64_t)v119 << 4;
                                                v39 = 0;
                                                for (;;) {
                                                    v121 = ((char *)(v118)) + v39;
                                                    if (*(uint16_u *)v121 == v113) {
                                                        *(uint16_u *)v121 = 0xffff;
                                                    }
                                                    v39 = v39 + 16;
                                                    if (v120 == v39) break;
                                                }
                                            }
                                            v116 = ((char *)(v116)) + 208;
                                            v118 = ((char *)(v118)) + 208;
                                            if ((uint64_t)v116 == v117) break;
                                        }
                                    }
                                }
                                sub_145166ee0(v60, v112);
                                v52 = __clobbered_r11;
                                v114 = __clobbered_r9;
                                break;
                            continue_14516392c:
                                v112 = v112 + 1;
                                if (v107 == (uint64_t)v112) {
                                    v39 = v107;
                                    break;
                                }
                            }
                            v58 = v58 + 1;
                            v59 = *(uint32_u *)&local_9f8[92];
                            v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                            v52 = *(uint8_t *)&local_9f8[91];
                            v50 = (v114 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                            goto continue_b13;
                        }
                        v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                        v52 = *(uint8_t *)&local_9f8[91];
                        v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                        v54 = *(uint64_u *)&local_954[20];
                        *(uint64_u *)&local_92c[28] = ((uint64_t)local_5c8 & 0xffffffffffffff00) | 1;
                        v39 = v107;
                    } else {
                        v54 = *(uint64_u *)&local_954[20];
                        v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                        v52 = *(uint8_t *)&local_9f8[91];
                        v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                        v37 = (struct s_145162950_37 *)a6;
                    }
                    v59 = *(uint32_u *)&local_9f8[92];
                    a1 = ((struct s_140299310_0 *)(*(ptr_u *)&local_954[12]));
                } else {
                    v59 = 0;
                }
                v122 = v58 + 1;
                if (v58 != -1) {
                    v58 = v122;
                    break;
                }
                v58 = v122;
            }
        }
        if (((uint8_t)v59 & 1) == 0) break;
        v123 = v61;
        v124 = (uint8_t)v61 & 1;
        v39 = (v123 & 0xffffffffffffff00) | v124;
        if ((uint8_t)sub_145166600(v60, ((struct s_140299310_34 *)(a1->f0x38_64)), ((struct s_145166600_2 *)(*(uint64_u *)local_988)), ((struct s_145166600_2 *)(*(uint64_u *)&local_988[16])), ((uint64_t)(local_8d8)), ((uint64_t)(local_4c8)), ((uint64_t)(local_5c8)), ((uint64_t)(local_92c)), ((uint64_t)(local_954)), v29 != NULL, v124) == 0) {
            v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
            v52 = *(uint8_t *)&local_9f8[91];
            v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
            break;
        }
        *(uint32_u *)&local_788[80] = 0xffffffff;
        v125 = *(uint8_t *)&local_788[136];
        *(v256_u *)&local_788[96] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_788[136] = (v125 & 0x90) | 4;
        *(uint64_u *)&local_788[128] = 0;
        *(uint128_t *)&local_788[16] = xmm9;
        *(uint128_t *)&local_788[32] = xmm10;
        v126 = a1->f0x20_64;
        *(ptr_u *)local_8f8 = local_4c8;
        *(ptr_u *)&local_8f8[8] = local_448;
        sub_145163e60(((struct s_14029c7e0_0 *)(a1)), ((struct s_14029c7e0_1 *)(local_988)), local_8d8, ((struct s_140095400_0 *)(local_8f8)), ((uint64_t)(local_788)), 0, v126);
        v127 = *(int32_u *)local_954;
        v128 = (uint64_t)local_9f8 + (v127 << 4);
        v129 = *(ptr_u *)(v128 + 112);
        v130 = *(uint64_u *)(v128 + 120);
        v131 = *(v256_u *)(((char *)(v129)) + 32);
        v132 = (uint64_t)local_9f8 + (v127 << 6);
        *(v256_u *)(v132 + 288) = *(v256_u *)v129;
        *(v256_u *)(v132 + 320) = v131;
        *(uint128_t *)(local_9f8 + (v127 << 7) + 1408) = *(uint128_t *)(v130 + 80);
        v133 = *(uint8_t *)&local_788[136];
        if ((v133 & 1) == 0) {
            v134 = 0;
        } else {
            v135 = *(ptr_u *)&local_92c[20];
            v136 = (v124 << 1) | (v133 & 0xed) | 0x10;
            v39 = (v123 & 0xffffffffffffff00) | v136;
            *(uint128_t *)local_788 = *(uint128_t *)&local_5c8[64];
            *(uint8_t *)&local_788[136] = v136;
            v134 = VCALL(v135, 0)(v135, a1, local_988, local_788);
            v137 = (*(uint8_t *)&local_788[136] & 0x40) != 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_98e[2];
            *(uint32_u *)&local_98e[2] = v137;
            v130 = v137;
        }
        v59 = (v130 & 0xffffffffffffff00) | (((v58 >= v57) | (uint8_t)v61 | (v134 == 0)) ^ 1);
        v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
        v52 = *(uint8_t *)&local_9f8[91];
        v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
        v58 = v58 + 1;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_92c[28] & 1) != 0), 0)) {
        v138 = v60->f0x8b_8;
        if (v138 != 0) {
            v139 = (struct s_145162950_55 *)sub_145165400();
            v52 = *(uint8_t *)&local_9f8[91];
            v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
            v140 = (void *)v139->f0x8_64;
            v141 = v139->f0x14_32;
            v142 = 0;
            for (;;) {
                v143 = *(uint16_u *)(((char *)((void *)v60)) + (v142 << 1) + 112);
                v144 = v141 * v143;
                if ((*(uint8_t *)(((char *)(v140)) + v144 + 143) & 0x20) != 0) break;
                v50 = (v144 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                v142 = v142 + 1;
                if (v138 == (uint64_t)v142) goto L_b44;
            }
            if (a5 == -1) {
                sub_145166ee0(v60, v142);
                v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                v52 = *(uint8_t *)&local_9f8[91];
            } else {
                v145 = v37->f0x4_32;
                if (v145 == 0) {
                    sub_145166ee0(v60, v142);
                    v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                    v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                    v52 = *(uint8_t *)&local_9f8[91];
                } else {
                    v146 = (uint64_t)v37 + (uint64_t)v145 * 208 + 16;
                    v147 = *(ptr_u *)&local_954[4];
                    v148 = ((char *)((void *)v37)) + 68;
                    do {
                        v149 = *(uint32_u *)(((char *)(v147)) + 36);
                        if (v149 == 0) goto continue_145163adc;
                        v150 = (uint64_t)v149 << 4;
                        v151 = 0;
                        for (;;) {
                            v152 = ((char *)(v148)) + v151;
                            if (__builtin_expect(!!(*(uint16_u *)v152 == v143), 0)) {
                                *(uint16_u *)v152 = 0xffff;
                            }
                            v151 = v151 + 16;
                            if (v150 == v151) break;
                        }
                    continue_145163adc:
                        v147 = ((char *)(v147)) + 208;
                        v148 = ((char *)(v148)) + 208;
                    } while ((uint64_t)v147 != v146);
                    sub_145166ee0(v60, v142);
                    v29 = ((struct s_14029a2d0_0 *)(*(ptr_u *)&local_9f8[96]));
                    v50 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_9f8[90];
                    v52 = *(uint8_t *)&local_9f8[91];
                }
            }
        }
    }
L_b44:
    if (__builtin_expect(!!(((uint8_t)v61 & 1) == 0), 0)) {
        return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
    }
    if (v60 != NULL) {
        v153 = v60->f0x8b_8;
        v154 = v153;
        if (__builtin_expect(!!(v153 == 0), 1)) {
            return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
        }
        if (a5 == -1) {
            v155 = 0;
            for (;;) {
                v156 = (struct s_145162950_53 *)sub_145165400();
                v157 = (*(uint8_t *)(v156->f0x8_64 + *(uint16_u *)(((char *)((void *)v60)) + ((int64_t)(int32_t)v155 << 1) + 112) * v156->f0x14_32 + 143) & 2) != 0;
                if (v157) {
                    sub_145166ee0(v60, v155);
                    v155 = v155 - 1;
                    v154 = v60->f0x8b_8;
                }
                v158 = v155 + 1;
                if (v158 >= v154) {
                    return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
                }
                v155 = v158;
            }
        }
        v159 = ((char *)((void *)v37)) + 68;
        v160 = 0;
        for (;;) {
            v161 = (struct s_145162950_52 *)sub_145165400();
            v162 = *(uint16_u *)(((char *)((void *)v60)) + ((int64_t)(int32_t)v160 << 1) + 112);
            if (__builtin_expect(!!((*(uint8_t *)(v161->f0x8_64 + v161->f0x14_32 * v162 + 143) & 2) != 0), 0)) {
                v163 = v37->f0x4_32;
                if (v163 != 0) {
                    v164 = *(ptr_u *)&local_954[4];
                    v165 = (uint64_t)v163 * 208 + (uint64_t)v164;
                    v166 = v159;
                    do {
                        v167 = *(uint32_u *)(((char *)(v164)) + 36);
                        if (v167 == 0) goto continue_b118;
                        v168 = (uint64_t)v167 << 4;
                        v169 = 0;
                        do {
                            v170 = ((char *)(v166)) + v169;
                            if (*(uint16_u *)v170 == v162) {
                                *(uint16_u *)v170 = 0xffff;
                            }
                            v169 = v169 + 16;
                        } while (v168 != v169);
                    continue_b118:
                        v164 = ((char *)(v164)) + 208;
                        v166 = ((char *)(v166)) + 208;
                    } while ((uint64_t)v164 != v165);
                }
                sub_145166ee0(v60, v160);
                v160 = v160 - 1;
                v154 = v60->f0x8b_8;
            }
            v171 = v160 + 1;
            if (v171 >= v154) break;
            v160 = v171;
        }
    } else {
        if (v29 == NULL) {
            return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
        }
        if (*(uint8_t *)&local_988[48] == 4 || *(uint8_t *)&local_988[44] == 4) {
            return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
        }
        v172 = 1;
        if ((uint8_t)v50 != 0) {
            v173 = ((struct s_14029a0d0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x38_64 + 136) + 8) + 32)));
            v174 = v173->f0x10_8;
            if (v174 != 6) {
                if (v174 == 5) {
                    return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
                }
            } else {
                v172 = v173->f0x9a_16 == 1;
            }
        }
        if ((v52 & v172) == 1) {
            v175 = ((struct s_14029a0d0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 8) + 136) + 8) + 32)));
            v176 = v175->f0x10_8;
            if (v176 != 6) {
                if (v176 == 5) {
                    return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
                }
            } else {
                v172 = v175->f0x9a_16 == 1;
            }
        }
        if (__builtin_expect(!!(v172 == 0), 1)) {
            return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
        }
        v177 = v29->f0x8b_8;
        v178 = v177;
        if (v177 == 0) {
            return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
        }
        v179 = *(uint16_u *)(*(uint64_u *)&local_92c[44] + 18);
        v180 = *(uint16_u *)(*(uint64_u *)&local_92c[12] + 18);
        v181 = ((char *)((void *)v37)) + 68;
        v182 = 0;
        do {
            v183 = (struct s_145162950_51 *)sub_145165400();
            v184 = *(uint16_u *)(*(uint64_u *)&local_9f8[96] + ((int64_t)(int32_t)v182 << 1) + 112);
            v185 = v183->f0x8_64 + v183->f0x14_32 * v184;
            v186 = *(uint16_u *)(v185 + 240);
            v187 = *(uint16_u *)(v185 + 242);
            if ((v186 != v179 || v187 != v180) && (v186 != v180 || v187 != v179)) goto continue_b63;
            if (__builtin_expect(!!(a5 != -1), 0)) {
                v188 = v37->f0x4_32;
                if (v188 != 0) {
                    v189 = *(ptr_u *)&local_954[4];
                    v190 = (uint64_t)v188 * 208 + (uint64_t)v189;
                    v191 = v181;
                    do {
                        v192 = *(uint32_u *)(((char *)(v189)) + 36);
                        if (v192 == 0) goto continue_b152;
                        v193 = (uint64_t)v192 << 4;
                        v194 = 0;
                        do {
                            v195 = ((char *)(v191)) + v194;
                            if (*(uint16_u *)v195 == v184) {
                                *(uint16_u *)v195 = 0xffff;
                            }
                            v194 = v194 + 16;
                        } while (v193 != v194);
                    continue_b152:
                        v189 = ((char *)(v189)) + 208;
                        v191 = ((char *)(v191)) + 208;
                    } while ((uint64_t)v189 != v190);
                }
            }
            v196 = ((struct s_14029a420_0 *)(*(ptr_u *)&local_9f8[96]));
            sub_145166ee0(v196, v182);
            v182 = v182 - 1;
            v178 = v196->f0x8b_8;
        continue_b63:
            v197 = v182 + 1;
            v182 = v197;
        } while ((int32_t)v182 < v178);
    }
    return ((uint8_t)*(uint64_u *)&local_954[28] & 1) | ((uint32_t)((uint8_t)*(uint32_u *)&local_98e[2] & 1) << 8);
}

struct s_1451f5450_0 *sub_145163c40(struct s_1451f5450_0 *a1)
{
    sub_1451f5450(a1);
    return a1;
}

int8_t sub_145163c60(struct s_145163c60_0 *a1)
{
    uint32_t v1, v2;

    v2 = a1->f0x6c_32;
    v1 = *(uint32_u *)&g_146d82780;
    a1->f0x6c_32 = v1;
    return v2 != v1;
}

void *sub_145163c70(uint64_t a1, uint16_t a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint16_t v6;

    v1 = a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 312);
    v3 = a2 | ((a4 << 16) | ((uint64_t)v1 << 48) | ((uint64_t)a3 << 32));
    for (;;) {
        v4 = ((char *)(v2)) + ((uint32_t)((uint64_t)(uint16_t)a1 * 9) << 4);
        v5 = *(uint64_u *)(((char *)(v4)) + 40);
        if (v5 == v3) break;
        v6 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)(v5 <= v3) << 1) + 134);
        if (v6 == 0xffff) {
            return NULL;
        }
        a1 = v6;
    }
    return v4;
}

int8_t sub_145163cf0(struct class_14667b510 *a1, struct s_1451663a0_2 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_145163cf0_32 *v2;
    struct s_145163cf0_33 *v3;
    struct s_145163cf0_34 *v4;
    uint128_t v5;
    struct s_145163cf0_35 *v6, *v7, *v15, *v17, *v18, *v19, *v20, *v21;
    uint32_t v8, v9, v13;
    struct s_1451663a0_0 *v10, *v12;
    uint64_t v11;
    bool v14;
    uint8_t v16;

    v1 = (void *)a5;
    v2 = ((struct s_145163cf0_32 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)a4 << 4))));
    if (__builtin_expect(!!((v2->f0x2c_8 & 8) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_145163cf0_33 *)v2->f0x58_64;
    if (v3->f0x10_8 != 4) {
        return 0;
    }
    v4 = (struct s_145163cf0_34 *)v3->f0xf8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 16);
    v6 = (struct s_145163cf0_35 *)v4->f0x20_64;
    for (;;) {
        v7 = (struct s_145163cf0_35 *)v6->f0x60_64;
        if (v7 != NULL) {
            v6 = v7;
        } else {
            break;
        }
    }
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    for (;;) {
        v11 = (uint64_t)v8 * 96;
        v12 = ((struct s_1451663a0_0 *)(((char *)((void *)v6)) + v11 + 16));
        v13 = ((uint16_t)v9 != (uint16_t)(v5 >> 96)) + v9;
        v14 = (uint16_t)v9 == (uint16_t)(v5 >> 96);
        v10 = v14 ? v12 : v10;
        if (v14) break;
        if (__builtin_expect(!!(v8 == 1), 0)) {
            v15 = (struct s_145163cf0_35 *)v6->f0x0_64;
            if (v15 == NULL) {
                v6 = NULL;
                v16 = 0;
                v8 = 0;
            } else {
                for (;;) {
                    v17 = (struct s_145163cf0_35 *)v15->f0xc0_64;
                    if (v6 != v17) break;
                    v18 = (struct s_145163cf0_35 *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v6 = NULL;
                        v16 = 0;
                        v8 = 0;
                        goto continue_b12;
                    }
                    v6 = v15;
                    v15 = v18;
                    v11 = 0;
                }
                if (v17 == NULL) {
                    v6 = v15;
                    v16 = 1;
                    v8 = 1;
                } else {
                    for (;;) {
                        v19 = (struct s_145163cf0_35 *)v17->f0x60_64;
                        if (v19 == NULL) {
                            v6 = v17;
                            v16 = 0;
                            v8 = 0;
                            break;
                        }
                        v17 = v19;
                    }
                }
            }
        } else {
            v20 = (struct s_145163cf0_35 *)v6->f0xc0_64;
            if (v20 != NULL) {
                for (;;) {
                    v21 = (struct s_145163cf0_35 *)v20->f0x60_64;
                    if (v21 == NULL) {
                        v6 = v20;
                        v16 = 0;
                        v8 = 0;
                        break;
                    }
                    v20 = v21;
                }
            } else {
                v16 = 1;
                v8 = 1;
            }
        }
    continue_b12:
        if (((v6 != NULL) | v16) == 0) {
            v12 = v10;
            break;
        }
        v9 = v13;
    }
    ((struct class_14667b510 *)(a1))->ctor();
    sub_1451663a0(v12, ((struct s_14002eb40_35 *)(a1)), a2, v3);
    *(uint16_u *)v1 = v13;
    return 1;
}

void sub_145163e60(struct s_14029c7e0_0 *a1, struct s_145163e60_1 *a2, void *a3, struct s_145163e60_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    struct s_140004b40_0 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_145163f90_1 *v4;
    uint128_t v5;
    struct s_145164410_1 *v6;
    struct s_145164410_2 *v7;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[314];

    v1 = (struct s_140004b40_0 *)a7;
    v2 = a5;
    v3 = a6;
    *(uint8_t *)&local_188[272] = 1;
    *(uint32_u *)&local_188[308] = 0;
    *(uint16_u *)&local_188[312] = 0;
    v4 = (struct s_145163f90_1 *)sub_145164090(((struct s_145164090_0 *)(local_188)), ((struct s_145164090_1 *)(a1)), a2, v1);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        local_198 = *(uint128_u *)a4;
        sub_14029c7e0(a1, a2, a3, ((struct s_14029c7e0_3 *)(&local_198)), v2, ((uint64_t)(local_188)), ((uint64_t)(v4)));
    } else {
        v5 = *(uint128_t *)(a4->f0x8_64 + 80);
        v6 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
        v7 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(a2->f0x10_64 + 64)));
        local_1a8 = *(uint128_t *)(a4->f0x0_64 + 80);
        local_1b8 = v5;
        sub_145164410(a1, v6, v7, a3, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), v2, ((uint64_t)(local_188)), ((uint64_t)(v4)));
    }
    sub_145163f90(((struct s_145163f90_0 *)(local_188)), v4);
    return;
}

void sub_145163f90(struct s_145163f90_0 *a1, struct s_145163f90_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3, v4, v5, v12;
    uint16_t v6, v7, v8;
    uint128_t v9, v10, v11;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a1->f0x139_8 == 0) {
        v1 = a1->f0x134_32;
        v2 = v1 - 4;
        if (v2 < 0xfffffffd) {
            v3 = a2->f0x27_8 & 0xf3;
        } else {
            v4 = v1 << 2;
            v5 = a2->f0x27_8 & 0xf3;
            if (__builtin_expect(!!(v1 != 3), 0)) {
                if (v1 != 2) goto L_145164001;
            } else {
                v6 = a1->f0x12c_16;
                a2->f0x18_16 = a1->f0x11c_16;
                a2->f0x1e_16 = v6;
            }
            v7 = a1->f0x128_16;
            a2->f0x16_16 = a1->f0x118_16;
            a2->f0x1c_16 = v7;
        L_145164001:
            a2->f0x14_16 = a1->f0x114_16;
            v8 = a1->f0x124_16;
            a2->f0x1a_16 = v8;
            v3 = v5 | v4;
        }
    } else {
        v3 = a2->f0x27_8 & 0xf3;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x322bcc76322bcc76, 0x322bcc76322bcc76), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v12 = v3 & 0xfd;
    } else {
        a2->f0x8_64 = v9;
        a2->f0x10_32 = (uint32_t)(v9 >> 64);
        v12 = v3 | 2;
    }
    a2->f0x27_8 = v12;
    return;
}

uint64_t sub_145164080(uint64_t a1, struct s_140299310_0 *a2, struct s_140299310_1 *a3, struct s_140299310_2 *a4)
{
    return sub_140299310(a2, a3, a4);
}

void *sub_145164090(struct s_145164090_0 *a1, struct s_145164090_1 *a2, struct s_145164090_2 *a3, struct s_140004b40_0 *a4)
{
    bool v1;
    struct s_145164090_32 *v2;
    struct s_145164090_33 *v3;
    struct s_145164090_34 *v4;
    struct s_145164090_35 *v5;
    struct s_1451648c0_0 *v6;
    struct s_145164090_37 *v7;
    uint8_t v8, v9;
    uint32_t v10, v13, v14, v17;
    int32_t v11, v15;
    uint64_t v12, v16;

    v1 = a4 != NULL;
    if (v1) {
        sub_140004b40(a4);
    }
    v2 = (struct s_145164090_32 *)a3->f0x0_64;
    v3 = (struct s_145164090_33 *)a3->f0x10_64;
    v4 = (struct s_145164090_34 *)v3->f0x40_64;
    v5 = (struct s_145164090_35 *)v2->f0x40_64;
    if (((((uint32_t)1 << (v4->f0x10_8 & 0x1f)) | ((uint32_t)1 << ((uint32_t)v5->f0x10_8 & 0x1f))) & 0xffffff64) == 0) {
        if (__builtin_expect(!!((v2->f0x2c_8 & 2) == 0), 0)) {
            v6 = ((struct s_14006eb50_1 *)(*(ptr_u *)(a2->f0x38_64 + 24)));
            if (((v6 == NULL) | ((v3->f0x2c_8 & 2) >> 1)) == 0) {
                v7 = (struct s_145164090_37 *)sub_1451648c0(v6, ((struct s_1451648c0_1 *)(a2->f0x28_64)), (v2->f0xc_32 << 16) | (((uint64_t)v3->f0x1c_16 << 32) | ((uint64_t)v2->f0x1c_32 << 48)) | v3->f0xc_16);
                if (v7 != NULL) {
                    a1->f0x138_8 = 1;
                    v8 = v7->f0x27_8;
                    if ((v8 & 0xc) != 0) {
                        v9 = 1;
                        if (v5->f0x10_8 == 4) {
                            v10 = ((uint32_t)v8 >> 2) & 3;
                            if (v10 != 0) {
                                v11 = v5->f0xd0_32;
                                v12 = 0;
                                do {
                                    v13 = v11 <= *(uint16_u *)(((char *)((void *)v7)) + (v12 << 1) + 20) ? 0 : (uint32_t)v9;
                                    v12 = v12 + 1;
                                    v9 = v13;
                                } while (v10 != v12);
                                if (((uint8_t)v13 & 1) == 0) {
                                    v9 = v13;
                                    goto L_b17;
                                }
                                v9 = v13;
                            }
                        }
                        if (v4->f0x10_8 == 4) {
                            v14 = ((uint32_t)v8 >> 2) & 3;
                            if (v14 != 0) {
                                v15 = v4->f0xd0_32;
                                v16 = 0;
                                do {
                                    v9 = v15 <= *(uint16_u *)(((char *)((void *)v7)) + (v16 << 1) + 26) ? 0 : (uint32_t)v9;
                                    v16 = v16 + 1;
                                } while (v14 != v16);
                            }
                        }
                    L_b17:
                        if ((v9 & 1) != 0) {
                            v17 = (v8 >> 2) & 3;
                            sub_145165ee0(v5, ((char *)((void *)a1)) + 64, ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 276)), ((struct s_1407f0320_2 *)(((char *)((void *)v7)) + 20)), v17);
                            sub_145165ee0(v4, ((char *)((void *)a1)) + 128, ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 292)), ((struct s_1407f0320_2 *)(((char *)((void *)v7)) + 26)), v17);
                            a1->f0x134_32 = v17;
                            goto L_b11;
                        }
                    }
                    if ((v8 & 2) == 0) {
                        a1->f0x138_8 = 0;
                    } else {
                        a1->f0x134_32 = 0;
                        *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_u *)(((char *)((void *)v7)) + 8);
                    }
                }
            L_b11:
                goto L_b3;
            }
        }
        if (a4 == NULL) {
            return NULL;
        }
        v7 = NULL;
        sub_144d9dab0(a4);
        return (void *)v7;
    }
    v7 = NULL;
L_b3:
    if (v1) {
        sub_144d9dab0(a4);
    }
    return (void *)v7;
}

uint64_t sub_1451642e0(struct s_1451642e0_0 *a1, struct s_145165410_1 *a2, struct s_1451642e0_2 *a3, void *a4)
{
    void *v1, *v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10;
    uint8_t local_f8[32];
    uint8_t local_d8[96];
    uint8_t local_78[96];

    v1 = *(ptr_u *)local_f8;
    *(v256_u *)local_f8 = *(v256_u *)&a1->f0x10_64;
    v2 = *(ptr_u *)&local_f8[16];
    v3 = *(v256_u *)v1;
    v4 = *(v256_u *)(((char *)(v1)) + 32);
    v5 = *(v256_u *)(((char *)(v1)) + 64);
    *(ptr_u *)local_f8 = local_78;
    *(v256_u *)local_78 = v3;
    *(v256_u *)&local_78[32] = v4;
    *(v256_u *)&local_78[64] = v5;
    v6 = *(v256_u *)v2;
    v7 = *(v256_u *)(((char *)(v2)) + 32);
    v8 = *(v256_u *)(((char *)(v2)) + 64);
    *(ptr_u *)&local_f8[16] = local_d8;
    *(v256_u *)local_d8 = v6;
    *(v256_u *)&local_d8[32] = v7;
    *(v256_u *)&local_d8[64] = v8;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x10_64 + 44) & 8) != 0), 0)) {
        *(uint64_u *)&local_78[64] = *(uint64_u *)(a3->f0x0_64 + 64);
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x20_64 + 44) & 8) != 0), 0)) {
        *(uint64_u *)&local_d8[64] = *(uint64_u *)(a3->f0x10_64 + 64);
    }
    if ((uint8_t)((struct class_146622b80 *)((struct class_146622b80 *)a1->f0x8_64))->vf3(a2, local_f8, a1->f0x30_32, ((uint64_t)(a4)), 1) == 0) {
        v9 = 0;
    } else {
        v10 = (uint64_t)a4 + ((int64_t)(int32_t)a1->f0x30_32 << 4) + 16;
        *(uint128_t *)v10 = v_fadd32x4(*(uint128_t *)(a1->f0x8_64 + 432), *(uint128_u *)v10);
        v9 = sub_140299310(a2, ((struct s_140299310_1 *)(local_f8)), ((struct s_140299310_2 *)(a4)));
    }
    return v9;
}

uint64_t sub_145164410(void *a1, struct s_145164410_1 *a2, struct s_145164410_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v6, v7, v10, v11, v12, v14, v16, v17, v18, v19, v20, v22, v23, v25, v26, v27, v28,
        v29, v30;
    struct s_145164410_32 *v3;
    uint8_t v4, v24, v32;
    void *v5;
    uint64_t v8, v9, v31;
    uint32_t v13, v15, v21;
    uint8_t local_1d8[35];
    uint8_t local_1a8[169];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)(((char *)(a4)) + 48);
    v2 = *(uint128_t *)(((char *)(a4)) + 112);
    v3 = (struct s_145164410_32 *)a8;
    v4 = *(uint8_t *)(((char *)(a1)) + 100);
    v5 = ((char *)(a1)) + 80;
    v6 = *(uint128_t *)a6;
    v7 = *(uint128_t *)a5;
    v8 = a9;
    *(ptr_u *)&local_1a8[144] = a2;
    *(uint128_t *)&local_1a8[128] = *(uint128_t *)v5;
    *(ptr_u *)&local_1a8[152] = a3;
    *(uint64_u *)&local_1a8[160] = v8;
    *(uint8_t *)&local_1a8[168] = v4;
    if (v4 == 0) {
        *(uint8_t *)&local_1a8[168] = ((a3->f0x11_8 | a2->f0x11_8) >> 2) & 1;
    }
    *(uint128_t *)local_1a8 = *(uint128_t *)a4;
    *(uint128_t *)&local_1a8[16] = *(uint128_t *)(((char *)(a4)) + 16);
    *(uint128_t *)&local_1a8[32] = *(uint128_t *)(((char *)(a4)) + 32);
    *(uint128_t *)&local_1a8[64] = *(uint128_t *)(((char *)(a4)) + 64);
    *(uint128_t *)&local_1a8[80] = *(uint128_t *)(((char *)(a4)) + 80);
    *(uint128_t *)&local_1a8[96] = *(uint128_t *)(((char *)(a4)) + 96);
    *(uint128_t *)&local_1a8[48] = v_fsub32x4(v1, v7);
    *(uint128_t *)&local_1a8[112] = v_fsub32x4(v2, v6);
    v9 = sub_140299470(((struct s_140299470_0 *)(v3)), ((struct s_140299470_1 *)(local_1a8)), 0, local_1d8);
    if (__builtin_expect(!!(*(uint8_t *)&local_1d8[33] == 1), 0)) {
        v9 = sub_14029a730(((struct s_140299470_1 *)(local_1a8)), ((struct s_14002dec0_2 *)(local_1d8)), ((struct s_140299470_0 *)(v3)));
    }
    v10 = *(uint128_t *)&local_1d8[16];
    if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v11 = 0;
    } else if (*(uint8_t *)&local_1d8[32] == 0) {
        v11 = 0;
    } else {
        v12 = v_fsub32x4(v6, v7);
        v13 = 33;
        v14 = 0;
        do {
            v15 = v13 - 1;
            if (v13 == 1) {
                return v9;
            }
            v16 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)local_1d8), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rcpps(v18);
            v20 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19)), v10);
            v11 = v_fadd32x4(v20, v14);
            v21 = movemask32x4(v_fcmp_uge32x4(v20, 0));
            if (v21 == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11)) == 0) {
                v22 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), u128(0x3b23d70b3b23d70b, 0x3b23d70b3b23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v24 = *(uint8_t *)&local_1d8[34];
                    v3->f0x139_8 = v24;
                    return v24;
                }
                if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
                    v25 = 0;
                } else {
                    v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
                }
                v26 = v_fmuladd32x4(v_fneg32x4(v25), v18, v10);
                if (__builtin_expect(!!((v_fcmp_ugt32x4(v26, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v24 = *(uint8_t *)&local_1d8[34];
                    v3->f0x139_8 = v24;
                    return v24;
                }
                if (*(uint8_t *)&local_1d8[34] != 1) {
                    *(uint128_t *)&local_1d8[16] = v26;
                    v9 = v21;
                    break;
                }
                *(uint64_u *)&local_1a8[128] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1a8[136] = 0x7f7fffff7f7fffff;
                v27 = v_fneg32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v14, v25)));
                *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v27, v7, v1);
                *(uint128_t *)&local_1a8[112] = v_fmuladd32x4(v27, v6, v2);
                v9 = sub_140299470(((struct s_140299470_0 *)(v3)), ((struct s_140299470_1 *)(local_1a8)), 0, local_1d8);
                if (*(uint8_t *)&local_1d8[33] != 1) break;
                v9 = sub_14029a730(((struct s_140299470_1 *)(local_1a8)), ((struct s_14002dec0_2 *)(local_1d8)), ((struct s_140299470_0 *)(v3)));
                break;
            }
            if ((v_fcmp_ugt32x4(v11, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v9 = v21;
                break;
            }
            v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
            *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_fneg32x4(v28), v7, v1);
            *(uint128_t *)&local_1a8[112] = v_fmuladd32x4(v_fneg32x4(v6), v28, v2);
            v9 = sub_140299470(((struct s_140299470_0 *)(v3)), ((struct s_140299470_1 *)(local_1a8)), 0, local_1d8);
            if (*(uint8_t *)&local_1d8[33] == 1) {
                v9 = sub_14029a730(((struct s_140299470_1 *)(local_1a8)), ((struct s_14002dec0_2 *)(local_1d8)), ((struct s_140299470_0 *)(v3)));
            }
            v10 = *(uint128_t *)&local_1d8[16];
            v13 = v15;
            v14 = v11;
        } while ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && *(uint8_t *)&local_1d8[32] != 0);
    }
    if (*(uint8_t *)&local_1d8[32] != 1) {
        return v9;
    }
    v29 = *(uint128_t *)&local_1d8[16];
    if ((v_fcmp_uge32x4(v29, *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v9;
    }
    v30 = *(uint128_t *)local_1d8;
    local_d8 = v11;
    v31 = a7;
    v32 = *(uint8_t *)(((char *)(a1)) + 105);
    local_f8 = v29;
    local_e8 = v30;
    v9 = sub_1451649e0(((struct s_140299470_1 *)(local_1a8)), &local_e8, &local_f8, ((struct s_140299470_0 *)(v3)), v32, ((uint64_t)(&local_d8)), v31);
    return v9;
}

void *sub_1451648c0(struct s_1451648c0_0 *a1, struct s_1451648c0_1 *a2, uint64_t a3)
{
    void *v1, *v5, *v10, *v12, *v14;
    uint16_t v2, v11;
    uint32_t v3;
    uint64_t v4, v6, v7, v9, v13;
    bool v8;

    v1 = (void *)a2->f0x8_64;
    v2 = a1->f0x0_16;
    for (;;) {
        if (__builtin_expect(!!(v2 == 0xffff), 0)) {
            v3 = a2->f0x14_32;
            v4 = a2->f0x0_64;
            if ((~v4 & 0xffff00000000) == 0) {
                v5 = NULL;
            } else {
                do {
                    v5 = ((char *)(v1)) + (uint16_t)(v4 >> 32) * v3;
                    v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32);
                    v7 = atomic_cas64((uint64_t)a2, v4, v6);
                    v8 = v4 == v7;
                    v9 = v8 ? v4 : v7;
                    if (v4 == v7) {
                        v10 = ((char *)(v5)) + 39;
                        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xf0) + 1;
                        *(uint64_u *)v5 = a3;
                        v11 = ((uint32_t)(uint64_t)v5 - a2->f0x8_32) / a2->f0x14_32;
                        sub_1451672d0(v1, a1, v11, a3);
                        *(uint16_u *)(((char *)(v5)) + 32) = a1->f0x2_16;
                        a1->f0x2_16 = v11;
                        return v5;
                    }
                    v4 = v9;
                } while ((~v4 & 0xffff00000000) != 0);
                v5 = NULL;
            }
        } else {
            v12 = ((char *)(v1)) + (uint64_t)v2 * 40;
            v13 = *(uint64_u *)v12;
            if (v13 != a3) goto continue_1451648e8;
            v5 = ((char *)(v1)) + v2 * a2->f0x14_32;
            v14 = ((char *)(v5)) + 39;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
        }
        return v5;
    continue_1451648e8:
        v2 = *(uint16_u *)(((char *)(v12)) + ((uint64_t)(v13 <= a3) << 1) + 34);
    }
}

int8_t sub_1451649e0(struct s_1451649e0_0 *a1, void *a2, void *a3, struct s_1451649e0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1451649e0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v26, v27, v28, v29, v30, v36, v37, v38, v39, v40, v48, v49, v50, v51, v52, v53, v54,
        v60;
    uint8_t v3, v31, v33, v34, v42, v43, v47;
    struct s_1451649e0_33 *v21;
    uint32_t v22, v56, v57;
    struct s_1451649e0_34 *v32;
    uint16_t v35, v45;
    uint64_t v41, v44, v46, v55, v59;
    void *v58, *v61;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1451649e0_32 *)a7;
    v2 = *(uint128_t *)a2;
    v3 = v1->f0x88_8;
    if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    } else {
        v6 = *(uint128_t *)a1;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v9 = (uint32_t)v2;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v14 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        v18 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
        v19 = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
        v4 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v17, v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmul32x4(v10, v_shuffle32x4(v14, v15, 0, 4, 1, 5)))));
        v5 = v_fmuladd32x4(v18, v_shuffle32x4(v_shuffle32x4(v13, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v17, v_shuffle32x4(v19, v16, 2, 6, 3, 7), v_fmul32x4(v10, v_shuffle32x4(v19, v16, 0, 4, 1, 5))));
    }
    v20 = *(uint128_t *)(((char *)((void *)a4)) + 208);
    v21 = (struct s_1451649e0_33 *)a1->f0x90_64;
    v22 = a4->f0x134_32;
    v23 = v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a4)) + 64));
    v24 = v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a4)) + 128));
    if (__builtin_expect(!!(v22 != 3), 1)) {
        if (v22 == 2) {
            v25 = *(uint128_t *)(((char *)((void *)a4)) + 224);
            v24 = v_fmuladd32x4(v25, *(uint128_u *)(((char *)((void *)a4)) + 144), v24);
            v23 = v_fmuladd32x4(v25, *(uint128_u *)(((char *)((void *)a4)) + 80), v23);
        }
    } else {
        v26 = *(uint128_t *)(((char *)((void *)a4)) + 240);
        v27 = v_fmuladd32x4(v26, *(uint128_u *)(((char *)((void *)a4)) + 96), v23);
        v28 = v_fmuladd32x4(v26, *(uint128_u *)(((char *)((void *)a4)) + 160), v24);
        v29 = *(uint128_t *)(((char *)((void *)a4)) + 224);
        v24 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a4)) + 144), v28);
        v23 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a4)) + 80), v27);
    }
    v30 = *(uint128_t *)a3;
    v31 = a5;
    v32 = (struct s_1451649e0_34 *)a1->f0x98_64;
    v33 = v21->f0x10_8;
    if (__builtin_expect(!!(v33 == 7), 1)) {
        v34 = (uint8_t)sub_145164f90(a4);
        v35 = v21->f0x12_16;
    } else {
        if (__builtin_expect(!!(v33 == 9), 1)) {
            if (0.005f > as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3) & 0x7fffffff)) {
                v36 = v_shuffle32x4(v23, 0, 0, 5, 2, 3);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v23 = v_fmuladd32x4(v4, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), v_shuffle32x4(0, v23, 0, 5, 2, 7));
            }
        } else if (v33 == 4) {
            local_c8 = v4;
            v41 = sub_140299fc0(a4, &local_c8, ((struct s_14029b340_0 *)(v21)));
            v42 = (uint16_t)v41 == 0xffff;
            if (__builtin_expect(!!((v42 & v31) != 0), 0)) {
                return (v41 & 0xffffffffffffff00) | v42;
            }
            v34 = 0;
            v35 = v41;
            goto L_b10;
        }
        v34 = 0;
        v35 = v21->f0x12_16;
    }
L_b10:
    v43 = v32->f0x10_8;
    if (__builtin_expect(!!(v43 == 7), 1)) {
        v44 = sub_145164e50(a4);
        v45 = v32->f0x12_16;
    } else if (v43 == 4) {
        local_d8 = v5;
        v46 = sub_14029a010(a4, &local_d8, ((struct s_14029b340_0 *)(v32)));
        v47 = (uint16_t)v46 == 0xffff;
        if (__builtin_expect(!!((a5 & v47) != 0), 1)) {
            return (v46 & 0xffffffffffffff00) | v47;
        }
        v45 = v46;
        v44 = 0;
    } else {
        if (v43 == 9 && 0.005f > as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3) & 0x7fffffff)) {
            v48 = v_shuffle32x4(v24, 0, 0, 5, 2, 3);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v24 = v_fmuladd32x4(v5, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51), v_shuffle32x4(0, v24, 0, 5, 2, 7));
        }
        v44 = 0;
        v45 = v32->f0x12_16;
    }
    v53 = v32->f0x2c_32;
    v54 = v21->f0x2c_32;
    v55 = a4->f0x118_64;
    v56 = a4->f0x114_32;
    v57 = a4->f0x12c_32;
    *(uint128_t *)v1 = v2;
    v58 = (void *)a6;
    v59 = a4->f0x124_64;
    v60 = v_shuffle32x4(v_shuffle32x4(v20, *(uint128_u *)(((char *)((void *)a4)) + 240), 0, 4, 1, 5), *(uint128_u *)(((char *)((void *)a4)) + 224), 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)v1)) + 16) = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v4, v23);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v5, v24);
    *(uint128_t *)(((char *)((void *)v1)) + 48) = v30;
    v1->f0x50_16 = v35;
    v1->f0x52_16 = v45;
    v1->f0x88_8 = (v3 & 0xd0) + 1;
    v1->f0x70_32 = v56;
    *(uint64_u *)(((char *)((void *)v1)) + 116) = v55;
    *(uint64_u *)(((char *)((void *)v1)) + 124) = v59;
    v1->f0x84_32 = v57;
    v61 = ((char *)((void *)v1)) + 96;
    *(uint128_t *)v61 = v_shuffle32x4(v60, *(uint128_u *)v61, 0, 1, 2, 7);
    v1->f0x6c_32 = v22;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v58, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v1->f0x54_8 = v34;
    v1->f0x55_8 = v44;
    return v44;
}

int8_t sub_145164e50(struct s_145164e50_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1;
    uint64_t v2, v5, v10;
    void *v3;
    v256_t v4, v6, v7, v11, v12, v13, v14, v16, v19, v20, v21;
    uint128_t v8, v9, v15, v17, v18, v22, v23;

    v1 = a1->f0x134_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 292;
        v4 = concat256_128(ymm4h, xmm4);
        v5 = (uint32_t)(v1 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v4, v4));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v3,   v10,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v10 = v10 + 8;
            v19 = concat256_128(v9, v8);
            v20 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), concat256_128(v17, v18)), v19);
            v8 = trunc128_256(v20);
            v9 = extract128_256(v20, 128);
        } while (v5 != v10);
        v21 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v19, v20);
        v22 = trunc128_256(v21) | extract128_256(v21, 128);
        v23 = v22 | v_shuffle32x4(v22, v22, 2, 3, 6, 7);
        v2 = (uint32_t)(v23 | v_shuffle32x4(v23, v23, 1, 1, 5, 5));
    }
    return *(uint8_t *)(g_146727b60 + v2);
}

int8_t sub_145164f90(struct s_145164f90_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1;
    uint64_t v2, v5, v10;
    void *v3;
    v256_t v4, v6, v7, v11, v12, v13, v14, v16, v19, v20, v21;
    uint128_t v8, v9, v15, v17, v18, v22, v23;

    v1 = a1->f0x134_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 276;
        v4 = concat256_128(ymm4h, xmm4);
        v5 = (uint32_t)(v1 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v4, v4));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v3,   v10,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v10 = v10 + 8;
            v19 = concat256_128(v9, v8);
            v20 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), concat256_128(v17, v18)), v19);
            v8 = trunc128_256(v20);
            v9 = extract128_256(v20, 128);
        } while (v5 != v10);
        v21 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v19, v20);
        v22 = trunc128_256(v21) | extract128_256(v21, 128);
        v23 = v22 | v_shuffle32x4(v22, v22, 2, 3, 6, 7);
        v2 = (uint32_t)(v23 | v_shuffle32x4(v23, v23, 1, 1, 5, 5));
    }
    return *(uint8_t *)(g_146727b60 + v2);
}

int32_t sub_1451650d0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4, v6;

    if (a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = *(uint32_u *)a1;
            *(uint32_u *)(((char *)(a3)) + ((int64_t)(int32_t)v2 << 2)) = v3;
            v2 = v2 + 1;
        } else {
            v4 = *(uint32_u *)(((char *)(a1)) + (v1 << 2));
            v5 = 0;
            while (*(uint32_u *)(((char *)(a1)) + (v5 << 2)) != v4) {
                v5 = v5 + 1;
                if (v1 == v5) {
                    v6 = v4;
                    *(uint32_u *)(((char *)(a3)) + ((int64_t)(int32_t)v2 << 2)) = v6;
                    v2 = v2 + 1;
                    break;
                }
            }
        }
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a2);
    return v2;
}

void sub_145165110(struct s_14029af50_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8, v9, v16, v19, v27;
    struct s_145165110_37 *v2;
    struct s_145165110_32 *v3;
    struct s_145165110_33 *v4;
    void *v5, *v7, *v18, *v22, *v26, *v30;
    uint32_t v6, v12;
    int16_t v10, v20, v28;
    struct s_145165110_36 *v11;
    uint128_t v13, v14, v15, v17, v23, v24, v25, v31, v32, v33;
    struct s_145165110_35 *v21;
    struct s_145165110_34 *v29;

    v1 = a5;
    v2 = (struct s_145165110_37 *)a6;
    v3 = ((struct s_145165110_32 *)(*(ptr_u *)a4));
    v4 = (struct s_145165110_33 *)v3->f0x40_64;
    v5 = ((char *)((void *)v2)) + (uint64_t)(v2->f0x4_32 - 1) * 208;
    if (__builtin_expect(!!(v4->f0x10_8 != 7), 0)) {
        v6 = *(uint32_u *)(((char *)(v5)) + 52);
        if (v6 == 0) {
            sub_1451653a0(((struct s_14029a2d0_0 *)(a1))); return;
        }
        v7 = ((char *)(v5)) + 68;
        v8 = (uint64_t)v6 << 4;
        v9 = 0;
        for (;;) {
            v10 = *(uint16_u *)(((char *)(v7)) + v9);
            if (v10 != 0xffff) {
                v11 = (struct s_145165110_36 *)sub_145165400();
                sub_14029af50(a1, ((struct s_14029af50_1 *)(v10 * v11->f0x14_32 + v11->f0x8_64)), (uint32_t)a2, a3, ((uint64_t)(a4)), v1);
            }
            v9 = v9 + 16;
            if (v8 == v9) break;
            a2 = (uint32_t)a2;
        }
    } else {
        v12 = *(uint32_u *)(((char *)(v5)) + 52);
        if (__builtin_expect(!!(v12 == 0), 1)) {
            sub_1451653a0(((struct s_14029a2d0_0 *)(a1))); return;
        }
        v13 = v4->f0xa0_32;
        v14 = v4->f0xa4_32;
        v15 = v4->f0xa8_32;
        v16 = (uint64_t)v12 << 4;
        v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 32), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 16), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v3)));
        if (__builtin_expect(!!((uint32_t)a2 == 1), 0)) {
            v18 = ((char *)(v5)) + 68;
            v19 = 0;
            for (;;) {
                v20 = *(uint16_u *)(((char *)(v18)) + v19);
                if (v20 != 0xffff) {
                    v21 = (struct s_145165110_35 *)sub_145165400();
                    v22 = (void *)(v21->f0x8_64 + v20 * v21->f0x14_32);
                    if (*(int32_u *)(((char *)(v22)) + 76) >= 1) {
                        v23 = v_fsub32x4(v17, *(uint128_u *)(((char *)(v22)) + 64));
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) != 0) {
                            sub_14029af50(a1, ((struct s_14029af50_1 *)(v22)), 1, a3, ((uint64_t)(a4)), v1);
                        }
                    }
                }
                v19 = v19 + 16;
                if (__builtin_expect(!!(v16 == v19), 1)) {
                    sub_1451653a0(((struct s_14029a2d0_0 *)(a1))); return;
                }
            }
        }
        v26 = ((char *)(v5)) + 68;
        v27 = 0;
        for (;;) {
            v28 = *(uint16_u *)(((char *)(v26)) + v27);
            if (v28 != 0xffff) {
                v29 = (struct s_145165110_34 *)sub_145165400();
                v30 = (void *)(v29->f0x8_64 + v28 * v29->f0x14_32);
                if (*(int32_u *)(((char *)(v30)) + 76) >= 1) {
                    v31 = v_fadd32x4(v17, *(uint128_u *)(((char *)(v30)) + 64));
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) != 0) {
                        sub_14029af50(a1, ((struct s_14029af50_1 *)(v30)), (uint32_t)a2, a3, ((uint64_t)(a4)), v1);
                    }
                }
            }
            v27 = v27 + 16;
            if (v16 == v27) break;
            a2 = (uint32_t)a2;
        }
    }
    sub_1451653a0(((struct s_14029a2d0_0 *)(a1))); return;
}

void sub_1451653a0(struct s_1451653a0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_1451653a0_32 *v4;
    bool v5;
    int32_t v6;

    v1 = a1->f0x8b_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1451653a0_32 *)sub_145165400();
        v5 = (*(uint8_t *)(v4->f0x8_64 + *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v3 << 1) + 112) * v4->f0x14_32 + 143) & 2) != 0;
        if (__builtin_expect(!!(v5), 0)) {
            sub_145166ee0(a1, v3);
            v3 = v3 - 1;
            v2 = a1->f0x8b_8;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((int32_t)v3 < v2);
    return;
}

void *sub_145165400(void)
{
    return (void *)(*(uint64_u *)&g_14a95dee0 + 336);
}

int8_t class_146622b80::vf3(struct s_140299310_0 *a2, void *a3, int32_t a4, uint64_t a5, uint8_t a6)
{
    struct class_146622b80 *self = this;
    int8_t v1, v17, v22, v23, v25, v33, v52, v104, v166, v167, v168;
    struct s_145165410_37 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v26, v27, v28, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v126, v127, v129, v130, v131, v132,
        v133, v134, v135, v136, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165;
    struct s_145165410_32 *v16;
    struct s_145165410_34 *v18;
    void *v19, *v20;
    bool v21, v100;
    int32_t v24;
    uint32_t v29, v30, v124;
    uint64_t v31, v125, v137;
    float v32;
    struct s_145165410_35 *v128;

    v1 = a6;
    v2 = (struct s_145165410_37 *)a5;
    v3 = *(uint128_t *)(((char *)((void *)self)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 48);
    v5 = *(uint128_t *)(((char *)((void *)self)) + 64);
    v6 = *(uint128_t *)(((char *)((void *)self)) + 416);
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v8 = v_fmul32x4(v7, *(uint128_u *)v2);
    v9 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v11 = (uint32_t)v8;
    v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 0, 4, 1, 5))));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v15, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || a2->f0x68_8 == 0), 1)) {
        v16 = (struct s_145165410_32 *)a2->f0x38_64;
        v17 = *(uint8_t *)(((char *)((void *)v2)) + a4 + 84);
        v18 = (struct s_145165410_34 *)v16->f0x8_64;
        v19 = *(ptr_u *)(v16->f0x0_64 + 136);
        v20 = (void *)v18->f0x88_64;
        v21 = v19 == NULL;
        if (!v21) {
            if ((*(uint8_t *)(((char *)(v19)) + 156) & 1) != 0) {
                if (v20 == NULL || *(uint8_t *)(((char *)(v20)) + 342) == 3 || ((*(uint8_t *)(((char *)(v20)) + 26) & 0x20) != 0 && (*(uint8_t *)(((char *)(v20)) + 28) & 8) == 0)) goto L_b33;
                if ((*(uint8_t *)(((char *)(v20)) + 156) & 1) == 0) goto L_14516554f;
                goto L_145165a3f;
            }
        }
        if (v20 != NULL && (*(uint8_t *)(((char *)(v20)) + 156) & 1) != 0) {
            if (!v21) {
            L_145165a3f:
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v19)) + 342) != 3), 1)) {
                    if ((*(uint8_t *)(((char *)(v19)) + 26) & 0x20) == 0 || (*(uint8_t *)(((char *)(v19)) + 28) & 8) != 0) {
                        v22 = 0;
                        goto L_b10;
                    }
                    v18 = NULL;
                }
            }
        L_b33:
            v22 = 1;
            goto L_b10;
        }
    L_14516554f:
        v22 = 0;
    L_b10:
        v24 = self->f0x1cc_32;
        v23 = a2->f0x66_8;
        v25 = (v17 != 0) & v22;
        if (__builtin_expect(!!((v25 | v23) == 1), 0)) {
            v26 = *(uint128_t *)(((char *)((void *)self)) + 368);
            v27 = *(uint128_t *)(((char *)((void *)self)) + 384);
            v28 = *(uint128_t *)(((char *)((void *)self)) + 400);
            v29 = v24 & (uint32_t)v17;
            if (((v1 ^ 1) | ((v29 & (v24 >> 3)) == 0)) == 0 && v_fcmp_olt32x4(u128(0x3f7c1c613f7c1c61, 0x3f7c1c613f7c1c61), v15) != 0) goto L_145165786;
            v30 = v29 - 1;
            if (v30 < 6) {
                v31 = *(int32_u *)(g_146767d44 + ((uint64_t)v30 << 2)) + (uint64_t)g_146767d44;
                switch ((uint64_t)v30) {
                case 0:
                    v32 = as_f32((uint32_t)*(uint128_t *)&self->f0x1c0_32);
                    v33 = v32 > 0.0f;
                    if ((v25 & v33) != 0) goto L_145165786;
                    if (v23 != 0) {
                        v34 = v_fsub32x4(v27, v26);
                        v35 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
                        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = rcpps(v38);
                        v40 = v_shuffle32x4(v_fmul32x4(v34, v12), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = v_fmuladd32x4(v34, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39))), v12);
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = rsqrtps(v45);
                        v47 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v_fmul32x4(v42, v6)), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v35);
                        v50 = v_fmuladd32x4(v_fneg32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
                        goto L_b20;
                    }
                    break;
                case 1:
                    v51 = *(uint128_t *)&self->f0x1c0_32;
                    v52 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3)) > 0.0f;
                    if ((v25 & v52) != 0) goto L_145165786;
                    if (v23 != 0) {
                        v53 = v_fsub32x4(v28, v27);
                        v54 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
                        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = rcpps(v57);
                        v59 = v_shuffle32x4(v_fmul32x4(v53, v12), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = v_fmuladd32x4(v53, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58))), v12);
                        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v65 = rsqrtps(v64);
                        v66 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v61, v6)), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v49 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v54);
                        v50 = v_fmuladd32x4(v_fneg32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
                        goto L_b20;
                    }
                    break;
                case 2:
                    if (v25 != 0 && (self->f0x1c0_f32 > 0.0f || self->f0x1c4_f32 > 0.0f)) goto L_145165786;
                    if (v23 != 0) {
                        v68 = v_fsub32x4(v27, v26);
                        v69 = self->f0x1c0_32;
                        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                        v71 = v_fsub32x4(v28, v27);
                        v72 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v78 = rcpps(v76);
                        v79 = v_shuffle32x4(v_fmul32x4(v68, v12), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = v_fmuladd32x4(v68, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v78, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78))), v12);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = rsqrtps(v84);
                        v86 = self->f0x1c4_32;
                        v87 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v81, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v70);
                        v90 = rcpps(v77);
                        v91 = v_shuffle32x4(v_fmul32x4(v71, v12), 0, 0, 1, 2, 7);
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = v_fmuladd32x4(v71, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v90, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v90, v_fneg32x4(v90))), v12);
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = rsqrtps(v96);
                        v98 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v93, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97)), 0, 0, 1, 2, 7);
                        v99 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                        v100 = (v_fcmp_uge32x4(v89, v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        v101 = u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a);
                        v102 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        goto L_b47;
                    }
                    break;
                case 3:
                    v103 = *(uint128_t *)&self->f0x1c0_32;
                    v104 = as_f32((uint32_t)v_shuffle64x2(v103, v103, 1, 2)) > 0.0f;
                    if ((v25 & v104) != 0) goto L_145165786;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v105 = v_fsub32x4(v26, v28);
                        v106 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
                        v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        v110 = rcpps(v109);
                        v111 = v_shuffle32x4(v_fmul32x4(v105, v12), 0, 0, 1, 2, 7);
                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                        v113 = v_fmuladd32x4(v105, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v110, v109, u128(0xbf800000bf800000, 0xbf800000bf800000)), v110, v_fneg32x4(v110))), v12);
                        v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                        v117 = rsqrtps(v116);
                        v118 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v_fmul32x4(v113, v6)), 0, 0, 1, 2, 7);
                        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                        v49 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)), v106);
                        v50 = v_fmuladd32x4(v_fneg32x4(v106 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
                        goto L_b20;
                    }
                    break;
                case 4:
                    if (v25 != 0 && (self->f0x1c0_f32 > 0.0f || self->f0x1c8_f32 > 0.0f)) goto L_145165786;
                    if (v23 != 0) {
                        v120 = self->f0x1c0_32;
                        v121 = v_fsub32x4(v27, v26);
                        v122 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                        goto L_b46;
                    }
                    break;
                case 5:
                    if (v25 != 0 && (self->f0x1c4_f32 > 0.0f || self->f0x1c8_f32 > 0.0f)) goto L_145165786;
                    if (v23 != 0) {
                        v123 = self->f0x1c4_32;
                        v121 = v_fsub32x4(v28, v27);
                        v122 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                        goto L_b46;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
    L_1451655b0:
        v124 = ~v24 & (uint32_t)v17;
        if (v124 == 0) {
            v125 = v124;
            v2->f0x88_8 = (v2->f0x88_8 & 0xf7) | ((self->f0x1bc_32 != 0) << 3);
            return 1;
        }
    L_145165786:
        v126 = (uint32_t)v6;
        v125 = (int64_t)(1 - a4) << 4;
        v127 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v5, v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v4, v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v3)));
        *(uint128_t *)v2 = v_fmul32x4(v127, v7);
        v128 = ((struct s_145165410_35 *)(*(ptr_u *)(((char *)(a3)) + v125)));
        v129 = *(uint128_t *)(((char *)((void *)v128)) + 16);
        v130 = *(uint128_t *)(((char *)((void *)v128)) + 32);
        v131 = *(uint32_u *)(v128->f0x40_64 + 44);
        v132 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
        v133 = v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fsub32x4(v8, v127));
        v134 = *(uint128_t *)v128;
        v135 = v_shuffle32x4(v134, v130, 0, 4, 1, 5);
        v136 = (uint32_t)v133;
        v137 = (uint64_t)v2 + v125 + 16;
        *(uint128_t *)v137 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v134, v130, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v135, v132, 2, 6, 3, 7), v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v135, v132, 0, 4, 1, 5), v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)v137)));
        v2->f0x88_8 = (v2->f0x88_8 & 0xf7) | ((self->f0x1bc_32 != 0) << 3);
        return 1;
    }
    v2->f0x88_8 = v2->f0x88_8 & 0xfe;
    return 0;
L_b46:
    v138 = v_fsub32x4(v26, v28);
    v139 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v145 = rcpps(v143);
    v146 = v_shuffle32x4(v_fmul32x4(v121, v12), 0, 0, 1, 2, 7);
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v148 = v_fmuladd32x4(v121, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v145, v143, u128(0xbf800000bf800000, 0xbf800000bf800000)), v145, v_fneg32x4(v145))), v12);
    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = rsqrtps(v151);
    v153 = self->f0x1c8_32;
    v154 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v148, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152)), 0, 0, 1, 2, 7);
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v89 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)), v122);
    v156 = rcpps(v144);
    v157 = v_shuffle32x4(v_fmul32x4(v138, v12), 0, 0, 1, 2, 7);
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = v_fmuladd32x4(v138, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v156, v144, u128(0xbf800000bf800000, 0xbf800000bf800000)), v156, v_fneg32x4(v156))), v12);
    v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = rsqrtps(v162);
    v98 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v159, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163)), 0, 0, 1, 2, 7);
    v99 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
    v100 = (v_fcmp_uge32x4(v89, v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v101 = u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a);
    v102 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
L_b47:
    v164 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v165 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)), v99);
    if (!v100 && (uint8_t)movemask32x4(v_fcmp_uge32x4(v165, v_fmuladd32x4(v_fneg32x4(v99 & v102), v101, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)))) != 0) goto L_1451655b0;
    v166 = v2->f0x88_8;
    v167 = v166;
    if ((v166 & 0x10) != 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v89) | v_fcmp_uge32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v165)) != 0) {
        return 0;
    L_b20:
        if ((v_fcmp_uge32x4(v49, v50) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_1451655b0;
        v168 = v2->f0x88_8;
        if (((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v49)) | (v168 & 0x10)) != 0) {
            return 0;
        }
        v167 = v168;
    }
    v2->f0x88_8 = v167 | 0x20;
    goto L_1451655b0;
}

void sub_145165ee0(struct s_145165ee0_0 *a1, void *a2, struct s_145165ee0_2 *a3, struct s_145165ee0_3 *a4, uint32_t a5)
{
    uint8_t v1;
    uint16_t v2, v3, v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v47, v48, v49, v50,
        v51, v52, v53, v54;
    uint64_t v16, v33, v39, v46;
    v256_t v18, v45;
    double v21;
    uint8_t local_78[32];

    v1 = a1->f0x10_8;
    if (v1 > 13) {
        return;
    }
    v2 = a4->f0x0_16;
    v3 = a4->f0x2_16;
    v4 = a4->f0x4_16;
    v5 = a5;
    switch ((uint64_t)v1) {
    case 0:
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if (__builtin_expect(!!(v5 != 2), 0)) {
            if (__builtin_expect(!!(v5 != 3), 1)) {
                if (v5 == 1) {
                    a3->f0x0_32 = v2;
                    *(uint128_t *)a2 = v6;
                    return;
                }
                break;
            }
            *(uint128_t *)(((char *)(a2)) + 32) = v6;
            a3->f0x8_32 = v4;
        }
        *(uint128_t *)(((char *)(a2)) + 16) = v6;
        a3->f0x4_32 = v3;
        a3->f0x0_32 = v2;
        *(uint128_t *)a2 = v6;
        break;
    case 1:
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v8 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
        v9 = v_shuffle32x4(0, v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0, 5, 2, 3);
        *(uint128_t *)local_78 = v_fsub32x4(v7, v9);
        *(uint128_t *)&local_78[16] = v_fadd32x4(v7, v9);
        if (v5 != 3) {
            if (v5 != 2) {
                if (v5 == 1) {
                    *(uint128_t *)a2 = *(uint128_t *)(local_78 + ((uint32_t)v2 << 4));
                    a3->f0x0_32 = v2;
                    return;
                }
                break;
            }
        } else {
            a3->f0x8_32 = v4;
            *(uint128_t *)(((char *)(a2)) + 32) = *(uint128_t *)(local_78 + ((uint32_t)v4 << 4));
        }
        a3->f0x4_32 = v3;
        *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(local_78 + ((uint32_t)v3 << 4));
        *(uint128_t *)a2 = *(uint128_t *)(local_78 + ((uint32_t)v2 << 4));
        a3->f0x0_32 = v2;
        break;
    case 2: case 5: case 6: case 8: case 9: case 10: case 11: case 12:
        break;
    case 3:
        v10 = a1->f0x2c_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_fadd32x4(v11, *(uint128_u *)(((char *)((void *)a1)) + 48));
        v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), v11);
        if (__builtin_expect(!!(v5 != 3), 1)) {
            if (v5 != 2) {
                if (v5 != 1) break;
                v14 = v_select32x4(*(uint128_t *)(g_146727940 + ((uint32_t)v2 << 4)), v13, v12);
                a3->f0x0_32 = v2;
                *(uint128_t *)a2 = v14;
                return;
            }
        } else {
            a3->f0x8_32 = v4;
            *(uint128_t *)(((char *)(a2)) + 32) = v_select32x4(*(uint128_t *)(g_146727940 + ((uint32_t)v4 << 4)), v13, v12);
        }
        a3->f0x4_32 = v3;
        *(uint128_t *)(((char *)(a2)) + 16) = v_select32x4(*(uint128_t *)(g_146727940 + ((uint32_t)v3 << 4)), v13, v12);
        v15 = v_select32x4(*(uint128_t *)(g_146727940 + ((uint32_t)v2 << 4)), v13, v12);
        *(uint128_t *)a2 = v15;
        a3->f0x0_32 = v2;
        break;
    case 4:
        v16 = a1->f0x78_64;
        if (v16 == 0) {
            v16 = a1->f0xb0_64;
        }
        if (v5 != 3) {
            if (v5 != 2) {
                if (v5 != 1) break;
                v17 = *(uint128_u *)(((char *)((void *)a1)) + 160);
                v18 = v_fconvert32to64x4(v_shuffle32x4(v17, v17, 0, 1, 2, 0));
                v19 = v_fconvert32to64x2(a1->f0x90_64);
                v20 = 0;
                v21 = (double)a1->f0x98_f32;
                v22 = trunc128_256(v18);
                v23 = extract128_256(v18, 128);
                v24 = *(uint128_t *)(((char *)((void *)a1)) + 224);
                goto L_b19;
            }
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v26 = v_fconvert32to64x2(a1->f0x90_64);
            v27 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v25, (uint128_t)a1->f0x98_32, 0, 4, -1, -1));
            v28 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v25, v25, 1, 2, 6, 7));
            v29 = v_shuffle64x2(v27, v26, 1, 2);
            v30 = v_shuffle64x2(v27, v28, 0, 2);
            v31 = v_shuffle64x2(v28, v27, 1, 2);
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 224);
            v19 = v26;
            v20 = 0;
        } else {
            v32 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v26 = v_fconvert32to64x2(a1->f0x90_64);
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 224);
            v33 = v16 + (((uint64_t)v4 << 1) + ((uint64_t)v4 << 2));
            v34 = insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16);
            v27 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v32, (uint128_t)a1->f0x98_32, 0, 4, -1, -1));
            v28 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v32, v32, 1, 2, 6, 7));
            v31 = v_shuffle64x2(v28, v27, 1, 2);
            v30 = v_shuffle64x2(v27, v28, 0, 2);
            v29 = v_shuffle64x2(v27, v26, 1, 2);
            v35 = v_fconvert64to32x4(v_fmuladd64x4(concat256_128(v29, v26), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v34, v34, 0, 1, 2, 0, 4, 5, 6, 7))), concat256_128(v31, v30)));
            if (__builtin_expect(!!((v_fcmp_une32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v36 = v_shuffle32x4(v_fmul32x4(v24, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7)));
                v35 = v_fmuladd32x4(v_fneg32x4(v24), v_fmax_x86_32x4(0, v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v35);
            }
            *(uint128_t *)(((char *)(a2)) + 32) = v35;
            a3->f0x8_32 = v4;
            v19 = v26;
            v20 = 0;
        }
        v39 = v16 + (((uint64_t)v3 << 1) + ((uint64_t)v3 << 2));
        v40 = insert128((uint128_t)*(uint32_u *)v39, *(uint16_u *)(v39 + 4), 32, 16);
        v41 = v_fconvert64to32x4(v_fmuladd64x4(concat256_128(v29, v26), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v40, v40, 0, 1, 2, 0, 4, 5, 6, 7))), concat256_128(v31, v30)));
        if (__builtin_expect(!!((v_fcmp_une32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v42 = v_shuffle32x4(v_fmul32x4(v24, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7)));
            v41 = v_fmuladd32x4(v_fneg32x4(v24), v_fmax_x86_32x4(0, v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v41);
        }
        *(uint128_t *)(((char *)(a2)) + 16) = v41;
        a3->f0x4_32 = v3;
        v21 = as_f64((uint64_t)v_shuffle64x2(v27, v27, 1, 2));
        v22 = v_shuffle64x2(v27, v28, 0, 2);
        v23 = v_shuffle64x2(v28, v27, 1, 2);
    L_b19:
        v45 = concat256_128(v20, v19);
        v46 = v16 + (((uint64_t)v2 << 1) + ((uint64_t)v2 << 2));
        v47 = insert128((uint128_t)*(uint32_u *)v46, *(uint16_u *)(v46 + 4), 32, 16);
        v48 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v47, v47, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v_shuffle64x4(v45, v45, 0, 1, 2, 0), v_shuffle64x4(zext256_64(as_u64(v21)), zext256_64(as_u64(v21)), 0, 0, 0, 0), 0, 1, 6, 3), concat256_128(v23, v22)));
        if (__builtin_expect(!!((v_fcmp_une32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v49 = v_shuffle32x4(v_fmul32x4(v24, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7)));
            v48 = v_fmuladd32x4(v_fneg32x4(v24), v_fmax_x86_32x4(0, v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v48);
        }
        *(uint128_t *)a2 = v48;
        a3->f0x0_32 = v2;
        break;
    case 7:
        if (v5 == 3) goto L_145165fd2;
        if (v5 == 2) goto L_145165fe9;
        if (v5 == 1) {
            v52 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v2 << 4) + 112);
            *(uint128_t *)a2 = v52;
            a3->f0x0_32 = v2;
            return;
        }
        break;
    case 13:
        if (v5 == 1) {
            v53 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v2 << 4) + 112);
            *(uint128_t *)a2 = v53;
            a3->f0x0_32 = v2;
            return;
        }
        if (v5 == 2) goto L_145165fe9;
        if (v5 == 3) goto L_145165fd2;
        break;
    default:
        __unreachable();
    }
    return;
L_145165fd2:
    a3->f0x8_32 = v4;
    *(uint128_t *)(((char *)(a2)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v4 << 4) + 112);
L_145165fe9:
    a3->f0x4_32 = v3;
    *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v3 << 4) + 112);
    v54 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v2 << 4) + 112);
    *(uint128_t *)a2 = v54;
    a3->f0x0_32 = v2;
    return;
}

void sub_1451663a0(struct s_1451663a0_0 *a1, struct s_1451663a0_1 *a2, struct s_1451663a0_2 *a3, struct s_1451663a0_3 *a4)
{
    struct s_1451663a0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v23, v25, v26, v27;
    uint32_t v5;
    void *v9, *v12, *v13, *v14, *v16, *v17;
    uint128_t v10, v11, v15, v18, v19, v20;
    float v21, v22;
    v256_t v24;
    uint64_t local_48;

    v1 = (struct s_1451663a0_32 *)a4->f0xf8_64;
    v2 = a4->f0xf0_64;
    v3 = a1->f0x40_64;
    v4 = a1->f0x30_64;
    v5 = a1->f0x3c_32;
    v6 = v1->f0x8_64;
    v7 = *(uint64_u *)(a4->f0x0_64 + 88);
    if (__builtin_expect(!!(v7 != (uint64_t)class_14667b510__vf11), 0)) {
        local_48 = v6;
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(a4, v7, v6);
        v1 = (struct s_1451663a0_32 *)a4->f0xf8_64;
    } else {
        v8 = a4->f0x120_8;
    }
    sub_14029a060(((struct class_14667b160 *)(a2)), v1->f0x4_32, 0, v8, v5, v4, v3, v2, 0, v6);
    a2->f0x78_64 = *(uint64_u *)(a4->f0xf8_64 + 24);
    *(v256_u *)(((char *)((void *)a2)) + 144) = *(v256_u *)(((char *)((void *)a4)) + 144);
    v9 = ((char *)((void *)a4)) + 32;
    v10 = *(uint128_t *)v9;
    v11 = v_fcmp_ole32x4(0, v10);
    if (__builtin_expect(!!(v_shuffle32x4(v11, v11, 3, 3, 7, 7) == 0), 0)) {
        a2->f0x2c_32 = 0x3d23d70a;
    } else {
        v12 = ((char *)((void *)a2)) + 32;
        *(uint128_t *)v12 = v_shuffle32x4(v10, *(uint128_u *)v12, 4, 5, 6, 3);
    }
    ((int32_t (*)(FD_ANYARGS))sub_14017dc60)(a2, 0, 0);
    a2->f0x100_8 = a2->f0x100_8 | 1;
    a2->f0x11_8 = a2->f0x11_8 | 0x10;
    a2->f0x108_64 = a1->f0x58_64;
    a2->f0x110_8 = 1;
    v13 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v13 = v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)v13, 0, 1, 2, 7);
    v14 = ((char *)((void *)a1)) + 16;
    v15 = *(uint128_t *)v14;
    v16 = ((char *)((void *)a2)) + 32;
    *(uint128_t *)v16 = v_shuffle32x4(v15, *(uint128_u *)v16, 0, 1, 2, 7);
    *(uint128_t *)v16 = v_shuffle32x4(v15, *(uint128_u *)v9, 0, 1, 2, 7);
    v17 = ((char *)((void *)a2)) + 64;
    *(uint128_t *)v17 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v17, 0, 1, 2, 7);
    v18 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)a1);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    a2->f0x14_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(v21 * 0.5f * f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22));
    v23 = a1->f0x20_64;
    v24 = zext256_32(a1->f0x2c_32);
    a3->f0x20_64 = v23;
    a3->f0x28_64 = v23;
    v25 = a1->f0x20_64;
    a3->f0x30_64 = v25;
    a3->f0x38_64 = v25;
    v26 = a1->f0x20_64;
    a3->f0x40_64 = v26;
    a3->f0x48_64 = v26;
    v27 = a1->f0x20_64;
    a3->f0x50_64 = v27;
    a3->f0x58_64 = v27;
    *(v256_u *)a3 = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
    sub_1451665f0(((struct s_1409e26a0_0 *)(a2)), a3, ((char *)((void *)a3)) + 32);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = *(uint128_t *)(((char *)((void *)a4)) + 224);
    return;
}

void sub_1451665f0(struct s_1451665f0_0 *a1, void *a2, void *a3)
{
    a1->f0xc0_64 = (uint64_t)a2;
    a1->f0xc8_64 = (uint64_t)a3;
    return;
}

int8_t sub_145166600(struct s_14029a420_0 *a1, struct s_145166600_1 *a2, struct s_145166600_2 *a3, struct s_145166600_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint8_t a11)
{
    void *v1, *v27, *v29, *v36, *v46, *v72, *v73, *v77, *v79;
    struct s_145166600_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v30, v31, v32, v33, v34, v35, v37, v38, v39, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74, v75, v76, v78,
        v80, v81, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95;
    float v19, v40;
    struct s_145166600_34 *v23, *v25;
    struct s_14029a420_1 *v24;
    struct s_145166600_35 *v26;
    struct s_145166600_37 *v28;
    bool v41, v47;
    uint32_t v42;
    uint8_t v43, v71;
    uint64_t v88, v89;
    uint8_t local_128[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if ((uint8_t)sub_145166e20(a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145166e20(a4) != 0) {
        return 0;
    }
    v1 = (void *)a7;
    v2 = (struct s_145166600_32 *)a6;
    if (__builtin_expect(!!(((a10 ^ 1) | a11) == 0), 1)) {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v4 = v2->f0xec_32;
        v5 = v2->f0xe0_32;
        v6 = v2->f0xe4_32;
        v7 = v2->f0xe8_32;
        v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
        v10 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 1, 0, 7, 6)), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v3, v8, 1, 2), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
        v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v12, v12);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v19 = as_f32((uint32_t)v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v16), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v16)));
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 208), *(uint128_u *)(((char *)((void *)v2)) + 80)), *(uint128_u *)(((char *)(v1)) + 64)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = 0.01f > v19 + v19;
        if ((v_shl32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) | v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    v23 = (struct s_145166600_34 *)a3->f0x40_64;
    v24 = (struct s_14029a420_1 *)a5;
    v25 = (struct s_145166600_34 *)a4->f0x40_64;
    v26 = ((struct s_14029a0d0_1 *)(*(ptr_u *)(a2->f0x8_64 + 136)));
    v27 = (void *)v26->f0x20_64;
    if (__builtin_expect(!!(v23->f0x10_8 != 7), 1)) {
        v28 = ((struct s_14029a0d0_1 *)(*(ptr_u *)(a2->f0x0_64 + 136)));
        v29 = (void *)v28->f0x20_64;
        if (v25->f0x10_8 == 7 || (v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v23)) + 32), *(uint128_u *)(((char *)((void *)v23)) + 48)), v31 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v25)) + 32), *(uint128_u *)(((char *)((void *)v25)) + 48)), v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7), v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) {
            sub_14029a0d0(local_128, v28, v29, a3->f0xc_16);
            v36 = (void *)a7;
            v37 = *(uint128_t *)local_128;
            v38 = *(uint128_t *)(((char *)(v36)) + 64);
            v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            v40 = *(float_u *)a8;
            v41 = f32_unordered(v40, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v40, 0.0f) || v41), 0)) {
                v42 = 0;
                v25 = v23;
                v43 = 1;
                goto L_b13;
            }
            v44 = *(uint128_t *)(((char *)(v36)) + 32);
            v25 = v23;
            v45 = v_fsub32x4(v44, *(uint128_u *)(((char *)((void *)v23)) + 80));
            v42 = 0;
            v43 = 1;
            goto L_b12;
        }
    }
    sub_14029a0d0(local_128, v26, v27, a4->f0xc_16);
    v46 = (void *)a7;
    v37 = *(uint128_t *)local_128;
    v24 = ((struct s_14029a420_1 *)(((char *)((void *)v24)) + 64));
    v40 = *(float_u *)a8;
    v39 = *(uint128_t *)(((char *)(v46)) + 64);
    v47 = f32_unordered(v40, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v40, 0.0f) || v47), 0)) {
        v42 = 1;
        v43 = 0;
        goto L_b13;
    }
    v44 = *(uint128_t *)(((char *)(v46)) + 48);
    v38 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_fsub32x4(v44, *(uint128_u *)(((char *)((void *)v25)) + 80));
    v42 = 1;
    v43 = 0;
L_b12:
    v48 = *(uint128_t *)v24;
    v49 = *(uint128_t *)(((char *)((void *)v24)) + 32);
    v50 = *(uint128_t *)(((char *)((void *)v24)) + 16);
    v51 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v54 = (uint32_t)v38;
    v55 = v_fmuladd32x4(v53, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v52, 0, 4, 1, 5), v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
    v56 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v57 = v_shuffle32x4(v_fmul32x4(v55, u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
    v59 = v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7));
    v60 = v_fmuladd32x4(v59, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v61 = v_fadd32x4(v60, v60);
    v62 = v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58));
    local_108 = v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 3, 3, 7, 7), v45), v62);
    VCALL(v25, 20)(v25, &local_108, local_128, v62);
    v63 = v25->f0x2c_32;
    v64 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fneg32x4(v44)), *(uint128_u *)local_128);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_shuffle32x4(v_fmul32x4(v55, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v67), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64), 0x3f800000)), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v40 = f32_min_x86(f32_max_x86(0.034906585f, (float)((double)(1.5707964f - as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) + 0.043633230961859226)), 0.2617994f);
    *(float_u *)a8 = v40;
L_b13:
    v71 = a11;
    local_f8 = v39;
    local_e8 = v37;
    if (__builtin_expect(!!((uint8_t)sub_14029a420(a1, v24, v42, &local_f8, ((uint64_t)(&local_e8)), v40, v71) != 0), 1)) {
        v72 = (void *)a7;
        v73 = (void *)a9;
        v74 = *(uint128_t *)(((char *)(v72)) + (v42 << 4));
        v75 = *(uint128_t *)(((char *)(v72)) + 64);
        if (__builtin_expect(!!(v43 != 0), 0)) {
            v75 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v76 = *(uint128_t *)v24;
        v77 = ((char *)((void *)v24)) + 32;
        v78 = *(uint128_t *)v77;
        v79 = ((char *)((void *)v24)) + 16;
        v80 = *(uint128_t *)v79;
        v81 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
        v82 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
        v83 = (uint32_t)v75;
        v84 = v_fmuladd32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v82, 0, 4, 1, 5), v_shuffle32x4(v83, v83, 0, 0, 0, 0)));
        local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v76, v78, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v84);
        VCALL(v25, 20)(v25, &local_108, local_128, v84);
        v85 = *(uint32_u *)local_128;
        v86 = *(uint32_u *)&local_128[4];
        v87 = *(uint32_u *)&local_128[8];
        v88 = v42 << 7;
        v89 = (uint64_t)v2 + v88 + 80;
        v90 = *(uint128_t *)v89;
        v91 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)v77, v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)v79, v_fmuladd32x4(*(uint128_t *)v24, v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v24)) + 48)))), v74), v75), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v93) & v_fmul32x4(v93, v75), v90), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        *(uint128_t *)v89 = v_fmuladd32x4(v90, v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), 0), v90);
        *(uint32_u *)v73 = v42;
        return 1;
    }
    return 0;
}

int32_t sub_145166e20(struct s_145166e20_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    struct s_145166e20_32 *v2;
    uint8_t v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1->f0x2c_8 & 2) == 0) {
        v2 = (struct s_145166e20_32 *)a1->f0x40_64;
        v3 = v2->f0x11_8;
        if ((v3 & 4) == 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v3 & 8) >> 3);
        }
    }
    return v1;
}

uint128_t class_14667c1b0__vf20(struct class_14667c1b0 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = self->f0x2c_32;
    v3 = *(uint128_t *)(((char *)((void *)self)) + 64);
    v4 = v_fmul32x4(v1, v1);
    v5 = (uint32_t)v4;
    v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)self)) + 32), v_fadd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 2, 2, 6, 6));
    v8 = (uint32_t)v6;
    v9 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmul32x4(rsqrtps(v7), v1), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v1, 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6), 0, 5, 2, 3), v3);
    *(uint128_t *)a3 = v9;
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return v9;
}

int32_t sub_145166ee0(void *a1, int32_t a2)
{
    struct s_145166ee0_32 *v1;
    uint64_t v2, v5, v6, v7, v9;
    void *v3, *v4, *v10, *v13, *v15;
    bool v8;
    uint8_t v11, v12, v14, v16;
    uint32_t v17, v18;

    v1 = ((struct s_145166ee0_32 *)(*(ptr_u *)&g_14a95dee0));
    v2 = a2;
    v3 = (void *)v1->f0x158_64;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + *(uint16_u *)(((char *)(a1)) + (v2 << 1) + 112) * v1->f0x164_32;
        sub_1451f5440(((struct s_1404610f0_1 *)(v4)));
        v5 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v4 - v1->f0x158_32) / v1->f0x164_32) << 32;
        v6 = v1->f0x150_64;
        for (;;) {
            *(uint16_u *)v4 = (uint16_t)(v6 >> 32);
            v7 = atomic_cas64((uint64_t)&v1->f0x150_64, v6, (uint32_t)(v6 + 1) | (((v6 & 0xffff000000000000) | v5) + 0x1000000000000));
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? v6 : v7;
            } else {
                break;
            }
        }
    }
    v9 = (uint64_t)a1 + (v2 << 1) + 112;
    *(uint16_u *)v9 = 0xffff;
    v10 = ((char *)(a1)) + 139;
    *(uint16_u *)v9 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)v10 << 1) + 110);
    v11 = *(uint8_t *)v10;
    *(uint16_u *)(((char *)(a1)) + ((uint64_t)v11 << 1) + 110) = 0xffff;
    v12 = v11 - 1;
    *(uint8_t *)v10 = v12;
    v13 = ((char *)(a1)) + 132;
    v14 = *(uint8_t *)v13;
    if (__builtin_expect(!!(v14 == (uint32_t)a2 || v14 == v12), 0)) {
        *(uint8_t *)v13 = v11 - 2;
    }
    v15 = ((char *)(a1)) + 133;
    v16 = *(uint8_t *)v15;
    if (__builtin_expect(!!(v16 == (uint32_t)a2 || v16 == v12), 0)) {
        v17 = (uint32_t)v11 - 2;
        *(uint8_t *)v15 = v17;
        v18 = v17;
    } else {
        v18 = v11;
    }
    return v18;
}

int8_t sub_145167000(struct s_145167000_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v7, v10, v13, v14, v22, v27;
    uint32_t v6, v12, v26;
    struct s_145167000_32 *v8;
    struct s_145167000_35 *v9;
    uint128_t v11, v18, v19, v20, v23, v28, v29, v30, v32, v33, v34, v35;
    float v15, v21;
    int32_t v16, v17;
    struct s_145167000_34 *v24;
    void *v25, *v36;
    struct s_145167000_33 *v31;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x8b_8;
    *(uint64_u *)&local_88[16] = a3;
    *(uint32_u *)&local_88[28] = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = a6;
    v3 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_108 - v3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v4 - 32;
        v8 = (struct s_145167000_32 *)sub_145165400();
        if (*(uint32_u *)(v8->f0x8_64 + *(uint16_u *)(((char *)((void *)a1)) + (v5 << 1) + 112) * v8->f0x14_32 + 76) == 0) {
            *(uint32_u *)(v4 + ((uint64_t)v6 << 2)) = v5;
            v6 = v6 + 1;
        }
        v5 = v5 + 1;
    } while (v5 < v1);
    if (__builtin_expect(!!((v2 & (v6 > 1)) == 1), 0)) {
        v9 = (struct s_145167000_35 *)sub_145165400();
        v10 = *(uint32_u *)&local_88[28];
        v11 = *(uint128_t *)a4;
        v12 = v9->f0x14_32;
        v13 = (v10 << 4) + v9->f0x8_64;
        v14 = 0;
        v15 = -3.4028235e38f;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v4 + (v14 << 2));
            v18 = v_fsub32x4(*(uint128_t *)(v13 + *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v17 << 1) + 112) * v12), v11);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v16 = v21 > v15 ? v17 : v16;
            v14 = v14 + 1;
            v15 = f32_max_x86(v21, v15);
        } while (v6 != v14);
    } else {
        if (v6 != 1) {
            if (v6 == 2) {
                v22 = *(int32_u *)(v4 + 4);
                v23 = *(uint128_t *)*(uint64_u *)&local_88[16];
                v24 = (struct s_145167000_34 *)sub_145165400();
                v25 = (void *)v24->f0x8_64;
                v26 = v24->f0x14_32;
                v27 = (uint64_t)*(uint32_u *)&local_88[28] << 4;
                v28 = *(uint128_t *)(((char *)(v25)) + *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)v4 << 1) + 112) * v26 + v27);
                local_e8 = *(uint128_t *)(((char *)(v25)) + *(uint16_u *)(((char *)((void *)a1)) + (v22 << 1) + 112) * v26 + v27);
                local_f8 = v28;
                local_d8 = v23;
                sub_14029a6e0(&local_f8, &local_e8, &local_d8, local_88);
                goto L_145167119;
            }
            if (__builtin_expect(!!(v6 == 0), 1)) {
                return 0;
            }
            local_108 = *(uint128_t *)*(uint64_u *)&local_88[16];
            v29 = *(uint128_t *)a4;
            local_c8 = v29;
            *(uint32_u *)(v4 - 16) = v6;
            *(uint64_u *)(v4 - 24) = v4;
            *(ptr_u *)v7 = local_88;
            if ((uint8_t)sub_1402a0510(a1, *(uint32_u *)&local_88[28], &local_108, &local_c8, __unset(stack_28), __unset(stack_30), __unset(stack_38)) != 0) goto L_145167119;
            return 0;
        }
        v16 = *(uint32_u *)v4;
        v10 = *(uint32_u *)&local_88[28];
        v11 = *(uint128_t *)a4;
    }
    v30 = *(uint128_t *)*(uint64_u *)&local_88[16];
    v31 = (struct s_145167000_33 *)sub_145165400();
    v32 = *(uint128_t *)((v10 << 4) + (*(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v16 << 1) + 112) * v31->f0x14_32 + v31->f0x8_64));
    local_a8 = v11;
    local_b8 = v32;
    local_98 = v30;
    sub_14029a6b0(&local_b8, &local_a8, &local_98, local_88);
L_145167119:
    v33 = *(uint128_t *)local_88;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (v_fcmp_olt32x4(u128(0x3089705f3089705f, 0x3089705f3089705f), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) != 0) {
        v36 = (void *)a5;
        *(uint128_t *)v36 = *(uint128_t *)local_88;
        return 1;
    }
    return 0;
}

void sub_1451672d0(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint16_t v1, v2, v6, v15, v20, v31, v32, v41, v47, v50;
    uint64_t v3, v5, v8, v10, v28, v46;
    void *v4, *v7, *v9, *v11, *v12, *v14, *v16, *v17, *v19, *v21, *v22, *v23, *v27, *v33, *v34, *v35,
        *v40, *v42, *v43, *v49, *v51, *v52, *v53, *v56, *v57, *v58, *v59;
    uint32_t v13, v26, v37, v55, v60, v62;
    int8_t v18, v29, v38, v39, v44, v64;
    uint8_t v24, v30, v45, v48, v54;
    int32_t v25, v36, v61, v63;
    uint64_t local_178;

    local_178 = (uint64_t)a2;
    v1 = *(uint16_u *)a2;
    v2 = v1;
    v3 = (uint64_t)&local_178;
    while (v2 != 0xffff) {
        v4 = ((char *)(a1)) + (uint64_t)v2 * 40;
        v5 = *(uint64_u *)v4;
        if (__builtin_expect(!!(v5 > a4), 0)) {
            *(uint32_u *)(v3 + 8) = 0xffffffff;
            a2 = ((char *)(v4)) + 34;
        } else {
            if (v5 >= a4) {
                return;
            }
            *(uint32_u *)(v3 + 8) = 1;
            a2 = ((char *)(v4)) + 36;
        }
        v3 = v3 + 16;
        *(ptr_u *)v3 = a2;
        v6 = *(uint16_u *)a2;
        v2 = v6;
    }
    v7 = ((char *)(a1)) + (uint64_t)a3 * 40;
    *(uint32_u *)(((char *)(v7)) + 34) = 0xffffffff;
    *(uint8_t *)(((char *)(v7)) + 38) = 0;
    *(uint16_u *)a2 = a3;
    for (;;) {
        if (v3 <= (uint64_t)&local_178) {
            return;
        }
        v8 = v3 - 16;
        v9 = *(ptr_u *)v8;
        v10 = *(uint16_u *)v9;
        v11 = ((char *)(a1)) + v10 * 40;
        v12 = ((char *)(v11)) + 38;
        v13 = *(int8_t *)v12 + *(uint32_u *)(v3 - 8);
        *(uint8_t *)v12 = v13;
        if (!(v13 == 2)) {
            if (v13 != -2) {
                v39 = v13;
                goto continue_b12;
            }
            v40 = ((char *)(v11)) + 34;
            v41 = *(uint16_u *)v40;
            v42 = ((char *)(a1)) + (uint64_t)v41 * 40;
            v43 = ((char *)(v42)) + 38;
            v44 = *(uint8_t *)v43;
            v45 = v44;
            if (v44 != 1) {
                v46 = v41;
                v47 = v10;
                v48 = 254;
                v32 = v41;
            } else {
                v49 = ((char *)(v42)) + 36;
                v50 = *(uint16_u *)v49;
                v51 = ((char *)(a1)) + (uint64_t)v50 * 40;
                v52 = ((char *)(v51)) + 34;
                *(uint16_u *)v52 = v41;
                *(uint16_u *)v49 = *(uint16_u *)v52;
                v53 = ((char *)(v51)) + 38;
                v54 = *(uint8_t *)v53;
                v55 = v54 < 1 ? 0 : (uint32_t)(uint8_t)v54;
                *(uint8_t *)v43 = -(uint8_t)v55;
                *(uint8_t *)v53 = ~(uint8_t)v55 + v54;
                *(uint16_u *)v40 = v50;
                v10 = *(uint16_u *)v9;
                v56 = ((char *)(a1)) + v10 * 40;
                v46 = *(uint16_u *)(((char *)(v56)) + 34);
                v45 = *(uint8_t *)(((char *)(a1)) + v46 * 40 + 38);
                v47 = v10;
                v48 = *(uint8_t *)(((char *)(v56)) + 38);
                v32 = v46;
            }
            v57 = ((char *)(a1)) + v46 * 40;
            v58 = ((char *)(v57)) + 36;
            v59 = ((char *)(a1)) + v10 * 40;
            *(uint16_u *)(((char *)(v59)) + 34) = *(uint16_u *)v58;
            v60 = v45;
            *(uint16_u *)v58 = v47;
            v61 = -v60;
            v62 = v61 >> 31;
            v63 = (uint32_t)v48 + (uint64_t)(~v62 & v61) + 1;
            *(uint8_t *)(((char *)(v59)) + 38) = v63;
            v64 = v45 + (uint8_t)(~(v63 >> 31) & v63) + 1;
            *(uint8_t *)(((char *)(v57)) + 38) = v64;
            v39 = v64;
            rbp = v62;
        } else {
            v14 = ((char *)(v11)) + 36;
            v15 = *(uint16_u *)v14;
            v16 = ((char *)(a1)) + (uint64_t)v15 * 40;
            v17 = ((char *)(v16)) + 38;
            v18 = *(uint8_t *)v17;
            if (v18 == 255) {
                v19 = ((char *)(v16)) + 34;
                v20 = *(uint16_u *)v19;
                v21 = ((char *)(a1)) + (uint64_t)v20 * 40;
                v22 = ((char *)(v21)) + 36;
                *(uint16_u *)v19 = *(uint16_u *)v22;
                *(uint16_u *)v22 = v15;
                v23 = ((char *)(v21)) + 38;
                v24 = *(uint8_t *)v23;
                v25 = -(int32_t)v24;
                v26 = ~(v25 >> 31) & v25;
                *(uint8_t *)v17 = v26;
                *(uint8_t *)v23 = (uint8_t)v26 + v24 + 1;
                *(uint16_u *)v14 = v20;
                v10 = *(uint16_u *)v9;
                v27 = ((char *)(a1)) + v10 * 40;
                v28 = *(uint16_u *)(((char *)(v27)) + 36);
                v29 = *(uint8_t *)(((char *)(a1)) + v28 * 40 + 38);
                v30 = *(uint8_t *)(((char *)(v27)) + 38);
                v31 = v10;
                v32 = v28;
            } else {
                v28 = v15;
                v29 = v18;
                v30 = 2;
                v31 = v10;
                v32 = v15;
            }
            v33 = ((char *)(a1)) + v28 * 40;
            v34 = ((char *)(v33)) + 34;
            v35 = ((char *)(a1)) + v10 * 40;
            *(uint16_u *)(((char *)(v35)) + 36) = *(uint16_u *)v34;
            *(uint16_u *)v34 = v31;
            v36 = (int8_t)~(uint8_t)((int8_t)v29 < 1 ? 0 : (uint32_t)v29) + (int32_t)v30;
            *(uint8_t *)(((char *)(v35)) + 38) = v36;
            v37 = (v36 >> 31) & v36;
            v38 = (uint8_t)v37 + v29 - 1;
            *(uint8_t *)(((char *)(v33)) + 38) = v38;
            v39 = v38;
            rbp = v29;
        }
        *(uint16_u *)v9 = v32;
    continue_b12:
        if (v39 == 0) {
            return;
        }
        v3 = v8;
    }
}
