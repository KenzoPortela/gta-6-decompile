#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be0e00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/network/network_14184ded0.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/audio/audio_1420ca6c0.h"
#include "americas/src/sub_story/game/system/system_14435f050.h"
#include "americas/src/sub_story/game/frontend/frontend_1443672a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14436a170.h"
#include "americas/src/sub_story/game/frontend/frontend_14436a190.h"
#include "americas/src/sub_story/game/renderer/renderer_1449387e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144938810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

int8_t sub_141be0e00(struct s_141be0e00_0 *a1, struct class_1466998a0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r12;
    uint128_t xmm6;
    uint64_t v1, v11, v42, v45, v66, v67, v76, v88, v135, v137, v142, v143, v144, v145, v146, v148, v150,
        v178, v186, v188, v189, v199, v212, v220, v254, v255, v256, v259, v284, v297, v306, v338, v356;
    struct s_141be0e00_32 *v2;
    struct s_141be0e00_33 *v3, *v121, *v122, *v123, *v147, *v179, *v195, *v257, *v339;
    uint8_t v4, v7, v110, v116, v119, v125, v151, v173, v181, v185;
    uint32_t v5, v6, v78, v81, v120, v124, v128, v129, v134, v139, v152, v156, v157, v161, v174, v177,
        v180, v183, v187, v193, v196, v198, v283, v340, v357, v358, v360, v361, v362, v363;
    struct class_14633d7c0 *v8;
    void *v9, *v63, *v114, *v138, *v140, *v141, *v149, *v190, *v258, *v261, *v341, *v354;
    float v10, v34, v36, v37, v39, v40, v41, v115, v117, v342, v346;
    int32_t v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v38, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v68, v69, v71, v72, v73, v74, v75, v79, v82, v83, v84, v85, v86, v87, v89, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v111, v163, v165, v166, v167, v168, v169, v170, v171, v172, v175, v194, v197, v200, v201, v202,
        v203, v206, v207, v208, v209, v213, v214, v215, v216, v217, v218, v219, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v260, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v285, v286, v287, v288, v291, v292, v293, v294, v298, v299, v300, v301, v302,
        v303, v304, v305, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335,
        v336, v337, v343, v344, v347, v348, v349, v350, v351, v352, v353;
    struct class_1466998a0 *v14;
    struct class_1466998a0 *v43;
    struct class_1466998a0 *v44;
    struct class_1466998a0 *v52;
    struct s_141be0e00_39 *v65;
    struct class_1466998a0 *v70;
    struct class_1466998a0 *v77;
    struct s_141be0e00_42 *v80;
    struct class_1466998a0 *v90;
    struct s_141be0e00_44 *v112;
    struct s_141be0e00_45 *v113;
    bool v118;
    struct class_1465e2470 *v126;
    struct class_14633d7c0 *v127;
    struct s_141be0e00_46 *v130;
    uint16_t v131, v210, v211, v295, v296;
    struct s_141be0e00_47 *v132;
    struct s_141be0e00_48 *v133, *v136;
    struct s_141be0e00_49 *v153;
    struct s_141be0e00_50 *v154, *v155;
    v256_t v158, v159, v160;
    struct s_141be0e00_51 *v162;
    struct class_1466998a0 *v164;
    struct class_1466998a0 *v176;
    struct s_141be0e00_52 *v182;
    struct s_140a59320_0 *v184;
    struct s_141be0e00_55 *v191;
    struct s_141be0e00_56 *v192;
    struct s_141be0e00_58 *v204;
    struct s_141be0e00_60 *v205;
    struct s_141be0e00_61 *v289;
    struct s_141be0e00_63 *v290;
    struct s_141be0e00_65 *v345;
    struct s_141be0e00_68 *v355;
    struct s_141be0e00_57 *v359;
    uint8_t local_5c8[144];
    uint8_t local_538[32];
    uint8_t local_518[16];
    uint8_t local_508[78];
    uint8_t local_4b8[64];
    uint8_t local_478[216];
    uint128_t local_398;
    uint8_t local_388[16];
    uint128_t local_378;
    uint8_t local_368[12];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[16];
    uint8_t local_308[48];

    v1 = a1->f0xf78_64;
    v2 = (struct s_141be0e00_32 *)a1->f0x20_64;
    v3 = (struct s_141be0e00_33 *)a1->f0xf40_64;
    v4 = a3;
    *(ptr_u *)&local_5c8[72] = a2;
    *(uint64_u *)&local_4b8[24] = a4;
    if ((v1 >> 11) & 1) {
        *(uint32_u *)&local_5c8[128] = 0;
    } else {
        v5 = a1->f0x1088_32;
        if ((int8_t)v5 > -1) {
            *(uint32_u *)&local_5c8[128] = 0;
        } else if ((uint8_t)sub_141570710(a1->f0x1050_32, v5) == 0) {
            if (((uint8_t)v1 & 2) != 0) {
                v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 >> 7);
            } else {
                v6 = 0.0f == a1->f0x48_f32;
            }
            *(uint32_u *)&local_5c8[128] = v6;
        } else {
            *(uint32_u *)&local_5c8[128] = 0;
        }
    }
    v7 = v3->f0x4a8_8;
    v8 = (struct class_14633d7c0 *)((r12 & 0xffffffffffffff00) | v7);
    v9 = ((char *)((void *)v3)) + 560;
    *(uint8_t *)&local_5c8[71] = a3;
    *(ptr_u *)&local_5c8[120] = v2;
    *(ptr_u *)&local_538[16] = v3;
    *(uint8_t *)&local_5c8[96] = v7;
    if ((uint8_t)a3 == 0) {
        v10 = a1->f0x40_f32;
        if (a1->f0x60_8 > 1 || v2->f0x84_8 != 1) {
            xmm6 = (uint128_t)as_u32(v10);
        } else {
            v11 = sub_14436a190(((struct s_140a584c0_0 *)(v9)), v3->f0x778_32);
            v12 = (uint32_t)v11 - v3->f0x78c_32;
            if (v12 < 0) {
                v13 = 0x3f800000;
            } else {
                v14 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
                v14->vt->vf19(v14, &local_358, 1);
                v15 = local_358;
                v14->vt->vf17(v14, local_318);
                v16 = *(uint128_t *)local_308;
                v17 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v16, v_shuffle32x4(v16, *(uint128_u *)&local_308[16], 3, 0, 7, 4), 3, 3, 6, 4)), v15);
                v14->vt->vf17(v14, local_478);
                v18 = *(uint128_t *)&local_478[48];
                v19 = (uint32_t)v17;
                v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v21 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)&local_478[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)&local_478[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_478, v18)));
                v22 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
                v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v22));
                v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
                sub_1415d1a80(a1, local_318, ((struct class_146696f80 *)(v14)));
                v26 = *(uint128_t *)local_318;
                *(uint128_t *)&local_4b8[48] = v_sub16x8(v26, v25);
                v27 = v_shuffle32x4(v_fsub32x4(v26, v25), *(uint128_u *)&local_4b8[48], 0, 1, 2, 7);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = *(uint64_u *)(sub_14436a170(((struct s_140a584c0_0 *)(v9)), v3->f0x488_32) + 72);
                v30 = v_fmul32x4(v29, v29);
                v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = rsqrtps(v32);
                v34 = v2->f0x68_f32;
                v35 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27));
                v36 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) - v34) / (v2->f0x6c_f32 - v34), 0.0f), 1.0f), v2->f0x70_f32 + -1.0f, 1.0f);
                v37 = (float)v12;
                ((void (*)(FD_ANYARGS))sub_14169f830)(v9, *(uint32_u *)(a1->f0xf40_64 + 1912),   &v38);
                v39 = v37 + as_f32((uint32_t)v38);
                v40 = v39 - as_f32((uint32_t)sub_141570640(a1));
                if (!(v40 >= 0.0f)) {
                    v13 = (uint128_t)as_u32(v36);
                } else {
                    v41 = v2->f0x74_f32;
                    v13 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86((v40 - v41) / (v2->f0x78_f32 - v41), 0.0f), 1.0f), v2->f0x7c_f32 + -1.0f, 1.0f) * v36);
                }
                v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                v4 = *(uint8_t *)&local_5c8[71];
            }
            xmm6 = insert128(v13, as_u32(as_f32((uint32_t)v13) * v10), 0, 32);
        }
        *(ptr_u *)local_318 = (void *)&g_1466a2700;
        *(uint64_u *)&local_318[8] = 0x100000010;
        *(uint16_u *)local_308 = 0;
        if ((uint8_t)(uint64_t)v8 != 0) {
            v42 = (uint64_t)local_308;
        } else {
            v42 = (uint64_t)local_308;
            sub_1412ef870(((uint64_t)(a1)), ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])), ((struct class_1466a2700 *)(local_318)));
        }
    } else if (v7 == 0) {
        v43 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
        a1->f0xf78_64 = (v1 & 0xfffffffffdffffff) | ((v3->f0x4a4_32 & 4) << 23);
        sub_14169e930(a1, v43);
        if (a1->f0x60_8 <= 1 && (a1->f0x1085_8 & 0x10) != 0) {
            a1->f0xf7a_8 = a1->f0xf7a_8 | 0x80;
        }
        if (*(uint8_t *)&local_5c8[128] != 0) {
            a1->f0xf79_8 = a1->f0xf79_8 | 8;
        }
        if ((int8_t)a1->f0x1085_8 >= 0) {
            v44 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
            v45 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v44->f0x3b30_64 + 8))));
            sub_141b09ea0(a1, local_508, ((struct class_146696f80 *)(v44)));
            v46 = *(uint128_t *)(((char *)((void *)a1)) + 3696);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0) {
                v47 = *(uint128_t *)local_508;
                v48 = v_fadd32x4(v47, v_fadd32x4(v46, *(uint128_u *)(((char *)((void *)a1)) + 3728)));
            } else {
                v47 = *(uint128_t *)local_508;
                v48 = v47;
            }
            if (v2->f0xab_8 != 1) {
                v49 = 0;
            } else {
                sub_1449387e0(a1, local_318, ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])));
                v50 = *(uint128_t *)(((char *)((void *)a1)) + 3712);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) != 0) {
                    v49 = v_fadd32x4(v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3744), v50), *(uint128_u *)local_318);
                } else {
                    v49 = *(uint128_t *)local_318;
                }
            }
            v51 = a1->f0x40_32;
            v52 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
            v53 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)(v45 + 80));
            v52->vt->vf18(v52, local_318, 1);
            v54 = *(uint128_t *)local_318;
            v55 = rcpps(v54);
            v56 = v_fneg32x4(v53);
            v57 = v_fmuladd32x4(v_fneg32x4(v48), v_fmuladd32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v56);
            v58 = v_fmul32x4(v57, v57);
            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) == 0) {
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v60)) != 0) goto L_b53;
            }
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v61, v61);
            v63 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v62, v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
            v65 = (struct s_141be0e00_39 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)*(uint8_t *)(((char *)(v63)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
            v66 = v65->f0x80_64;
            v67 = sub_14069d310(((struct s_140001550_33 *)(v66)));
            if (v67 == 0) {
                *(uint128_t *)local_4b8 = 0;
                v68 = 0;
            } else {
                sub_14184ded0(*(uint32_u *)v67, local_4b8);
                v68 = *(uint128_t *)local_4b8;
            }
            v69 = v_fmul32x4(v68, v64);
            v70 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v70->vt->vf18(v70, local_318, 1, v62);
            v72 = *(uint128_t *)local_318;
            v73 = rcpps(v72);
            v74 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v_fmin_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), 0), v48)), v_fmuladd32x4(v_fmuladd32x4(v73, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v56);
            if (v2->f0xab_8 != 1) {
                v75 = 0;
            } else {
                v76 = sub_14069d310(((struct s_140001550_33 *)(v66)));
                if (v76 == 0) {
                    *(uint128_t *)local_538 = 0;
                } else {
                    sub_14435f050(*(uint32_u *)v76, local_538);
                }
                v77 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
                v77->vt->vf19(v77, local_518, 1);
                v78 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v77->f0x3b30_64 + 8)))) + 56);
                sub_1451e9330(((struct class_146696f80 *)(v77)), v78, ((struct s_14031f560_33 *)(local_478)), 0);
                v79 = *(uint128_t *)(((char *)((void *)a1)) + 3680);
                v80 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_478));
                v81 = *(uint32_u *)&local_478[16];
                sub_14536b740(v80, *(uint64_u *)&local_478[8], ((struct s_14029a420_1 *)(local_318)));
                v82 = *(uint128_t *)local_318;
                v83 = *(uint128_t *)local_308;
                v84 = *(uint128_t *)&local_308[16];
                v85 = *(uint128_t *)&local_308[32];
                if (v81 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v80->f0x8_64)))) {
                    v86 = u128(0x3f80000000000000, 0x0);
                    v87 = 0;
                } else {
                    v88 = VCALL(v80, 30)(v80, v81);
                    VCALL(v80, 33)(v80, (uint32_t)v88, local_318);
                    v86 = *(uint128_t *)local_318;
                    v87 = *(uint128_t *)local_308;
                }
                v89 = (uint32_t)v79;
                v90 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
                v2 = ((struct s_14039dc10_41 *)(*(ptr_u *)&local_5c8[120]));
                v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                v92 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v84, v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v83, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v82, v85)));
                v93 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                v94 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v93, v_shuffle32x4(v92, v92, 2, 0, 5, 7)));
                v95 = v_fadd32x4(v94, v94);
                v96 = v_fmuladd32x4(v91, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v93)));
                v97 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v86, v86, 3, 3, 7, 7), *(uint128_u *)local_518), v_fsub32x4(v96, v_fadd32x4(v92, v87)));
                v90->vt->vf17(v90, local_318, v96, v91);
                v98 = (uint32_t)v97;
                v99 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_308[16], v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), *(uint128_u *)local_308, v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)local_318)));
                v100 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_shuffle32x4(v68, v68, 1, 2, 4, 7)))), *(uint128_u *)local_538), u128(0x8000000080000000, 0x8000000080000000), v49);
                v90->vt->vf21(v90, local_478, 1);
                v90->vt->vf17(v90, local_318);
                v101 = *(uint128_t *)local_308;
                v102 = *(uint128_t *)local_318;
                v103 = *(uint128_t *)&local_308[16];
                v104 = v_shuffle32x4(v102, v103, 0, 4, 1, 5);
                v105 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
                v106 = (uint32_t)v100;
                local_328 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v102, v103, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v104, v105, 2, 6, 3, 7), v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v105, 0, 4, 1, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                sub_1403a24e0(local_318, ((struct s_1403a70e0_0 *)(local_478)), &local_328);
                sub_1415d4170(((struct class_146699020 *)(v90)), &local_338);
                v107 = v_shuffle32x4(v_fmul32x4(local_338, *(uint128_u *)local_318), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            }
            v109 = v_fmul32x4(v74, v74);
            v110 = *(uint8_t *)&local_5c8[71];
            v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
            v111 = (uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v111, v111, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v4 = v110;
                    goto L_b53;
                }
            }
            v112 = (struct s_141be0e00_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5c8[72] + 0x3b30) + 8))));
            v113 = (struct s_141be0e00_45 *)v112->f0x90_64;
            v114 = (void *)v112->f0x0_64;
            v115 = v113->f0x2fc_f32;
            v116 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v113)) + 704))) & 7;
            v117 = a1->f0x104c_f32;
            v118 = !f32_unordered(0.0f, v117);
            v119 = (!f32_lessgreater(0.0f, v117) & v118) | (v116 != 7);
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v114, 36))(v112, v114, v118)   != 0 || 0.0f > v113->f0x2fc_f32) {
                v120 = 0xffffffff;
                v121 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                v4 = *(uint8_t *)&local_5c8[71];
                v121->f0x790_32 = v120;
            } else {
                v4 = *(uint8_t *)&local_5c8[71];
                v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                if (v115 > 0.0f) {
                    v122 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                    if (v122->f0x790_32 != v122->f0x78c_32 && v116 != 7 && ((uint32_t)a1->f0xf78_64 & 0x2000000) == 0) {
                        v122->f0x794_32 = v122->f0x794_32 + 1;
                        v123 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                        if (v123->f0x794_32 <= 3) {
                            v124 = v123->f0x78c_32;
                            v123->f0x790_32 = v124;
                        }
                    }
                }
            }
            local_348 = v75;
            local_398 = v74;
            sub_1420ca6c0(((struct s_140a584c0_0 *)(v9)), &local_398, &local_348, v119);
        }
    L_b53:
        *(ptr_u *)local_318 = (void *)&g_1466a2700;
        *(uint64_u *)&local_318[8] = 0x100000010;
        *(uint16_u *)local_308 = 0;
        v42 = (uint64_t)local_308;
        xmm6 = 0;
        sub_1412ef870(((uint64_t)(a1)), ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])), ((struct class_1466a2700 *)(local_318)));
    } else {
        *(ptr_u *)local_318 = (void *)&g_1466a2700;
        *(uint64_u *)&local_318[8] = 0x100000010;
        *(uint16_u *)local_308 = 0;
        v42 = (uint64_t)local_308;
    }
    v125 = *(uint8_t *)&g_149fee3e0;
    *(ptr_u *)&local_538[24] = v9;
    if (v125 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v126 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v126 == NULL) {
                v8 = NULL;
            } else {
                ((struct class_1465e2470 *)(v126))->ctor();
                v8 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v8 != NULL) {
                    v8->f0x8_64 = 0x100000001;
                    v8->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v8->f0x10_64 = (uint64_t)v126;
                }
            }
            v127 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v127 != NULL) {
                v128 = atomic_add32((uint64_t)&v127->f0x8_32, 0xffffffff);
                if (v128 == 1) {
                    v127->vt->vf1(v127);
                    v129 = atomic_add32((uint64_t)&v127->f0xc_32, 0xffffffff);
                    if (v129 == 1) {
                        v127->vt->vf2(v127);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v126;
            *(ptr_u *)&g_149fee410 = v8;
            *(uint8_t *)&g_149fee3e0 = 1;
            v2 = ((struct s_14039dc10_41 *)(*(ptr_u *)&local_5c8[120]));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        v8 = (struct class_14633d7c0 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
        v4 = *(uint8_t *)&local_5c8[71];
    }
    v130 = ((struct s_141be0e00_46 *)(*(ptr_u *)&g_149fee408));
    v131 = v130->f0x48_16;
    if (v131 != 0) {
        v132 = (struct s_141be0e00_47 *)a1->f0xf48_64;
        v133 = (struct s_141be0e00_48 *)v130->f0x40_64;
        v134 = v132->f0x18_32;
        v135 = v131;
        v136 = v133;
        do {
            v137 = v135 >> 1;
            v138 = ((char *)((void *)v136)) + (v137 << 4);
            v139 = *(uint32_u *)v138;
            v135 = v139 >= v134 ? v137 : ~v137 + v135;
            v136 = (struct s_141be0e00_48 *)(v139 < v134 ? (uint64_t)v138 + 16 : (uint64_t)v136);
        } while ((int64_t)v135 > 0);
        v140 = ((char *)((void *)v133)) + ((uint32_t)v131 << 4);
        if (v136 != v140 && v136->f0x0_32 == v134) {
            v141 = (void *)v136->f0x8_64;
            v142 = *(uint64_u *)&local_538[24];
            if (v141 != NULL) {
                v143 = v132->f0x20_64;
                *(uint64_u *)&local_5c8[88] = v143;
                if ((uint8_t)(uint64_t)v8 != 0) {
                    *(uint64_u *)&local_5c8[80] = 0;
                    v144 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                    goto L_b65;
                }
                if ((a1->f0xf78_8 & 8) != 0) {
                    a1->f0x1089_8 = a1->f0x1089_8 & 0xdf;
                } else {
                    v145 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                    *(uint64_u *)local_478 = v142;
                    *(uint64_u *)&local_478[8] = v143;
                    *(uint64_u *)&local_478[16] = v145;
                    v146 = VCALL(v141, 13)(v141, local_478, v143, v140);
                    a1->f0x1088_32 = (a1->f0x1088_32 & 0xffffdfff) | ((uint32_t)(uint8_t)v146 << 13);
                    if ((a1->f0xf78_8 & 8) == 0) {
                        v4 = *(uint8_t *)&local_5c8[71];
                        *(uint64_u *)&local_5c8[80] = 0;
                        v144 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                        goto L_b65;
                    }
                }
                v147 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                v148 = VCALL(v141, 3)(v141);
                v149 = (void *)v147->f0x750_64;
                if (v149 == NULL) {
                    v150 = v148;
                } else {
                    v150 = VCALL(v149, 0)(v149, 1);
                }
                v147->f0x750_64 = v148;
                a1->f0xf78_8 = a1->f0xf78_8 & 0xf7;
                v4 = *(uint8_t *)&local_5c8[71];
                v8 = (struct class_14633d7c0 *)((v148 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                *(uint64_u *)&local_5c8[80] = (v150 & 0xffffffffffffff00) | 1;
                v144 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                goto L_b65;
            }
        }
    }
    *(uint64_u *)&local_5c8[88] = 0;
    *(uint64_u *)&local_5c8[80] = 0;
    v141 = NULL;
    v144 = 0;
L_b65:
    v151 = v4 ^ 1;
    if ((uint8_t)(uint64_t)v8 == 0) {
        if (((uint32_t)a1->f0xf78_64 & 0x2000) != 0 && v4 == 1) {
            sub_141623d50(((struct s_141623d50_0 *)(local_478)), 0);
            sub_144938810(a1, ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])), ((struct s_144938810_2 *)(local_478)));
            v152 = v2->f0x88_32;
            v153 = ((struct s_141be0e00_49 *)(*(ptr_u *)(a1->f0xf48_64 + 32)));
            *(uint128_t *)(((char *)((void *)v153)) + 16) = *(uint128_t *)local_478;
            v154 = ((struct s_141be0e00_50 *)(*(ptr_u *)&local_478[16]));
            v155 = (struct s_141be0e00_50 *)v153->f0x20_64;
            if (v155 != v154) {
                if (v154 != NULL) {
                    v156 = atomic_add32((uint64_t)&v154->f0x10_32, 1);
                    v155 = (struct s_141be0e00_50 *)v153->f0x20_64;
                }
                if (v155 != NULL) {
                    v157 = atomic_add32((uint64_t)&v155->f0x10_32, 0xffffffff);
                    if (v157 == 1) {
                        VCALL(v155, 0)(v155, 1);
                    }
                }
                v153->f0x20_64 = (uint64_t)v154;
                v154 = ((struct s_141be0e00_50 *)(*(ptr_u *)&local_478[16]));
            }
            *(v256_u *)(((char *)((void *)v153)) + 40) = *(v256_u *)&local_478[24];
            *(uint128_u *)(((char *)((void *)v153)) + 72) = *(uint128_u *)&local_478[56];
            *(uint128_u *)(((char *)((void *)v153)) + 88) = *(uint128_u *)&local_478[72];
            v158 = *(v256_u *)&local_478[88];
            v159 = *(v256_u *)&local_478[152];
            v160 = *(v256_u *)&local_478[180];
            *(v256_u *)(((char *)((void *)v153)) + 136) = *(v256_u *)&local_478[120];
            *(v256_u *)(((char *)((void *)v153)) + 168) = v159;
            *(v256_u *)(((char *)((void *)v153)) + 104) = v158;
            *(v256_u *)(((char *)((void *)v153)) + 196) = v160;
            v153->f0xe4_32 = *(uint32_u *)&local_478[212];
            v153->f0xf4_32 = v152;
            v153->f0xf8_32 = 0;
            v153->f0xf0_32 = 0x3e99999a;
            v153->f0xfc_64 = 0x3f8000003e4ccccd;
            v153->f0x104_16 = 1;
            if (v154 != NULL) {
                v161 = atomic_add32((uint64_t)&v154->f0x10_32, 0xffffffff);
                if (v161 == 1) {
                    VCALL(v154, 0)(v154, 1, trunc128_256(v159), trunc128_256(v160));
                }
            }
        }
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0) {
        v162 = ((struct s_141be0e00_51 *)(((char *)((void *)a1)) + 2944));
    } else {
        v162 = (struct s_141be0e00_51 *)(a1->f0xf40_64 + 416);
    }
    v163 = *(uint128_t *)v162;
    v164 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
    v165 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
    v166 = v_shuffle32x4(v163, v163, 2, 0, 5, 7);
    v167 = v_fmuladd32x4(v166, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v165, u128(0x3f800000, 0x0)));
    v168 = v_fadd32x4(v167, v167);
    v169 = v162->f0xc_32;
    sub_141b09c80(a1, local_368, ((struct class_146696f80 *)(v164)));
    v170 = *(uint32_u *)local_368;
    v171 = *(uint32_u *)&local_368[4];
    v172 = *(uint32_u *)&local_368[8];
    v164->vt->vf17(v164, local_478);
    *(uint128_t *)local_4b8 = v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), *(uint128_u *)&local_478[32], v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)&local_478[16], v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)local_478)));
    v173 = a1->f0x60_8;
    v174 = v173 != 2 ? (uint32_t)(v173 != 0) : 2;
    if (v173 > 1) {
        v175 = 0;
    } else {
        v175 = sub_141570640(a1);
    }
    v176 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
    v177 = *(uint32_u *)(a1->f0xf40_64 + 1932);
    local_378 = v_fadd32x4(v_fmuladd32x4(v168, v_shuffle32x4(v169, v169, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v166), v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7), v165)));
    sub_141b0b330(v176, v174, &local_378, local_4b8, v177, (uint32_t)v175, 0, ((uint64_t)(local_478)));
    *(uint32_u *)local_518 = 0xffffffff;
    v178 = *(uint64_u *)&local_5c8[88];
    v179 = (struct s_141be0e00_33 *)a1->f0xf40_64;
    v180 = v179->f0x790_32;
    *(uint8_t *)&local_508[72] = a1->f0x60_8 == 2;
    *(ptr_u *)local_508 = v141;
    *(uint64_u *)&local_508[8] = v178;
    *(uint64_u *)&local_508[16] = v144;
    *(ptr_u *)&local_508[24] = local_478;
    v181 = *(uint8_t *)&local_5c8[96];
    *(ptr_u *)&local_508[32] = local_318;
    *(uint128_u *)&local_508[48] = 0;
    *(uint32_u *)&local_508[64] = v180;
    *(uint8_t *)&local_508[68] = *(uint32_u *)&local_5c8[128];
    v182 = ((struct s_141be0e00_52 *)(*(ptr_u *)&local_5c8[120]));
    *(uint8_t *)&local_508[69] = 1;
    *(uint8_t *)&local_508[71] = 0;
    *(uint8_t *)&local_508[76] = 0;
    *(uint8_t *)&local_508[70] = v182->f0xaa_8;
    *(uint8_t *)&local_508[73] = v151;
    if (v181 == 0) {
        v179->f0x798_32 = 0xffffffff;
        *(ptr_u *)&local_508[48] = local_518;
        *(uint64_u *)&local_508[56] = a1->f0xf40_64 + 1944;
    }
    v183 = a1->f0x1084_32;
    v184 = ((struct s_140a584c0_0 *)(*(ptr_u *)&local_538[24]));
    v185 = *(uint64_u *)&local_5c8[80];
    *(uint8_t *)&local_508[74] = (uint8_t)(v183 >> 13) & 1;
    *(uint8_t *)&local_508[75] = (uint8_t)(v183 >> 14) & 1;
    *(uint64_u *)&local_508[40] = *(uint64_u *)&local_4b8[24];
    *(uint8_t *)&local_508[77] = v185;
    v186 = sub_144367c00(v184, ((struct s_144367c00_1 *)(local_508)), __noarg, __noarg);
    v187 = *(uint32_u *)local_518;
    if (v187 != -1) {
        v188 = (uint64_t)local_5c8 + *(uint16_u *)(v42 + ((uint64_t)v187 << 1));
        v189 = v188 + 736;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v189, 1))(v189)   == 0 && *(uint8_t *)(v188 + 752) == 2) {
            v190 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v191 = (struct s_141be0e00_55 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v190)) + ((uint64_t)*(uint8_t *)(((char *)(v190)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            *(uint8_t *)(v191->f0x90_64 + 2321) = *(uint8_t *)(v188 + 748);
        }
    }
    if ((uint8_t)v186 != 0) {
        return (uint8_t)v186 == 0;
    }
    if ((a1->f0xf7b_8 & 2) != 0) {
        v192 = ((struct class_146699020 *)(*(ptr_u *)&local_538[16]));
        v193 = v192->f0x488_32;
        *(uint32_u *)(a1->f0xf40_64 + 1912) = v193;
        *(uint32_u *)(a1->f0xf40_64 + 1916) = 0;
        ((void (*)(FD_ANYARGS))sub_14169f830)(v184, v193,   &v194);
        a1->f0x1064_32 = v194;
    } else {
        v192 = ((struct class_146699020 *)(*(ptr_u *)&local_538[16]));
        if (v185 != 0 && (v192->f0x420_8 & 1) != 0) {
            v195 = (struct s_141be0e00_33 *)a1->f0xf40_64;
            v196 = v195->f0x798_32;
            if (v196 != -1) {
                v195->f0x77c_32 = *(uint32_u *)(((char *)(sub_1412eed20(v184, v196))) + 352);
            }
        }
    }
    if (*(uint8_t *)&local_5c8[71] == 0) {
        if ((a1->f0xf7b_8 & 4) != 0) {
            v197 = *(uint128_t *)(a1->f0xf40_64 + 400);
            v198 = a1->f0xf68_32;
            if (v198 != 0) {
                v199 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v198 << 4);
                if (*(uint16_u *)(v199 + 8) != (uint16_t)(v198 >> 16)) {
                    v200 = 0x3f800000;
                    v201 = 0;
                    v202 = 0x3f80000000000000;
                    v203 = u128(0x3f800000, 0x0);
                } else {
                    v204 = ((struct s_141be0e00_58 *)(*(ptr_u *)v199));
                    if (v204 == NULL) {
                        v200 = 0x3f800000;
                        v201 = 0;
                        v202 = 0x3f80000000000000;
                        v203 = u128(0x3f800000, 0x0);
                    } else {
                        v205 = ((struct s_141be0e00_60 *)(*(ptr_u *)(v204->f0x8_64 + 32)));
                        if (v205 == NULL) {
                            v206 = 0x3f800000;
                            v207 = u128(0x3f800000, 0x0);
                            v208 = 0x3f80000000000000;
                            v209 = 0;
                        } else if (v205->f0x10_8 != 6) {
                            v206 = 0x3f800000;
                            v207 = u128(0x3f800000, 0x0);
                            v208 = 0x3f80000000000000;
                            v209 = 0;
                        } else {
                            v210 = a1->f0xf6c_16;
                            if (v210 == 0xfffe) {
                                v206 = 0x3f800000;
                                v207 = u128(0x3f800000, 0x0);
                                v208 = 0x3f80000000000000;
                                v209 = 0;
                            } else {
                                v211 = (uint16_t)sub_1403dc2f0(v204, v210);
                                if (v211 == 0xffff || v211 >= v205->f0x9a_16) {
                                    v206 = 0x3f800000;
                                    v207 = u128(0x3f800000, 0x0);
                                    v208 = 0x3f80000000000000;
                                    v209 = 0;
                                } else {
                                    v212 = v205->f0x78_64 + ((uint32_t)v211 << 6);
                                    v206 = *(uint128_t *)v212;
                                    v207 = *(uint128_t *)(v212 + 32);
                                    v208 = *(uint128_t *)(v212 + 16);
                                    v209 = *(uint128_t *)(v212 + 48);
                                }
                            }
                        }
                        v213 = *(uint128_t *)(((char *)((void *)v204)) + 128);
                        v214 = *(uint128_t *)(((char *)((void *)v204)) + 80);
                        v215 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v213, v213, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v216 = v_fmuladd32x4(v_shuffle64x2(v215, v215, 1, 3), 0x4200000042000000, v213);
                        v217 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v218 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v217), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v217, v217);
                        v219 = v_fround_rtz32x4(v_fmul32x4(v216, v218));
                        v220 = v_truncsats32to16x4(v_ftosi_rtz32x4(v219));
                        v221 = ((uint128_t)v220 << 64) | v220;
                        *(uint128_t *)&local_5c8[96] = v221;
                        *(uint128_t *)&local_5c8[128] = v_shuffle32x4(v_shuffle32x4(v216, v_fmuladd32x4(v_fneg32x4(v219), u128(0x4200000042000000, 0x4200000042000000), v216), 4, 5, 2, 3), v221, 0, 1, 2, 4);
                        v222 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                        v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                        v225 = rsqrtps(v224);
                        v226 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v204)) + 96), 4, 5, 6, 3);
                        v227 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v224) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v224);
                        v228 = rcpps(v227);
                        v229 = v_select32x4(v_fcmp_oeq32x4(v227, v227 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228));
                        v230 = v_fmul32x4(v206, v229);
                        v231 = v_fmul32x4(v208, v229);
                        v232 = v_fmul32x4(v229, v207);
                        v233 = *(uint128_t *)&local_5c8[128];
                        v234 = (uint32_t)v230;
                        v235 = (uint32_t)v231;
                        v236 = (uint32_t)v232;
                        v237 = (uint32_t)v209;
                        v238 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v204)) + 112), 4, 5, 6, 3);
                        v239 = v_fmuladd32x4(v238, v_shuffle32x4(v209, v209, 2, 2, 6, 6), v_fmuladd32x4(v226, v_shuffle32x4(v209, v209, 1, 1, 5, 5), v_fmuladd32x4(v214, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v233)));
                        v240 = v_shuffle32x4(v239, (uint128_t)*(uint32_u *)&local_5c8[96], 0, 1, 2, 4);
                        v241 = v_fround_rtz32x4(v_fmul32x4(v240, v218));
                        v242 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v241));
                        v200 = v_fmuladd32x4(v238, v_shuffle32x4(v230, v230, 2, 2, 6, 6), v_fmuladd32x4(v226, v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v214)));
                        v201 = v_shuffle32x4(v_shuffle32x4(v239, v_fmuladd32x4(v_fneg32x4(v241), u128(0x4200000042000000, 0x4200000042000000), v240), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v233), 0, 1, 2, 7);
                        v202 = v_shuffle32x4(v_fmuladd32x4(v238, v_shuffle32x4(v231, v231, 2, 2, 6, 6), v_fmuladd32x4(v226, v_shuffle32x4(v231, v231, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v214))), 0, 0, 1, 2, 7);
                        v203 = v_shuffle32x4(v_fmuladd32x4(v238, v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_fmuladd32x4(v226, v_shuffle32x4(v232, v232, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v214))), 0, 0, 1, 2, 7);
                    }
                }
                v243 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v244 = v_fmuladd32x4(v_shuffle64x2(v243, v243, 1, 3), 0x4200000042000000, v197);
                v245 = (uint32_t)v244;
                v246 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v247 = v_fmuladd32x4(v203, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmuladd32x4(v200, v_shuffle32x4(v245, v245, 0, 0, 0, 0), v201)));
                v248 = v_shuffle32x4(v247, v201, 0, 1, 2, 7);
                v249 = v_fround_rtz32x4(v_fmul32x4(v248, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v246), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v246, v246)));
                v250 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v249));
                v197 = v_shuffle32x4(v_shuffle32x4(v247, v_fmuladd32x4(v_fneg32x4(v249), u128(0x4200000042000000, 0x4200000042000000), v248), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v201), 0, 1, 2, 7);
            }
            sub_1415d1a80(a1, local_538, ((struct class_146696f80 *)(*(uint64_u *)&local_5c8[72])));
            v251 = *(uint128_t *)local_538;
            *(uint128_t *)&local_4b8[32] = v_sub16x8(v251, v197);
            v252 = v_shuffle32x4(v_fsub32x4(v251, v197), *(uint128_u *)&local_4b8[32], 0, 1, 2, 7);
            v253 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v252, v252, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v254 = a1->f0xf40_64 + 1880;
            *(uint64_u *)v254 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v253, v253, 1, 3), 0x4200000042000000, v252), (uint128_t)*(uint64_u *)v254);
            a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfb;
        }
        sub_14169f360(v184, xmm6, a1->f0x60_8 == 2);
        v255 = a1->f0xf40_64 + 1912;
        *(float_u *)v255 = as_f32((uint32_t)xmm6) + *(float_u *)v255;
        v256 = a1->f0xf40_64 + 1916;
        *(float_u *)v256 = as_f32((uint32_t)xmm6) + *(float_u *)v256;
        a1->f0xf7a_8 = a1->f0xf7a_8 & 0xfb;
        v257 = (struct s_141be0e00_33 *)a1->f0xf40_64;
        v258 = ((char *)((void *)v257)) + 560;
        v259 = sub_1415707e0(((struct s_140a584c0_0 *)(v258)), v257->f0x78c_32);
        sub_1412ee8c0(((struct s_140a584c0_0 *)(v258)), local_388, (uint32_t)v259, 1.0f);
        v260 = *(uint128_t *)local_388;
        v261 = ((char *)((void *)v257)) + 416;
        v262 = (uint64_t)v260;
        v263 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v262, v262, 2, 0, 1, 3), v_fmul32x4(v_shuffle32x4(v262, v262, 1, 2, 0, 3), 0x3f800000));
        v264 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v263, v260, 0, 5, 2, 3), 4, 5, 2, 3);
        v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 2, 0, 5, 6), v_shuffle32x4(v264, v264, 1, 2, 4, 5));
        v266 = v_fadd32x4(v265, v_shuffle32x4(v264, v264, 0, 1, 6, 4));
        v267 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v264, v265), v266, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v268 = rsqrtps(v267);
        v269 = v_shuffle32x4(0, v263, 2, 0, 5, 4);
        v270 = (uint32_t)v263;
        v271 = v_shuffle32x4(v270, v270, 0, 0, 0, 0);
        v272 = v_shuffle32x4(v_shuffle32x4(v263, 0, 4, 5, 2, 3), v260, 0, 2, 4, 4);
        v273 = (uint32_t)v_fcmp_olt32x4(0, v266);
        v274 = v_fadd32x4(v269, v272);
        v275 = v_fsub32x4(v269, v272);
        v276 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268));
        v277 = v_shuffle32x4(v274, v275, 4, 1, 2, 3);
        v278 = v_shuffle32x4(v274, v275, 0, 5, 2, 3);
        v279 = (uint32_t)v276;
        v280 = *(uint32_u *)&local_388[4];
        v281 = v_shuffle32x4(v280, v280, 0, 0, 0, 0);
        v282 = v_select32x4(v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v276, v276, 3, 3, 7, 7), v_shuffle32x4(v275, v267, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v271, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v281, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v276, v276, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v274, v275, 1, 0, 6, 6), v267, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v271, v281), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v278, v278, 1, 2), v267, 0, 5, 2, 3), v_shuffle32x4(v276, v276, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v277, v277, 0, 2, 5, 4), v267, 4, 1, 2, 3)))));
        if (v257->f0x228_8 == 0) {
            *(uint128_t *)v261 = v282;
            *(uint128_t *)(((char *)((void *)v257)) + 448) = 0;
            *(uint128_t *)(((char *)((void *)v257)) + 512) = 0;
            v257->f0x228_8 = 1;
        }
        *(uint128_t *)(((char *)((void *)v257)) + 432) = v282;
        sub_1418cc710(((struct s_140438b20_0 *)(v261)), a1->f0x40_32, 1);
        sub_1415d1a80(a1, local_538, ((struct class_146696f80 *)(*(uint64_u *)&local_5c8[72])));
        v283 = a1->f0xf68_32;
        if (v283 != 0) {
            v284 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v283 << 4);
            if (*(uint16_u *)(v284 + 8) != (uint16_t)(v283 >> 16)) {
                v285 = 0;
                v286 = 0x3f800000;
                v287 = u128(0x3f800000, 0x0);
                v288 = 0x3f80000000000000;
            } else {
                v289 = ((struct s_141be0e00_61 *)(*(ptr_u *)v284));
                if (v289 == NULL) {
                    v285 = 0;
                    v286 = 0x3f800000;
                    v287 = u128(0x3f800000, 0x0);
                    v288 = 0x3f80000000000000;
                } else {
                    v290 = ((struct s_140940800_62 *)(*(ptr_u *)(v289->f0x8_64 + 32)));
                    if (v290 == NULL) {
                        v291 = 0x3f800000;
                        v292 = 0x3f80000000000000;
                        v293 = u128(0x3f800000, 0x0);
                        v294 = 0;
                    } else if (v290->f0x10_8 != 6) {
                        v291 = 0x3f800000;
                        v292 = 0x3f80000000000000;
                        v293 = u128(0x3f800000, 0x0);
                        v294 = 0;
                    } else {
                        v295 = a1->f0xf6c_16;
                        if (v295 == 0xfffe) {
                            v291 = 0x3f800000;
                            v292 = 0x3f80000000000000;
                            v293 = u128(0x3f800000, 0x0);
                            v294 = 0;
                        } else {
                            v296 = (uint16_t)sub_1403dc2f0(v289, v295);
                            if (v296 == 0xffff) {
                                v291 = 0x3f800000;
                                v292 = 0x3f80000000000000;
                                v293 = u128(0x3f800000, 0x0);
                                v294 = 0;
                            } else if (v296 >= v290->f0x9a_16) {
                                v291 = 0x3f800000;
                                v292 = 0x3f80000000000000;
                                v293 = u128(0x3f800000, 0x0);
                                v294 = 0;
                            } else {
                                v297 = v290->f0x78_64 + ((uint32_t)v296 << 6);
                                v291 = *(uint128_t *)v297;
                                v292 = *(uint128_t *)(v297 + 16);
                                v293 = *(uint128_t *)(v297 + 32);
                                v294 = *(uint128_t *)(v297 + 48);
                            }
                        }
                    }
                    v298 = *(uint128_t *)(((char *)((void *)v289)) + 128);
                    v299 = *(uint128_t *)(((char *)((void *)v289)) + 80);
                    v300 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v289)) + 96), 4, 5, 6, 3);
                    v301 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v298, v298, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v302 = v_fmuladd32x4(v_shuffle64x2(v301, v301, 1, 3), 0x4200000042000000, v298);
                    v303 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v304 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v303), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v303, v303);
                    v305 = v_fround_rtz32x4(v_fmul32x4(v302, v304));
                    v306 = v_truncsats32to16x4(v_ftosi_rtz32x4(v305));
                    v307 = ((uint128_t)v306 << 64) | v306;
                    v308 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
                    v309 = v_shuffle32x4(v_shuffle32x4(v302, v_fmuladd32x4(v_fneg32x4(v305), u128(0x4200000042000000, 0x4200000042000000), v302), 4, 5, 2, 3), v307, 0, 1, 2, 4);
                    v310 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                    v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                    v312 = rsqrtps(v311);
                    v313 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v311) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v312, v312), v311), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312), v311);
                    v314 = rcpps(v313);
                    v315 = v_select32x4(v_fcmp_oeq32x4(v313 ^ u128(0x8000000080000000, 0x8000000080000000), v313), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v313, v314, u128(0xbf800000bf800000, 0xbf800000bf800000))), v314, v314));
                    v316 = v_fmul32x4(v291, v315);
                    v317 = v_fmul32x4(v292, v315);
                    v318 = v_fmul32x4(v293, v315);
                    v319 = (uint32_t)v316;
                    v320 = (uint32_t)v317;
                    v321 = (uint32_t)v318;
                    v322 = (uint32_t)v294;
                    v323 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v289)) + 112), 4, 5, 6, 3);
                    v324 = v_fmuladd32x4(v323, v_shuffle32x4(v294, v294, 2, 2, 2, 2), v_fmuladd32x4(v300, v_shuffle32x4(v294, v294, 1, 1, 1, 1), v_fmuladd32x4(v299, v_shuffle32x4(v322, v322, 0, 0, 0, 0), v309)));
                    v325 = v_shuffle32x4(v324, v307, 0, 1, 2, 4);
                    v326 = v_fround_rtz32x4(v_fmul32x4(v325, v304));
                    v327 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v326));
                    v285 = v_shuffle32x4(v_shuffle32x4(v324, v_fmuladd32x4(v_fneg32x4(v326), u128(0x4200000042000000, 0x4200000042000000), v325), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v327, v327, 0, 0, 0, 0), v309), 0, 1, 2, 7);
                    v286 = v_fmuladd32x4(v323, v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_fmuladd32x4(v300, v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v299)));
                    v287 = v_shuffle32x4(v_fmuladd32x4(v323, v_shuffle32x4(v318, v318, 2, 2, 6, 6), v_fmuladd32x4(v300, v_shuffle32x4(v318, v318, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v321, v321, 0, 0, 0, 0), v299))), 0, 0, 1, 2, 7);
                    v288 = v_shuffle32x4(v_fmuladd32x4(v323, v_shuffle32x4(v317, v317, 2, 2, 6, 6), v_fmuladd32x4(v300, v_shuffle32x4(v317, v317, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v320, v320, 0, 0, 0, 0), v299))), 0, 0, 1, 2, 7);
                }
            }
            v328 = *(uint128_t *)local_538;
            v329 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v328, v328, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v330 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v285, v285, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v331 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v329, v329, 1, 3), v328), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v330, v330, 1, 3), v_fneg32x4(v285)));
            v332 = v_shuffle32x4(v286, v287, 0, 4, 1, 5);
            v333 = v_shuffle32x4(v288, 0, 0, 4, 1, 5);
            v334 = (uint32_t)v331;
            v335 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v286, v287, 2, 6, 3, 7), v_shuffle32x4(v288, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v331, v331, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v332, v333, 2, 6, 3, 7), v_shuffle32x4(v331, v331, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_shuffle32x4(v332, v333, 0, 4, 1, 5))));
            v336 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v337 = v_fround_rtz32x4(v_fmul32x4(v335, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v336), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v336, v336)));
            v338 = v_truncsats32to16x4(v_ftosi_rtz32x4(v337));
            *(uint128_t *)local_538 = v_shuffle32x4(v_shuffle32x4(v335, v_fmuladd32x4(v_fneg32x4(v337), u128(0x4200000042000000, 0x4200000042000000), v335), 4, 5, 2, 3), ((uint128_t)v338 << 64) | v338, 0, 1, 2, 4);
        }
        *(uint128_t *)(a1->f0xf40_64 + 400) = *(uint128_t *)local_538;
        v339 = (struct s_141be0e00_33 *)a1->f0xf40_64;
        v340 = v339->f0x78c_32;
        v341 = ((char *)((void *)v339)) + 560;
        if (a1->f0x60_8 > 1) {
            v342 = *(float_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v341)), v340 + 1) + 216);
        } else {
            v343 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v341)), v340) + 216);
            v344 = v_shuffle32x4(v343, v343, 0, 0, 0, 0);
            v345 = (struct s_141be0e00_65 *)sub_1415707a0(((struct s_140a584c0_0 *)(v341)), v340 + 1);
            if (v345 == NULL) {
                v342 = as_f32((uint32_t)v344);
            } else {
                v346 = v345->f0xd8_f32;
                v347 = (uint32_t)sub_141570640(a1);
                v348 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v347, v347, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v349 = v_fround_rdn32x4(v348);
                v350 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v349), v_fmul32x4(v348, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v351 = v_fmul32x4(v350, v350);
                v352 = v_fmuladd32x4(v351, v_fmuladd32x4(v351, v_fmuladd32x4(v351, v_fmuladd32x4(v351, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v353 = (uint128_t)as_u32(v346 - as_f32((uint32_t)v344));
                v342 = as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v349) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v350), v352, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v352, v350)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v353, v353, 0, 0, 0, 0), v344));
            }
        }
        v354 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v355 = (struct s_141be0e00_68 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v354)) + ((uint64_t)*(uint8_t *)(((char *)(v354)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        *(float_u *)(v355->f0x90_64 + 756) = 1.0f - v342;
    } else {
        if (a1->f0x60_8 > 1) {
            a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfd;
            return (uint8_t)v186 == 0;
        }
        v356 = sub_1415707e0(v184, *(uint32_u *)(a1->f0xf40_64 + 1932) + 1);
        v357 = (uint32_t)v356 + 1;
        v358 = (uint32_t)sub_14013d470(v192->f0x24c_32) ^ v357;
        v359 = (struct s_141be0e00_57 *)sub_1412eed00(v184, (uint32_t)v356);
        v360 = v359->f0x14c_32 & 0x120;
        if (((v360 ^ 0x120) | v358) == 0) {
            v361 = (uint32_t)(as_f32((uint32_t)sub_141570640(a1)) > 0.8f) << 1;
            a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffffd) | v361;
        } else {
            if (v360 != 32) {
                v362 = 0;
            } else {
                if (!(v359->f0x144_f32 > 0.3f)) {
                    v363 = 0;
                    a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffffd) | v363;
                    a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfd;
                    return (uint8_t)v186 == 0;
                }
                v362 = (uint32_t)(as_f32((uint32_t)sub_141570640(a1)) > 0.8f) << 1;
            }
            a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffffd) | v362;
        }
    }
    a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfd;
    return (uint8_t)v186 == 0;
}
