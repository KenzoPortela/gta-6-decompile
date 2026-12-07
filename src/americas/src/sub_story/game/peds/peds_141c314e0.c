#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c314e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_145494440.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141c314e0(struct s_141c314e0_0 *a1)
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
    void *v1, *v17, *v21, *v35, *v40, *v49, *v58, *v139, *v196, *v242, *v302, *v303, *v304, *v333, *v391;
    uint32_t v2, v4, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v28, v30, v42, v44, v48,
        v50, v52, v53, v57, v59, v68, v133, v138, v241, v315, v332, v392;
    struct s_141c314e0_32 *v3;
    uint128_t v5, v7, v8, v9, v10, v18, v22, v37, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v135, v136, v137, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v198, v199, v200, v201, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v243, v244, v245, v246,
        v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v307, v308, v309, v310, v313, v314, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v329, v330, v331, v334, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353,
        v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369,
        v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385,
        v386, v387, v388, v389, v390;
    struct s_141c314e0_33 *v6;
    struct s_141c314e0_35 *v27;
    uint64_t v29, v31, v32, v33, v34, v36, v51, v60, v120, v197, v305, v306, v311;
    uint8_t v38, v39, v43, v312;
    struct s_144e25a70_0 *v41;
    struct s_141c314e0_36 *v45;
    struct s_141c314e0_39 *v46;
    struct s_141c314e0_40 *v47;
    struct s_141c314e0_41 *v54;
    struct s_141c314e0_44 *v55;
    struct s_141c314e0_45 *v56;
    struct s_141c314e0_47 *v134;
    struct s_141c314e0_46 *v202;
    struct s_141c314e0_48 *v328;
    struct s_144e2b9f0_0 *v393;
    struct s_144e2b9f0_2 *v394;
    uint8_t local_3a8[128];
    uint8_t local_328[144];
    uint8_t local_298[400];
    uint8_t local_fc[20];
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
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 9) > 2) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_141c314e0_32 *)sub_144da0df0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((v3->f0x28_8 & 6) != 0) {
        return;
    }
    v4 = a1->f0x910_32;
    v5 = a1->f0x914_32;
    v6 = (struct s_141c314e0_33 *)sub_144fe37f0(v2);
    if (v6 == NULL) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v6->f0x30_32;
        if (v11 == 0) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v12 = v11 - 1;
            v13 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)v6->f0x38_64;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & v12;
                v21 = v17 + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v13) goto continue_141c3169e;
                        v26 = (v20 << 4) | v25;
                        if (v26 == -1) {
                            v7 = 0;
                            v8 = 0;
                            v9 = 0;
                            v10 = 0;
                            goto L_b16;
                        }
                        v27 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v17 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) << 3));
                        if (v27 == NULL) {
                            v7 = 0;
                            v8 = 0;
                            v9 = 0;
                            v10 = 0;
                            goto L_b16;
                        }
                        v7 = insert128(0x3c8efa35, as_u32(0.017453292f * v27->f0x1c4_f32), 0, 32);
                        v8 = insert128(0x3c8efa35, as_u32(0.017453292f * v27->f0x1b0_f32), 0, 32);
                        v9 = insert128(0x3c8efa35, as_u32(0.017453292f * v27->f0x1c8_f32), 0, 32);
                        v10 = v27->f0xbc_32;
                        goto L_b16;
                    continue_141c3169e:
                        v28 = (v24 - 1) & v24;
                        v24 = v28;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        }
    }
L_b16:
    v29 = VCALL(v1, 21)(v1);
    v30 = a1->f0x9c4_32;
    v31 = a1->f0x9d4_32;
    *(uint64_u *)&local_fc[4] = v29;
    v32 = (uint32_t)(v31 + ((uint64_t)v30 << 1));
    v33 = (v32 << 4) + (v32 << 5);
    __chkstk();
    v34 = (uint64_t)local_3a8 - v33;
    *(uint64_u *)&local_298[376] = v34;
    *(uint128_t *)&local_298[256] = v5;
    if (__builtin_expect(!!(v30 == 0), 0)) {
        *(uint32_u *)&local_fc[16] = 0;
    } else {
        v35 = (void *)a1->f0x9c8_64;
        *(uint32_u *)&local_fc[16] = 0;
        *(uint32_u *)&local_298[332] = v4;
        *(uint32_u *)&local_298[336] = v7;
        *(uint32_u *)&local_298[340] = v8;
        *(uint32_u *)&local_298[344] = v9;
        *(uint32_u *)&local_298[348] = v10;
        v36 = (uint64_t)v30 << 8;
        v37 = v4;
        do {
            v38 = *(uint8_t *)(v35 + 246);
            v39 = *(uint8_t *)(v35 + 247);
            if (__builtin_expect(!!(v38 != 255 && (*(uint8_t *)(v35 + 248) & 1) != 0), 1)) {
                v40 = (void *)a1->f0x9f8_64;
                *(uint64_u *)&local_298[352] = v36;
                *(uint32_u *)&local_298[384] = *(uint32_u *)(v40 + ((uint64_t)v38 << 2));
                if (v39 == 255) {
                    v41 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
                    if (__builtin_expect(!!(v41 != NULL), 0)) {
                        v42 = 0xffffffff;
                        goto L_b30;
                    }
                    v42 = 0xffffffff;
                    goto L_b36;
                }
            } else {
                if (v39 == 255) goto continue_b40;
                v43 = *(uint8_t *)(v35 + 248) & 2;
                *(uint64_u *)&local_298[352] = v36;
                if (__builtin_expect(!!(v43 == 0), 1)) {
                    v36 = *(uint64_u *)&local_298[352];
                    v5 = *(uint128_t *)&local_298[256];
                    goto continue_b40;
                }
                v5 = *(uint128_t *)&local_298[256];
                *(uint32_u *)&local_298[384] = 0xffffffff;
                if (v38 != 255) {
                    *(uint32_u *)&local_298[384] = *(uint32_u *)(a1->f0x9f8_64 + ((uint64_t)v38 << 2));
                }
            }
            v44 = *(uint32_u *)(a1->f0xa08_64 + ((uint64_t)v39 << 2));
            v41 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
            if (v41 == NULL) {
                v42 = v44;
                goto L_b36;
            }
            if (v44 == -1) {
                v42 = 0xffffffff;
            } else {
                v45 = (struct s_141c314e0_36 *)sub_144da1090(*(uint64_u *)&local_fc[4], v44, local_298);
                if (((uint8_t)~v45->f0x40_32 & 9) != 0) {
                    v42 = v44;
                } else {
                    v46 = *(ptr_u *)(*(uint64_u *)(sub_144e25a70(v41, v44) + 424) + 24);
                    if (v46 == NULL) {
                        v42 = v44;
                    } else {
                        v47 = (struct s_141c314e0_40 *)v46->f0x90_64;
                        if (v47 == NULL) {
                            v42 = v44;
                        } else {
                            v48 = v47->f0x2c_32;
                            v50 = v45->f0x1c_32;
                            v49 = (void *)v47->f0x30_64;
                            v51 = v34 - 16;
                            *(ptr_u *)v51 = local_3a8;
                            if ((uint8_t)sub_140489b50(v48, v49, v50, local_298, __unset(stack_28)) == 0) {
                                v42 = v44;
                            } else {
                                v52 = *(uint32_u *)local_298;
                                *(uint32_u *)(v34 - 8) = *(uint32_u *)local_3a8;
                                *(uint32_u *)v51 = v52;
                                v5 = sub_141c32c10(v5, v8, v9, v7, __unset(stack_28), __unset(stack_30));
                                v42 = v44;
                            }
                        }
                    }
                }
            }
        L_b30:
            v53 = *(uint32_u *)&local_298[384];
            if (__builtin_expect(!!(v53 == -1), 0)) {
                *(uint32_u *)&local_298[384] = 0xffffffff;
            } else {
                v54 = (struct s_141c314e0_41 *)sub_144da1090(*(uint64_u *)&local_fc[4], v53, local_298);
                if (((uint8_t)~v54->f0x40_32 & 0xc) == 0) {
                    v55 = *(ptr_u *)(*(uint64_u *)(sub_144e25a70(v41, v53) + 424) + 24);
                    if (v55 != NULL) {
                        v56 = (struct s_141c314e0_45 *)v55->f0x90_64;
                        if (v56 != NULL) {
                            v57 = v56->f0x2c_32;
                            v58 = (void *)v56->f0x30_64;
                            v59 = v54->f0x1c_32;
                            *(ptr_u *)(v34 - 16) = local_3a8;
                            if ((uint8_t)sub_140489b50(v57, v58, v59, local_298, __unset(stack_28)) != 0) {
                                v37 = sub_141c32ba0(v37, v10, *(uint32_u *)&local_298[8], *(uint32_u *)&local_3a8[8]);
                            }
                        }
                    }
                }
            }
        L_b36:
            v60 = v34 - 16;
            *(ptr_u *)v60 = local_298;
            sub_1454946b0(v35, 0.0f, 0.0f, 0, __unset(stack_28));
            *(ptr_u *)v60 = local_3a8;
            sub_1454946b0(v35, v37, v5, 1, __unset(stack_28));
            v61 = *(uint128_t *)local_3a8;
            v62 = *(uint128_t *)&local_298[16];
            v63 = *(uint128_t *)local_298;
            v64 = *(uint128_t *)&local_298[32];
            v65 = *(uint128_t *)&local_3a8[16];
            v66 = *(uint128_t *)&local_3a8[32];
            v67 = *(uint128_t *)&local_298[64];
            v68 = *(uint32_u *)&local_298[384];
            v69 = v_fsub32x4(*(uint128_t *)&local_3a8[48], *(uint128_u *)&local_298[48]);
            v70 = v_shuffle32x4(v_fmul32x4(v63, v61), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v62, v61), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v63, v65), 0, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v_fmul32x4(v62, v65), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v64, v65), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v63, v66), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v64, v66), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v62, v66), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
            v80 = *(uint128_t *)&local_298[80];
            *(uint128_t *)&local_298[272] = v70;
            *(uint128_t *)&local_328[32] = v75;
            *(uint128_t *)&local_298[304] = v72;
            *(uint128_t *)local_328 = v73;
            *(uint128_t *)&local_328[16] = v74;
            *(uint128_t *)&local_328[64] = v77;
            *(uint128_t *)&local_328[48] = v76;
            *(uint128_t *)&local_298[288] = v71;
            v81 = v_shuffle32x4(v_fmul32x4(v62, v69), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
            v83 = v_shuffle32x4(v_fmul32x4(v63, v69), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v64, v69), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_328[96] = v81;
            *(uint128_t *)&local_328[80] = v83;
            *(uint128_t *)&local_328[112] = v84;
            v85 = v_fadd32x4(v_shuffle32x4(v73, v74, 0, 2, 4, 6), v_shuffle32x4(v73, v74, 1, 3, 5, 7));
            *(uint128_t *)&local_298[128] = v_fadd32x4(v_shuffle32x4(v79, v82, 0, 2, 4, 6), v_shuffle32x4(v79, v82, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
            v87 = *(uint128_t *)&local_3a8[80];
            v88 = v_fadd32x4(v_shuffle32x4(v76, v78, 0, 2, 4, 6), v_shuffle32x4(v76, v78, 1, 3, 5, 7));
            *(uint128_t *)&local_298[144] = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v83, v81, 0, 2, 4, 6), v_shuffle32x4(v83, v81, 1, 3, 5, 7));
            v91 = *(uint128_t *)&local_3a8[96];
            *(uint128_t *)&local_298[160] = v_fadd32x4(v_shuffle32x4(v88, v89, 0, 2, 4, 6), v_shuffle32x4(v88, v89, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v84, v81, 0, 2, 4, 6), v_shuffle32x4(v84, v81, 1, 3, 5, 7));
            v93 = *(uint128_t *)&local_298[96];
            v94 = v_shuffle32x4(v_fmul32x4(v91, v80), 0, 0, 1, 2, 7);
            v95 = *(uint128_t *)&local_3a8[64];
            v96 = v_shuffle32x4(v_fmul32x4(v93, v87), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_298[176] = v_fadd32x4(v_shuffle32x4(v90, v92, 0, 2, 4, 6), v_shuffle32x4(v90, v92, 1, 3, 5, 7));
            v97 = v_fsub32x4(*(uint128_t *)&local_3a8[112], *(uint128_u *)&local_298[112]);
            v98 = v_shuffle32x4(v_fmul32x4(v67, v95), 0, 0, 1, 2, 7);
            v99 = v_shuffle32x4(v_fmul32x4(v95, v80), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
            v101 = v_shuffle32x4(v_fmul32x4(v93, v95), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v99, 0, 2, 4, 6), v_shuffle32x4(v101, v99, 1, 3, 5, 7));
            v103 = v_shuffle32x4(v_fmul32x4(v80, v87), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v96, v103, 0, 2, 4, 6), v_shuffle32x4(v96, v103, 1, 3, 5, 7));
            v105 = v_shuffle32x4(v_fmul32x4(v97, v80), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v100, v102, 0, 2, 4, 6), v_shuffle32x4(v100, v102, 1, 3, 5, 7));
            v107 = v_shuffle32x4(v_fmul32x4(v67, v87), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v103, 0, 2, 4, 6), v_shuffle32x4(v107, v103, 1, 3, 5, 7));
            v109 = v_shuffle32x4(v_fmul32x4(v93, v91), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v94, 0, 2, 4, 6), v_shuffle32x4(v109, v94, 1, 3, 5, 7));
            *(uint128_t *)&local_298[192] = v106;
            v111 = v_fadd32x4(v_shuffle32x4(v108, v104, 0, 2, 4, 6), v_shuffle32x4(v108, v104, 1, 3, 5, 7));
            v112 = v_shuffle32x4(v_fmul32x4(v67, v91), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v94, 0, 2, 4, 6), v_shuffle32x4(v112, v94, 1, 3, 5, 7));
            v114 = v_shuffle32x4(v_fmul32x4(v97, v93), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v105, 0, 2, 4, 6), v_shuffle32x4(v114, v105, 1, 3, 5, 7));
            *(uint128_t *)&local_298[208] = v111;
            v116 = v_fadd32x4(v_shuffle32x4(v113, v110, 0, 2, 4, 6), v_shuffle32x4(v113, v110, 1, 3, 5, 7));
            v117 = v_shuffle32x4(v_fmul32x4(v67, v97), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v105, 0, 2, 4, 6), v_shuffle32x4(v117, v105, 1, 3, 5, 7));
            *(uint128_t *)&local_298[224] = v116;
            v119 = v_fadd32x4(v_shuffle32x4(v118, v115, 0, 2, 4, 6), v_shuffle32x4(v118, v115, 1, 3, 5, 7));
            *(uint128_t *)&local_328[128] = v119;
            *(uint128_t *)&local_298[240] = v119;
            if (__builtin_expect(!!(v68 != v42), 0)) {
                if (v68 != -1) {
                    v120 = (uint64_t)local_328 + ((uint32_t)*(uint8_t *)(v35 + 244) << 6);
                    v121 = *(uint32_u *)(v120 + 312);
                    v122 = *(uint32_u *)(v120 + 324);
                    v123 = *(uint32_u *)(v120 + 328);
                    v124 = *(uint32_u *)(v120 + 272);
                    v125 = *(uint32_u *)(v120 + 276);
                    v126 = *(uint32_u *)(v120 + 280);
                    v127 = *(uint32_u *)(v120 + 288);
                    v128 = *(uint32_u *)(v120 + 292);
                    v129 = *(uint32_u *)(v120 + 296);
                    v130 = *(uint32_u *)(v120 + 304);
                    v131 = *(uint32_u *)(v120 + 308);
                    v132 = *(uint32_u *)(v120 + 320);
                    *(uint128_t *)&local_298[304] = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                    *(uint128_t *)&local_298[288] = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                    *(uint128_t *)&local_298[272] = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                    v133 = *(uint32_u *)&local_298[384];
                    v134 = (struct s_141c314e0_47 *)((void * (*)(FD_ANYARGS))sub_144da1090)(*(uint64_u *)&local_fc[4], v133, local_fc, 1);
                    v135 = *(uint128_t *)v134;
                    v136 = v134->f0xc_32;
                    v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                    v138 = *(uint32_u *)&local_fc[16];
                    v139 = *(ptr_u *)&local_298[376];
                    v140 = v_fadd32x4(v135, v135);
                    v141 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                    v142 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                    v143 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                    v144 = v_fmuladd32x4(v142, v140, v_fmul32x4(v143, v137));
                    v145 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                    v146 = v_fmuladd32x4(v_fneg32x4(v137), v145, v_fmul32x4(v141, v140));
                    v147 = v_fmuladd32x4(v_fneg32x4(v145), v142, v_fneg32x4(v_fmuladd32x4(v141, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v148 = v_shuffle32x4(v147, v_shuffle32x4(v144, v146, 0, 5, 2, 3), 4, 5, 2, 3);
                    v149 = v_shuffle32x4(v146, v_shuffle32x4(v147, v144, 0, 5, 2, 3), 4, 5, 2, 3);
                    v150 = v_shuffle32x4(v144, v_shuffle32x4(v146, v147, 0, 5, 2, 3), 4, 5, 2, 3);
                    v151 = v_fmuladd32x4(v149, v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)((void *)v134 + 16));
                    *(uint32_u *)&local_fc[16] = v138 + 1;
                    v152 = v_fmuladd32x4(v148, *(uint128_u *)&local_298[304], v_fmuladd32x4(v150, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v149)));
                    v153 = v_fmuladd32x4(v148, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v150, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v149, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
                    v154 = v_fmuladd32x4(v148, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v150, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v149)));
                    v155 = v_fmuladd32x4(v148, *(uint128_u *)&local_298[272], v_fmuladd32x4(v150, *(uint128_u *)&local_298[288], v151));
                    v156 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
                    v157 = v_shuffle32x4(v153, v152, 0, 4, 1, 5);
                    v158 = v_shuffle32x4(v_shuffle32x4(v153, v152, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v159 = v_shuffle32x4(v157, v156, 0, 4, 1, 5);
                    v160 = v_shuffle32x4(v157, v156, 2, 6, 3, 7);
                    v161 = v_fmuladd32x4(v158, v158, v_fmuladd32x4(v160, v160, v_fmul32x4(v159, v159)));
                    v162 = rsqrtps(v161);
                    v163 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                    v165 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162);
                    v166 = (uint32_t)v165;
                    v167 = v_fmul32x4(v_shuffle32x4(v165, v165, 1, 1, 5, 5), v154);
                    v168 = v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v153);
                    v169 = v_fmul32x4(v_shuffle32x4(v165, v165, 2, 2, 6, 6), v152);
                    v170 = v_shuffle32x4(v169, v_shuffle32x4(v168, v167, 0, 5, 2, 3), 4, 5, 2, 3);
                    v171 = v_shuffle32x4(v_shuffle32x4(v168, v167, 4, 5, 2, 3), v169, 0, 5, 2, 3);
                    v172 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)), 0);
                    v173 = v_shuffle32x4(v171, v171, 1, 2, 4, 4);
                    v174 = v_fadd32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 6), v_shuffle32x4(v170, v170, 1, 2, 4, 5));
                    v175 = v_fadd32x4(v174, v_shuffle32x4(v170, v170, 0, 1, 6, 4));
                    v176 = (uint32_t)v_fcmp_olt32x4(0, v175);
                    v177 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v170, v174), v175, 0, 1, 2, 7));
                    v178 = rsqrtps(v177);
                    v179 = v_shuffle32x4(v167, v167, 1, 1, 5, 5);
                    v180 = v_shuffle32x4(v169, v169, 2, 2, 6, 6);
                    v181 = v_shuffle32x4(v_shuffle32x4(v167, v169, 4, 5, 2, 3), v168, 2, 0, 5, 4);
                    v182 = (uint32_t)v168;
                    v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                    v184 = v_fadd32x4(v181, v173);
                    v185 = v_fsub32x4(v181, v173);
                    v186 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v187 = v_shuffle32x4(v184, v185, 4, 1, 2, 3);
                    v188 = v_shuffle32x4(v184, v185, 0, 5, 2, 3);
                    v189 = (uint32_t)v186;
                    v190 = v_select32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v186, v186, 3, 3, 7, 7), v_shuffle32x4(v185, v177, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v183, v180) & v_fcmp_olt32x4(v179, v180), v_fmul32x4(v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v184, v185, 1, 0, 6, 6), v177, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v183, v179), v_fmul32x4(v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v188, v188, 1, 2), v177, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v187, v187, 0, 2, 5, 4), v177, 4, 1, 2, 3)))));
                    v191 = v_fmul32x4(v190, v190);
                    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                    v194 = rsqrtps(v193);
                    v195 = rcpps(v165);
                    v196 = v139 + (uint64_t)v138 * 48;
                    *(uint128_t *)v196 = v_select32x4(v172, v_fmul32x4(v190, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194)), u128(0x3f80000000000000, 0x0));
                    *(uint128_t *)(v196 + 16) = v_shuffle32x4(v155, (uint128_t)((v133 << 16) | 0x200), 0, 1, 2, 4);
                    *(uint128_t *)(v196 + 32) = v172 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v195, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v195, v195);
                }
                if (v42 == -1) {
                    v36 = *(uint64_u *)&local_298[352];
                    v5 = *(uint128_t *)&local_298[256];
                    v37 = *(uint32_u *)&local_298[332];
                    v8 = *(uint32_u *)&local_298[340];
                    v9 = *(uint32_u *)&local_298[344];
                    v7 = *(uint32_u *)&local_298[336];
                    v10 = *(uint32_u *)&local_298[348];
                    goto continue_b40;
                }
                v197 = (uint64_t)local_328 + ((uint32_t)*(uint8_t *)(v35 + 245) << 6);
                v198 = *(uint128_t *)(v197 + 272);
                v199 = *(uint128_t *)(v197 + 288);
                v200 = *(uint128_t *)(v197 + 304);
                v201 = *(uint128_t *)(v197 + 320);
                v202 = (struct s_141c314e0_46 *)sub_144da1090(*(uint64_u *)&local_fc[4], v42, local_fc);
            } else {
                v203 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v204 = *(uint128_t *)&local_298[272];
                v205 = *(uint128_t *)local_328;
                v206 = *(uint128_t *)&local_328[48];
                v207 = *(uint128_t *)&local_298[288];
                v208 = *(uint128_t *)&local_328[16];
                v209 = *(uint128_t *)&local_298[304];
                v210 = *(uint128_t *)&local_328[32];
                v211 = *(uint128_t *)&local_328[64];
                v212 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                v213 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                v214 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                v215 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                v216 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v218 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v219 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v220 = *(uint128_t *)&local_328[80];
                v221 = (uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                v222 = (uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v223 = (uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                v224 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                *(uint128_t *)&local_298[384] = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v225 = *(uint128_t *)&local_328[96];
                v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v227 = *(uint128_t *)&local_328[112];
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v229 = (uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                v230 = (uint32_t)v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v231 = *(uint32_u *)&local_298[384];
                v232 = (uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v233 = (uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v234 = (uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                v235 = (uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v236 = (uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                v237 = (uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                v201 = v_fmuladd32x4(v116, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)&local_328[128])));
                v202 = (struct s_141c314e0_46 *)((void * (*)(FD_ANYARGS))sub_144da1090)(*(uint64_u *)&local_fc[4], v42, local_fc, 1);
                v198 = v_fmuladd32x4(v116, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmul32x4(v106, v_shuffle32x4(v221, v221, 0, 0, 0, 0))));
                v200 = v_fmuladd32x4(v116, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmul32x4(v106, v_shuffle32x4(v230, v230, 0, 0, 0, 0))));
                v199 = v_fmuladd32x4(v116, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmul32x4(v106, v_shuffle32x4(v229, v229, 0, 0, 0, 0))));
            }
            v238 = *(uint128_t *)v202;
            v239 = v202->f0xc_32;
            v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
            v241 = *(uint32_u *)&local_fc[16];
            v36 = *(uint64_u *)&local_298[352];
            v242 = *(ptr_u *)&local_298[376];
            v243 = v_fadd32x4(v238, v238);
            v244 = v_shuffle32x4(v238, v238, 1, 2, 4, 7);
            v245 = v_shuffle32x4(v238, v238, 2, 0, 5, 7);
            v246 = v_shuffle32x4(v243, v243, 1, 2, 4, 7);
            v247 = v_shuffle32x4(v243, v243, 2, 0, 5, 7);
            v248 = v_fmuladd32x4(v245, v243, v_fmul32x4(v246, v240));
            v249 = v_fmuladd32x4(v_fneg32x4(v240), v247, v_fmul32x4(v244, v243));
            v250 = v_fmuladd32x4(v_fneg32x4(v247), v245, v_fneg32x4(v_fmuladd32x4(v244, v246, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v251 = v_shuffle32x4(v249, v_shuffle32x4(v250, v248, 0, 5, 2, 3), 4, 5, 2, 3);
            v252 = (uint32_t)v198;
            v253 = v_shuffle32x4(v248, v_shuffle32x4(v249, v250, 0, 5, 2, 3), 4, 5, 2, 3);
            v254 = v_shuffle32x4(v250, v_shuffle32x4(v248, v249, 0, 5, 2, 3), 4, 5, 2, 3);
            v255 = (uint32_t)v199;
            v256 = (uint32_t)v200;
            v257 = v_fmuladd32x4(v254, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v253, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v251, v_shuffle32x4(v252, v252, 0, 0, 0, 0))));
            v258 = v_fmuladd32x4(v254, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v253, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmul32x4(v251, v_shuffle32x4(v255, v255, 0, 0, 0, 0))));
            v259 = (uint32_t)v201;
            v260 = v_fmuladd32x4(v251, v_shuffle32x4(v259, v259, 0, 0, 0, 0), *(uint128_u *)((void *)v202 + 16));
            *(uint32_u *)&local_fc[16] = v241 + 1;
            v261 = v_fmuladd32x4(v254, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v253, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v251, v_shuffle32x4(v256, v256, 0, 0, 0, 0))));
            v262 = v_shuffle32x4(v258, 0, 0, 4, 1, 5);
            v263 = v_shuffle32x4(v257, v261, 0, 4, 1, 5);
            v264 = v_shuffle32x4(v_shuffle32x4(v257, v261, 2, 6, 3, 7), v_shuffle32x4(v258, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v265 = v_shuffle32x4(v263, v262, 0, 4, 1, 5);
            v266 = v_shuffle32x4(v263, v262, 2, 6, 3, 7);
            v267 = v_fmuladd32x4(v264, v264, v_fmuladd32x4(v266, v266, v_fmul32x4(v265, v265)));
            v268 = rsqrtps(v267);
            v269 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
            v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
            v271 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268);
            v272 = (uint32_t)v271;
            v273 = v_fmul32x4(v_shuffle32x4(v271, v271, 1, 1, 5, 5), v258);
            v274 = v_fmul32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0), v257);
            v275 = v_fmul32x4(v_shuffle32x4(v271, v271, 2, 2, 6, 6), v261);
            v276 = v_shuffle32x4(v275, v_shuffle32x4(v274, v273, 0, 5, 2, 3), 4, 5, 2, 3);
            v277 = v_shuffle32x4(v_shuffle32x4(v274, v273, 4, 5, 2, 3), v275, 0, 5, 2, 3);
            v278 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)));
            v279 = v_shuffle32x4(v277, v277, 1, 2, 4, 4);
            v280 = v_fadd32x4(v_shuffle32x4(v276, v276, 2, 0, 5, 6), v_shuffle32x4(v276, v276, 1, 2, 4, 5));
            v281 = v_fadd32x4(v280, v_shuffle32x4(v276, v276, 0, 1, 6, 4));
            v282 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v276, v280), v281, 0, 1, 2, 7));
            v283 = (uint32_t)v_fcmp_olt32x4(0, v281);
            v284 = rsqrtps(v282);
            v285 = v_shuffle32x4(v273, v273, 1, 1, 5, 5);
            v286 = v_shuffle32x4(v275, v275, 2, 2, 6, 6);
            v287 = v_shuffle32x4(v_shuffle32x4(v273, v275, 4, 5, 2, 3), v274, 2, 0, 5, 4);
            v288 = (uint32_t)v274;
            v289 = v_shuffle32x4(v288, v288, 0, 0, 0, 0);
            v290 = v_fadd32x4(v287, v279);
            v291 = v_fsub32x4(v287, v279);
            v292 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v284, v284), v282), u128(0x3f0000003f000000, 0x3f0000003f000000)), v284, v284), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v293 = v_shuffle32x4(v290, v291, 4, 1, 2, 3);
            v294 = v_shuffle32x4(v290, v291, 0, 5, 2, 3);
            v295 = (uint32_t)v292;
            v296 = v_select32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v292, v292, 3, 3, 7, 7), v_shuffle32x4(v291, v282, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v289, v286) & v_fcmp_olt32x4(v285, v286), v_fmul32x4(v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v290, v291, 1, 0, 6, 6), v282, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v289, v285), v_fmul32x4(v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v294, v294, 1, 2), v282, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v293, v293, 0, 2, 5, 4), v282, 4, 1, 2, 3)))));
            v297 = v_fmul32x4(v296, v296);
            v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
            v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            v300 = rsqrtps(v299);
            v301 = rcpps(v271);
            v302 = v242 + (uint64_t)v241 * 48;
            *(uint128_t *)v302 = v_select32x4(v278, v_fmul32x4(v296, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v300, v300), v299), u128(0x3f0000003f000000, 0x3f0000003f000000)), v300, v300)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)(v302 + 16) = v_shuffle32x4(v_fmuladd32x4(v254, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v253, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v260)), (uint128_t)((v42 << 16) | 0x200), 0, 1, 2, 4);
            *(uint128_t *)(v302 + 32) = v278 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v301, v271, u128(0xbf800000bf800000, 0xbf800000bf800000))), v301, v301);
            v5 = *(uint128_t *)&local_298[256];
            v37 = *(uint32_u *)&local_298[332];
            v8 = *(uint32_u *)&local_298[340];
            v9 = *(uint32_u *)&local_298[344];
            v7 = *(uint32_u *)&local_298[336];
            v10 = *(uint32_u *)&local_298[348];
        continue_b40:
            v35 = v35 + 256;
            v36 = v36 - 256;
        } while (v36 != 0);
        v31 = a1->f0x9d4_32;
    }
    if ((uint32_t)v31 != 0) {
        v303 = (void *)a1->f0x9d8_64;
        v304 = (void *)a1->f0xa08_64;
        v305 = (uint32_t)v31;
        v306 = (v305 << 4) + (v305 << 7);
        *(uint64_u *)&local_298[384] = 0x8000000080000000;
        *(uint64_u *)&local_298[392] = 0x8000000080000000;
        v307 = (uint128_t)as_u32(as_f32((uint32_t)v5) * -0.63661975f);
        v308 = v_shuffle32x4(v307, v307, 0, 0, 0, 0);
        v309 = v_fadd32x4(v308, (v308 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v310 = v_ftosi_rtz32x4(v309);
        *(uint128_t *)&local_298[352] = v310;
        *(uint128_t *)&local_298[272] = v_sub32x4(v310, v_eq32x4(v309, v309));
        *(uint128_t *)&local_298[288] = v_sitof32x4(v310);
        *(uint128_t *)&local_298[304] = v310 & u128(0x100000001, 0x100000001);
        v311 = 0;
        for (;;) {
            v312 = *(uint8_t *)(v303 + v311 + 132);
            if (__builtin_expect(!!(v312 != 255), 1)) {
                v313 = *(uint32_u *)&local_298[256];
                v314 = *(uint128_t *)&local_298[288];
                v315 = *(uint32_u *)(v304 + ((uint64_t)v312 << 2));
                v316 = v_fmuladd32x4(v314, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v314), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v313, v313, 0, 0, 0, 0))));
                v317 = v_fmul32x4(v316, v316);
                v318 = v_fmuladd32x4(v_fmul32x4(v317, v316), v_fmuladd32x4(v317, v_fmuladd32x4(v317, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v316);
                v319 = v_fmuladd32x4(v317, v_fmuladd32x4(v317, v_fmuladd32x4(v317, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v320 = *(uint128_t *)&local_298[304];
                v321 = *(uint128_t *)&local_298[384];
                v322 = v_select32x4(v_eq32x4(v320, 0), v318, v319);
                v323 = v_select32x4(v_sub32x4(0, v320), v318, v319);
                v324 = v_select32x4(v_eq32x4(*(uint128_u *)&local_298[352] & u128(0x200000002, 0x200000002), 0), v322, v322 ^ v321);
                v325 = v_select32x4(v_eq32x4(*(uint128_u *)&local_298[272] & u128(0x200000002, 0x200000002), 0), v323, v323 ^ v321);
                v326 = v_fmuladd32x4(v324, u128(0x3f800000, 0x0), v_fmul32x4(v325, 0x3f80000000000000));
                v327 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v324, v_fmul32x4(v325, u128(0x3f800000, 0x0)));
                v328 = (struct s_141c314e0_48 *)sub_144da1090(*(uint64_u *)&local_fc[4], v315, local_298);
                v329 = *(uint128_t *)v328;
                v330 = v328->f0xc_32;
                v331 = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
                v332 = *(uint32_u *)&local_fc[16];
                v333 = *(ptr_u *)&local_298[376];
                v334 = v_fadd32x4(v329, v329);
                v335 = v_shuffle32x4(v329, v329, 1, 2, 4, 7);
                v336 = v_shuffle32x4(v329, v329, 2, 0, 5, 7);
                v337 = v_shuffle32x4(v334, v334, 1, 2, 4, 7);
                v338 = v_shuffle32x4(v334, v334, 2, 0, 5, 7);
                v339 = v_fmuladd32x4(v336, v334, v_fmul32x4(v337, v331));
                v340 = v_fmuladd32x4(v_fneg32x4(v331), v338, v_fmul32x4(v335, v334));
                v341 = v_fmuladd32x4(v_fneg32x4(v338), v336, v_fneg32x4(v_fmuladd32x4(v335, v337, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v342 = v_shuffle32x4(v341, v_shuffle32x4(v339, v340, 0, 5, 2, 3), 4, 5, 2, 3);
                v343 = v_shuffle32x4(v340, v_shuffle32x4(v341, v339, 0, 5, 2, 3), 4, 5, 2, 3);
                v344 = (uint32_t)v326;
                v345 = v_shuffle32x4(v339, v_shuffle32x4(v340, v341, 0, 5, 2, 3), 4, 5, 2, 3);
                v346 = (uint32_t)v327;
                v347 = v_fmuladd32x4(v342, 0, v_fmuladd32x4(v345, 0, v343));
                v348 = v_fmuladd32x4(v342, v_shuffle32x4(v326, v326, 2, 2, 6, 6), v_fmuladd32x4(v345, v_shuffle32x4(v326, v326, 1, 1, 5, 5), v_fmul32x4(v343, v_shuffle32x4(v344, v344, 0, 0, 0, 0))));
                v349 = v_shuffle32x4(v348, 0, 0, 4, 1, 5);
                v350 = v_fmuladd32x4(v342, v_shuffle32x4(v327, v327, 2, 2, 6, 6), v_fmuladd32x4(v345, v_shuffle32x4(v327, v327, 1, 1, 5, 5), v_fmul32x4(v343, v_shuffle32x4(v346, v346, 0, 0, 0, 0))));
                v351 = v_shuffle32x4(v347, v350, 0, 4, 1, 5);
                v352 = v_shuffle32x4(v_shuffle32x4(v347, v350, 2, 6, 3, 7), v_shuffle32x4(v348, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v353 = v_shuffle32x4(v351, v349, 0, 4, 1, 5);
                v354 = v_shuffle32x4(v351, v349, 2, 6, 3, 7);
                v355 = v_fmuladd32x4(v352, v352, v_fmuladd32x4(v354, v354, v_fmul32x4(v353, v353)));
                v356 = rsqrtps(v355);
                v357 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v356, v356), v355), u128(0x3f0000003f000000, 0x3f0000003f000000)), v356, v356);
                v358 = (uint32_t)v357;
                v359 = v_fmul32x4(v_shuffle32x4(v357, v357, 1, 1, 5, 5), v348);
                v360 = v_fmul32x4(v_shuffle32x4(v358, v358, 0, 0, 0, 0), v347);
                v361 = v_fmul32x4(v_shuffle32x4(v357, v357, 2, 2, 6, 6), v350);
                v362 = v_shuffle32x4(v361, v_shuffle32x4(v360, v359, 0, 5, 2, 3), 4, 5, 2, 3);
                v363 = v_fadd32x4(v_shuffle32x4(v362, v362, 2, 0, 5, 6), v_shuffle32x4(v362, v362, 1, 2, 4, 5));
                v364 = v_fadd32x4(v363, v_shuffle32x4(v362, v362, 0, 1, 6, 4));
                v365 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v362, v363), v364, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v366 = rsqrtps(v365);
                v367 = v_shuffle32x4(v_shuffle32x4(v360, v359, 4, 5, 2, 3), v361, 0, 5, 2, 3);
                v368 = v_shuffle32x4(v367, v367, 1, 2, 4, 4);
                v369 = v_shuffle32x4(v359, v359, 1, 1, 5, 5);
                v370 = v_shuffle32x4(v361, v361, 2, 2, 6, 6);
                v371 = v_shuffle32x4(v_shuffle32x4(v359, v361, 4, 5, 2, 3), v360, 2, 0, 5, 4);
                v372 = v_fadd32x4(v371, v368);
                v373 = v_fsub32x4(v371, v368);
                v374 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v366, v366), v365), u128(0x3f0000003f000000, 0x3f0000003f000000)), v366, v366), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v375 = v_shuffle32x4(v372, v373, 4, 1, 2, 3);
                v376 = v_shuffle32x4(v372, v373, 0, 5, 2, 3);
                v377 = (uint32_t)v374;
                v378 = (uint32_t)v360;
                v379 = v_shuffle32x4(v378, v378, 0, 0, 0, 0);
                v380 = v_fmuladd32x4(0, v343, *(uint128_u *)((void *)v328 + 16));
                *(uint32_u *)&local_fc[16] = v332 + 1;
                v381 = (uint32_t)v_fcmp_olt32x4(0, v364);
                v382 = v_select32x4(v_shuffle32x4(v381, v381, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v374, v374, 3, 3, 7, 7), v_shuffle32x4(v373, v365, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v369, v370) & v_fcmp_olt32x4(v379, v370), v_fmul32x4(v_shuffle32x4(v374, v374, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v372, v373, 1, 0, 6, 6), v365, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v379, v369), v_fmul32x4(v_shuffle32x4(v374, v374, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v376, v376, 1, 2), v365, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v377, v377, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v375, v375, 0, 2, 5, 4), v365, 4, 1, 2, 3)))));
                v383 = v_fmul32x4(v382, v382);
                v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                v385 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
                v386 = rsqrtps(v385);
                v387 = rcpps(v357);
                v388 = v_shuffle32x4(v_fmul32x4(v355, v355), 0, 0, 1, 2, 7);
                v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
                v390 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7)), 0);
                v391 = v333 + (uint64_t)v332 * 48;
                *(uint128_t *)v391 = v_select32x4(v390, v_fmul32x4(v382, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v386, v386), v385), u128(0x3f0000003f000000, 0x3f0000003f000000)), v386, v386)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)(v391 + 16) = v_shuffle32x4(v_fmuladd32x4(0, v342, v_fmuladd32x4(0, v345, v380)), (uint128_t)((v315 << 16) | 0x200), 0, 1, 2, 4);
                *(uint128_t *)(v391 + 32) = v390 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v387, v357, u128(0xbf800000bf800000, 0xbf800000bf800000))), v387, v387);
            }
            v311 = v311 + 144;
            if (v306 == v311) break;
        }
    }
    v392 = *(uint32_u *)&local_fc[16];
    if (v392 != 0) {
        v393 = (struct s_144e2b9f0_0 *)sub_144e258f0(v1);
        v394 = *(ptr_u *)&local_298[376];
        *(uint8_t *)(v34 - 16) = 1;
        sub_144e2a370(v393, 1, v394, v392, __unset(stack_28));
    }
    return;
}

uint128_t sub_141c32ba0(uint128_t a1, uint128_t a2, float a3, float a4)
{
    bool v1;
    uint128_t v2, v3, v4;

    v1 = f32_unordered(a3, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a3, 0.0f) && !v1), 0)) {
        if (a4 == 0.0f) {
            return a1;
        }
    }
    if (!(as_f32((uint32_t)a1) >= 0.0f)) {
        if (as_f32((uint32_t)a2 ^ 0x80000000) >= a3) {
            return a1;
        }
        v2 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v3 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & insert128(v2, as_u32(as_f32((uint32_t)v2) / as_f32((uint32_t)a2)), 0, 32);
        a1 = insert128(v3, as_u32(as_f32((uint32_t)v3) * a3), 0, 32);
        return a1;
    }
    if (!(a4 >= as_f32((uint32_t)a2))) {
        v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & insert128(a1, as_u32(as_f32((uint32_t)a1) / as_f32((uint32_t)a2)), 0, 32);
        return insert128(v4, as_u32(as_f32((uint32_t)v4) * a4), 0, 32);
    }
    return a1;
}

uint128_t sub_141c32c10(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5;
    bool v3, v4;
    uint128_t v6, v7, v8, v9, v10;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v3), 0)) {
        v4 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v4) {
            return a1;
        }
    }
    v5 = as_f32((uint32_t)a1) - as_f32((uint32_t)a2);
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), a4, a3);
    v7 = v_shuffle32x4(insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)a2)), 0, 32), a2, 0, 4, 2, 3);
    v8 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v9 = v_select32x4(v_fcmp_olt32x4(v7, v8), v8, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v7));
    v10 = v_fsub32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    a1 = insert128(v10, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f) & as_u32(v5 / as_f32((uint32_t)v6))), as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)))), 0, 32);
    return a1;
}
