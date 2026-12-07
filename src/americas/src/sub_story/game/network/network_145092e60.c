#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145092e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140066200.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0760.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/physics/physics_1401d75e0.h"
#include "americas/src/sub_story/game/physics/physics_1401d7680.h"
#include "americas/src/sub_story/game/physics/physics_1401d8380.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/physics/physics_140a1fe20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14175db80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14374f130.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"
#include "americas/src/sub_story/game/system/system_144dacee0.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/network/network_145095130.h"
#include "americas/src/sub_story/game/audio/audio_145095160.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/audio/audio_1454696d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145092e60(struct class_14646dbb0 *a1, struct s_145092e60_1 *a2)
{
    uint8_t v1, v2, v25, v27, v28, v29;
    uint64_t v3, v6, v8, v17, v19, v21, v23, v26, v30, v31;
    void *v4, *v20;
    uint128_t v5, v7, v9, v12, v13;
    struct s_145092e60_36 *v10, *v22;
    struct s_144e51960_0 *v11;
    float v14, v15;
    uint32_t v16;
    int16_t v18;
    uint16_t v24;

    if (a1->f0x140_64 == 0) {
        return;
    }
    if (a1->f0x190_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x198_32 != 0;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x19c_32 != -1;
    }
    if (v2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), (void *)a1 + 400, (void *)a1 + 400);
    }
    if ((uint8_t)sub_140066200(a2->f0x0_32) != 0 || (a1->f0x1a0_8 & 1) == 0) {
        v3 = 64;
    } else {
        v3 = 336;
    }
    v4 = (void *)a1 + v3;
    v5 = *(uint128_t *)(v4 + 48);
    v6 = *(uint64_u *)&g_149c3b740;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v8 = 32;
    } else {
        v8 = 48;
    }
    v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5), *(uint128_u *)(v6 + v8));
    v10 = (struct s_145092e60_36 *)a1->f0x140_64;
    v11 = (struct s_144e51960_0 *)v10->f0x18_64;
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    v17 = sub_144e51960(v11);
    if ((uint8_t)v17 == 0) {
        v18 = v10->f0x34_16;
        if (v18 < 1) {
            return;
        }
        v19 = (int64_t)v18 * 112;
        v20 = (void *)a1 + 128;
        v21 = 0;
        do {
            v22 = (struct s_145092e60_36 *)a1->f0x140_64;
            v23 = v22->f0x18_64;
            v24 = *(uint16_u *)(v22->f0x20_64 + v21 + 34);
            if (((v23 == 0) | (v24 == 0xffff)) != 0) goto continue_b33;
            if (a1->f0x190_64 == 0 || a1->f0x198_32 == 0) {
                v25 = 0;
            } else {
                v25 = a1->f0x19c_32 != -1;
            }
            sub_145093240(a1, v23 + (uint64_t)v24 * 272, a2, v4, v20, v25, v16, 0x3f800000, 0x3f800000, 0, 255, 0, 1);
        continue_b33:
            v21 = v21 + 112;
        } while (v19 != v21);
    } else {
        v26 = a1->f0x190_64;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v27 = a1->f0x198_32 != 0;
        }
        if (v27 == 0) {
            v28 = 0;
        } else {
            v28 = a1->f0x19c_32 != -1;
        }
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = sub_1450931c0(v26);
            v31 = sub_1450931d0(a1->f0x8_64, (uint8_t)v30);
            v29 = (uint8_t)v31 ^ 1;
        }
        sub_145093240(a1, v11, a2, v4, (void *)a1 + 128, v29, v16, 0x3f800000, 0x3f800000, 0, 255, 0, 0);
    }
    return;
}

int8_t sub_1450931c0(uint64_t a1)
{
    return *(uint64_u *)&g_1477ae2e8 == a1;
}

int8_t sub_1450931d0(struct s_1450931d0_0 *a1, uint8_t a2)
{
    struct s_1450931d0_33 *v1;
    struct s_1450931d0_35 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1450931d0_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1401d7580(v1->f0x10_64, v1->f0x18_16, 0x6863ee2e) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    return v2->f0x1298_64 == 0;
}

void sub_145093240(struct class_14646dbb0 *a1, void *a2, struct s_145093240_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    uint64_t r12;
    uint64_t v1, v33, v36, v37, v41, v46, v47, v50, v52, v59, v62, v63, v66, v69, v71, v73, v74, v77,
        v78, v80, v82, v85, v86, v87, v89, v90, v91, v95, v96, v98, v99, v100, v101, v103, v105, v106,
        v107, v108, v109, v110, v113, v119, v120, v122, v123, v126, v127, v135, v138, v146, v148, v149,
        v152, v153, v154, v159, v160, v163, v164, v165, v166, v170, v171, v172, v176, v177, v178, v181,
        v183, v191, v193, v194, v195, v196, v197, v198, v200, v202, v203, v205, v207, v209, v210, v211,
        v214, v222, v225, v227, v228, v230, v233, v237, v238, v239, v243, v244, v247, v248, v249, v250,
        v251, v253, v254, v255, v259, v261, v262, v263, v264, v266, v269, v273, v274, v275, v279, v281,
        v283, v288, v289, v290, v293, v294, v299, v303, v305, v306, v307, v310, v311, v314, v315, v316,
        v319, v320, v322, v323, v324, v329, v330, v331, v332;
    uint32_t v2, v6, v7, v8, v9, v10, v17, v18, v19, v23, v27, v29, v30, v34, v40, v42, v44, v49, v53,
        v56, v57, v64, v72, v81, v93, v104, v111, v112, v114, v116, v129, v130, v137, v140, v143, v144,
        v155, v161, v167, v173, v174, v179, v180, v184, v187, v190, v199, v206, v216, v219, v220, v229,
        v241, v252, v256, v265, v276, v277, v278, v282, v284, v287, v292, v296, v297, v300, v309, v313,
        v318, v321, v325;
    uint8_t v3, v11, v15, v16, v24, v28, v31, v32, v35, v38, v39, v48, v51, v58, v60, v67, v68, v70, v76,
        v83, v84, v88, v92, v94, v97, v115, v117, v128, v131, v136, v139, v145, v147, v151, v157, v158,
        v162, v168, v169, v182, v186, v189, v215, v221, v223, v224, v231, v232, v234, v236, v240, v242,
        v245, v246, v260, v267, v268, v270, v272, v280, v285, v298, v301;
    bool v4, v5, v12, v61, v150, v185, v188, v226;
    uint128_t v13, v14, v55, v142, v218;
    struct s_145093240_45 *v20;
    struct s_145093240_46 *v21;
    void *v22, *v43, *v75, *v79, *v124, *v212, *v213, *v257, *v258, *v271, *v327, *v328;
    struct s_1400b0760_2 *v25;
    int64_t v26, v65, v118, v121, v125, v132, v133, v134, v156, v286, v291, v295, v302, v304, v312, v317;
    struct s_145093240_39 *v45, *v102;
    uint16_t v54, v141, v217;
    struct s_145093240_40 *v175, *v192, *v235, *v326;
    struct s_145093240_37 *v201, *v208;
    struct s_145093240_54 *v204;
    struct s_145093240_41 *v308;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_ef;
    uint8_t local_ee;
    uint8_t local_ed;
    uint32_t local_ec;
    uint8_t local_e8[20];
    uint8_t local_d4[12];
    uint32_t local_c8;
    uint8_t local_c4[12];
    uint8_t local_b8[24];
    uint8_t local_a0[40];

    *(ptr_u *)&local_d4[4] = a4;
    v1 = *(uint64_t __seg_gs *)0x58;
    v2 = a3->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rcx;
    }
    v3 = 1;
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) != 0;
    v5 = ((uint8_t)v2 & 0x60) != 0;
    v6 = ctz32((uint32_t)a3->f0x9_8 & 0x1f);
    *(uint32_u *)local_e8 = v6;
    *(uint32_u *)local_c4 = (int16_t)a3->f0xa_16;
    v7 = a3->f0x0_32;
    if (v7 != 35 && v7 != 83) {
        v3 = v7 - 65 < 18;
    }
    local_ef = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        local_ed = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_ed = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5;
    }
    v8 = a3->f0x10_32;
    *(ptr_u *)&local_e8[8] = a2;
    if (v8 == 1) {
        v9 = a3->f0x2c_8;
    } else {
        v9 = 0;
    }
    v10 = a7;
    *(uint32_u *)&local_e8[4] = v2;
    v11 = a10;
    *(uint32_u *)&local_b8[20] = v9;
    v12 = ((uint8_t)v2 & 0xc) == 0;
    if (a1->f0x122_8 == 5) {
        v13 = a9;
        v14 = a8;
        v15 = a12;
        v16 = a11;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = (uint32_t)sub_1435a80d0(*(uint64_u *)&local_e8[8], v10, v14, v13, v11, v16, v15, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4348));
        *(uint32_u *)local_e8 = v17;
        *(uint32_u *)local_c4 = 0xffffffff;
        v18 = v17;
    } else if (v11 != 0) {
        *(uint32_u *)local_e8 = 0;
        *(uint32_u *)local_c4 = 0xffffffff;
        v18 = 0;
    } else {
        if (a13 != 0) {
            v19 = (uint32_t)a1->f0x127_8 & 3;
            if (*(uint64_u *)(*(uint64_u *)&local_e8[8] + ((uint64_t)v19 << 3) + 80) == 0) {
                v20 = *(ptr_u *)&local_e8[8];
                local_ec = 3;
                if (v20->f0x68_64 == 0) {
                    v21 = *(ptr_u *)&local_e8[8];
                    local_ec = 2;
                    if (v21->f0x60_64 == 0) {
                        local_ec = *(uint64_u *)(*(uint64_u *)&local_e8[8] + 88) == 0 ? v19 : 1;
                    }
                }
            } else {
                local_ec = v19;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = (void *)*(uint64_t __seg_gs *)0x58;
                v23 = *(uint32_u *)(*(uint64_u *)v22 + 4336);
                if (*(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v23 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4336);
            }
            v24 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4340);
            v25 = *(ptr_u *)&local_e8[8];
            sub_1400b0760(local_e8, local_c4, v25, (uint32_t)a1->f0x14_16 & 0x7fff, a3->f0x1c_32, local_ec, v10, v23, v24, 0x3f800000);
            sub_140a1fe20(local_e8, local_c4, v25, (uint32_t)a1->f0x14_16 & 0x7fff, a3->f0x0_32, a3->f0x1c_32, v24, a1->f0x121_8);
            v18 = *(uint32_u *)local_e8;
        } else {
            v18 = v6;
        }
        if (v18 > 3) {
            return;
        }
    }
    v26 = v18;
    if (*(uint64_u *)(*(uint64_u *)&local_e8[8] + (v26 << 3) + 80) == 0) {
        return;
    }
    v27 = (uint32_t)sub_144d9f8d0(a1->f0x118_16);
    if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, v26, a1->f0x124_8 & 1, v27) != 0) {
        return;
    }
    v28 = local_ef ^ 1;
    local_ec = a3->f0x18_32;
    if (v11 != 0 || (a3->f0x9_8 & 0x20) != 0) {
        local_ec = (uint32_t)(uint8_t)local_ec | 0x100;
    }
    v29 = a3->f0x0_32;
    v30 = a3->f0x10_32;
    v31 = a1->f0x124_8;
    v32 = a1->f0x125_8;
    v33 = *(uint64_u *)&local_e8[8];
    v34 = a6;
    v35 = v4 & v5;
    v36 = (r12 & 0xffffffffffffff00) | v35;
    local_ee = v12 & v28;
    v37 = sub_144dacf30(v31, v32, v29, v30);
    *(uint32_u *)&local_a0[36] = 3;
    *(uint8_t *)&local_b8[18] = v37;
    *(uint8_t *)&local_b8[19] = v35;
    v38 = 1;
    for (;;) {
        v39 = v38 & (uint8_t)v37;
        if (v39 == 1) {
            *(uint32_u *)&local_a0[36] = (uint32_t)sub_144dacee0(a1->f0x124_8, a1->f0x125_8, a3->f0x0_32, a3->f0x10_32);
        }
        if ((uint8_t)v34 != 0) {
            if ((uint8_t)v36 != 0) {
                v40 = *(uint32_u *)local_e8;
                if (*(uint32_u *)&local_e8[4] == 64) {
                    *(uint32_u *)local_128 = v40;
                    *(uint32_u *)local_120 = 1;
                } else {
                    *(uint32_u *)local_128 = v40;
                    *(uint32_u *)local_120 = 2;
                }
                sub_145095160(v33, *(uint64_u *)&local_d4[4], a5, local_ec, *(uint64_u *)local_128, *(uint64_u *)local_120);
                goto L_b34;
            }
            v41 = a5;
            v34 = v34;
            *(uint64_u *)local_b8 = *(uint64_u *)&local_d4[4];
            *(uint64_u *)&local_b8[8] = v41;
            if (a1->f0x122_8 == 5) {
                v42 = *(uint32_u *)local_e8;
                if (local_ed == 0) {
                    v43 = *(ptr_u *)&local_e8[8];
                    VCALL(v43, 3)(v43, local_b8, local_ec, v42, 0, 0);
                    goto L_b33;
                }
                v44 = local_ec;
                *(uint32_u *)local_120 = v42;
                local_118 = 0;
                *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                v45 = *(ptr_u *)&local_e8[8];
                *(uint32_u *)&local_a0[16] = 0;
                *(uint32_u *)&local_a0[8] = 1;
                *(uint32_u *)local_128 = v44;
                v46 = 1;
                v47 = (uint64_t)local_a0;
                sub_140038380(v45, local_b8, v46, v47, *(uint64_u *)local_128, *(uint64_u *)local_120, local_118);
                goto L_b33;
            }
            v48 = a1->f0x124_8;
            v49 = local_ec;
            if ((v48 & 2) != 0) {
                v50 = sub_1401d8380((uint8_t)v49, a3->f0x0_32, *(uint32_u *)local_e8);
                v51 = 1;
                if ((uint8_t)v50 != 0) {
                    v52 = (uint64_t)&local_c8;
                    goto L_b46;
                }
            }
            v53 = *(uint32_u *)local_c4;
            if (((((*(uint8_t *)&local_e8[4] & 3) == 0) | *(uint8_t *)&local_b8[20] | ((int32_t)v53 < 0)) & 1) == 0) {
                v54 = a1->f0x118_16;
                *(uint32_u *)&local_e8[16] = 255 - v53;
                v55 = sub_144d9f8d0(v54);
                v56 = *(uint32_u *)local_e8;
                v57 = v56 + 1;
                v58 = a1->f0x12b_8 & 0xf;
                *(uint64_u *)&local_a0[24] = v56;
                *(uint32_u *)&local_c4[4] = v57;
                v59 = sub_1400400b0(a1, v58, v57, v48 & 1, (uint32_t)v55);
                if (local_ed != 0) {
                    v60 = *(uint8_t *)&local_e8[4] & 0x60;
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    if (v60 == 0) {
                        v61 = v53 > 4;
                        v62 = ((uint64_t)&g_1465164e0 & 0xffffffffffffff00) | (uint8_t)v61;
                        if ((local_ef & v61) == 0) {
                            if (v61) goto L_b226;
                            goto L_b237;
                        }
                    } else if (local_ef == 0) goto L_b226;
                    v62 = sub_144e58060(v53, 0);
                    if (v62 != 0) {
                    L_b226:
                        sub_1450952b0(local_ee, (uint8_t)v53, local_ef, 0, v53, 0);
                        v63 = sub_145094fa0(a1);
                        ((void (*)(FD_ANYARGS))sub_140038380)(*(uint64_u *)&local_e8[8], local_b8, 1, local_a0, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], v63,   &v62);
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) {
                            v64 = 0;
                            v65 = __clobbered_rcx;
                            goto L_b230;
                        }
                        v66 = sub_144e58060(v53, 1);
                        v64 = (v66 & 0xffffffffffffff00) | (uint8_t)(v66 == 0);
                        v65 = __clobbered_rcx;
                        goto L_b230;
                    }
                L_b237:
                    v67 = *(uint32_u *)&local_e8[16] < 5;
                    v64 = (v62 & 0xffffffffffffff00) | v67;
                    v68 = v67 | v28;
                    v65 = ((uint64_t)v64 & 0xffffffffffffff00) | v68;
                    if (v68 == 0) {
                        v69 = sub_144e58060(v53, 1);
                        v64 = (v69 & 0xffffffffffffff00) | (uint8_t)(v69 == 0);
                        v65 = __clobbered_rcx;
                    }
                L_b230:
                    v70 = (uint8_t)v59 | (uint8_t)v64;
                    v36 = ((uint64_t)(uint32_t)v59 & 0xffffffffffffff00) | v70;
                    if (v70 == 0) {
                        sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v53, 0);
                        v71 = sub_145094fa0(a1);
                        v72 = *(uint32_u *)&local_c4[4];
                        goto L_b232;
                    }
                    v73 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    v74 = ((uint64_t)v65 & 0xffffffffffffff00) | local_ee;
                    goto L_b303;
                }
                v75 = *(ptr_u *)&local_e8[8];
                if (*(uint32_u *)&local_e8[4] != 1) {
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) goto L_b210;
                    } else {
                        v76 = (v53 < 5) | v28;
                        v77 = (v59 & 0xffffffffffffff00) | v76;
                        if (v76 != 0) {
                            if (v53 > 4) goto L_b210;
                            goto L_b212;
                        }
                    }
                    v77 = sub_144e58060(v53, 0);
                    if (v77 != 0) {
                    L_b210:
                        sub_1450952b0(local_ee, (uint8_t)v53, local_ef, 0, v53, 0);
                        v78 = sub_145094fa0(a1);
                        v79 = *(ptr_u *)&local_e8[8];
                        VCALL(v79, 3)(v79, local_b8, local_ec, *(uint64_u *)&local_a0[24], 0, v78,   &v77);
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef != 0) {
                            v80 = sub_144e58060(v53, 1);
                            v81 = (v80 & 0xffffffffffffff00) | (uint8_t)(v80 == 0);
                            v82 = __clobbered_rcx;
                            goto L_b214;
                        }
                        v81 = 0;
                        v82 = __clobbered_rcx;
                        goto L_b214;
                    }
                L_b212:
                    v83 = *(uint32_u *)&local_e8[16] < 5;
                    v81 = (v77 & 0xffffffffffffff00) | v83;
                    v84 = v83 | v28;
                    if (v84 != 0) {
                        v82 = ((uint64_t)v81 & 0xffffffffffffff00) | v84;
                    } else {
                        v85 = sub_144e58060(v53, 1);
                        v81 = (v85 & 0xffffffffffffff00) | (uint8_t)(v85 == 0);
                        v82 = __clobbered_rcx;
                    }
                L_b214:
                    v86 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    v87 = (v82 & 0xffffffffffffff00) | local_ee;
                    v36 = local_ec;
                    if (((uint8_t)v59 | (uint8_t)v81) != 0) {
                        sub_145096530(v87, v86);
                        goto L_b33;
                    }
                    v75 = *(ptr_u *)&local_e8[8];
                } else {
                    *(uint8_t *)&local_c4[8] = v59;
                    v88 = (v53 < 5) | v28;
                    v89 = (v59 & 0xffffffffffffff00) | v88;
                    if (v88 != 0) {
                        v90 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                        if (v53 <= 4) goto L_b86;
                    } else {
                        v89 = sub_144e58060(v53, 0);
                        if (v89 == 0) {
                            v90 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                            goto L_b86;
                        }
                    }
                    sub_1450952b0(local_ee, (uint8_t)v53, local_ef, 0, v53, 0);
                    v91 = sub_145094fa0(a1);
                    VCALL(v75, 3)(v75, local_b8, v49, *(uint64_u *)&local_a0[24], 0, v91,   &v89);
                    v90 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                L_b86:
                    v92 = *(uint32_u *)&local_e8[16] < 5;
                    v93 = (v89 & 0xffffffffffffff00) | v92;
                    v94 = v92 | v28;
                    if (v94 != 0) {
                        v95 = ((uint64_t)v93 & 0xffffffffffffff00) | v94;
                    } else {
                        v96 = sub_144e58060(v53, 1);
                        v93 = (v96 & 0xffffffffffffff00) | (uint8_t)(v96 == 0);
                        v95 = __clobbered_rcx;
                        v90 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    }
                    v97 = *(uint8_t *)&local_c4[8] | (uint8_t)v93;
                    *(uint8_t *)&local_c4[8] = v97;
                    v87 = (v95 & 0xffffffffffffff00) | local_ee;
                    if (v97 != 0) {
                        v36 = v49;
                        sub_145096530(v87, v90);
                        goto L_b33;
                    }
                    v36 = v49;
                }
                sub_1450952b0(v87, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v53, 0);
                v98 = sub_145094fa0(a1);
                VCALL(v75, 3)(v75, local_b8, (uint32_t)v36, *(uint32_u *)&local_c4[4], 0, v98);
                v99 = __clobbered_rdx;
                v100 = (uint32_t)v87;
                v101 = (v99 & 0xffffffffffffff00) | local_ef;
                sub_145096530(v100, v101);
                goto L_b33;
            }
            v51 = 0;
            v52 = v53;
        L_b46:
            if (*(uint8_t *)&local_b8[20] == 0) {
                v102 = *(ptr_u *)&local_e8[8];
                if (local_ed != 0) {
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    v103 = sub_145094fa0(a1);
                    v104 = *(uint32_u *)local_e8;
                    local_118 = v103;
                    *(uint32_u *)local_128 = v49;
                    *(uint32_u *)local_120 = v104;
                    v105 = 1;
                    v106 = (uint64_t)local_a0;
                    v36 = v49;
                    sub_140038380(v102, local_b8, v105, v106, *(uint64_u *)local_128, *(uint64_u *)local_120, local_118);
                    goto L_b33;
                }
                if (v51 != 0) {
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_a0 = 0;
                    sub_1454696d0(local_d4, a1, a3, local_a0);
                    sub_14374f130(v102, v102->f0x10_64, *(uint64_u *)&local_d4[4], a5, v49, *(uint32_u *)local_e8);
                    v107 = (uint64_t)local_d4;
                    v36 = v49;
                    goto L_b142;
                }
                v108 = sub_145094fa0(a1);
                v109 = *(uint32_u *)local_e8;
                v110 = *(uint64_u *)(v102->f0x0_64 + 24);
                if (v110 != (uint64_t)class_1466236a0__vf3) {
                    ((fn_t)v110)(v102, local_b8, v49, v109, 0, v108);
                    v36 = v49;
                    goto L_b33;
                }
                class_1466236a0__vf3((struct class_1466236a0 *)v102, local_b8, v49, v109, __noarg, v108);
                v36 = v49;
                goto L_b33;
            }
            if ((a1->f0x127_8 & 0x40) != 0) {
                v111 = (v52 & 0xffffffffffffff00) | 1;
            } else {
                v111 = (v52 & 0xffffffffffffff00) | a3->f0x2d_8;
            }
            v112 = *(uint32_u *)local_c4;
            v113 = v111;
            sub_145095130(v112, a1->f0x121_8, (uint8_t)v111, local_d4, &local_c8);
            if (local_ed == 0) {
                v114 = local_c8;
                v115 = local_ef;
                v73 = (__clobbered_rdx & 0xffffffffffffff00) | v115;
                if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                    if (v115 == 0) goto L_b98;
                } else {
                    v116 = *(uint32_u *)local_d4;
                    v117 = v116 > 4;
                    v118 = ((uint64_t)v112 & 0xffffffffffffff00) | v117;
                    if ((v115 & v117) == 0) {
                        if (v116 >= 5) goto L_b98;
                        v36 = v49;
                        v74 = ((uint64_t)v118 & 0xffffffffffffff00) | local_ee;
                        goto L_b303;
                    }
                }
                v119 = sub_144e58060(v114, (uint8_t)v111);
                v120 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                if (v119 == 0) {
                    v121 = __clobbered_rcx;
                    v36 = v49;
                    v122 = ((uint64_t)v121 & 0xffffffffffffff00) | local_ee;
                    sub_145096530(v122, v120);
                    goto L_b33;
                }
            L_b98:
                sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, (uint8_t)v111, v114, 0);
                v123 = sub_145094fa0(a1);
                v124 = *(ptr_u *)&local_e8[8];
                VCALL(v124, 3)(v124, local_b8, v49, *(uint32_u *)local_e8, 0, v123);
                v125 = __clobbered_rcx;
                v36 = v49;
                v126 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                v127 = ((uint64_t)v125 & 0xffffffffffffff00) | local_ee;
                sub_145096530(v127, v126);
                goto L_b33;
            }
            v128 = *(uint8_t *)&local_e8[4] & 0x60;
            v129 = local_c8;
            *(ptr_u *)local_a0 = (void *)&g_1465164e0;
            *(uint32_u *)&local_a0[16] = 0;
            *(uint32_u *)&local_a0[8] = 1;
            if (v128 == 0) {
                v130 = *(uint32_u *)local_d4;
                v131 = v130 > 4;
                v132 = ((uint64_t)v112 & 0xffffffffffffff00) | v131;
                if ((local_ef & v131) == 0) {
                    if (v130 >= 5) goto L_b247;
                    v36 = v49;
                    v73 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    v74 = ((uint64_t)v132 & 0xffffffffffffff00) | local_ee;
                    goto L_b303;
                }
            } else if (local_ef == 0) goto L_b247;
            if (sub_144e58060(v129, (uint8_t)v111) == 0) {
                v133 = __clobbered_rcx;
                v36 = v49;
                v73 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                v74 = ((uint64_t)v133 & 0xffffffffffffff00) | local_ee;
                goto L_b303;
            }
        L_b247:
            sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, (uint8_t)v111, v129, 0);
            v71 = sub_145094fa0(a1);
            v72 = *(uint32_u *)local_e8;
            v36 = v49;
        L_b232:
            sub_140038380(*(uint64_u *)&local_e8[8], local_b8, 1, local_a0, local_ec, v72, v71);
            v134 = __clobbered_rcx;
            v73 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
            v74 = ((uint64_t)v134 & 0xffffffffffffff00) | local_ee;
        L_b303:
            sub_145096530(v74, v73);
            goto L_b33;
        }
        v34 = v34;
        if ((uint8_t)v36 != 0) {
            v135 = local_ec;
            if (*(uint32_u *)&local_e8[4] == 64) goto L_b34;
            sub_144f36b00(*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, v135, *(uint32_u *)local_e8);
            goto L_b34;
        }
        v136 = a1->f0x124_8;
        v137 = local_ec;
        if ((v136 & 2) != 0) {
            v138 = sub_1401d8380((uint8_t)v137, a3->f0x0_32, *(uint32_u *)local_e8);
            v33 = (uint64_t)local_d4;
        } else {
            v138 = 0;
        }
        v139 = a1->f0x122_8;
        if ((*(uint8_t *)&local_e8[4] & 3) == 0 || (uint8_t)v138 != 0) {
            if (((v139 == 5) | (uint8_t)v138) != 1) {
                v140 = *(uint32_u *)local_c4;
                if (((((*(uint8_t *)&local_e8[4] & 3) == 0) | *(uint8_t *)&local_b8[20] | ((int32_t)v140 < 0)) & 1) == 0) {
                    v141 = a1->f0x118_16;
                    *(uint32_u *)&local_e8[16] = 255 - v140;
                    v142 = sub_144d9f8d0(v141);
                    v143 = *(uint32_u *)local_e8;
                    v144 = v143 + 1;
                    v145 = a1->f0x12b_8 & 0xf;
                    *(uint32_u *)&local_c4[8] = v144;
                    v146 = sub_1400400b0(a1, v145, v144, v136 & 1, (uint32_t)v142);
                    if (local_ed != 0) {
                        v147 = *(uint8_t *)&local_e8[4] & 0x60;
                        v148 = *(uint64_u *)&local_d4[4];
                        v149 = a5;
                        *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                        *(uint32_u *)&local_a0[16] = 0;
                        *(uint32_u *)&local_a0[8] = 1;
                        *(uint64_u *)local_b8 = v148;
                        *(uint64_u *)&local_b8[8] = v149;
                        if (v147 == 0) {
                            v150 = v140 < 5;
                            v151 = v150 | v28;
                            v152 = (v148 & 0xffffffffffffff00) | v151;
                            if (v151 != 0) {
                                if (v150) goto L_b293;
                                goto L_b287;
                            }
                        } else if (local_ef == 0) goto L_b287;
                        v152 = sub_144e58060(v140, 0);
                        if (v152 == 0) goto L_b288;
                    L_b287:
                        sub_1450952b0(local_ee, (uint8_t)v140, local_ef, 0, v140, 0);
                        v153 = sub_145094fa0(a1);
                        ((void (*)(FD_ANYARGS))sub_140178430)(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, v143, v153,   &v152);
                    L_b288:
                        if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                            if (local_ef != 0) {
                                v154 = sub_144e58060(v140, 1);
                                v155 = (v154 & 0xffffffffffffff00) | (uint8_t)(v154 == 0);
                                v156 = __clobbered_rcx;
                                v149 = __clobbered_rdx;
                                goto L_b295;
                            }
                            v155 = 0;
                            v156 = __clobbered_rcx;
                            v149 = __clobbered_rdx;
                            goto L_b295;
                        }
                        v149 = __clobbered_rdx;
                    L_b293:
                        v157 = *(uint32_u *)&local_e8[16] < 5;
                        v155 = (v152 & 0xffffffffffffff00) | v157;
                        v158 = v157 | v28;
                        if (v158 == 1) {
                            v156 = ((uint64_t)v155 & 0xffffffffffffff00) | v158;
                        } else {
                            v159 = sub_144e58060(v140, 1);
                            v155 = (v159 & 0xffffffffffffff00) | (uint8_t)(v159 == 0);
                            v156 = __clobbered_rcx;
                            v149 = __clobbered_rdx;
                        }
                    L_b295:
                        if (((uint8_t)v146 | (uint8_t)v155) == 1) {
                            v36 = v143;
                            goto L_b64;
                        }
                        sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v140, 0);
                        v160 = sub_145094fa0(a1);
                        v161 = *(uint32_u *)&local_c4[8];
                        v36 = v143;
                        goto L_b200;
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) goto L_b149;
                    } else {
                        v162 = (v140 < 5) | v28;
                        v163 = (v146 & 0xffffffffffffff00) | v162;
                        if (v162 != 0) {
                            if (v140 > 4) goto L_b149;
                            goto L_b152;
                        }
                    }
                    v163 = sub_144e58060(v140, 0);
                    if (v163 != 0) {
                    L_b149:
                        sub_1450952b0(local_ee, (uint8_t)v140, local_ef, 0, v140, 0);
                        v164 = sub_145094fa0(a1);
                        v165 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                        if (v165 != (uint64_t)class_1466236a0__vf2) {
                            ((fn_t)v165)(*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, v143, 0, v164,   &v163);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1466236a0__vf2)((struct class_1466236a0 *)*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, v143, __noarg, v164,   &v163);
                        }
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef != 0) {
                            v166 = sub_144e58060(v140, 1);
                            v167 = (v166 & 0xffffffffffffff00) | (uint8_t)(v166 == 0);
                            v156 = __clobbered_rcx;
                            goto L_b154;
                        }
                        v167 = 0;
                        v156 = __clobbered_rcx;
                        goto L_b154;
                    }
                L_b152:
                    v168 = *(uint32_u *)&local_e8[16] < 5;
                    v167 = (v163 & 0xffffffffffffff00) | v168;
                    v169 = v168 | v28;
                    if (v169 == 1) {
                        v156 = ((uint64_t)v167 & 0xffffffffffffff00) | v169;
                    } else {
                        v170 = sub_144e58060(v140, 1);
                        v167 = (v170 & 0xffffffffffffff00) | (uint8_t)(v170 == 0);
                        v156 = __clobbered_rcx;
                    }
                L_b154:
                    if (((uint8_t)v146 | (uint8_t)v167) != 0) {
                        v149 = __clobbered_rdx;
                        v36 = v143;
                        goto L_b64;
                    }
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v140, 0);
                    v171 = sub_145094fa0(a1);
                    v172 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                    if (v172 == (uint64_t)class_1466236a0__vf2) {
                        v173 = *(uint32_u *)&local_c4[8];
                        v36 = v143;
                        goto L_b157;
                    }
                    local_118 = v171;
                    v174 = *(uint32_u *)&local_c4[8];
                    v36 = v143;
                    *(uint32_u *)local_128 = v174;
                    v175 = *(ptr_u *)&local_e8[8];
                    v176 = *(uint64_u *)&local_d4[4];
                    v177 = a5;
                    v178 = local_ec;
                    *(uint16_u *)local_120 = 0;
                    ((fn_t)v172)(v175, v176, v177, v178);
                    v156 = __clobbered_rcx;
                    v149 = __clobbered_rdx;
                    goto L_b64;
                }
                v33 = v140;
            }
            if (*(uint8_t *)&local_b8[20] != 0) {
                if ((a1->f0x127_8 & 0x40) != 0) {
                    v179 = (v33 & 0xffffffffffffff00) | 1;
                } else {
                    v179 = (v33 & 0xffffffffffffff00) | a3->f0x2d_8;
                }
                v180 = *(uint32_u *)local_c4;
                v181 = v179;
                sub_145095130(v180, a1->f0x121_8, (uint8_t)v179, local_d4, &local_c8);
                if (local_ed != 0) {
                    v182 = *(uint8_t *)&local_e8[4] & 0x60;
                    v183 = *(uint64_u *)&local_d4[4];
                    v184 = local_c8;
                    v149 = a5;
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    *(uint64_u *)local_b8 = v183;
                    *(uint64_u *)&local_b8[8] = v149;
                    if (v182 == 0) {
                        v185 = *(uint32_u *)local_d4 < 5;
                        v186 = v185 | v28;
                        v156 = ((uint64_t)&g_1465164e0 & 0xffffffffffffff00) | v186;
                        if (v186 != 0) {
                            if (!v185) goto L_b292;
                            v36 = v137;
                            goto L_b64;
                        }
                    } else if (local_ef == 0) goto L_b292;
                    if (sub_144e58060(v184, (uint8_t)v179) == 0) {
                        v156 = __clobbered_rcx;
                        v149 = __clobbered_rdx;
                        v36 = v137;
                        goto L_b64;
                    }
                L_b292:
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, (uint8_t)v179, v184, 0);
                    v160 = sub_145094fa0(a1);
                    v161 = *(uint32_u *)local_e8;
                    v36 = v137;
                    goto L_b200;
                }
                v187 = local_c8;
                if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                    if (local_ef == 0) goto L_b164;
                } else {
                    v188 = *(uint32_u *)local_d4 < 5;
                    v189 = v188 | v28;
                    v156 = ((uint64_t)v180 & 0xffffffffffffff00) | v189;
                    if (v189 != 0) {
                        if (!v188) goto L_b164;
                        v149 = __clobbered_rdx;
                        v36 = v137;
                        goto L_b64;
                    }
                }
                if (sub_144e58060(v187, (uint8_t)v179) == 0) {
                    v156 = __clobbered_rcx;
                    v149 = __clobbered_rdx;
                    v36 = v137;
                    goto L_b64;
                }
            L_b164:
                sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, (uint8_t)v179, v187, 0);
                v171 = sub_145094fa0(a1);
                v190 = *(uint32_u *)local_e8;
                v191 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                if (v191 == (uint64_t)class_1466236a0__vf2) {
                    v173 = v190;
                    v36 = v137;
                    goto L_b157;
                }
                local_118 = v171;
                *(uint32_u *)local_128 = v190;
                v36 = v137;
                v192 = *(ptr_u *)&local_e8[8];
                v193 = *(uint64_u *)&local_d4[4];
                v194 = a5;
                v195 = local_ec;
                *(uint16_u *)local_120 = 0;
                goto L_b321;
            }
            if (local_ed != 0) {
                v196 = *(uint64_u *)&local_d4[4];
                v197 = a5;
                *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                *(uint32_u *)&local_a0[16] = 0;
                *(uint32_u *)&local_a0[8] = 1;
                *(uint64_u *)local_b8 = v196;
                *(uint64_u *)&local_b8[8] = v197;
                v198 = sub_145094fa0(a1);
                v199 = *(uint32_u *)local_e8;
                v200 = local_ec;
                *(uint64_u *)local_120 = v198;
                *(uint32_u *)local_128 = v199;
                v201 = *(ptr_u *)&local_e8[8];
                v202 = (uint64_t)local_b8;
                v203 = (uint64_t)local_a0;
                sub_140178430(v201, v202, v203, v200, *(uint64_u *)local_128, *(uint64_u *)local_120);
                v36 = v137;
                goto L_b33;
            }
            if ((uint8_t)v138 != 0) {
                *(uint64_u *)&local_a0[8] = 0;
                *(uint32_u *)local_a0 = 0;
                sub_1454696d0(local_b8, a1, a3, local_a0);
                v204 = *(ptr_u *)&local_e8[8];
                sub_14175db80(v204, v204->f0x10_64, *(uint64_u *)&local_d4[4], a5, local_ec, *(uint32_u *)local_e8);
                v107 = (uint64_t)local_b8;
                v36 = v137;
                goto L_b142;
            }
            v205 = sub_145094fa0(a1);
            v206 = *(uint32_u *)local_e8;
            v207 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
            if (v207 != (uint64_t)class_1466236a0__vf2) {
                *(uint32_u *)local_128 = v206;
                v208 = *(ptr_u *)&local_e8[8];
                v209 = *(uint64_u *)&local_d4[4];
                v210 = a5;
                v211 = local_ec;
                goto L_b131;
            }
            *(uint32_u *)local_128 = v206;
            v208 = *(ptr_u *)&local_e8[8];
            v212 = *(ptr_u *)&local_d4[4];
            v213 = (void *)a5;
            v214 = local_ec;
        } else {
            v215 = *(uint32_u *)&local_b8[20];
            if (v139 != 5) {
                v216 = *(uint32_u *)local_c4;
                if (((((int32_t)v216 < 0) | v215) & 1) == 0) {
                    v217 = a1->f0x118_16;
                    *(uint32_u *)&local_e8[16] = 255 - v216;
                    v218 = sub_144d9f8d0(v217);
                    v219 = *(uint32_u *)local_e8;
                    v220 = v219 + 1;
                    v221 = a1->f0x12b_8 & 0xf;
                    *(uint64_u *)&local_a0[24] = v219;
                    *(uint32_u *)&local_c4[4] = v220;
                    v222 = sub_1400400b0(a1, v221, v220, v136 & 1, (uint32_t)v218);
                    v223 = local_ed;
                    *(uint8_t *)&local_c4[8] = v222;
                    if (v223 != 0) {
                        v224 = *(uint8_t *)&local_e8[4] & 0x60;
                        v225 = *(uint64_u *)&local_d4[4];
                        v149 = a5;
                        *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                        *(uint32_u *)&local_a0[16] = 0;
                        *(uint32_u *)&local_a0[8] = 1;
                        *(uint64_u *)local_b8 = v225;
                        *(uint64_u *)&local_b8[8] = v149;
                        if (v224 == 0) {
                            v226 = v216 > 4;
                            v227 = (v225 & 0xffffffffffffff00) | (uint8_t)v226;
                            if ((local_ef & v226) == 0) {
                                if (v226) goto L_b194;
                                goto L_b220;
                            }
                        } else if (local_ef == 0) goto L_b194;
                        v227 = sub_144e58060(v216, 0);
                        if (v227 != 0) {
                        L_b194:
                            sub_1450952b0(local_ee, (uint8_t)v216, local_ef, 0, v216, 0);
                            v228 = sub_145094fa0(a1);
                            ((void (*)(FD_ANYARGS))sub_140178430)(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], v228,   &v227);
                        }
                        if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                            if (local_ef == 0) {
                                v229 = 0;
                                v156 = __clobbered_rcx;
                                v149 = __clobbered_rdx;
                                goto L_b198;
                            }
                            v230 = sub_144e58060(v216, 1);
                            v229 = (v230 & 0xffffffffffffff00) | (uint8_t)(v230 == 0);
                            v156 = __clobbered_rcx;
                            v149 = __clobbered_rdx;
                            goto L_b198;
                        }
                        v149 = __clobbered_rdx;
                    L_b220:
                        v231 = *(uint32_u *)&local_e8[16] < 5;
                        v229 = (v227 & 0xffffffffffffff00) | v231;
                        v232 = v231 | v28;
                        v156 = ((uint64_t)v229 & 0xffffffffffffff00) | v232;
                        if (v232 == 0) {
                            v233 = sub_144e58060(v216, 1);
                            v229 = (v233 & 0xffffffffffffff00) | (uint8_t)(v233 == 0);
                            v156 = __clobbered_rcx;
                            v149 = __clobbered_rdx;
                        }
                    L_b198:
                        v234 = *(uint8_t *)&local_c4[8] | (uint8_t)v229;
                        *(uint8_t *)&local_c4[8] = v234;
                        if (v234 != 0) {
                            v36 = v137;
                            goto L_b64;
                        }
                        sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v216, 0);
                        v160 = sub_145094fa0(a1);
                        v161 = *(uint32_u *)&local_c4[4];
                        v36 = v137;
                        goto L_b200;
                    }
                    v235 = *(ptr_u *)&local_e8[8];
                    if (*(uint32_u *)&local_e8[4] == 1) {
                        v236 = (v216 < 5) | v28;
                        v237 = (v222 & 0xffffffffffffff00) | v236;
                        if (v236 != 0) {
                            if (v216 <= 4) goto L_b58;
                        } else {
                            v237 = sub_144e58060(v216, 0);
                            if (v237 == 0) goto L_b58;
                        }
                        sub_1450952b0(local_ee, (uint8_t)v216, local_ef, 0, v216, 0);
                        v238 = sub_145094fa0(a1);
                        v239 = *(uint64_u *)(v235->f0x0_64 + 16);
                        if (v239 != (uint64_t)class_1466236a0__vf2) {
                            ((fn_t)v239)(v235, *(uint64_u *)&local_d4[4], a5, v137, (uint32_t)*(uint64_u *)&local_a0[24], 0, v238,   &v237);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1466236a0__vf2)((struct class_1466236a0 *)v235, *(uint64_u *)&local_d4[4], a5, v137, (uint32_t)*(uint64_u *)&local_a0[24], __noarg, v238,   &v237);
                        }
                    L_b58:
                        v240 = *(uint32_u *)&local_e8[16] < 5;
                        v241 = (v237 & 0xffffffffffffff00) | v240;
                        v242 = v240 | v28;
                        if (v242 != 0) {
                            v243 = ((uint64_t)v241 & 0xffffffffffffff00) | v242;
                        } else {
                            v244 = sub_144e58060(v216, 1);
                            v241 = (v244 & 0xffffffffffffff00) | (uint8_t)(v244 == 0);
                            v243 = __clobbered_rcx;
                        }
                        v245 = *(uint8_t *)&local_c4[8] | (uint8_t)v241;
                        *(uint8_t *)&local_c4[8] = v245;
                        v246 = local_ee;
                        if (v245 != 0) {
                            v247 = __clobbered_rdx;
                            v248 = (v243 & 0xffffffffffffff00) | v246;
                            v36 = v137;
                            v249 = (v247 & 0xffffffffffffff00) | local_ef;
                            sub_145096530(v248, v249);
                            goto L_b33;
                        }
                        sub_1450952b0(v246, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v216, 0);
                        v250 = sub_145094fa0(a1);
                        v251 = *(uint64_u *)(v235->f0x0_64 + 16);
                        if (v251 != (uint64_t)class_1466236a0__vf2) {
                            v252 = *(uint32_u *)&local_c4[4];
                            v253 = *(uint64_u *)&local_d4[4];
                            v254 = a5;
                            local_118 = v250;
                            *(uint16_u *)local_120 = 0;
                            *(uint32_u *)local_128 = v252;
                            v255 = v137;
                            v36 = v137;
                            ((fn_t)v251)(v235, v253, v254, v255);
                            v156 = __clobbered_rcx;
                            v149 = __clobbered_rdx;
                            goto L_b64;
                        }
                        v256 = *(uint32_u *)&local_c4[4];
                        v257 = *(ptr_u *)&local_d4[4];
                        v258 = (void *)a5;
                        local_118 = v250;
                        *(uint32_u *)local_128 = v256;
                        v259 = v137;
                        v36 = v137;
                        class_1466236a0__vf2((struct class_1466236a0 *)v235, v257, v258, v259, *(uint64_u *)local_128, __noarg, local_118);
                        v156 = __clobbered_rcx;
                        v149 = __clobbered_rdx;
                        goto L_b64;
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) goto L_b172;
                    } else {
                        v260 = (v216 < 5) | v28;
                        v261 = (v222 & 0xffffffffffffff00) | v260;
                        if (v260 != 0) {
                            if (v216 > 4) goto L_b172;
                            goto L_b175;
                        }
                    }
                    v261 = sub_144e58060(v216, 0);
                    if (v261 != 0) {
                    L_b172:
                        sub_1450952b0(local_ee, (uint8_t)v216, local_ef, 0, v216, 0);
                        v262 = sub_145094fa0(a1);
                        v263 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                        if (v263 != (uint64_t)class_1466236a0__vf2) {
                            ((fn_t)v263)(*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], 0, v262,   &v261);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1466236a0__vf2)((struct class_1466236a0 *)*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], __noarg, v262,   &v261);
                        }
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef != 0) {
                            v264 = sub_144e58060(v216, 1);
                            v265 = (v264 & 0xffffffffffffff00) | (uint8_t)(v264 == 0);
                            v266 = __clobbered_rcx;
                            goto L_b177;
                        }
                        v265 = 0;
                        v266 = __clobbered_rcx;
                        goto L_b177;
                    }
                L_b175:
                    v267 = *(uint32_u *)&local_e8[16] < 5;
                    v265 = (v261 & 0xffffffffffffff00) | v267;
                    v268 = v267 | v28;
                    if (v268 != 0) {
                        v266 = ((uint64_t)v265 & 0xffffffffffffff00) | v268;
                    } else {
                        v269 = sub_144e58060(v216, 1);
                        v265 = (v269 & 0xffffffffffffff00) | (uint8_t)(v269 == 0);
                        v266 = __clobbered_rcx;
                    }
                L_b177:
                    v270 = *(uint8_t *)&local_c4[8] | (uint8_t)v265;
                    *(uint8_t *)&local_c4[8] = v270;
                    v271 = *(ptr_u *)&local_e8[8];
                    v272 = local_ee;
                    if (v270 != 0) {
                        v273 = __clobbered_rdx;
                        v274 = (v266 & 0xffffffffffffff00) | v272;
                        v36 = v137;
                        v275 = (v273 & 0xffffffffffffff00) | local_ef;
                        sub_145096530(v274, v275);
                        goto L_b33;
                    }
                    sub_1450952b0(v272, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v216, 0);
                    v171 = sub_145094fa0(a1);
                    v191 = *(uint64_u *)(*(uint64_u *)v271 + 16);
                    if (v191 == (uint64_t)class_1466236a0__vf2) {
                        v173 = *(uint32_u *)&local_c4[4];
                        v36 = v137;
                        goto L_b157;
                    }
                    local_118 = v171;
                    v276 = *(uint32_u *)&local_c4[4];
                    v36 = v137;
                    *(uint32_u *)local_128 = v276;
                    v192 = *(ptr_u *)&local_e8[8];
                    v193 = *(uint64_u *)&local_d4[4];
                    v194 = a5;
                    v195 = local_ec;
                    *(uint16_u *)local_120 = 0;
                    goto L_b321;
                }
                v33 = v216;
            }
            if (v215 != 0) {
                if ((a1->f0x127_8 & 0x40) != 0) {
                    v277 = (v33 & 0xffffffffffffff00) | 1;
                } else {
                    v277 = (v33 & 0xffffffffffffff00) | a3->f0x2d_8;
                }
                v278 = *(uint32_u *)local_c4;
                v279 = v277;
                sub_145095130(v278, a1->f0x121_8, (uint8_t)v277, local_d4, &local_c8);
                if (local_ed != 0) {
                    v280 = *(uint8_t *)&local_e8[4] & 0x60;
                    v281 = *(uint64_u *)&local_d4[4];
                    v282 = local_c8;
                    v283 = a5;
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    *(uint64_u *)local_b8 = v281;
                    *(uint64_u *)&local_b8[8] = v283;
                    if (v280 == 0) {
                        v284 = *(uint32_u *)local_d4;
                        v285 = v284 > 4;
                        v286 = ((uint64_t)&g_1465164e0 & 0xffffffffffffff00) | v285;
                        if ((local_ef & v285) == 0) {
                            if (v284 >= 5) goto L_b218;
                            v287 = (v279 & 0xffffffffffffff00) | local_ef;
                            v288 = ((uint64_t)v286 & 0xffffffffffffff00) | local_ee;
                            v289 = v287;
                            v36 = v137;
                            goto L_b301;
                        }
                    } else if (local_ef == 0) goto L_b218;
                    if (sub_144e58060(v282, (uint8_t)v277) == 0) {
                        v290 = __clobbered_r8;
                        v291 = __clobbered_rcx;
                        v292 = (v290 & 0xffffffffffffff00) | local_ef;
                        v288 = ((uint64_t)v291 & 0xffffffffffffff00) | local_ee;
                        v289 = v292;
                        v36 = v137;
                        goto L_b301;
                    }
                L_b218:
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, (uint8_t)v277, v282, 0);
                    v293 = sub_145094fa0(a1);
                    sub_140178430(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, *(uint32_u *)local_e8, v293);
                    v294 = __clobbered_r8;
                    v295 = __clobbered_rcx;
                    v296 = (v294 & 0xffffffffffffff00) | local_ef;
                    v288 = ((uint64_t)v295 & 0xffffffffffffff00) | local_ee;
                    v289 = v296;
                    v36 = v137;
                } else {
                    v297 = local_c8;
                    v298 = local_ef;
                    v299 = (v279 & 0xffffffffffffff00) | v298;
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (v298 == 0) goto L_b75;
                    } else {
                        v300 = *(uint32_u *)local_d4;
                        v301 = v300 > 4;
                        v302 = ((uint64_t)v278 & 0xffffffffffffff00) | v301;
                        if ((v298 & v301) == 0) {
                            if (v300 >= 5) goto L_b75;
                            v288 = ((uint64_t)v302 & 0xffffffffffffff00) | local_ee;
                            v289 = (uint32_t)v299;
                            v36 = v137;
                            goto L_b301;
                        }
                    }
                    v303 = sub_144e58060(v297, (uint8_t)v277);
                    v299 = (__clobbered_r8 & 0xffffffffffffff00) | local_ef;
                    if (v303 == 0) {
                        v304 = __clobbered_rcx;
                        v305 = ((uint64_t)v304 & 0xffffffffffffff00) | local_ee;
                        v306 = (uint32_t)v299;
                        v36 = v137;
                        sub_145096530(v305, v306);
                        goto L_b33;
                    }
                L_b75:
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, v299, (uint8_t)v277, v297, 0);
                    v307 = sub_145094fa0(a1);
                    v308 = *(ptr_u *)&local_e8[8];
                    v309 = *(uint32_u *)local_e8;
                    v310 = *(uint64_u *)(v308->f0x0_64 + 16);
                    if (v310 == (uint64_t)class_1466236a0__vf2) {
                        class_1466236a0__vf2((struct class_1466236a0 *)v308, *(uint64_u *)&local_d4[4], a5, v137, v309, __noarg, v307);
                        v311 = __clobbered_r8;
                        v312 = __clobbered_rcx;
                        v313 = (v311 & 0xffffffffffffff00) | local_ef;
                        v314 = ((uint64_t)v312 & 0xffffffffffffff00) | local_ee;
                        v315 = v313;
                        v36 = v137;
                        sub_145096530(v314, v315);
                        goto L_b33;
                    }
                    ((fn_t)v310)(v308, *(uint64_u *)&local_d4[4], a5, v137, v309, 0, v307);
                    v316 = __clobbered_r8;
                    v317 = __clobbered_rcx;
                    v318 = (v316 & 0xffffffffffffff00) | local_ef;
                    v288 = ((uint64_t)v317 & 0xffffffffffffff00) | local_ee;
                    v289 = v318;
                    v36 = v137;
                }
            L_b301:
                sub_145096530(v288, v289);
                goto L_b33;
            }
            v208 = *(ptr_u *)&local_e8[8];
            if (local_ed != 0) {
                v319 = a5;
                *(uint64_u *)local_b8 = *(uint64_u *)&local_d4[4];
                *(uint64_u *)&local_b8[8] = v319;
                *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                *(uint32_u *)&local_a0[16] = 0;
                *(uint32_u *)&local_a0[8] = 1;
                v320 = sub_145094fa0(a1);
                v321 = *(uint32_u *)local_e8;
                *(uint64_u *)local_120 = v320;
                *(uint32_u *)local_128 = v321;
                v322 = (uint64_t)local_b8;
                v323 = (uint64_t)local_a0;
                v324 = v137;
                sub_140178430(v208, v322, v323, v324, *(uint64_u *)local_128, *(uint64_u *)local_120);
                v36 = v137;
                goto L_b33;
            }
            v205 = sub_145094fa0(a1);
            v325 = *(uint32_u *)local_e8;
            v207 = *(uint64_u *)(v208->f0x0_64 + 16);
            if (v207 != (uint64_t)class_1466236a0__vf2) {
                v209 = *(uint64_u *)&local_d4[4];
                v210 = a5;
                *(uint32_u *)local_128 = v325;
                v211 = v137;
                goto L_b131;
            }
            v212 = *(ptr_u *)&local_d4[4];
            v213 = (void *)a5;
            *(uint32_u *)local_128 = v325;
            v214 = v137;
        }
        class_1466236a0__vf2((struct class_1466236a0 *)v208, v212, v213, v214, *(uint64_u *)local_128, __noarg, v205);
        v36 = v137;
        goto L_b33;
    L_b131:
        local_118 = v205;
        *(uint16_u *)local_120 = 0;
        ((fn_t)v207)(v208, v209, v210, v211);
        v36 = v137;
        goto L_b33;
    L_b321:
        ((fn_t)v191)(v192, v193, v194, v195);
        v156 = __clobbered_rcx;
        v149 = __clobbered_rdx;
        goto L_b64;
    L_b157:
        local_118 = v171;
        *(uint32_u *)local_128 = v173;
        v326 = *(ptr_u *)&local_e8[8];
        v327 = *(ptr_u *)&local_d4[4];
        v328 = (void *)a5;
        v329 = local_ec;
        class_1466236a0__vf2((struct class_1466236a0 *)v326, v327, v328, v329, *(uint64_u *)local_128, __noarg, local_118);
        v156 = __clobbered_rcx;
        v149 = __clobbered_rdx;
        goto L_b64;
    L_b200:
        sub_140178430(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, v161, v160);
        v156 = __clobbered_rcx;
        v149 = __clobbered_rdx;
    L_b64:
        v330 = ((uint64_t)v156 & 0xffffffffffffff00) | local_ee;
        v331 = (v149 & 0xffffffffffffff00) | local_ef;
        sub_145096530(v330, v331);
        goto L_b33;
    L_b142:
        if (*(uint8_t *)v107 == 1) {
            sub_144e581c0();
        }
    L_b33:
        v34 = v34;
    L_b34:
        if (v39 == 0) {
            return;
        }
        ((struct s_144ed7e80_16 * (*)(FD_ANYARGS))sub_144ed7e80)(*(uint32_u *)&local_a0[36],   &v332);
        v38 = 0;
        v37 = (v332 & 0xffffffffffffff00) | *(uint8_t *)&local_b8[18];
        v36 = (v36 & 0xffffffffffffff00) | *(uint8_t *)&local_b8[19];
        v33 = *(uint64_u *)&local_e8[8];
    }
}
