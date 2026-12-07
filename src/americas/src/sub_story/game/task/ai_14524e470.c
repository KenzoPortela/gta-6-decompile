#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524e470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1401e5b10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1403dc310.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14524e470(struct s_14524e470_0 *a1, uint64_t a2, uint8_t a3)
{
    int8_t v1;
    struct s_14524e470_33 *v2;
    uint8_t v3, v49, v108, v109, v204;
    uint64_t v4, v5, v12, v14, v22, v51, v53, v79, v81, v83, v85, v89, v105, v110, v111, v113, v114, v117,
        v119, v124, v126, v128, v132, v146, v150, v152, v153, v155, v164, v167, v170, v175, v176, v178,
        v180, v181, v183, v192, v195, v198, v206;
    struct s_14524e470_34 *v6;
    struct s_14524e470_36 *v7;
    uint128_t v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75;
    uint16_t v13, v80, v106, v148, v177;
    struct s_14524e470_37 *v50, *v55, *v205;
    bool v52, v88, v91, v96, v100, v131, v134, v139, v143, v160, v166, v169, v171, v174, v188, v194, v197,
        v199, v202;
    void *v76, *v77, *v84, *v104, *v112, *v115, *v116, *v123, *v127, *v145, *v147;
    struct s_14524e470_38 *v78, *v82, *v122, *v125, *v151, *v154, *v179, *v182;
    uint32_t v86, v87, v90, v93, v94, v101, v103, v121, v129, v130, v133, v136, v137, v156, v157, v158,
        v159, v161, v162, v168, v184, v185, v186, v187, v189, v190, v196;
    int64_t v92, v95, v97, v98, v99, v135, v138, v140, v141, v142, v163, v165, v172, v173, v191, v193,
        v200, v201;
    struct s_14524e470_39 *v102, *v144;
    struct s_14524e470_41 *v107;
    struct s_14524e470_45 *v118;
    struct s_14524e470_43 *v120;
    struct s_14524e470_44 *v149;
    struct s_14524e470_40 *v203;
    uint8_t local_164[4];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_118[64];

    v1 = a1->f0xce_8;
    if (v1 < 0) {
        return;
    }
    if (a1->f0x88_64 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = a2;
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v4 = a1->f0xb0_64;
    v5 = v2->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0;
            } else {
                v12 = v4 >> 32;
                if ((uint16_t)(v4 >> 32) == 0xfffe) {
                    v8 = 0x3f800000;
                    v9 = 0x3f80000000000000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0;
                } else if (v7->f0x10_8 != 6) {
                    v8 = 0x3f800000;
                    v9 = 0x3f80000000000000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0;
                } else {
                    v13 = (uint16_t)sub_1403dc2f0(v6, v12);
                    if (v13 == 0xffff || v13 >= v7->f0x9a_16) {
                        v8 = 0x3f800000;
                        v9 = 0x3f80000000000000;
                        v10 = u128(0x3f800000, 0x0);
                        v11 = 0;
                    } else {
                        v14 = v7->f0x78_64 + ((uint32_t)v13 << 6);
                        v8 = *(uint128_t *)v14;
                        v9 = *(uint128_t *)(v14 + 16);
                        v10 = *(uint128_t *)(v14 + 32);
                        v11 = *(uint128_t *)(v14 + 48);
                    }
                }
            }
            v15 = *(uint128_t *)((void *)v6 + 128);
            v16 = *(uint128_t *)((void *)v6 + 80);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
            v21 = v_fround_rtz32x4(v_fmul32x4(v18, v20));
            v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v23 = ((uint128_t)v22 << 64) | v22;
            v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 4);
            v25 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 96), 4, 5, 6, 3);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
            v31 = rcpps(v30);
            v32 = v_select32x4(v_fcmp_oeq32x4(v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
            v33 = v_fmul32x4(v8, v32);
            v34 = v_fmul32x4(v9, v32);
            v35 = v_fmul32x4(v32, v10);
            v36 = (uint32_t)v33;
            v37 = (uint32_t)v34;
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v11;
            v40 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 112), 4, 5, 6, 3);
            v41 = v_fmuladd32x4(v40, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v24)));
            v42 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v16)));
            v43 = v_shuffle32x4(v41, v23, 0, 1, 2, 4);
            *(uint128_t *)local_118 = v42;
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v20));
            v45 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24), 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_118[48] = v47;
            *(uint128_t *)&local_118[16] = v48;
            *(uint128_t *)&local_118[32] = v45;
            v49 = a1->f0xce_8;
            goto L_b11;
        }
    }
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v49 = v1;
    v42 = 0x3f800000;
    v47 = 0;
    v48 = 0x3f80000000000000;
    v45 = u128(0x3f800000, 0x0);
L_b11:
    if (((a3 ^ 1) | ((v49 & 0x10) == 0)) == 0) {
        v50 = (struct s_14524e470_37 *)a1->f0x80_64;
        v51 = *(uint64_u *)(v50->f0x0_64 + 896);
        v52 = v51 != (uint64_t)sub_1403dc310;
        if (v52) {
            if (v52) {
                v53 = ((fn_t)v51)(v50, local_118, &local_158, v45);
            } else {
                v53 = sub_1403dc310(v50, local_118, &local_158);
            }
        } else {
            v53 = sub_1403dc310(v50, local_118, &local_158);
        }
        if ((uint8_t)v53 != 0) {
            sub_14524f4f0(a1, &local_158);
            a1->f0xcf_8 = a1->f0xcf_8 | 0xc;
        }
        v45 = *(uint128_t *)&local_118[32];
        v48 = *(uint128_t *)&local_118[16];
        v42 = *(uint128_t *)local_118;
        v47 = *(uint128_t *)&local_118[48];
    }
    v54 = *(uint128_t *)a1;
    v55 = (struct s_14524e470_37 *)a1->f0x80_64;
    v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58);
    v61 = rcpps(v60);
    v62 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v48, v_shuffle32x4(v45, v48, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)a1 + 48));
    v63 = v_select32x4(v_fcmp_oeq32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61));
    v64 = v_fmul32x4(v63, *(uint128_u *)((void *)a1 + 16));
    v65 = v_fmul32x4(v63, v54);
    v66 = v_fmul32x4(v63, *(uint128_u *)((void *)a1 + 32));
    v67 = (uint32_t)v65;
    v68 = (uint32_t)v66;
    v69 = (uint32_t)v64;
    *(uint128_t *)((void *)v55 + 80) = v_fmuladd32x4(v45, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v42)));
    v70 = (uint32_t)v62;
    v71 = v_fmuladd32x4(v45, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v42, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v47)));
    v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v73 = v_shuffle32x4(v71, v47, 0, 1, 2, 7);
    v74 = v_fround_rtz32x4(v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72)));
    v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    *(uint128_t *)((void *)v55 + 128) = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v47), 0, 1, 2, 7);
    v76 = (void *)v55 + 96;
    *(uint128_t *)v76 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v42))), *(uint128_u *)v76, 0, 1, 2, 7);
    v77 = (void *)v55 + 112;
    *(uint128_t *)v77 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v42))), *(uint128_u *)v77, 0, 1, 2, 7);
    v55->f0x1a_8 = v55->f0x1a_8 | 4;
    v78 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v78->f0x12e8_16 == 0) {
        v79 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v80 = *(uint16_u *)v79;
        if (v80 == 0) {
            v81 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v82->f0x1440_8 = 1;
                v83 = sub_1400063f0();
                v82->f0x1438_64 = v83;
                v84 = (void *)v82 + 5176;
            } else {
                v84 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v83 = *(uint64_u *)v84;
            }
            if (v83 != v81) {
                v85 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v83 = sub_1400063f0();
                    *(uint64_u *)v84 = v83;
                }
                if (v83 != v85) {
                    v86 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b143:
                        if ((v86 & 0x1ff0000) == 0) {
                            v87 = atomic_cas32((uint64_t)&g_14a95deb8, v86, v86 + 1);
                            v88 = v86 == v87;
                            if (v88) break;
                            v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                        } else {
                            v89 = v86;
                            v90 = atomic_cas32((uint64_t)&g_14a95deb8, v86, v86 + 256);
                            v91 = v86 == v90;
                            if (v86 != v90) {
                                v86 = v91 ? v89 : (uint64_t)v90;
                                continue;
                            }
                            v92 = *(uint64_u *)&g_14a95dec0;
                            v93 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v94 = v93;
                            while (v94 != 0) {
                                if (v92 < 4294967296) {
                                    pause();
                                    v92 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v95 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                                    v96 = v92 == v95;
                                    v97 = v96 ? v92 : v95;
                                    if (v92 == v97) {
                                        v86 = v89;
                                        goto continue_b143;
                                    }
                                    v92 = v97;
                                }
                                v94 = v94 - 1;
                            }
                            v98 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_158 = v98;
                                for (; v98 <= 4294967295; v98 = local_158) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_158) != 0) {
                                        v86 = v89;
                                        goto continue_b143;
                                    }
                                }
                                v99 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                                v100 = v98 == v99;
                                v98 = v100 ? v98 : v99;
                            } while (local_158 != (uint64_t)v98);
                            v86 = v89;
                        }
                    }
                }
            }
            v101 = *(uint16_u *)v79;
        } else {
            v101 = v80;
        }
        *(uint16_u *)v79 = v101 + 1;
        v102 = (struct s_14524e470_39 *)v55->f0x38_64;
        if (v102 == NULL) {
            v103 = 0xffffffff;
        } else {
            v104 = (void *)*(uint64_t __seg_gs *)0x58;
            v105 = *(uint64_u *)v104 + 4842;
            v106 = *(uint16_u *)v105;
            v107 = *(ptr_u *)(v104 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v108 = v107->f0x8_8;
            v109 = v108;
            if (v106 == 0) {
                v110 = 0;
            } else {
                v111 = v102->f0xa8_64;
                local_160 = (uint64_t)v78;
                if (v108 != 0) {
                    v112 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v113 = 0;
                    while (*(uint64_u *)v112 != v111) {
                        v113 = v113 + 1;
                        if (v106 == v113) {
                            v78 = (struct s_14524e470_38 *)local_160;
                            *(uint16_u *)v105 = v106 + 1;
                            v110 = v106;
                            goto L_b73;
                        }
                        v112 = v112 + 16;
                    }
                    v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v113 << 4) + 4856;
                    *(uint16_u *)v114 = *(uint16_u *)v114 + 1;
                    v78 = (struct s_14524e470_38 *)local_160;
                    v103 = (uint16_t)v113;
                    goto L_b13;
                }
                v115 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)local_164 = a2;
                v109 = 0;
                v116 = (void *)(*(uint64_u *)v115 + 4848);
                v117 = 0;
                do {
                    if (v109 == 0) {
                        sub_1455db994();
                        v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v109 = v118->f0x8_8;
                    }
                    if (*(uint64_u *)v116 != v111) goto continue_14524efa8;
                    v3 = *(uint8_t *)local_164;
                    v119 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v117 << 4) + 4856;
                    *(uint16_u *)v119 = *(uint16_u *)v119 + 1;
                    v78 = (struct s_14524e470_38 *)local_160;
                    v103 = (uint16_t)v117;
                    goto L_b13;
                continue_14524efa8:
                    v110 = *(uint16_u *)v105;
                    v117 = v117 + 1;
                    v116 = v116 + 16;
                } while (v117 < v110);
                v78 = (struct s_14524e470_38 *)local_160;
                v3 = *(uint8_t *)local_164;
            }
            *(uint16_u *)v105 = v110 + 1;
            if (v109 == 0) {
                sub_1455db994();
            }
        L_b73:
            v120 = (struct s_14524e470_43 *)v102->f0xa8_64;
            v121 = (uint16_t)v110;
            v103 = (uint16_t)v110;
            v122 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v123 = (void *)v122 + (v121 << 4);
            *(ptr_u *)(v123 + 4848) = v120;
            *(uint16_u *)(v123 + 4856) = 1;
            v124 = v120->f0x20_64;
            if (v122->f0x1440_8 != 1) {
                v125 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v125->f0x1440_8 = 1;
                v126 = sub_1400063f0();
                v125->f0x1438_64 = v126;
                v127 = (void *)v125 + 5176;
            } else {
                v127 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v126 = *(uint64_u *)v127;
            }
            if (v126 != v124) {
                v128 = v120->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v126 = sub_1400063f0();
                    *(uint64_u *)v127 = v126;
                }
                if (v126 != v128) {
                    local_160 = (uint64_t)v78;
                    *(uint32_u *)local_164 = v121;
                    v129 = v120->f0x8_32;
                    for (;;) {
                    continue_b161:
                        if ((v129 & 0x1ff0000) == 0) {
                            v130 = atomic_cas32((uint64_t)&v120->f0x8_32, v129, v129 + 1);
                            v131 = v129 == v130;
                            if (v131) break;
                            v129 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                        } else {
                            v132 = v129;
                            v133 = atomic_cas32((uint64_t)&v120->f0x8_32, v129, v129 + 256);
                            v134 = v129 == v133;
                            if (v129 != v133) {
                                v129 = v134 ? v132 : (uint64_t)v133;
                                continue;
                            }
                            v135 = v120->f0x10_64;
                            v136 = ((uint32_t)v120->f0x10_64 >> 7) & 0xffffff;
                            v137 = v136;
                            while (v137 != 0) {
                                if (v135 < 4294967296) {
                                    pause();
                                    v135 = v120->f0x10_64;
                                } else {
                                    v138 = atomic_cas64((uint64_t)&v120->f0x10_64, (uint64_t)v135, (uint64_t)(v135 + -4294967296));
                                    v139 = v135 == v138;
                                    v140 = v139 ? v135 : v138;
                                    if (v135 == v140) {
                                        v129 = v132;
                                        goto continue_b161;
                                    }
                                    v135 = v140;
                                }
                                v137 = v137 - 1;
                            }
                            v141 = v120->f0x10_64;
                            do {
                                local_158 = v141;
                                for (; v141 <= 4294967295; v141 = local_158) {
                                    if ((uint8_t)sub_140006180((void *)v120 + 16, 1, &local_158) != 0) {
                                        v129 = v132;
                                        goto continue_b161;
                                    }
                                }
                                v142 = atomic_cas64((uint64_t)&v120->f0x10_64, (uint64_t)v141, (uint64_t)(v141 + -4294967296));
                                v143 = v141 == v142;
                                v141 = v143 ? v141 : v142;
                            } while (local_158 != (uint64_t)v141);
                            v129 = v132;
                        }
                    }
                    v78 = (struct s_14524e470_38 *)local_160;
                    v103 = *(uint32_u *)local_164;
                }
            }
        }
    } else {
        v103 = 0xffffffff;
    }
L_b13:
    v144 = (struct s_14524e470_39 *)v55->f0x38_64;
    v145 = (void *)v78 + 4840;
    if (v144 != NULL) {
        v144->f0xcf_8 = v144->f0xcf_8 | 2;
    }
    if (*(uint16_u *)v145 == 0) {
        if ((int32_t)v103 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v103 << 4);
            v147 = (void *)(v146 + 4856);
            v148 = *(uint16_u *)v147;
            *(uint16_u *)v147 = v148 - 1;
            if (v148 == 1) {
                v149 = *(ptr_u *)(v146 + 4848);
                v150 = v149->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v151 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v151->f0x1440_8 = 1;
                    v152 = sub_1400063f0();
                    v151->f0x1438_64 = v152;
                } else {
                    v152 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v152 != v150) {
                    v153 = v149->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v154 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v154->f0x1440_8 = 1;
                        v155 = sub_1400063f0();
                        v154->f0x1438_64 = v155;
                    } else {
                        v155 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v155 != v153) {
                        v156 = atomic_add32((uint64_t)&v149->f0x8_32, 0xffffffff);
                        v157 = v156 - 1;
                        if ((uint8_t)v157 == 0) {
                            if ((v157 & 0xff0000) == 0) {
                                if ((v157 & 0xff00) != 0) {
                                    v158 = v149->f0x8_32;
                                    for (;;) {
                                        v159 = atomic_cas32((uint64_t)&v149->f0x8_32, v158, v158 & 0xffff00ff);
                                        v160 = v158 == v159;
                                        v161 = v160 ? (uint64_t)v158 : (uint64_t)v159;
                                        if (v158 != v159) {
                                            v158 = v161;
                                        } else {
                                            break;
                                        }
                                    }
                                    v162 = (v161 >> 8) & 0xff;
                                    if (v162 != 0) {
                                        v163 = v149->f0x10_64;
                                        v164 = (uint64_t)v162 << 32;
                                        local_158 = v163;
                                        for (;;) {
                                            if (v163 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v149 + 16, v162, &local_158) != 0) break;
                                                v163 = local_158;
                                            } else {
                                                v165 = atomic_cas64((uint64_t)&v149->f0x10_64, (uint64_t)v163, v163 + v164);
                                                v166 = v163 == v165;
                                                v163 = v166 ? v163 : v165;
                                                if (local_158 == (uint64_t)v163) break;
                                                local_158 = v163;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v167 = v157;
                                for (;;) {
                                    if (((uint32_t)v167 & 0xff0000) == 0) break;
                                    v168 = atomic_cas32((uint64_t)&v149->f0x8_32, (uint32_t)v167, (uint32_t)(v167 - 0x10000));
                                    v169 = (uint32_t)v167 == v168;
                                    v170 = v169 ? (uint64_t)(uint32_t)v167 : (uint64_t)v168;
                                    v171 = (uint32_t)v167 != v168;
                                    if (v171) {
                                        v167 = v170;
                                    } else {
                                        v172 = v149->f0x18_64;
                                        for (;;) {
                                            local_158 = v172;
                                            for (;;) {
                                                if (v172 > -1) {
                                                    v173 = atomic_cas64((uint64_t)&v149->f0x18_64, (uint64_t)v172, (uint64_t)(v172 + 4294967296));
                                                    v174 = v172 == v173;
                                                    v172 = v174 ? v172 : v173;
                                                    if (local_158 == (uint64_t)v172) goto break_b110;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v149 + 24, 1, &local_158) != 0) goto break_b110;
                                                v172 = local_158;
                                            }
                                        }
                                    }
                                break_b110:
                                    if (!v171) break;
                                }
                            }
                        }
                    }
                }
                v175 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v175 = *(uint16_u *)v175 - 1;
            }
        }
        v176 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v177 = *(uint16_u *)v176;
        *(uint16_u *)v176 = v177 - 1;
        if (v177 == 1) {
            v178 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v179 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v179->f0x1440_8 = 1;
                v180 = sub_1400063f0();
                v179->f0x1438_64 = v180;
            } else {
                v180 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v180 != v178) {
                v181 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v182 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v182->f0x1440_8 = 1;
                    v183 = sub_1400063f0();
                    v182->f0x1438_64 = v183;
                } else {
                    v183 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v183 != v181) {
                    v184 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                    v185 = v184 - 1;
                    if ((uint8_t)v185 == 0) {
                        if ((v185 & 0xff0000) == 0) {
                            if ((v185 & 0xff00) != 0) {
                                v186 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v187 = atomic_cas32((uint64_t)&g_14a95deb8, v186, v186 & 0xffff00ff);
                                    v188 = v186 == v187;
                                    v189 = v188 ? (uint64_t)v186 : (uint64_t)v187;
                                    if (v186 != v187) {
                                        v186 = v189;
                                    } else {
                                        break;
                                    }
                                }
                                v190 = (v189 >> 8) & 0xff;
                                if (v190 != 0) {
                                    v191 = *(uint64_u *)&g_14a95dec0;
                                    v192 = (uint64_t)v190 << 32;
                                    local_158 = v191;
                                    for (;;) {
                                        if (v191 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v190, &local_158) != 0) break;
                                            v191 = local_158;
                                        } else {
                                            v193 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v191, v191 + v192);
                                            v194 = v191 == v193;
                                            v191 = v194 ? v191 : v193;
                                            if (local_158 == (uint64_t)v191) break;
                                            local_158 = v191;
                                        }
                                    }
                                }
                            }
                        } else {
                            v195 = v185;
                            for (;;) {
                                if (((uint32_t)v195 & 0xff0000) == 0) break;
                                v196 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v195, (uint32_t)(v195 - 0x10000));
                                v197 = (uint32_t)v195 == v196;
                                v198 = v197 ? (uint64_t)(uint32_t)v195 : (uint64_t)v196;
                                v199 = (uint32_t)v195 != v196;
                                if (v199) {
                                    v195 = v198;
                                } else {
                                    v200 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        local_158 = v200;
                                        for (;;) {
                                            if (v200 > -1) {
                                                v201 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v200, (uint64_t)(v200 + 4294967296));
                                                v202 = v200 == v201;
                                                v200 = v202 ? v200 : v201;
                                                if (local_158 == (uint64_t)v200) goto break_b54;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, &local_158) != 0) goto break_b54;
                                            v200 = local_158;
                                        }
                                    }
                                }
                            break_b54:
                                if (!v199) break;
                            }
                        }
                    }
                }
            }
        }
    }
    v203 = (struct s_14524e470_40 *)a1->f0x88_64;
    if (v203 != NULL) {
        v204 = v203->f0xcf_8;
        if ((v204 & 8) == 0) {
            if ((v204 & 1) == 0) goto L_b19;
            if ((uint64_t)a1->f0xb4_16 << 32 == 0xfffe00000000) goto L_b19;
        }
        a1->f0xcf_8 = a1->f0xcf_8 | 8;
        if (v3 != 0) goto L_14524ea05;
        return;
    }
L_b19:
    if (v3 == 0) {
        return;
    }
L_14524ea05:
    v205 = (struct s_14524e470_37 *)a1->f0x80_64;
    v206 = *(uint64_u *)(v205->f0x0_64 + 712);
    if (v206 != (uint64_t)sub_144e89130) {
        ((fn_t)v206)(v205, sub_144e89130);
    }
    return;
}

void sub_14524f4f0(void *a1, void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_b8[64];

    v1 = *(v256_u *)(a2 + 32);
    *(v256_u *)local_b8 = *(v256_u *)a2;
    *(v256_u *)&local_b8[32] = v1;
    v2 = *(uint128_t *)&local_b8[32];
    v3 = *(uint128_t *)local_b8;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = *(uint128_t *)&local_b8[16];
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = rsqrtps(v10);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v3);
    v17 = rsqrtps(v6);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v2);
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_144443900(local_b8);
                    goto L_b7;
                }
            }
        }
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
    L_b7:;
    }
    v26 = *(uint128_u *)local_b8;
    v27 = *(uint128_u *)&local_b8[16];
    *(uint128_u *)(a1 + 32) = *(uint128_u *)&local_b8[32];
    v28 = *(uint128_u *)&local_b8[48];
    *(uint128_u *)a1 = v26;
    *(uint128_u *)(a1 + 16) = v27;
    *(uint128_u *)(a1 + 48) = v28;
    return;
}
