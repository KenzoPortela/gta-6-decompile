#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/audio/audio_14000f7b0.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_1443aba50.h"
#include "americas/src/sub_story/game/audio/audio_144e626e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c10.h"
#include "americas/src/sub_story/game/audio/audio_1450f29f0.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140524a00(struct s_140524a00_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    struct s_140524a00_32 *r14;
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
    uint64_t v1, v6, v10, v21, v22, v23, v24, v28, v29, v30, v31, v32, v33, v34, v37, v40, v42, v51, v52,
        v64, v66, v68, v72, v75, v78, v79, v80, v82, v86, v91, v95, v96, v99, v100, v101, v103, v105,
        v108, v109, v110, v112, v113, v116, v117, v118, v122, v126, v129, v132, v133, v135, v140, v141,
        v142, v144, v149, v169, v171, v172, v179, v180, v182, v184, v189, v192, v204, v229, v231, v239;
    float v2, v3, v8, v12, v13, v14, v15, v16, v17, v20, v35, v38, v39, v50, v54, v55, v56, v59, v70,
        v71, v85, v92, v111, v123, v124, v130, v233, v234, v240, v241, v242;
    uint8_t v4, v76, v77;
    int64_t v5;
    uint32_t v7, v36, v44, v45, v46, v47, v48, v57, v60, v61, v62, v98, v115, v125, v127, v128, v134,
        v143, v235;
    void *v9, *v11, *v27, *v53, *v74, *v87, *v88, *v102, *v104, *v137, *v138, *v238, *v247, *v248, *v251,
        *v252, *v254, *v256, *v258, *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v266, *v267, *v268,
        *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282,
        *v283, *v284, *v285, *v286, *v287, *v288, *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296,
        *v297, *v298, *v299, *v300, *v301, *v302, *v303, *v304, *v305, *v306, *v307, *v308, *v309, *v310,
        *v311, *v312, *v313, *v326, *v328, *v330, *v332, *v334, *v336, *v338, *v340, *v342, *v344, *v346,
        *v348, *v350, *v352, *v354, *v356, *v358, *v360, *v362, *v364, *v366, *v368, *v370, *v372, *v373,
        *v374, *v376, *v377, *v378, *v380;
    uint128_t v18, v19, v65, v73, v89, v106, v131, v150, v151, v156, v162, v163, v164, v165, v173, v174,
        v175, v176, v177, v178, v188, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v220, v221, v222, v223, v230,
        v315, v316, v317, v318;
    struct s_140524a00_32 *v25, *v41, *v58, *v63, *v69, *v81, *v90, *v97, *v107, *v114, *v237;
    struct s_140524a00_35 *v26, *v67, *v121, *v232;
    bool v43, v94;
    int32_t v49, v83;
    struct s_140524a00_0 *v84, *v119, *v120, *v136, *v139;
    uint16_t v93, v236;
    v256_t v145, v146, v147, v148, v152, v153, v154, v155, v157, v158, v159, v160, v161, v166, v167, v168,
        v170, v181, v183, v185, v186, v187, v190, v191, v205, v217, v218, v219, v224, v225, v226, v227,
        v228, v243, v244, v245, v246, v249, v250, v253, v255, v257, v314, v319, v320, v321, v322, v323,
        v324, v325, v327, v329, v331, v333, v335, v337, v339, v341, v343, v345, v347, v349, v351, v353,
        v355, v357, v359, v361, v363, v365, v367, v369, v371, v375, v379;
    uint8_t local_2f8[528];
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
    local_18 = (uint64_t)r14;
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
    v1 = (uint64_t)local_2f8 & 0xffffffffffffff80;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = a1->f0xc9_8;
    v5 = a4;
    v6 = v1 + 176;
    *(uint64_u *)v6 = a2;
    if (v4 == 0) {
        v7 = a1->f0xb0_32;
        v8 = a1->f0xac_f32;
    } else {
        v9 = *(ptr_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4));
        v10 = VCALL(v9, 11)(v9);
        v11 = (void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4);
        v12 = f32_fma(v2, 256.0f, v3);
        v13 = (float)(int32_t)(uint32_t)*(uint16_u *)(v11 + 38);
        v14 = v13 * v3;
        v15 = f32_min_x86(4.0f, v14) * 10.0f;
        v16 = (float)(int64_t)(uint64_t)(uint32_t)v10;
        if (f32_fma(v13, v12, (float)(int32_t)sub_144ee89c0(*(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 48) + 28))) + as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(v15)) >= v16) {
            *(uint32_u *)(v11 + 28) = f32_to_i64_trunc(f32_round_floor(v14));
        }
        a1->f0xb0_32 = a4;
        a1->f0xac_f32 = v3;
        v7 = v5;
        v8 = v3;
    }
    if (a7 == 0) {
        v17 = v3 + (float)v5 - (v8 + (float)(int64_t)(uint64_t)v7);
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < -0.05f), u128(0xb94ccccdb94ccccd, 0xb94ccccdb94ccccd), insert128(0x3d4ccccd, as_u32(f32_min_x86(0.05f, v17) * 0.00390625f), 0, 32));
        v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v2), 0, 32);
    } else {
        v20 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 38);
        v19 = insert128(0x3f800000, as_u32(v20), 0, 32);
    }
    __chkstk();
    v21 = v1 - 1536;
    v22 = v1 + 120;
    *(uint64_u *)v22 = v21;
    sub_14512e470(v21, 1536);
    if (a1->f0xc7_8 != 1) {
        return;
    }
    if (!(as_f32((uint32_t)v19) > 0.0f)) {
        return;
    }
    __chkstk();
    v23 = v1 - 3840;
    v24 = v1 + 152;
    *(uint64_u *)v24 = v23;
    v25 = *(ptr_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4));
    v26 = *(ptr_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4));
    v27 = (void *)v25->f0x0_64;
    v28 = v1 + 104;
    *(ptr_u *)v28 = v25;
    VTCALL(v27, 5)(v25);
    if (v26 != NULL) {
        VCALL(v26, 5)(v26);
    }
    v29 = v1 + 136;
    *(ptr_u *)v29 = v26;
    v30 = v1 + 112;
    *(ptr_u *)v30 = a1;
    v31 = v1 + 172;
    *(uint32_u *)v31 = a3;
    v32 = v1 + 144;
    *(ptr_u *)v32 = (void *)a1 + 180;
    v33 = v1 + 160;
    *(ptr_u *)v33 = (void *)a1 + 240;
    v34 = v1 + 240;
    *(uint64_u *)v34 = *(uint64_u *)v22 + 4;
    v35 = 1.0f / as_f32((uint32_t)v19);
    v36 = 0;
    v37 = 0;
    for (;;) {
        v38 = a1->f0xac_f32;
        if (v36 == 10) {
            v39 = as_f32((uint32_t)a3);
            break;
        }
        v40 = v1 + 128;
        *(uint64_u *)v40 = v37;
        if (!(0.05f > v38)) {
            r14 = NULL;
        } else {
            r14 = (struct s_140524a00_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4) + 36) == 0));
        }
        sub_1450f29f0(a1, (uint8_t)(uint64_t)r14);
        v41 = *(ptr_u *)v28;
        v42 = VCALL(v41, 11)(v41);
        v38 = a1->f0xac_f32;
        v37 = *(uint64_u *)v40;
        v43 = (uint8_t)(uint64_t)r14 == 0;
        v44 = v43 ? 256 : (uint32_t)f32_to_i64_trunc(f32_round_ceil(v35 * (0.05f - v38)));
        v45 = 256 - (uint32_t)v37;
        v46 = f32_to_i64_trunc(f32_round_ceil(v35 * (a1->f0xf4_f32 - v38)));
        v47 = v45 >= v46 ? v46 : v45;
        v48 = v44 < v47 ? v44 : v47;
        if (v48 == 0) {
            v39 = as_f32((uint32_t)a3);
            break;
        }
        if ((uint32_t)v42 == 0) {
            v49 = v48 + (uint32_t)v37;
            v50 = f32_fma(as_f32((uint32_t)v19), (float)v49, v38);
            v37 = (uint32_t)v49;
            a1->f0xac_f32 = v50;
        } else {
            v51 = a1->f0xc3_8;
            v52 = v1 + 100;
            *(uint32_u *)v52 = v36;
            v53 = (void *)a1 + ((uint32_t)(v51 * 3) << 4);
            v54 = (float)(int32_t)(uint32_t)*(uint16_u *)(v53 + 38);
            if (*(uint16_u *)(v53 + 36) == 0) {
                v55 = v38;
                v56 = v54;
            } else {
                v57 = (uint32_t)sub_144ee89c0(*(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 48) + 28));
                if ((uint32_t)v42 < v57) {
                    v55 = v38;
                    v56 = v54;
                    v42 = (uint32_t)v42;
                } else {
                    v58 = *(ptr_u *)v28;
                    VCALL(v58, 10)(v58, v57, v37);
                    v42 = VCALL(v58, 11)(v58);
                    v51 = a1->f0xc3_8;
                    v55 = a1->f0xac_f32;
                    v56 = (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)(v51 * 3) << 4) + 38);
                }
                v37 = *(uint64_u *)v40;
                *(uint16_u *)((void *)a1 + ((uint32_t)(v51 * 3) << 4) + 36) = 0;
            }
            v59 = v55 * v56;
            v60 = f32_to_i64_trunc(f32_round_floor(v59));
            v61 = *(uint32_u *)((void *)a1 + ((uint32_t)(v51 * 3) << 4) + 28);
            v62 = v60 - v61;
            if (v60 > v61) {
                v63 = *(ptr_u *)v28;
                VCALL(v63, 10)(v63, v62 < (uint32_t)v42 ? v62 : (uint32_t)v42);
                v64 = (uint64_t)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 28;
                *(uint32_u *)v64 = *(uint32_u *)v64 + v62;
                v42 = VCALL(v63, 11)(v63);
                v37 = *(uint64_u *)v40;
            }
            if (!(as_f32((uint32_t)a3) > 0.0f)) {
                if (!(a1->f0xa8_f32 > 0.0f)) {
                    v65 = a1->f0xac_32;
                    if (!v43) {
                        v66 = a1->f0xc4_8;
                        v67 = *(ptr_u *)v29;
                        *(uint32_u *)(v23 - 8) = v48;
                        *(uint32_u *)(v23 - 16) = v19;
                        sub_144e626e0(a1, v67, v66, v65, __unset(stack_28), __unset(stack_30));
                        v65 = a1->f0xac_32;
                    }
                    v36 = *(uint32_u *)v52;
                    v68 = a1->f0xc3_8;
                    v69 = *(ptr_u *)v28;
                    *(uint32_u *)(v23 - 8) = v48;
                    *(uint32_u *)(v23 - 16) = v19;
                    sub_144e626e0(a1, v69, v68, v65, __unset(stack_28), __unset(stack_30));
                    v70 = f32_fma(as_f32((uint32_t)v19), (float)(int32_t)v48, a1->f0xac_f32);
                    v37 = (uint32_t)*(uint64_u *)v40 + v48;
                    a1->f0xac_f32 = v70;
                    goto L_b33;
                }
            }
            v71 = as_f32((uint32_t)v19) * v54;
            v72 = (uint32_t)v37;
            v73 = ~insert128(v19, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v71)), 0, 32);
            if (v43) {
                v74 = *(ptr_u *)v22;
                v75 = v72 << 2;
                r14 = v74 + v75;
                v76 = 1;
                v77 = (uint32_t)v42 != 0;
                if ((uint32_t)v42 == 0) {
                    v78 = v48;
                } else if (((uint32_t)(uint64_t)r14 & 0x1c) == 0) {
                    v78 = v48;
                } else {
                    v79 = v48;
                    v80 = *(uint64_u *)v34 + v75;
                    for (;;) {
                        v81 = *(ptr_u *)v28;
                        v82 = *(uint64_u *)v24;
                        VCALL(v81, 9)(v81, v82, 2);
                        v83 = *(int16_u *)v82;
                        v84 = *(ptr_u *)v30;
                        v85 = 3.051851e-5f * f32_round_trunc(f32_fma(v59 - (float)(int64_t)(uint64_t)v60, (float)(*(int16_u *)(v82 + 2) - v83), (float)v83));
                        r14->f0x0_f32 = v85;
                        v86 = v84->f0xc3_8;
                        if ((*(uint8_t *)((void *)v84 + ((uint32_t)(v86 * 3) << 4) + 40) & 0x10) != 0) {
                            v87 = *(ptr_u *)v32;
                            r14->f0x0_f32 = v85 * *(float_u *)v87;
                        } else if (v84->f0x116_8 == 1) {
                            v88 = *(ptr_u *)v33;
                            r14->f0x0_f32 = v85 * *(float_u *)v88;
                        }
                        v89 = v84->f0xac_32;
                        v90 = *(ptr_u *)v28;
                        *(uint32_u *)(v23 - 16) = v19;
                        *(uint32_u *)(v23 - 8) = 1;
                        sub_144e626e0(v84, v90, v86, v89, __unset(stack_28), __unset(stack_30));
                        v91 = VCALL(v90, 11)(v90);
                        v92 = as_f32((uint32_t)v19) + v84->f0xac_f32;
                        v78 = (uint32_t)(v79 - 1);
                        v37 = v72 + 1;
                        v84->f0xac_f32 = v92;
                        v93 = *(uint16_u *)((void *)v84 + ((uint32_t)((uint64_t)v84->f0xc3_8 * 3) << 4) + 38);
                        v94 = (uint32_t)v79 != 1;
                        v76 = v94;
                        r14 = (void *)r14 + 4;
                        v59 = v92 * (float)(int32_t)(uint32_t)v93;
                        v60 = f32_to_i64_trunc(f32_round_floor(v59));
                        v77 = (uint32_t)v91 != 0;
                        if ((uint32_t)v91 == 0 || v72 > 254) break;
                        if (((uint32_t)v80 & 0x1c) == 0) break;
                        if (!v94) break;
                        v79 = v78;
                        v72 = v37;
                        v80 = v80 + 4;
                    }
                }
                if (v77 == 0 || v76 == 0) {
                    a1 = *(ptr_u *)v30;
                    v36 = *(uint32_u *)v52;
                } else {
                    v95 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v73) * (float)(int32_t)(v78 + 10))) + 2;
                    v96 = *(uint64_u *)v24;
                    sub_14512e470(v96, 2304);
                    v97 = *(ptr_u *)v28;
                    v98 = ((uint32_t (*)(FD_ANYARGS))VCALL(v97, 9))(v97, v96, v95);
                    v99 = v23 - 8;
                    *(float_u *)v99 = v59 - (float)(int64_t)(uint64_t)v60;
                    v100 = v23 - 16;
                    *(uint32_u *)v100 = v78;
                    sub_144fc76c0(v73, r14, v96, v98 > 1023 ? 1024 : v98, __unset(stack_28), __unset(stack_30));
                    a1 = *(ptr_u *)v30;
                    v101 = a1->f0xc3_8;
                    if ((*(uint8_t *)((void *)a1 + ((uint32_t)(v101 * 3) << 4) + 40) & 0x10) != 0) {
                        v102 = *(ptr_u *)v32;
                        ((void (*)(FD_ANYARGS))sub_1443ad240)(r14, (uint32_t)v78, *(uint32_u *)v102,   &v103);
                        v101 = (v103 & 0xffffffffffffff00) | a1->f0xc3_8;
                    } else if (a1->f0x116_8 == 1) {
                        v104 = *(ptr_u *)v33;
                        ((void (*)(FD_ANYARGS))sub_1443ad240)(r14, (uint32_t)v78, *(uint32_u *)v104,   &v105);
                        v101 = (v105 & 0xffffffffffffff00) | a1->f0xc3_8;
                    }
                    v106 = a1->f0xac_32;
                    v107 = *(ptr_u *)v28;
                    *(uint32_u *)v99 = v78;
                    *(uint32_u *)v100 = v19;
                    sub_144e626e0(a1, v107, (uint8_t)v101, v106, __unset(stack_28), __unset(stack_30));
                    v36 = *(uint32_u *)v52;
                    a1->f0xac_f32 = f32_fma(as_f32((uint32_t)v19), (float)(int32_t)v78, a1->f0xac_f32);
                    v37 = (uint32_t)v37 + (uint32_t)v78;
                }
            } else {
                v108 = (uint32_t)(((uint64_t)v48 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v109 = (v23 - v108) & 0xffffffffffffffe0;
                __chkstk();
                v23 = (v109 - v108) & 0xffffffffffffffe0;
                v110 = v1 + 248;
                *(uint64_u *)v110 = v23;
                v111 = (float)(int32_t)(v48 + 10);
                v112 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v111 * as_f32((uint32_t)v73))) + 2;
                v113 = *(uint64_u *)v24;
                sub_14512e470(v113, 2304);
                v114 = *(ptr_u *)v28;
                v115 = ((uint32_t (*)(FD_ANYARGS))VCALL(v114, 9))(v114, v113, v112);
                v116 = v23 - 8;
                *(float_u *)v116 = v59 - (float)(int64_t)(uint64_t)v60;
                v117 = v23 - 16;
                *(uint32_u *)v117 = v48;
                v118 = v1 + 184;
                *(uint64_u *)v118 = v109;
                sub_144fc76c0(v73, v109, v113, v115 > 1023 ? 1024 : v115, __unset(stack_28), __unset(stack_30));
                v119 = *(ptr_u *)v30;
                if ((*(uint8_t *)((void *)v119 + ((uint32_t)((uint64_t)v119->f0xc3_8 * 3) << 4) + 40) & 0x10) != 0) {
                    sub_1443ad240(*(uint64_u *)v118, v48, *(uint32_u *)*(uint64_u *)v32);
                }
                v120 = *(ptr_u *)v30;
                v121 = *(ptr_u *)v29;
                v122 = v120->f0xc4_8;
                v123 = v120->f0xac_f32 + v120->f0xf4_f32;
                v124 = v123 * (float)(int32_t)(uint32_t)*(uint16_u *)((void *)v120 + ((uint32_t)(v122 * 3) << 4) + 38);
                v125 = f32_to_i64_trunc(f32_round_floor(v124));
                if (v121 != NULL) {
                    v126 = VCALL(v121, 11)(v121, v123);
                    v122 = v120->f0xc4_8;
                    v127 = *(uint32_u *)((void *)v120 + ((uint32_t)(v122 * 3) << 4) + 28);
                    v128 = v125 - v127;
                    if (v125 > v127) {
                        VCALL(v121, 10)(v121, v128 < (uint32_t)v126 ? v128 : (uint32_t)v126);
                        v129 = (uint64_t)v120 + ((uint32_t)((uint64_t)v120->f0xc4_8 * 3) << 4) + 28;
                        *(uint32_u *)v129 = *(uint32_u *)v129 + v128;
                        VCALL(v121, 11)(v121);
                        v122 = v120->f0xc4_8;
                    }
                }
                v130 = as_f32((uint32_t)v19) * (float)(int32_t)(uint32_t)*(uint16_u *)((void *)v120 + ((uint32_t)(v122 * 3) << 4) + 38);
                v131 = ~insert128(v19, (uint32_t)-(int32_t)(v130 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v130)), 0, 32);
                v132 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v111 * as_f32((uint32_t)v131))) + 2;
                v133 = *(uint64_u *)v24;
                sub_14512e470(v133, 2304);
                v134 = ((uint32_t (*)(FD_ANYARGS))VCALL(v121, 9))(v121, v133, v132);
                v135 = *(uint64_u *)v110;
                *(float_u *)v116 = v124 - (float)(int64_t)(uint64_t)v125;
                *(uint32_u *)v117 = v48;
                sub_144fc76c0(v131, v135, v133, v134 > 1023 ? 1024 : v134, __unset(stack_28), __unset(stack_30));
                v136 = *(ptr_u *)v30;
                if ((*(uint8_t *)((void *)v136 + ((uint32_t)((uint64_t)v136->f0xc4_8 * 3) << 4) + 40) & 0x10) != 0) {
                    v137 = *(ptr_u *)v32;
                    sub_1443ad240(v135, v48, *(uint32_u *)v137);
                } else if (*(uint8_t *)(*(uint64_u *)v30 + 278) == 1) {
                    v138 = *(ptr_u *)v33;
                    sub_1443ad240(v135, v48, *(uint32_u *)v138);
                }
                v139 = *(ptr_u *)v30;
                v140 = *(uint64_u *)v118;
                v141 = (uint64_t)v48 - 1;
                v142 = (v48 + 7) & 0x3f8;
                v143 = v139->f0xac_32;
                v144 = *(uint64_u *)v22 + (v72 << 2);
                if (v139->f0x90_32 != 1) {
                    v145 = zext256_32((uint32_t)v19);
                    v146 = v_fmul32x8(v_shuffle32x8(v145, v145, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14617cc60);
                    v147 = concat256_128(__clobbered_ymm15h, 0);
                    v148 = zext256_32(as_u32(as_f32((uint32_t)v19) * 8.0f));
                    v149 = 0;
                    v150 = trunc128_256(v146);
                    v151 = extract128_256(v146, 128);
                    do {
                        v152 = v_shuffle64x4(zext256_64(v149), zext256_64(v149), 0, 0, 0, 0);
                        v153 = xor256(v_shuffle64x4(zext256_64(v141), zext256_64(v141), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v154 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v152, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v153)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v152, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v153)));
                        v155 = xor256(v_eq32x8(v147, v147), v_shuffle64x4(v154, v154, 0, 2, 1, 3));
                        v156 = ((uint128_t)v_truncsats32to16x4(extract128_256(v155, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v155));
                        v157 = concat256_128(v151, v150);
                        v158 = v_fadd32x8(v157, v_shuffle32x8(v148, v148, 0, 0, 0, 0, 0, 0, 0, 0));
                        v159 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), v_fadd32x8(v_shuffle32x8(zext256_32(v143), zext256_32(v143), 0, 0, 0, 0, 0, 0, 0, 0), v157));
                        v160 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v156, v156, 0, 2, 1, 3)), 31);
                        v161 = and256(v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v159), v_fcmp_uge32x8(v159, v256(0, 0, 0, 0)));
                        __unknown("unlifted vmaskmovps mem=read",   v149,   v135,   trunc128_256(v160),   extract128_256(v160, 128),   &v162,   &v163);
                        __unknown("unlifted vmaskmovps mem=read",   v149,   v140,   trunc128_256(v160),   extract128_256(v160, 128),   &v164,   &v165);
                        v166 = concat256_128(v162, v163);
                        v167 = v_fmuladd32x8(v161, v_fsub32x8(concat256_128(v164, v165), v166), v166);
                        __unknown("unlifted vmaskmovps mem=rw",   v149,   v144,   trunc128_256(v160),   trunc128_256(v167),   extract128_256(v160, 128),   extract128_256(v167, 128));
                        v149 = v149 + 8;
                        v150 = trunc128_256(v158);
                        v151 = extract128_256(v158, 128);
                    } while (v142 != v149);
                } else {
                    v168 = *(v256_t *)&g_145f43780;
                    v169 = v1 + 352;
                    *(v256_t *)v169 = v_shuffle64x4(zext256_64(v141), zext256_64(v141), 0, 0, 0, 0);
                    v170 = zext256_32((uint32_t)v19);
                    v171 = v1 + 320;
                    *(v256_t *)v171 = v_shuffle32x8(v170, v170, 0, 0, 0, 0, 0, 0, 0, 0);
                    v172 = v1 + 288;
                    *(v256_t *)v172 = v_shuffle32x8(zext256_32(v143), zext256_32(v143), 0, 0, 0, 0, 0, 0, 0, 0);
                    v173 = trunc128_256(v168);
                    v174 = extract128_256(v168, 128);
                    v175 = u128(0x300000002, 0x100000000);
                    v176 = u128(0x700000006, 0x500000004);
                    v177 = u128(0x5, 0x4);
                    v178 = u128(0x7, 0x6);
                    v179 = 0;
                    do {
                        v180 = v1 + 256;
                        *(v256_t *)v180 = concat256_128(v174, v173);
                        v181 = concat256_128(v176, v175);
                        v182 = v1 + 448;
                        *(v256_t *)v182 = v181;
                        v183 = concat256_128(v178, v177);
                        v184 = v1 + 480;
                        *(v256_t *)v184 = v183;
                        v185 = xor256(*(v256_u *)v169, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v186 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v183, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v185)), v_truncsats32to16x8(v_sgt64x4(xor256(*(v256_u *)v180, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v185)));
                        v187 = xor256(v_shuffle64x4(v186, v186, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                        v188 = ((uint128_t)v_truncsats32to16x4(extract128_256(v187, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v187));
                        v189 = v1 + 416;
                        *(v256_t *)v189 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v188, v188, 0, 2, 1, 3)), 31);
                        v190 = v_fmul32x8(v_fmuladd32x8(v_fadd32x8(v_shuffle16x16(v181, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v181, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), *(v256_u *)v171, *(v256_t *)v172), v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000));
                        v191 = and256(v_fcmp_uge32x8(v190, *(v256_u *)&g_145f437e0), v_fmul32x8(v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v190), v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                        v192 = v1 + 192;
                        *(v256_t *)v192 = v191;
                        v193 = sinf(extract128_256(v191, 128));
                        v194 = v_shuffle32x4(v193, as_u128(sinf(v_shuffle32x4(extract128_256(v191, 128), extract128_256(v191, 128), 1, 1, 7, 7))), 0, 4, 2, 3);
                        v195 = v_shuffle32x4(v194, as_u128(sinf(v_shuffle32x4(extract128_256(v191, 128), extract128_256(v191, 128), 2, 3, 4, 5))), 0, 1, 4, 3);
                        v196 = v_shuffle32x4(v195, as_u128(sinf(v_shuffle32x4(extract128_256(v191, 128), extract128_256(v191, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                        v197 = sinf(trunc128_256(*(v256_t *)v192));
                        v198 = *(uint128_u *)v192;
                        v199 = v_shuffle32x4(v197, as_u128(sinf(v_shuffle32x4(v198, v198, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v200 = *(uint128_u *)v192;
                        v201 = v_shuffle32x4(v199, as_u128(sinf(v_shuffle32x4(v200, v200, 2, 3, 0, 1))), 0, 1, 4, 3);
                        v202 = *(uint128_u *)v192;
                        v203 = sinf(v_shuffle32x4(v202, v202, 3, 3, 3, 3));
                        v204 = v1 + 384;
                        *(v256_t *)v204 = concat256_128(v196, v_shuffle32x4(v201, v203, 0, 1, 2, 4));
                        v205 = v_fsub32x8(v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), *(v256_u *)v192);
                        *(v256_t *)v192 = v205;
                        v206 = sinf(extract128_256(v205, 128));
                        v207 = v_shuffle32x4(v206, as_u128(sinf(v_shuffle32x4(extract128_256(v205, 128), extract128_256(v205, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
                        v208 = v_shuffle32x4(v207, as_u128(sinf(v_shuffle64x2(extract128_256(v205, 128), extract128_256(v205, 128), 1, 2))), 0, 1, 4, 3);
                        v209 = v_shuffle32x4(v208, as_u128(sinf(v_shuffle32x4(extract128_256(v205, 128), extract128_256(v205, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                        v210 = sinf(trunc128_256(*(v256_t *)v192));
                        v211 = *(uint128_u *)v192;
                        v212 = v_shuffle32x4(v210, as_u128(sinf(v_shuffle32x4(v211, v211, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v213 = *(uint128_u *)v192;
                        v214 = v_shuffle32x4(v212, as_u128(sinf(v_shuffle64x2(v213, v213, 1, 0))), 0, 1, 4, 3);
                        v215 = *(uint128_u *)v192;
                        v216 = sinf(v_shuffle32x4(v215, v215, 3, 3, 3, 3));
                        v217 = *(v256_t *)v182;
                        v218 = *(v256_t *)v184;
                        v219 = *(v256_t *)v189;
                        __unknown("unlifted vmaskmovps mem=read",   v140,   v179,   trunc128_256(v219),   extract128_256(v219, 128),   &v220,   &v221);
                        __unknown("unlifted vmaskmovps mem=read",   v179,   v135,   trunc128_256(v219),   extract128_256(v219, 128),   &v222,   &v223);
                        v224 = v_fmuladd32x8(concat256_128(v209, v_shuffle32x4(v214, v216, 0, 1, 2, 4)), concat256_128(v222, v223), v_fmul32x8(concat256_128(v220, v221), *(v256_u *)v204));
                        v225 = *(v256_t *)v180;
                        __unknown("unlifted vmaskmovps mem=rw",   v179,   v144,   trunc128_256(v224),   trunc128_256(v219),   extract128_256(v224, 128),   extract128_256(v219, 128));
                        v179 = v179 + 8;
                        v226 = v_add64x4(v225, v256(0x8, 0x8, 0x8, 0x8));
                        v227 = v_add64x4(v218, v256(0x8, 0x8, 0x8, 0x8));
                        v228 = v_add32x8(v217, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                        v173 = trunc128_256(v226);
                        v174 = extract128_256(v226, 128);
                        v175 = trunc128_256(v228);
                        v176 = extract128_256(v228, 128);
                        v177 = trunc128_256(v227);
                        v178 = extract128_256(v227, 128);
                    } while (v142 != v179);
                }
                a1 = *(ptr_u *)v30;
                v229 = a1->f0xc3_8;
                r14 = *(ptr_u *)v28;
                *(uint32_u *)v116 = v48;
                *(uint32_u *)v117 = v19;
                sub_144e626e0(a1, r14, v229, v143, __unset(stack_28), __unset(stack_30));
                v230 = a1->f0xac_32;
                v231 = a1->f0xc4_8;
                v232 = *(ptr_u *)v29;
                *(uint32_u *)v116 = v48;
                *(uint32_u *)v117 = v19;
                sub_144e626e0(a1, v232, v231, v230, __unset(stack_28), __unset(stack_30));
                v37 = (uint32_t)*(uint64_u *)v40 + v48;
                a1->f0xac_f32 = f32_fma(as_f32((uint32_t)v19), (float)(int32_t)v48, a1->f0xac_f32);
                VCALL(r14, 11)(r14);
                VCALL(v232, 11)(v232);
                v36 = *(uint32_u *)v52;
                a3 = *(uint32_u *)v31;
            }
        }
    L_b33:
        v233 = a1->f0xac_f32;
        v234 = a1->f0xf4_f32;
        if (!(v233 >= v234)) goto continue_b38;
        a1->f0xac_f32 = v233 - v234;
        a1->f0xb0_32 = a1->f0xb0_32 + 1;
        sub_140078fe0(a1);
        v235 = (uint64_t)a1->f0xc3_8 * 3;
        if (a7 != 0) {
            v236 = *(uint16_u *)((void *)a1 + (v235 << 4) + 38);
            if (v236 != 0) {
                v19 = insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)v236), 0, 32);
            }
        }
        v237 = *(ptr_u *)((void *)a1 + (v235 << 4));
        *(uint64_u *)v29 = *(uint64_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4));
        v238 = (void *)v237->f0x0_64;
        *(ptr_u *)v28 = v237;
        VTCALL(v238, 5)(v237);
    continue_b38:
        if ((uint32_t)v37 >= 256) {
            v38 = a1->f0xac_f32;
            v39 = as_f32((uint32_t)a3);
            break;
        }
        v36 = v36 + 1;
    }
    if (!(0.05f > v38)) {
        v239 = 0;
    } else {
        v239 = *(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4) + 36) == 0;
    }
    sub_1450f29f0(a1, v239);
    if ((uint32_t)v37 == 0) {
        return;
    }
    v240 = a1->f0xa8_f32;
    if (!(v39 > 0.0f) && !(v240 > 0.0f)) {
        a1->f0xa8_f32 = v39;
        return;
    }
    v241 = v240 * 0.707946f;
    v242 = v39 * 0.707946f;
    v243 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v241 < 0.0f) & as_u32(f32_min_x86(1.0f, v241)));
    v244 = v_shuffle32x8(v243, v243, 0, 0, 0, 0, 0, 0, 0, 0);
    v245 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v242 < 0.0f) & as_u32(f32_min_x86(1.0f, v242)));
    v246 = v_shuffle32x8(v245, v245, 0, 0, 0, 0, 0, 0, 0, 0);
    if (eq1_256(and256(v_fcmp_une32x8(v244, v246), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        v247 = *(ptr_u *)v6;
        v248 = *(ptr_u *)v22;
        v249 = *(v256_t *)v247;
        v250 = *(v256_t *)v248;
        if (eq1_256(and256(v_fcmp_une32x8(v246, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            *(v256_t *)v247 = v_fadd32x8(v249, v250);
            v251 = v247 + 32;
            v252 = v247 + 64;
            v253 = *(v256_t *)v252;
            v254 = v247 + 96;
            v255 = *(v256_t *)v254;
            v256 = v247 + 128;
            v257 = *(v256_t *)v256;
            *(v256_t *)v251 = v_fadd32x8(*(v256_t *)v251, *(v256_u *)(v248 + 32));
            *(v256_t *)v252 = v_fadd32x8(v253, *(v256_u *)(v248 + 64));
            *(v256_t *)v254 = v_fadd32x8(v255, *(v256_u *)(v248 + 96));
            *(v256_t *)v256 = v_fadd32x8(v257, *(v256_u *)(v248 + 128));
            v258 = v247 + 160;
            *(v256_t *)v258 = v_fadd32x8(*(v256_t *)v258, *(v256_u *)(v248 + 160));
            v259 = v247 + 192;
            *(v256_t *)v259 = v_fadd32x8(*(v256_t *)v259, *(v256_u *)(v248 + 192));
            v260 = v247 + 224;
            *(v256_t *)v260 = v_fadd32x8(*(v256_t *)v260, *(v256_u *)(v248 + 224));
            v261 = v247 + 256;
            *(v256_t *)v261 = v_fadd32x8(*(v256_t *)v261, *(v256_u *)(v248 + 256));
            v262 = v247 + 288;
            *(v256_t *)v262 = v_fadd32x8(*(v256_t *)v262, *(v256_u *)(v248 + 288));
            v263 = v247 + 320;
            *(v256_t *)v263 = v_fadd32x8(*(v256_t *)v263, *(v256_u *)(v248 + 320));
            v264 = v247 + 352;
            *(v256_t *)v264 = v_fadd32x8(*(v256_t *)v264, *(v256_u *)(v248 + 352));
            v265 = v247 + 384;
            *(v256_t *)v265 = v_fadd32x8(*(v256_t *)v265, *(v256_u *)(v248 + 384));
            v266 = v247 + 416;
            *(v256_t *)v266 = v_fadd32x8(*(v256_t *)v266, *(v256_u *)(v248 + 416));
            v267 = v247 + 448;
            *(v256_t *)v267 = v_fadd32x8(*(v256_t *)v267, *(v256_u *)(v248 + 448));
            v268 = v247 + 480;
            *(v256_t *)v268 = v_fadd32x8(*(v256_t *)v268, *(v256_u *)(v248 + 480));
            v269 = v247 + 512;
            *(v256_t *)v269 = v_fadd32x8(*(v256_t *)v269, *(v256_u *)(v248 + 512));
            v270 = v247 + 544;
            *(v256_t *)v270 = v_fadd32x8(*(v256_t *)v270, *(v256_u *)(v248 + 544));
            v271 = v247 + 576;
            *(v256_t *)v271 = v_fadd32x8(*(v256_t *)v271, *(v256_u *)(v248 + 576));
            v272 = v247 + 608;
            *(v256_t *)v272 = v_fadd32x8(*(v256_t *)v272, *(v256_u *)(v248 + 608));
            v273 = v247 + 640;
            *(v256_t *)v273 = v_fadd32x8(*(v256_t *)v273, *(v256_u *)(v248 + 640));
            v274 = v247 + 672;
            *(v256_t *)v274 = v_fadd32x8(*(v256_t *)v274, *(v256_u *)(v248 + 672));
            v275 = v247 + 704;
            *(v256_t *)v275 = v_fadd32x8(*(v256_t *)v275, *(v256_u *)(v248 + 704));
            v276 = v247 + 736;
            *(v256_t *)v276 = v_fadd32x8(*(v256_t *)v276, *(v256_u *)(v248 + 736));
            v277 = v247 + 768;
            *(v256_t *)v277 = v_fadd32x8(*(v256_t *)v277, *(v256_u *)(v248 + 768));
            v278 = v247 + 800;
            *(v256_t *)v278 = v_fadd32x8(*(v256_t *)v278, *(v256_u *)(v248 + 800));
            v279 = v247 + 832;
            *(v256_t *)v279 = v_fadd32x8(*(v256_t *)v279, *(v256_u *)(v248 + 832));
            v280 = v247 + 864;
            *(v256_t *)v280 = v_fadd32x8(*(v256_t *)v280, *(v256_u *)(v248 + 864));
            v281 = v247 + 896;
            *(v256_t *)v281 = v_fadd32x8(*(v256_t *)v281, *(v256_u *)(v248 + 896));
            v282 = v247 + 928;
            *(v256_t *)v282 = v_fadd32x8(*(v256_t *)v282, *(v256_u *)(v248 + 928));
            v283 = v247 + 960;
            *(v256_t *)v283 = v_fadd32x8(*(v256_t *)v283, *(v256_u *)(v248 + 960));
            v284 = v247 + 992;
            *(v256_t *)v284 = v_fadd32x8(*(v256_t *)v284, *(v256_u *)(v248 + 992));
            a1->f0xa8_f32 = v39;
            return;
        }
        *(v256_t *)v247 = v_fmuladd32x8(v246, v250, v249);
        v285 = v247 + 32;
        *(v256_t *)v285 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 32), *(v256_u *)v285);
        v286 = v247 + 64;
        *(v256_t *)v286 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 64), *(v256_u *)v286);
        v287 = v247 + 96;
        *(v256_t *)v287 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 96), *(v256_u *)v287);
        v288 = v247 + 128;
        *(v256_t *)v288 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 128), *(v256_u *)v288);
        v289 = v247 + 160;
        *(v256_t *)v289 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 160), *(v256_u *)v289);
        v290 = v247 + 192;
        *(v256_t *)v290 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 192), *(v256_u *)v290);
        v291 = v247 + 224;
        *(v256_t *)v291 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 224), *(v256_u *)v291);
        v292 = v247 + 256;
        *(v256_t *)v292 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 256), *(v256_u *)v292);
        v293 = v247 + 288;
        *(v256_t *)v293 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 288), *(v256_u *)v293);
        v294 = v247 + 320;
        *(v256_t *)v294 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 320), *(v256_u *)v294);
        v295 = v247 + 352;
        *(v256_t *)v295 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 352), *(v256_u *)v295);
        v296 = v247 + 384;
        *(v256_t *)v296 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 384), *(v256_u *)v296);
        v297 = v247 + 416;
        *(v256_t *)v297 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 416), *(v256_u *)v297);
        v298 = v247 + 448;
        *(v256_t *)v298 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 448), *(v256_u *)v298);
        v299 = v247 + 480;
        *(v256_t *)v299 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 480), *(v256_u *)v299);
        v300 = v247 + 512;
        *(v256_t *)v300 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 512), *(v256_u *)v300);
        v301 = v247 + 544;
        *(v256_t *)v301 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 544), *(v256_u *)v301);
        v302 = v247 + 576;
        *(v256_t *)v302 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 576), *(v256_u *)v302);
        v303 = v247 + 608;
        *(v256_t *)v303 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 608), *(v256_u *)v303);
        v304 = v247 + 640;
        *(v256_t *)v304 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 640), *(v256_u *)v304);
        v305 = v247 + 672;
        *(v256_t *)v305 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 672), *(v256_u *)v305);
        v306 = v247 + 704;
        *(v256_t *)v306 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 704), *(v256_u *)v306);
        v307 = v247 + 736;
        *(v256_t *)v307 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 736), *(v256_u *)v307);
        v308 = v247 + 768;
        *(v256_t *)v308 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 768), *(v256_u *)v308);
        v309 = v247 + 800;
        *(v256_t *)v309 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 800), *(v256_u *)v309);
        v310 = v247 + 832;
        *(v256_t *)v310 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 832), *(v256_u *)v310);
        v311 = v247 + 864;
        *(v256_t *)v311 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 864), *(v256_u *)v311);
        v312 = v247 + 896;
        *(v256_t *)v312 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 896), *(v256_u *)v312);
        v313 = v247 + 928;
        *(v256_t *)v313 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 928), *(v256_u *)v313);
        v314 = v_fmuladd32x8(v246, *(v256_t *)(v248 + 960), *(v256_u *)(v247 + 960));
        v315 = trunc128_256(v314);
        v316 = extract128_256(v314, 128);
        v317 = trunc128_256(v246);
        v318 = extract128_256(v246, 128);
    } else {
        v248 = *(ptr_u *)v22;
        v319 = v_fsub32x8(v246, v244);
        v247 = *(ptr_u *)v6;
        v320 = v_fmuladd32x8(v319, *(v256_t *)&g_14615f3e0, v244);
        v321 = v_fmuladd32x8(v319, *(v256_t *)&g_14615f400, v244);
        v322 = v_fmuladd32x8(v319, *(v256_t *)&g_14615f420, v244);
        v323 = v_fmuladd32x8(v319, *(v256_u *)&g_14615f440, v244);
        v324 = v_fmul32x8(v319, v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000));
        v325 = v_fadd32x8(v320, v324);
        *(v256_t *)v247 = v_fmuladd32x8(v320, *(v256_t *)v248, *(v256_u *)v247);
        v326 = v247 + 32;
        v327 = v_fadd32x8(v321, v324);
        *(v256_t *)v326 = v_fmuladd32x8(v321, *(v256_t *)(v248 + 32), *(v256_u *)v326);
        v328 = v247 + 64;
        v329 = v_fadd32x8(v322, v324);
        *(v256_t *)v328 = v_fmuladd32x8(v322, *(v256_t *)(v248 + 64), *(v256_u *)v328);
        v330 = v247 + 96;
        v331 = v_fadd32x8(v323, v324);
        *(v256_t *)v330 = v_fmuladd32x8(v323, *(v256_t *)(v248 + 96), *(v256_u *)v330);
        v332 = v247 + 128;
        v333 = v_fadd32x8(v325, v324);
        *(v256_t *)v332 = v_fmuladd32x8(v325, *(v256_t *)(v248 + 128), *(v256_u *)v332);
        v334 = v247 + 160;
        v335 = v_fadd32x8(v327, v324);
        *(v256_t *)v334 = v_fmuladd32x8(v327, *(v256_t *)(v248 + 160), *(v256_u *)v334);
        v336 = v247 + 192;
        v337 = v_fadd32x8(v329, v324);
        *(v256_t *)v336 = v_fmuladd32x8(v329, *(v256_t *)(v248 + 192), *(v256_u *)v336);
        v338 = v247 + 224;
        v339 = v_fadd32x8(v331, v324);
        *(v256_t *)v338 = v_fmuladd32x8(v331, *(v256_t *)(v248 + 224), *(v256_u *)v338);
        v340 = v247 + 256;
        v341 = v_fadd32x8(v333, v324);
        *(v256_t *)v340 = v_fmuladd32x8(v333, *(v256_t *)(v248 + 256), *(v256_u *)v340);
        v342 = v247 + 288;
        v343 = v_fadd32x8(v335, v324);
        *(v256_t *)v342 = v_fmuladd32x8(v335, *(v256_t *)(v248 + 288), *(v256_u *)v342);
        v344 = v247 + 320;
        v345 = v_fadd32x8(v337, v324);
        *(v256_t *)v344 = v_fmuladd32x8(v337, *(v256_t *)(v248 + 320), *(v256_u *)v344);
        v346 = v247 + 352;
        v347 = v_fadd32x8(v339, v324);
        *(v256_t *)v346 = v_fmuladd32x8(v339, *(v256_t *)(v248 + 352), *(v256_u *)v346);
        v348 = v247 + 384;
        v349 = v_fadd32x8(v341, v324);
        *(v256_t *)v348 = v_fmuladd32x8(v341, *(v256_t *)(v248 + 384), *(v256_u *)v348);
        v350 = v247 + 416;
        v351 = v_fadd32x8(v343, v324);
        *(v256_t *)v350 = v_fmuladd32x8(v343, *(v256_t *)(v248 + 416), *(v256_u *)v350);
        v352 = v247 + 448;
        v353 = v_fadd32x8(v345, v324);
        *(v256_t *)v352 = v_fmuladd32x8(v345, *(v256_t *)(v248 + 448), *(v256_u *)v352);
        v354 = v247 + 480;
        v355 = v_fadd32x8(v347, v324);
        *(v256_t *)v354 = v_fmuladd32x8(v347, *(v256_t *)(v248 + 480), *(v256_u *)v354);
        v356 = v247 + 512;
        v357 = v_fadd32x8(v349, v324);
        *(v256_t *)v356 = v_fmuladd32x8(v349, *(v256_t *)(v248 + 512), *(v256_u *)v356);
        v358 = v247 + 544;
        v359 = v_fadd32x8(v351, v324);
        *(v256_t *)v358 = v_fmuladd32x8(v351, *(v256_t *)(v248 + 544), *(v256_u *)v358);
        v360 = v247 + 576;
        v361 = v_fadd32x8(v353, v324);
        *(v256_t *)v360 = v_fmuladd32x8(v353, *(v256_t *)(v248 + 576), *(v256_u *)v360);
        v362 = v247 + 608;
        v363 = v_fadd32x8(v355, v324);
        *(v256_t *)v362 = v_fmuladd32x8(v355, *(v256_t *)(v248 + 608), *(v256_u *)v362);
        v364 = v247 + 640;
        v365 = v_fadd32x8(v357, v324);
        *(v256_t *)v364 = v_fmuladd32x8(v357, *(v256_t *)(v248 + 640), *(v256_u *)v364);
        v366 = v247 + 672;
        v367 = v_fadd32x8(v359, v324);
        *(v256_t *)v366 = v_fmuladd32x8(v359, *(v256_t *)(v248 + 672), *(v256_u *)v366);
        v368 = v247 + 704;
        v369 = v_fadd32x8(v361, v324);
        *(v256_t *)v368 = v_fmuladd32x8(v361, *(v256_t *)(v248 + 704), *(v256_u *)v368);
        v370 = v247 + 736;
        v371 = v_fadd32x8(v363, v324);
        *(v256_t *)v370 = v_fmuladd32x8(v363, *(v256_t *)(v248 + 736), *(v256_u *)v370);
        v372 = v247 + 768;
        *(v256_t *)v372 = v_fmuladd32x8(v365, *(v256_t *)(v248 + 768), *(v256_u *)v372);
        v373 = v247 + 800;
        *(v256_t *)v373 = v_fmuladd32x8(v367, *(v256_t *)(v248 + 800), *(v256_u *)v373);
        v374 = v247 + 832;
        v375 = v_fadd32x8(v371, v324);
        *(v256_t *)v374 = v_fmuladd32x8(v369, *(v256_t *)(v248 + 832), *(v256_u *)v374);
        v376 = v247 + 864;
        *(v256_t *)v376 = v_fmuladd32x8(v371, *(v256_t *)(v248 + 864), *(v256_u *)v376);
        v377 = v247 + 896;
        *(v256_t *)v377 = v_fmuladd32x8(v_fadd32x8(v365, v324), *(v256_t *)(v248 + 896), *(v256_u *)v377);
        v378 = v247 + 928;
        *(v256_t *)v378 = v_fmuladd32x8(v_fadd32x8(v367, v324), *(v256_t *)(v248 + 928), *(v256_u *)v378);
        v379 = v_fmuladd32x8(v_fadd32x8(v369, v324), *(v256_t *)(v248 + 960), *(v256_u *)(v247 + 960));
        v315 = trunc128_256(v379);
        v316 = extract128_256(v379, 128);
        v317 = trunc128_256(v375);
        v318 = extract128_256(v375, 128);
    }
    *(v256_t *)(v247 + 960) = concat256_128(v316, v315);
    v380 = v247 + 992;
    *(v256_t *)v380 = v_fmuladd32x8(concat256_128(v318, v317), *(v256_t *)(v248 + 992), *(v256_u *)v380);
    a1->f0xa8_f32 = v39;
    return;
}
