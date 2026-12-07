#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038920.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/scene/scene_140039bd0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/renderer/renderer_14374f0a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_14522e030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144e404f0(struct s_144e404f0_0 *a1)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8;
    uint128_t v9;

    sub_144e405c0(a1);
    sub_144e43df0(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(((char *)(v1)) + 40);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144f56f90(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144e40660(a1, ((struct s_140901660_0 *)(v1)));
    sub_144e43b00(a1, ((struct s_144e43b00_1 *)(v1)));
    v3 = *(float_u *)(((char *)(v1)) + 368);
    v4 = a1->f0x38_f32;
    v5 = *(float_u *)&g_14abce278;
    if (v4 > v3) {
        v6 = f32_fma(v5, 6.0f, v3);
        v7 = v6;
        v8 = v4;
    } else {
        if (!(v3 > v4)) {
            v9 = (uint128_t)as_u32(v3);
            return ((uint64_t)(sub_144e405a0(((struct s_1402d1a50_54 *)(v1)), v9)).reg[0]);
        }
        v6 = f32_fma(v5, -6.0f, v3);
        v7 = v4;
        v8 = v6;
    }
    if (!(v7 > v8)) {
        v9 = (uint128_t)as_u32(v6);
        return ((uint64_t)(sub_144e405a0(((struct s_1402d1a50_54 *)(v1)), v9)).reg[0]);
    }
    v9 = (uint128_t)as_u32(v4);
    return ((uint64_t)(sub_144e405a0(((struct s_1402d1a50_54 *)(v1)), v9)).reg[0]);
}

__regs_t sub_144e405a0(struct s_144e405a0_0 *a1, float a2)
{
    uint64_t rax;
    float v1;
    bool v2;

    v1 = a1->f0x170_f32;
    v2 = f32_unordered(v1, a2);
    if (f32_lessgreater(v1, a2) || v2) {
        a1->f0x170_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_144e405c0(struct s_144e405c0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v1 + 32) + 1035) & 4) != 0), 0)) {
        if ((a1->f0xd5_8 & 2) == 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40610)(*(uint32_u *)(v1 + 156),   &v2);
    }
    a1->f0x20_32 = v2;
    return;
}

void sub_144e40610(uint32_t a1)
{
    struct s_144e40610_32 *v1;
    struct s_144e40610_33 *v2;
    uint32_t v3;

    v1 = (struct s_144e40610_32 *)sub_144fe39f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144e40610_33 *)sub_144ebf7f0(((struct class_146628a10 *)(v1->f0x88_64)));
        if (v2 != NULL) {
            v3 = v2->f0xd0_32;
            if ((v3 & 0x7ff) == 576) {
                sub_140039bd0(((struct s_140001440_32 *)(v2->f0x10_64)), v3); return;
            }
        }
    }
    return;
}

void sub_144e40660(struct s_144e40660_0 *a1, struct s_144e40660_1 *a2)
{
    float v1, v2, v7, v8, v9, v12;
    uint64_t v3;
    struct s_144e40660_32 *v4;
    uint128_t v5, v6, v10;
    bool v11;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = v1 * 0.5f;
    if (__builtin_expect(!!((uint8_t)sub_14522e030(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x8b0_8) != 0), 0)) {
        sub_14374f0a0(((struct s_140d95960_35 *)(a2)));
    } else {
        sub_144e407b0(((struct s_140d95960_35 *)(a2)), v2);
    }
    sub_144e40830(((struct s_144e40830_0 *)(a2)), v2);
    v3 = a1->f0x8_64;
    v4 = (struct s_144e40660_32 *)sub_1450572a0(*(uint32_u *)((v3 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14506f5d0() != 0), 0)) {
            if ((uint8_t)sub_14506f540() != 0) {
                v5 = (uint128_t)as_u32(v1);
            } else {
                v5 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            v5 = (uint128_t)as_u32(v2);
        }
        sub_144e407f0(((struct s_140b25f70_41 *)(a2)), v5);
        v3 = a1->f0x8_64;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_144e408d0)(v3,   &v6);
    v7 = a1->f0x34_f32;
    v8 = *(float_u *)&g_14abce278;
    if (as_f32((uint32_t)v6) > v7) {
        v9 = f32_fma(v8, 0.2f, v7);
        v10 = (uint128_t)as_u32(v9);
        v11 = !(v9 > as_f32((uint32_t)v6));
    } else {
        if (!(v7 > as_f32((uint32_t)v6))) {
            v10 = (uint128_t)as_u32(v7);
            sub_144e40790(((struct s_140c6fe80_0 *)(a2)), v10); return;
        }
        v12 = f32_fma(v8, -0.2f, v7);
        v10 = (uint128_t)as_u32(v12);
        v11 = !(as_f32((uint32_t)v6) > v12);
    }
    a1->f0x34_32 = v10;
    if (v11) {
        sub_144e40790(((struct s_140c6fe80_0 *)(a2)), v10); return;
    }
    a1->f0x34_32 = v6;
    v10 = v6;
    sub_144e40790(((struct s_140c6fe80_0 *)(a2)), v10); return;
}

__regs_t sub_144e40790(struct s_144e40790_0 *a1, float a2)
{
    uint64_t rax;
    float v1;
    bool v2;

    v1 = a1->f0x454_f32;
    v2 = f32_unordered(v1, a2);
    if (f32_lessgreater(v1, a2) || v2) {
        a1->f0x454_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

__regs_t sub_144e407b0(struct s_144e407b0_0 *a1, float a2)
{
    uint64_t rax;
    float v1, v2;
    uint128_t v3;
    bool v4;

    v1 = a1->f0x440_f32;
    v2 = v1 - a2;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    v4 = f32_unordered(v1, as_f32((uint32_t)v3));
    if (f32_lessgreater(v1, as_f32((uint32_t)v3)) || v4) {
        a1->f0x440_32 = v3;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   v3);
}

__regs_t sub_144e407f0(struct s_144e407f0_0 *a1, float a2)
{
    uint64_t rax;
    float v1, v2;
    uint128_t v3;
    bool v4;

    v1 = a1->f0x450_f32;
    v2 = v1 + a2;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    v4 = f32_unordered(v1, as_f32((uint32_t)v3));
    if (f32_lessgreater(v1, as_f32((uint32_t)v3)) || v4) {
        a1->f0x450_32 = v3;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   v3);
}

void sub_144e40830(struct s_144e40830_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v7, v9, v10;
    uint32_t v6;
    bool v8, v11;

    v1 = a1->f0x448_f32;
    v2 = a1->f0x44c_f32;
    v3 = v1 - a2;
    v4 = v2 - a2;
    v5 = f32_min_x86(1.0f, v4);
    v6 = -(int32_t)(v4 < 0.0f);
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    v8 = f32_unordered(v1, v7);
    if (f32_lessgreater(v1, v7) || v8) {
        a1->f0x448_f32 = v7;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
        v9 = a1->f0x44c_f32;
    } else {
        v9 = v2;
    }
    v10 = as_f32(~v6 & as_u32(v5));
    v11 = f32_unordered(v9, v10);
    if (f32_lessgreater(v9, v10) || v11) {
        a1->f0x44c_f32 = v10;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

uint128_t sub_144e408d0(uint64_t a1)
{
    uint64_t v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5, v6, v9;
    float v7, v8, v10;
    uint128_t local_68;
    uint32_t local_50;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_50)));
        if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(*(uint64_u *)(v1 + 32))), ((struct s_1400095e0_35 *)(&local_50))) == 0) {
            v3 = 0;
        } else {
            sub_144e409c0(v2, &local_68);
            v4 = local_68;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
            v10 = as_f32((uint32_t)v9) / as_f32(local_50);
            v3 = ~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        }
    }
    return v3;
}

void sub_144e409c0(struct s_144e409c0_0 *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_144e40a00(a1, &local_28);
    sub_144e44170(a1->f0x8_64, &local_38);
    *(uint128_t *)a2 = v_fsub32x4(local_28, local_38);
    return;
}

void sub_144e40a00(struct s_144e40a00_0 *a1, void *a2)
{
    struct s_144e40a00_33 *v1;
    uint128_t v2, v66, v67, v68, v69, v70, v72, v73, v75, v76, v77, v78, v79, v142, v394;
    uint32_t v3, v14, v16, v18, v21, v22, v30, v50, v52, v54, v56, v58, v90, v91, v94, v97, v98, v126,
        v127, v130, v133, v134, v152, v153, v156, v159, v160, v188, v189, v192, v195, v196, v214, v215,
        v216, v217, v219, v220, v226, v236, v247, v248, v249, v250, v252, v253, v259, v274, v275, v278,
        v281, v282, v311, v312, v315, v318, v319, v343, v344, v345, v346, v348, v349, v355, v375, v376,
        v377, v378, v380, v381, v387, v406, v407, v408, v409, v411, v412, v418, v437, v438, v439, v440,
        v442, v443, v449, v468, v469, v470, v471, v473, v474, v480, v499, v500, v501, v502, v504, v505,
        v511;
    struct s_144e40a00_34 *v4;
    void *v5, *v12, *v32, *v44, *v48, *v80, *v81, *v88, *v107, *v117, *v120, *v124, *v143, *v144, *v150,
        *v169, *v182, *v186, *v205, *v234, *v272, *v290, *v302, *v305, *v309, *v334, *v363, *v395, *v397,
        *v425, *v455, *v457, *v459, *v487;
    uint64_t v6, v8, v9, v11, v13, v15, v31, v33, v45, v47, v49, v51, v71, v82, v84, v85, v87, v89, v93,
        v106, v108, v121, v123, v125, v129, v145, v146, v147, v149, v151, v155, v168, v170, v183, v185,
        v187, v191, v204, v208, v210, v211, v213, v222, v225, v228, v233, v235, v239, v241, v243, v244,
        v246, v255, v258, v261, v268, v269, v271, v273, v277, v291, v306, v308, v310, v314, v330, v333,
        v337, v339, v340, v342, v351, v354, v357, v362, v364, v367, v369, v371, v372, v374, v383, v386,
        v389, v396, v400, v402, v403, v405, v414, v417, v420, v424, v426, v429, v431, v433, v434, v436,
        v445, v448, v451, v458, v462, v464, v465, v467, v476, v479, v482, v486, v488, v491, v493, v495,
        v496, v498, v507, v510, v513;
    uint16_t v7, v38, v39, v41, v83, v113, v114, v116, v176, v177, v179, v206, v238, v240, v267, v297,
        v299, v301, v335, v365, v368, v398, v427, v430, v460, v490, v492;
    struct s_144e40a00_35 *v10, *v34, *v43, *v46, *v86, *v109, *v119, *v122, *v148, *v171, *v181, *v184,
        *v209, *v212, *v242, *v245, *v266, *v270, *v292, *v304, *v307, *v338, *v341, *v370, *v373, *v401,
        *v404, *v432, *v435, *v463, *v466, *v494, *v497;
    bool v17, v19, v24, v28, v53, v55, v60, v64, v92, v95, v100, v104, v128, v131, v136, v140, v154, v157,
        v162, v166, v190, v193, v198, v202, v218, v224, v227, v229, v232, v251, v257, v260, v262, v265,
        v276, v279, v284, v288, v313, v316, v321, v325, v347, v353, v356, v358, v361, v379, v385, v388,
        v392, v410, v416, v419, v423, v441, v447, v450, v454, v472, v478, v481, v485, v503, v509, v512,
        v516;
    int64_t v20, v23, v25, v26, v27, v57, v59, v61, v62, v63, v96, v99, v101, v102, v103, v132, v135,
        v137, v138, v139, v158, v161, v163, v164, v165, v194, v197, v199, v200, v201, v221, v223, v230,
        v231, v254, v256, v263, v264, v280, v283, v285, v286, v287, v317, v320, v322, v323, v324, v350,
        v352, v359, v360, v382, v384, v390, v391, v413, v415, v421, v422, v444, v446, v452, v453, v475,
        v477, v483, v484, v506, v508, v514, v515;
    struct s_144e40a00_40 *v29, *v105, *v167, *v203, *v289, *v326, *v329;
    uint8_t v35, v37, v110, v112, v141, v174, v175, v237, v294, v331, v332, v366, v428, v489;
    struct s_144e40a00_51 *v36;
    struct s_144e40a00_86 *v40;
    struct s_144e40a00_43 *v42, *v118, *v180, *v303;
    int8_t v65;
    struct s_144e40a00_63 *v74;
    struct s_144e40a00_68 *v111;
    struct s_144e40a00_90 *v115;
    struct s_144e40a00_82 *v172;
    struct s_144e40a00_83 *v173;
    struct s_144e40a00_96 *v178;
    struct s_144e40a00_94 *v207;
    struct s_144e40a00_41 *v293;
    struct s_144e40a00_42 *v295;
    struct s_144e40a00_97 *v296;
    struct s_144e40a00_98 *v298;
    struct s_144e40a00_99 *v300;
    struct s_144e40a00_44 *v327, *v328;
    struct s_144e40a00_91 *v336;
    struct s_144e43960_0 *v393, *v456;
    struct s_144e40a00_87 *v399;
    struct s_144e40a00_76 *v461;
    uint8_t local_108[24];
    uint8_t local_f0[56];
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    v3 = (uint32_t)(uint16_t)v2 | 0x10000;
    if (v1 == NULL) {
        VCALL(a1, 43)(a1, a2, 0, v3); return;
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_f0[32] = a2;
    if (__builtin_expect(!!(v4->f0x8_8 == 0), 0)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    v7 = *(uint16_u *)v6;
    *(uint64_u *)&local_f0[48] = v6;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        *(uint32_u *)&local_108[16] = v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (__builtin_expect(!!(*(uint16_u *)v8 == 0), 0)) {
            v9 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v10 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v10->f0x1440_8 = 1;
                v11 = sub_1400063f0();
                v10->f0x1438_64 = v11;
                v12 = ((char *)((void *)v10)) + 5176;
            } else {
                v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v11 = *(uint64_u *)v12;
            }
            if (__builtin_expect(!!(v11 != v9), 0)) {
                v13 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v11 = sub_1400063f0();
                    *(uint64_u *)v12 = v11;
                }
                if (v11 != v13) {
                    v14 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b470:
                        v15 = v14;
                        if ((v14 & 0x1ff0000) == 0) {
                            v16 = atomic_cas32((uint64_t)&g_14a95deb8, v14, v14 + 1);
                            v17 = v14 == v16;
                            if (v17) break;
                            v14 = v17 ? v15 : (uint64_t)v16;
                        } else {
                            v18 = atomic_cas32((uint64_t)&g_14a95deb8, v14, v14 + 256);
                            v19 = v14 == v18;
                            if (v14 != v18) {
                                v14 = v19 ? v15 : (uint64_t)v18;
                                continue;
                            }
                            v20 = *(uint64_u *)&g_14a95dec0;
                            v21 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v22 = v21;
                            while (v22 != 0) {
                                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                                    pause();
                                    v20 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v23 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                                    v24 = v20 == v23;
                                    v25 = v24 ? v20 : v23;
                                    if (v20 == v25) {
                                        v14 = v15;
                                        goto continue_b470;
                                    }
                                    v20 = v25;
                                }
                                v22 = v22 - 1;
                            }
                            v26 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_108 = v26;
                                for (; v26 <= 4294967295; v26 = *(uint64_u *)local_108) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                        v14 = v15;
                                        goto continue_b470;
                                    }
                                }
                                v27 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                                v28 = v26 == v27;
                                v26 = v28 ? v26 : v27;
                            } while (*(uint64_u *)local_108 != (uint64_t)v26);
                            v14 = v15;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v29 = (struct s_144e40a00_40 *)v1->f0x38_64;
        if (v29 == NULL) {
            v30 = *(uint32_u *)&local_108[16];
            v31 = 0xffffffff;
        } else {
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = v29->f0xa8_64;
            v34 = ((struct s_14002dab0_33 *)(*(ptr_u *)v32));
            v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v36 = ((struct s_140038110_0 *)(((char *)((void *)v34)) + 4848));
            if (v35 != 0) {
                v31 = 0;
                v37 = v35;
            } else {
                v31 = 0;
                sub_1455db994();
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            for (;;) {
                v38 = v34->f0x12ea_16;
                if (__builtin_expect(!!(v31 < v38), 0)) {
                    if (v37 == 0) {
                        sub_1455db994();
                        v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v36->f0x0_64 != v33) {
                        v31 = v31 + 1;
                        v36 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 16));
                        if (v37 != 0) continue;
                        sub_1455db994();
                        v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        continue;
                    }
                    v36->f0x8_16 = v36->f0x8_16 + 1;
                } else {
                    if (v37 == 0) {
                        sub_1455db994();
                        v39 = v34->f0x12ea_16;
                        v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34->f0x12ea_16 = (uint32_t)v39 + 1;
                        if (v40->f0x8_8 != 0) {
                            v41 = v39;
                        } else {
                            sub_1455db994();
                            v41 = v39;
                        }
                    } else {
                        v34->f0x12ea_16 = v38 + 1;
                        v41 = v38;
                    }
                    v42 = (struct s_144e40a00_43 *)v29->f0xa8_64;
                    v31 = v41;
                    v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v44 = ((char *)((void *)v43)) + ((uint32_t)v41 << 4);
                    *(ptr_u *)(((char *)(v44)) + 4848) = v42;
                    *(uint16_u *)(((char *)(v44)) + 4856) = 1;
                    v45 = v42->f0x20_64;
                    if (v43->f0x1440_8 != 1) {
                        v46 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v46->f0x1440_8 = 1;
                        v47 = sub_1400063f0();
                        v46->f0x1438_64 = v47;
                        v48 = ((char *)((void *)v46)) + 5176;
                    } else {
                        v48 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v47 = *(uint64_u *)v48;
                    }
                    if (__builtin_expect(!!(v47 != v45), 0)) {
                        v49 = v42->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v47 = sub_1400063f0();
                            *(uint64_u *)v48 = v47;
                        }
                        if (v47 != v49) {
                            v50 = v42->f0x8_32;
                            for (;;) {
                            continue_b487:
                                v51 = v50;
                                if ((v50 & 0x1ff0000) == 0) {
                                    v52 = atomic_cas32((uint64_t)&v42->f0x8_32, v50, v50 + 1);
                                    v53 = v50 == v52;
                                    if (v53) break;
                                    v50 = v53 ? v51 : (uint64_t)v52;
                                } else {
                                    v54 = atomic_cas32((uint64_t)&v42->f0x8_32, v50, v50 + 256);
                                    v55 = v50 == v54;
                                    if (v50 != v54) {
                                        v50 = v55 ? v51 : (uint64_t)v54;
                                        continue;
                                    }
                                    v56 = ((uint32_t)v42->f0x10_64 >> 7) & 0xffffff;
                                    v57 = v42->f0x10_64;
                                    v58 = v56;
                                    while (v58 != 0) {
                                        if (__builtin_expect(!!(v57 < 4294967296), 0)) {
                                            pause();
                                            v57 = v42->f0x10_64;
                                        } else {
                                            v59 = atomic_cas64((uint64_t)&v42->f0x10_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                                            v60 = v57 == v59;
                                            v61 = v60 ? v57 : v59;
                                            if (v57 == v61) {
                                                v50 = v51;
                                                goto continue_b487;
                                            }
                                            v57 = v61;
                                        }
                                        v58 = v58 - 1;
                                    }
                                    v62 = v42->f0x10_64;
                                    do {
                                        *(uint64_u *)local_108 = v62;
                                        for (; v62 <= 4294967295; v62 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(((char *)((void *)v42)) + 16, 1, local_108) != 0) {
                                                v50 = v51;
                                                goto continue_b487;
                                            }
                                        }
                                        v63 = atomic_cas64((uint64_t)&v42->f0x10_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                                        v64 = v62 == v63;
                                        v62 = v64 ? v62 : v63;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v62);
                                    v50 = v51;
                                }
                            }
                        }
                    }
                }
                v30 = *(uint32_u *)&local_108[16];
                break;
            }
        }
    } else {
        v30 = v3;
        v31 = 0xffffffff;
    }
    v65 = v1->f0x1a_8;
    if ((v65 & 0x20) != 0) {
        v66 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66);
        v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v70 = v_fround_rtz32x4(v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69)));
        v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
        v72 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
        if (v65 < 0) {
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
            v75 = v74->f0x50_32;
            v76 = v74->f0x54_32;
            v77 = v74->f0x58_32;
            v78 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 112), 4, 5, 6, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 96), 4, 5, 6, 3), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72))));
        } else {
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v78 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v72);
        }
        sub_144e43930(v1, ((struct s_14016a100_0 *)(&local_a0)));
        v80 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_f0[40] = local_a0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v80)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v81 = (void *)*(uint64_t __seg_gs *)0x58;
            v82 = *(uint64_u *)v81 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v81)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v83 = *(uint16_u *)v82;
        *(uint64_u *)&local_f0[24] = v82;
        if (__builtin_expect(!!(v83 == 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v84 == 0) {
                v85 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v86 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v86->f0x1440_8 = 1;
                    v87 = sub_1400063f0();
                    v86->f0x1438_64 = v87;
                    v88 = ((char *)((void *)v86)) + 5176;
                } else {
                    v88 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v87 = *(uint64_u *)v88;
                }
                v30 = v30;
                if (v87 != v85) {
                    v89 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v87 = sub_1400063f0();
                        *(uint64_u *)v88 = v87;
                    }
                    if (__builtin_expect(!!(v87 != v89), 0)) {
                        v90 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b503:
                            if (__builtin_expect(!!((v90 & 0x1ff0000) == 0), 0)) {
                                v91 = atomic_cas32((uint64_t)&g_14a95deb8, v90, v90 + 1);
                                v92 = v90 == v91;
                                if (v92) break;
                                v90 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                            } else {
                                v93 = v90;
                                v94 = atomic_cas32((uint64_t)&g_14a95deb8, v90, v90 + 256);
                                v95 = v90 == v94;
                                if (v90 != v94) {
                                    v90 = v95 ? v93 : (uint64_t)v94;
                                    continue;
                                }
                                v96 = *(uint64_u *)&g_14a95dec0;
                                v97 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v98 = v97;
                                while (v98 != 0) {
                                    if (__builtin_expect(!!(v96 < 4294967296), 0)) {
                                        pause();
                                        v96 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v99 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                                        v100 = v96 == v99;
                                        v101 = v100 ? v96 : v99;
                                        if (v96 == v101) {
                                            v90 = v93;
                                            goto continue_b503;
                                        }
                                        v96 = v101;
                                    }
                                    v98 = v98 - 1;
                                }
                                v102 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_108 = v102;
                                    for (; v102 <= 4294967295; v102 = *(uint64_u *)local_108) {
                                        if (__builtin_expect(!!((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0), 1)) {
                                            v90 = v93;
                                            goto continue_b503;
                                        }
                                    }
                                    v103 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                                    v104 = v102 == v103;
                                    v102 = v104 ? v102 : v103;
                                } while (*(uint64_u *)local_108 != (uint64_t)v102);
                                v90 = v93;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v84 = *(uint16_u *)v84 + 1;
            v105 = (struct s_144e40a00_40 *)v1->f0x38_64;
            if (v105 == NULL) {
                v106 = 0xffffffff;
            } else {
                v107 = (void *)*(uint64_t __seg_gs *)0x58;
                v108 = v105->f0xa8_64;
                v109 = ((struct s_14002dab0_33 *)(*(ptr_u *)v107));
                v110 = *(uint8_t *)(*(uint64_u *)(((char *)(v107)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v111 = ((struct s_140038110_0 *)(((char *)((void *)v109)) + 4848));
                if (v110 != 0) {
                    v106 = 0;
                    v112 = v110;
                } else {
                    v106 = 0;
                    sub_1455db994();
                    v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v113 = v109->f0x12ea_16;
                    if (v106 >= v113) break;
                    if (v112 == 0) {
                        sub_1455db994();
                        v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v111->f0x0_64 == v108) {
                        v111->f0x8_16 = v111->f0x8_16 + 1;
                        v30 = v30;
                        goto L_b12;
                    }
                    v106 = v106 + 1;
                    v111 = ((struct s_140038110_0 *)(((char *)((void *)v111)) + 16));
                    if (v112 == 0) {
                        sub_1455db994();
                        v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                }
                if (v112 == 0) {
                    sub_1455db994();
                    v114 = v109->f0x12ea_16;
                    v115 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v109->f0x12ea_16 = (uint32_t)v114 + 1;
                    if (v115->f0x8_8 != 0) {
                        v116 = v114;
                    } else {
                        sub_1455db994();
                        v116 = v114;
                    }
                } else {
                    v109->f0x12ea_16 = v113 + 1;
                    v116 = v113;
                }
                v117 = (void *)*(uint64_t __seg_gs *)0x58;
                v118 = (struct s_144e40a00_43 *)v105->f0xa8_64;
                *(uint64_u *)&local_f0[16] = v116;
                v119 = ((struct s_14002dab0_33 *)(*(ptr_u *)v117));
                v120 = ((char *)((void *)v119)) + ((uint32_t)v116 << 4);
                *(ptr_u *)(((char *)(v120)) + 4848) = v118;
                *(uint16_u *)(((char *)(v120)) + 4856) = 1;
                v121 = v118->f0x20_64;
                if (v119->f0x1440_8 != 1) {
                    v122 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v122->f0x1440_8 = 1;
                    v123 = sub_1400063f0();
                    v122->f0x1438_64 = v123;
                    v124 = ((char *)((void *)v122)) + 5176;
                } else {
                    v124 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v123 = *(uint64_u *)v124;
                }
                if (__builtin_expect(!!(v123 == v121), 1)) {
                    v30 = v30;
                    v106 = *(uint64_u *)&local_f0[16];
                } else {
                    v125 = v118->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v123 = sub_1400063f0();
                        *(uint64_u *)v124 = v123;
                    }
                    if (v123 == v125) {
                        v30 = v30;
                        v106 = *(uint64_u *)&local_f0[16];
                    } else {
                        v126 = v118->f0x8_32;
                        for (;;) {
                        continue_b520:
                            if ((v126 & 0x1ff0000) == 0) {
                                v127 = atomic_cas32((uint64_t)&v118->f0x8_32, v126, v126 + 1);
                                v128 = v126 == v127;
                                if (v128) {
                                    v30 = v30;
                                    break;
                                }
                                v126 = v128 ? (uint64_t)v126 : (uint64_t)v127;
                            } else {
                                v129 = v126;
                                v130 = atomic_cas32((uint64_t)&v118->f0x8_32, v126, v126 + 256);
                                v131 = v126 == v130;
                                if (v126 != v130) {
                                    v126 = v131 ? v129 : (uint64_t)v130;
                                    continue;
                                }
                                v132 = v118->f0x10_64;
                                v133 = ((uint32_t)v118->f0x10_64 >> 7) & 0xffffff;
                                v134 = v133;
                                while (v134 != 0) {
                                    if (__builtin_expect(!!(v132 < 4294967296), 0)) {
                                        pause();
                                        v132 = v118->f0x10_64;
                                    } else {
                                        v135 = atomic_cas64((uint64_t)&v118->f0x10_64, (uint64_t)v132, (uint64_t)(v132 + -4294967296));
                                        v136 = v132 == v135;
                                        v137 = v136 ? v132 : v135;
                                        if (v132 == v137) {
                                            v126 = v129;
                                            goto continue_b520;
                                        }
                                        v132 = v137;
                                    }
                                    v134 = v134 - 1;
                                }
                                v138 = v118->f0x10_64;
                                do {
                                    *(uint64_u *)local_108 = v138;
                                    for (; v138 <= 4294967295; v138 = *(uint64_u *)local_108) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v118)) + 16, 1, local_108) != 0) {
                                            v126 = v129;
                                            goto continue_b520;
                                        }
                                    }
                                    v139 = atomic_cas64((uint64_t)&v118->f0x10_64, (uint64_t)v138, (uint64_t)(v138 + -4294967296));
                                    v140 = v138 == v139;
                                    v138 = v140 ? v138 : v139;
                                } while (*(uint64_u *)local_108 != (uint64_t)v138);
                                v126 = v129;
                            }
                        }
                        v106 = *(uint64_u *)&local_f0[16];
                    }
                }
            }
        } else {
            v106 = 0xffffffff;
        }
    L_b12:
        v141 = v1->f0x156_8;
        *(uint64_u *)&local_f0[16] = v106;
        if (__builtin_expect(!!(v141 != 2), 1)) {
            if ((v1->f0x1c_8 & 8) == 0) {
                v142 = 0;
                v143 = *(ptr_u *)&local_f0[24];
                goto L_b34;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v144 = (void *)*(uint64_t __seg_gs *)0x58;
                v145 = *(uint64_u *)v144 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v144)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v145 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v145 == 0) {
                *(uint64_u *)&local_f0[8] = v145;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (__builtin_expect(!!(*(uint16_u *)v146 == 0), 0)) {
                    v147 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v148 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v148->f0x1440_8 = 1;
                        v149 = sub_1400063f0();
                        v148->f0x1438_64 = v149;
                        v150 = ((char *)((void *)v148)) + 5176;
                    } else {
                        v150 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v149 = *(uint64_u *)v150;
                    }
                    if (v149 != v147) {
                        v151 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v149 = sub_1400063f0();
                            *(uint64_u *)v150 = v149;
                        }
                        if (v149 != v151) {
                            v152 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b582:
                                if (__builtin_expect(!!((v152 & 0x1ff0000) == 0), 1)) {
                                    v153 = atomic_cas32((uint64_t)&g_14a95deb8, v152, v152 + 1);
                                    v154 = v152 == v153;
                                    if (v154) break;
                                    v152 = v154 ? (uint64_t)v152 : (uint64_t)v153;
                                } else {
                                    v155 = v152;
                                    v156 = atomic_cas32((uint64_t)&g_14a95deb8, v152, v152 + 256);
                                    v157 = v152 == v156;
                                    if (v152 != v156) {
                                        v152 = v157 ? v155 : (uint64_t)v156;
                                        continue;
                                    }
                                    v158 = *(uint64_u *)&g_14a95dec0;
                                    v159 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v160 = v159;
                                    while (v160 != 0) {
                                        if (__builtin_expect(!!(v158 < 4294967296), 0)) {
                                            pause();
                                            v158 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v161 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v158, (uint64_t)(v158 + -4294967296));
                                            v162 = v158 == v161;
                                            v163 = v162 ? v158 : v161;
                                            if (v158 == v163) {
                                                v152 = v155;
                                                goto continue_b582;
                                            }
                                            v158 = v163;
                                        }
                                        v160 = v160 - 1;
                                    }
                                    v164 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_108 = v164;
                                        for (; v164 <= 4294967295; v164 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                                v152 = v155;
                                                goto continue_b582;
                                            }
                                        }
                                        v165 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v164, (uint64_t)(v164 + -4294967296));
                                        v166 = v164 == v165;
                                        v164 = v166 ? v164 : v165;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v164);
                                    v152 = v155;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v146 = *(uint16_u *)v146 + 1;
                v167 = (struct s_144e40a00_40 *)v1->f0x38_64;
                if (v167 == NULL) {
                    v145 = *(uint64_u *)&local_f0[8];
                    v168 = 0xffffffff;
                } else {
                    *(uint32_u *)&local_108[16] = v30;
                    v169 = (void *)*(uint64_t __seg_gs *)0x58;
                    v170 = v167->f0xa8_64;
                    v171 = ((struct s_14002dab0_33 *)(*(ptr_u *)v169));
                    v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v169)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v173 = ((struct s_140038110_0 *)(((char *)((void *)v171)) + 4848));
                    v174 = v172->f0x8_8;
                    if (v174 != 0) {
                        v168 = 0;
                        v175 = v174;
                    } else {
                        v168 = 0;
                        sub_1455db994();
                        v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    for (;;) {
                        v176 = v171->f0x12ea_16;
                        if (v168 < v176) {
                            if (v175 == 0) {
                                sub_1455db994();
                                v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            }
                            if (v173->f0x0_64 != v170) {
                                v168 = v168 + 1;
                                v173 = ((struct s_140038110_0 *)(((char *)((void *)v173)) + 16));
                                if (v175 != 0) continue;
                                sub_1455db994();
                                v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                continue;
                            }
                            v173->f0x8_16 = v173->f0x8_16 + 1;
                        } else {
                            if (__builtin_expect(!!(v175 == 0), 0)) {
                                sub_1455db994();
                                v177 = v171->f0x12ea_16;
                                v178 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v171->f0x12ea_16 = (uint32_t)v177 + 1;
                                if (v178->f0x8_8 != 0) {
                                    v179 = v177;
                                } else {
                                    sub_1455db994();
                                    v179 = v177;
                                }
                            } else {
                                v171->f0x12ea_16 = v176 + 1;
                                v179 = v176;
                            }
                            v180 = (struct s_144e40a00_43 *)v167->f0xa8_64;
                            v168 = v179;
                            v181 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v182 = ((char *)((void *)v181)) + ((uint32_t)v179 << 4);
                            *(ptr_u *)(((char *)(v182)) + 4848) = v180;
                            *(uint16_u *)(((char *)(v182)) + 4856) = 1;
                            v183 = v180->f0x20_64;
                            if (v181->f0x1440_8 != 1) {
                                v184 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v184->f0x1440_8 = 1;
                                v185 = sub_1400063f0();
                                v184->f0x1438_64 = v185;
                                v186 = ((char *)((void *)v184)) + 5176;
                            } else {
                                v186 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                v185 = *(uint64_u *)v186;
                            }
                            if (v185 != v183) {
                                v187 = v180->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v185 = sub_1400063f0();
                                    *(uint64_u *)v186 = v185;
                                }
                                if (v185 != v187) {
                                    v188 = v180->f0x8_32;
                                    for (;;) {
                                    continue_b599:
                                        if ((v188 & 0x1ff0000) == 0) {
                                            v189 = atomic_cas32((uint64_t)&v180->f0x8_32, v188, v188 + 1);
                                            v190 = v188 == v189;
                                            if (v190) break;
                                            v188 = v190 ? (uint64_t)v188 : (uint64_t)v189;
                                        } else {
                                            v191 = v188;
                                            v192 = atomic_cas32((uint64_t)&v180->f0x8_32, v188, v188 + 256);
                                            v193 = v188 == v192;
                                            if (v188 != v192) {
                                                v188 = v193 ? v191 : (uint64_t)v192;
                                                continue;
                                            }
                                            v194 = v180->f0x10_64;
                                            v195 = ((uint32_t)v180->f0x10_64 >> 7) & 0xffffff;
                                            v196 = v195;
                                            while (v196 != 0) {
                                                if (v194 < 4294967296) {
                                                    pause();
                                                    v194 = v180->f0x10_64;
                                                } else {
                                                    v197 = atomic_cas64((uint64_t)&v180->f0x10_64, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                                                    v198 = v194 == v197;
                                                    v199 = v198 ? v194 : v197;
                                                    if (v194 == v199) {
                                                        v188 = v191;
                                                        goto continue_b599;
                                                    }
                                                    v194 = v199;
                                                }
                                                v196 = v196 - 1;
                                            }
                                            v200 = v180->f0x10_64;
                                            do {
                                                *(uint64_u *)local_108 = v200;
                                                for (; v200 <= 4294967295; v200 = *(uint64_u *)local_108) {
                                                    if ((uint8_t)sub_140006180(((char *)((void *)v180)) + 16, 1, local_108) != 0) {
                                                        v188 = v191;
                                                        goto continue_b599;
                                                    }
                                                }
                                                v201 = atomic_cas64((uint64_t)&v180->f0x10_64, (uint64_t)v200, (uint64_t)(v200 + -4294967296));
                                                v202 = v200 == v201;
                                                v200 = v202 ? v200 : v201;
                                            } while (*(uint64_u *)local_108 != (uint64_t)v200);
                                            v188 = v191;
                                        }
                                    }
                                }
                            }
                        }
                        v145 = *(uint64_u *)&local_f0[8];
                        v30 = *(uint32_u *)&local_108[16];
                        break;
                    }
                }
            } else {
                v168 = 0xffffffff;
            }
            v203 = (struct s_144e40a00_40 *)v1->f0x38_64;
            if (v203 != NULL) {
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v203->f0xa8_64 + 128)));
            }
            v143 = *(ptr_u *)&local_f0[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v145 != 0) {
                v142 = 0;
                goto L_b34;
            }
            if ((int32_t)v168 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v204 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v168 << 4);
                v205 = (void *)(v204 + 4856);
                v206 = *(uint16_u *)v205;
                *(uint16_u *)v205 = v206 - 1;
                if (v206 == 1) {
                    v207 = ((struct s_144e26140_51 *)(*(ptr_u *)(v204 + 4848)));
                    v208 = v207->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v209 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v209->f0x1440_8 = 1;
                        v210 = sub_1400063f0();
                        v209->f0x1438_64 = v210;
                    } else {
                        v210 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v210 != v208) {
                        v211 = v207->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v212 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v212->f0x1440_8 = 1;
                            v213 = sub_1400063f0();
                            v212->f0x1438_64 = v213;
                        } else {
                            v213 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v213 != v211) {
                            v214 = atomic_add32((uint64_t)&v207->f0x8_32, 0xffffffff);
                            v215 = v214 - 1;
                            if ((uint8_t)v215 == 0) {
                                if ((v215 & 0xff0000) == 0) {
                                    if ((v215 & 0xff00) != 0) {
                                        v216 = v207->f0x8_32;
                                        for (;;) {
                                            v217 = atomic_cas32((uint64_t)&v207->f0x8_32, v216, v216 & 0xffff00ff);
                                            v218 = v216 == v217;
                                            v219 = v218 ? (uint64_t)v216 : (uint64_t)v217;
                                            if (v216 != v217) {
                                                v216 = v219;
                                            } else {
                                                break;
                                            }
                                        }
                                        v220 = (v219 >> 8) & 0xff;
                                        if (v220 != 0) {
                                            v221 = v207->f0x10_64;
                                            v222 = (uint64_t)v220 << 32;
                                            *(uint64_u *)local_108 = v221;
                                            for (;;) {
                                                if (v221 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v207)) + 16, v220, local_108) != 0) break;
                                                    v221 = *(uint64_u *)local_108;
                                                } else {
                                                    v223 = atomic_cas64((uint64_t)&v207->f0x10_64, (uint64_t)v221, v221 + v222);
                                                    v224 = v221 == v223;
                                                    v221 = v224 ? v221 : v223;
                                                    if (*(uint64_u *)local_108 == (uint64_t)v221) break;
                                                    *(uint64_u *)local_108 = v221;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v225 = v215;
                                    for (;;) {
                                        if (((uint32_t)v225 & 0xff0000) == 0) break;
                                        v226 = atomic_cas32((uint64_t)&v207->f0x8_32, (uint32_t)v225, (uint32_t)(v225 - 0x10000));
                                        v227 = (uint32_t)v225 == v226;
                                        v228 = v227 ? (uint64_t)(uint32_t)v225 : (uint64_t)v226;
                                        v229 = (uint32_t)v225 != v226;
                                        if (__builtin_expect(!!(v229), 0)) {
                                            v225 = v228;
                                        } else {
                                            v230 = v207->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_108 = v230;
                                                for (;;) {
                                                    if (v230 > -1) {
                                                        v231 = atomic_cas64((uint64_t)&v207->f0x18_64, (uint64_t)v230, (uint64_t)(v230 + 4294967296));
                                                        v232 = v230 == v231;
                                                        v230 = v232 ? v230 : v231;
                                                        if (*(uint64_u *)local_108 == (uint64_t)v230) goto break_b398;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v207)) + 24, 1, local_108) != 0) goto break_b398;
                                                    v230 = *(uint64_u *)local_108;
                                                }
                                            }
                                        }
                                    break_b398:
                                        if (!v229) break;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v143 = *(ptr_u *)&local_f0[24];
                    v233 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v233 = *(uint16_u *)v233 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v234 = (void *)*(uint64_t __seg_gs *)0x58;
                v235 = *(uint64_u *)v234 + 4976;
                v236 = (uint32_t)*(uint16_u *)v235 - 1;
                v237 = *(uint8_t *)(*(uint64_u *)(((char *)(v234)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v235 = v236;
                if (v237 != 0) {
                    v238 = v236;
                } else {
                    sub_1455db994();
                    v238 = *(uint16_u *)v235;
                }
                if (__builtin_expect(!!(v238 != 0), 1)) {
                    v142 = 0;
                    goto L_b34;
                }
            } else {
                v239 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v240 = *(uint16_u *)v239;
                *(uint16_u *)v239 = v240 - 1;
                if (v240 != 1) {
                    v142 = 0;
                    goto L_b34;
                }
            }
            v241 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v242 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v242->f0x1440_8 = 1;
                v243 = sub_1400063f0();
                v242->f0x1438_64 = v243;
            } else {
                v243 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v243 == v241) {
                v142 = 0;
            } else {
                v244 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v245 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v245->f0x1440_8 = 1;
                    v246 = sub_1400063f0();
                    v245->f0x1438_64 = v246;
                } else {
                    v246 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v246 == v244) {
                    v142 = 0;
                } else {
                    v247 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                    v248 = v247 - 1;
                    if ((uint8_t)v248 != 0) {
                        v142 = 0;
                        goto L_b34;
                    }
                    if ((v248 & 0xff0000) == 0) {
                        if ((v248 & 0xff00) == 0) {
                            v142 = 0;
                            goto L_b34;
                        }
                        v249 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v250 = atomic_cas32((uint64_t)&g_14a95deb8, v249, v249 & 0xffff00ff);
                            v251 = v249 == v250;
                            v252 = v251 ? (uint64_t)v249 : (uint64_t)v250;
                            if (v249 != v250) {
                                v249 = v252;
                            } else {
                                break;
                            }
                        }
                        v253 = (v252 >> 8) & 0xff;
                        if (v253 == 0) {
                            v142 = 0;
                        } else {
                            v254 = *(uint64_u *)&g_14a95dec0;
                            v255 = (uint64_t)v253 << 32;
                            *(uint64_u *)local_108 = v254;
                            for (;;) {
                                if (v254 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v253, local_108) != 0) {
                                        v142 = 0;
                                        break;
                                    }
                                    v254 = *(uint64_u *)local_108;
                                } else {
                                    v256 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v254, v254 + v255);
                                    v257 = v254 == v256;
                                    v254 = v257 ? v254 : v256;
                                    if (*(uint64_u *)local_108 == (uint64_t)v254) {
                                        v142 = 0;
                                        break;
                                    }
                                    *(uint64_u *)local_108 = v254;
                                }
                            }
                        }
                    } else {
                        v258 = v248;
                        for (;;) {
                            if (((uint32_t)v258 & 0xff0000) == 0) {
                                v142 = 0;
                                break;
                            }
                            v259 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v258, (uint32_t)(v258 - 0x10000));
                            v260 = (uint32_t)v258 == v259;
                            v261 = v260 ? (uint64_t)(uint32_t)v258 : (uint64_t)v259;
                            v262 = (uint32_t)v258 != v259;
                            if (__builtin_expect(!!(v262), 0)) {
                                v258 = v261;
                            } else {
                                v263 = *(uint64_u *)&g_14a95dec8;
                                for (;;) {
                                    *(uint64_u *)local_108 = v263;
                                    for (;;) {
                                        if (v263 > -1) {
                                            v264 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v263, (uint64_t)(v263 + 4294967296));
                                            v265 = v263 == v264;
                                            v263 = v265 ? v263 : v264;
                                            if (*(uint64_u *)local_108 == (uint64_t)v263) goto break_b292;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_108) != 0) goto break_b292;
                                        v263 = *(uint64_u *)local_108;
                                    }
                                }
                            }
                        break_b292:
                            if (!v262) {
                                v142 = 0;
                                break;
                            }
                        }
                    }
                }
            }
        } else {
            local_b8 = v78;
            sub_140038650(v1, local_108, *(uint64_u *)&local_f0[40], &local_b8, v30);
            v142 = *(uint128_t *)local_108;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v266 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)&local_108[16] = 0xffffffff;
            v267 = v266->f0x12e8_16;
            *(ptr_u *)&local_f0[8] = v266;
            if (v267 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v268 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v268 == 0) {
                    v269 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v270 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v270->f0x1440_8 = 1;
                        v271 = sub_1400063f0();
                        v270->f0x1438_64 = v271;
                        v272 = ((char *)((void *)v270)) + 5176;
                    } else {
                        v272 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v271 = *(uint64_u *)v272;
                    }
                    if (v271 != v269) {
                        v273 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v271 = sub_1400063f0();
                            *(uint64_u *)v272 = v271;
                        }
                        if (v271 != v273) {
                            v274 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b537:
                                if ((v274 & 0x1ff0000) == 0) {
                                    v275 = atomic_cas32((uint64_t)&g_14a95deb8, v274, v274 + 1);
                                    v276 = v274 == v275;
                                    if (v276) break;
                                    v274 = v276 ? (uint64_t)v274 : (uint64_t)v275;
                                } else {
                                    v277 = v274;
                                    v278 = atomic_cas32((uint64_t)&g_14a95deb8, v274, v274 + 256);
                                    v279 = v274 == v278;
                                    if (v274 != v278) {
                                        v274 = v279 ? v277 : (uint64_t)v278;
                                        continue;
                                    }
                                    v280 = *(uint64_u *)&g_14a95dec0;
                                    v281 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v282 = v281;
                                    while (v282 != 0) {
                                        if (v280 < 4294967296) {
                                            pause();
                                            v280 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v283 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v280, (uint64_t)(v280 + -4294967296));
                                            v284 = v280 == v283;
                                            v285 = v284 ? v280 : v283;
                                            if (v280 == v285) {
                                                v274 = v277;
                                                goto continue_b537;
                                            }
                                            v280 = v285;
                                        }
                                        v282 = v282 - 1;
                                    }
                                    v286 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_108 = v286;
                                        for (; v286 <= 4294967295; v286 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                                v274 = v277;
                                                goto continue_b537;
                                            }
                                        }
                                        v287 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v286, (uint64_t)(v286 + -4294967296));
                                        v288 = v286 == v287;
                                        v286 = v288 ? v286 : v287;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v286);
                                    v274 = v277;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v268 = *(uint16_u *)v268 + 1;
                v289 = (struct s_144e40a00_40 *)v1->f0x38_64;
                if (v289 != NULL) {
                    v290 = (void *)*(uint64_t __seg_gs *)0x58;
                    v291 = v289->f0xa8_64;
                    v292 = ((struct s_14002dab0_33 *)(*(ptr_u *)v290));
                    v293 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v290)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&local_108[16] = 0;
                    v294 = v293->f0x8_8;
                    v295 = ((struct s_140038110_0 *)(((char *)((void *)v292)) + 4848));
                    for (;;) {
                        if (v294 == 0) {
                            sub_1455db994();
                            v296 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v294 = v296->f0x8_8;
                        }
                        v297 = v292->f0x12ea_16;
                        if (*(uint64_u *)&local_108[16] >= v297) break;
                        if (v294 == 0) {
                            sub_1455db994();
                            v298 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v294 = v298->f0x8_8;
                        }
                        if (v295->f0x0_64 == v291) {
                            v295->f0x8_16 = v295->f0x8_16 + 1;
                            v30 = v30;
                            goto L_b25;
                        }
                        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_108[16] + 1;
                        v295 = ((struct s_140038110_0 *)(((char *)((void *)v295)) + 16));
                    }
                    if (v294 == 0) {
                        sub_1455db994();
                        v299 = v292->f0x12ea_16;
                        v300 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v292->f0x12ea_16 = (uint32_t)v299 + 1;
                        if (v300->f0x8_8 != 0) {
                            v301 = v299;
                        } else {
                            sub_1455db994();
                            v301 = v299;
                        }
                    } else {
                        v292->f0x12ea_16 = v297 + 1;
                        v301 = v297;
                    }
                    v302 = (void *)*(uint64_t __seg_gs *)0x58;
                    v303 = (struct s_144e40a00_43 *)v289->f0xa8_64;
                    v30 = v30;
                    *(uint64_u *)&local_108[16] = v301;
                    v304 = ((struct s_14002dab0_33 *)(*(ptr_u *)v302));
                    v305 = ((char *)((void *)v304)) + ((uint32_t)v301 << 4);
                    *(ptr_u *)(((char *)(v305)) + 4848) = v303;
                    *(uint16_u *)(((char *)(v305)) + 4856) = 1;
                    v306 = v303->f0x20_64;
                    if (v304->f0x1440_8 != 1) {
                        v307 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v307->f0x1440_8 = 1;
                        v308 = sub_1400063f0();
                        v307->f0x1438_64 = v308;
                        v309 = ((char *)((void *)v307)) + 5176;
                    } else {
                        v309 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v308 = *(uint64_u *)v309;
                    }
                    if (v308 != v306) {
                        v310 = v303->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v308 = sub_1400063f0();
                            *(uint64_u *)v309 = v308;
                        }
                        if (v308 != v310) {
                            v311 = v303->f0x8_32;
                            for (;;) {
                            continue_b554:
                                if ((v311 & 0x1ff0000) == 0) {
                                    v312 = atomic_cas32((uint64_t)&v303->f0x8_32, v311, v311 + 1);
                                    v313 = v311 == v312;
                                    if (v313) break;
                                    v311 = v313 ? (uint64_t)v311 : (uint64_t)v312;
                                } else {
                                    v314 = v311;
                                    v315 = atomic_cas32((uint64_t)&v303->f0x8_32, v311, v311 + 256);
                                    v316 = v311 == v315;
                                    if (v311 != v315) {
                                        v311 = v316 ? v314 : (uint64_t)v315;
                                        continue;
                                    }
                                    v317 = v303->f0x10_64;
                                    v318 = ((uint32_t)v303->f0x10_64 >> 7) & 0xffffff;
                                    v319 = v318;
                                    while (v319 != 0) {
                                        if (v317 < 4294967296) {
                                            pause();
                                            v317 = v303->f0x10_64;
                                        } else {
                                            v320 = atomic_cas64((uint64_t)&v303->f0x10_64, (uint64_t)v317, (uint64_t)(v317 + -4294967296));
                                            v321 = v317 == v320;
                                            v322 = v321 ? v317 : v320;
                                            if (v317 == v322) {
                                                v311 = v314;
                                                goto continue_b554;
                                            }
                                            v317 = v322;
                                        }
                                        v319 = v319 - 1;
                                    }
                                    v323 = v303->f0x10_64;
                                    do {
                                        *(uint64_u *)local_108 = v323;
                                        for (; v323 <= 4294967295; v323 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(((char *)((void *)v303)) + 16, 1, local_108) != 0) {
                                                v311 = v314;
                                                goto continue_b554;
                                            }
                                        }
                                        v324 = atomic_cas64((uint64_t)&v303->f0x10_64, (uint64_t)v323, (uint64_t)(v323 + -4294967296));
                                        v325 = v323 == v324;
                                        v323 = v325 ? v323 : v324;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v323);
                                    v311 = v314;
                                }
                            }
                        }
                    }
                }
            }
        L_b25:
            v326 = (struct s_144e40a00_40 *)v1->f0x38_64;
            if (v326 != NULL) {
                v327 = ((struct s_140736230_41 *)(*(ptr_u *)v326->f0xa8_64));
                v328 = (*(uint8_t *)(v327->f0x80_64 + 26) & 0x20) == 0 ? v327 : NULL;
                if ((void *)v326 != v328) {
                    for (;;) {
                        v329 = (struct s_144e40a00_40 *)v326->f0x88_64;
                        if (v329 != NULL) {
                            v1 = (struct s_144e40a00_33 *)v329->f0x80_64;
                            local_78 = v78;
                            sub_140038650(v1, local_108, v326->f0xb0_64, &local_78, v30);
                            v142 = v_fadd32x4(v142, *(uint128_u *)local_108);
                            v326 = (struct s_144e40a00_40 *)v326->f0x88_64;
                            if ((void *)v326 == v328) break;
                        } else {
                            if (v328 == NULL) break;
                            v326 = NULL;
                        }
                    }
                }
            }
            v330 = *(uint64_u *)&local_f0[8] + 4840;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v330 != 0) {
                v143 = *(ptr_u *)&local_f0[24];
                goto L_b34;
            }
            v143 = *(ptr_u *)&local_f0[24];
            v331 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (*(int32_u *)&local_108[16] < 0) {
                v332 = v331;
            } else {
                if (v331 == 0) {
                    sub_1455db994();
                }
                v333 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_108[16] << 4);
                v334 = (void *)(v333 + 4856);
                v335 = *(uint16_u *)v334;
                *(uint16_u *)v334 = v335 - 1;
                if (v335 == 1) {
                    v336 = ((struct s_144e26140_51 *)(*(ptr_u *)(v333 + 4848)));
                    v337 = v336->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v338 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v338->f0x1440_8 = 1;
                        v339 = sub_1400063f0();
                        v338->f0x1438_64 = v339;
                    } else {
                        v339 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v339 != v337) {
                        v340 = v336->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v341 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v341->f0x1440_8 = 1;
                            v342 = sub_1400063f0();
                            v341->f0x1438_64 = v342;
                        } else {
                            v342 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v342 != v340) {
                            v343 = atomic_add32((uint64_t)&v336->f0x8_32, 0xffffffff);
                            v344 = v343 - 1;
                            if ((uint8_t)v344 == 0) {
                                if ((v344 & 0xff0000) == 0) {
                                    if ((v344 & 0xff00) != 0) {
                                        v345 = v336->f0x8_32;
                                        for (;;) {
                                            v346 = atomic_cas32((uint64_t)&v336->f0x8_32, v345, v345 & 0xffff00ff);
                                            v347 = v345 == v346;
                                            v348 = v347 ? (uint64_t)v345 : (uint64_t)v346;
                                            if (v345 != v346) {
                                                v345 = v348;
                                            } else {
                                                break;
                                            }
                                        }
                                        v349 = (v348 >> 8) & 0xff;
                                        if (v349 != 0) {
                                            v350 = v336->f0x10_64;
                                            v351 = (uint64_t)v349 << 32;
                                            *(uint64_u *)local_f0 = v350;
                                            for (;;) {
                                                if (v350 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v336)) + 16, v349, local_f0) != 0) break;
                                                    v350 = *(uint64_u *)local_f0;
                                                } else {
                                                    v352 = atomic_cas64((uint64_t)&v336->f0x10_64, (uint64_t)v350, v350 + v351);
                                                    v353 = v350 == v352;
                                                    v350 = v353 ? v350 : v352;
                                                    if (*(uint64_u *)local_f0 == (uint64_t)v350) break;
                                                    *(uint64_u *)local_f0 = v350;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v354 = v344;
                                    for (;;) {
                                        if (((uint32_t)v354 & 0xff0000) == 0) break;
                                        v355 = atomic_cas32((uint64_t)&v336->f0x8_32, (uint32_t)v354, (uint32_t)(v354 - 0x10000));
                                        v356 = (uint32_t)v354 == v355;
                                        v357 = v356 ? (uint64_t)(uint32_t)v354 : (uint64_t)v355;
                                        v358 = (uint32_t)v354 != v355;
                                        if (v358) {
                                            v354 = v357;
                                        } else {
                                            v359 = v336->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_f0 = v359;
                                                for (;;) {
                                                    if (v359 > -1) {
                                                        v360 = atomic_cas64((uint64_t)&v336->f0x18_64, (uint64_t)v359, (uint64_t)(v359 + 4294967296));
                                                        v361 = v359 == v360;
                                                        v359 = v361 ? v359 : v360;
                                                        if (*(uint64_u *)local_f0 == (uint64_t)v359) goto break_b363;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v336)) + 24, 1, local_f0) != 0) goto break_b363;
                                                    v359 = *(uint64_u *)local_f0;
                                                }
                                            }
                                        }
                                    break_b363:
                                        if (!v358) break;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v143 = *(ptr_u *)&local_f0[24];
                    v362 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v362 = *(uint16_u *)v362 - 1;
                }
                v332 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v332 == 0) {
                sub_1455db994();
                v363 = (void *)*(uint64_t __seg_gs *)0x58;
                v364 = *(uint64_u *)v363 + 4976;
                v365 = *(uint16_u *)v364;
                v366 = *(uint8_t *)(*(uint64_u *)(((char *)(v363)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v364 = v365 - 1;
                if (v366 == 0) {
                    sub_1455db994();
                    if (*(uint16_u *)v364 != 0) goto L_b34;
                } else if (v365 != 1) goto L_b34;
            } else {
                v367 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v368 = *(uint16_u *)v367;
                *(uint16_u *)v367 = v368 - 1;
                if (v368 != 1) goto L_b34;
            }
            v369 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v370 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v370->f0x1440_8 = 1;
                v371 = sub_1400063f0();
                v370->f0x1438_64 = v371;
            } else {
                v371 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v371 != v369) {
                v372 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v373 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v373->f0x1440_8 = 1;
                    v374 = sub_1400063f0();
                    v373->f0x1438_64 = v374;
                } else {
                    v374 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v374 != v372) {
                    v375 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                    v376 = v375 - 1;
                    if ((uint8_t)v376 != 0) goto L_b34;
                    if ((v376 & 0xff0000) == 0) {
                        if ((v376 & 0xff00) == 0) goto L_b34;
                        v377 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v378 = atomic_cas32((uint64_t)&g_14a95deb8, v377, v377 & 0xffff00ff);
                            v379 = v377 == v378;
                            v380 = v379 ? (uint64_t)v377 : (uint64_t)v378;
                            if (v377 != v378) {
                                v377 = v380;
                            } else {
                                break;
                            }
                        }
                        v381 = (v380 >> 8) & 0xff;
                        if (v381 == 0) goto L_b34;
                        v382 = *(uint64_u *)&g_14a95dec0;
                        v383 = (uint64_t)v381 << 32;
                        *(uint64_u *)local_f0 = v382;
                        for (;;) {
                            if (v382 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v381, local_f0) != 0) break;
                                v382 = *(uint64_u *)local_f0;
                            } else {
                                v384 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v382, v382 + v383);
                                v385 = v382 == v384;
                                v382 = v385 ? v382 : v384;
                                if (*(uint64_u *)local_f0 == (uint64_t)v382) break;
                                *(uint64_u *)local_f0 = v382;
                            }
                        }
                    } else {
                        v386 = v376;
                        do {
                            if (((uint32_t)v386 & 0xff0000) == 0) break;
                            v387 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v386, (uint32_t)(v386 - 0x10000));
                            v388 = (uint32_t)v386 == v387;
                            v389 = v388 ? (uint64_t)(uint32_t)v386 : (uint64_t)v387;
                            if ((uint32_t)v386 != v387) {
                                v386 = v389;
                            } else {
                                v390 = *(uint64_u *)&g_14a95dec8;
                                for (;;) {
                                    *(uint64_u *)local_f0 = v390;
                                    for (;;) {
                                        if (v390 > -1) {
                                            v391 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v390, (uint64_t)(v390 + 4294967296));
                                            v392 = v390 == v391;
                                            v390 = v392 ? v390 : v391;
                                            if (*(uint64_u *)local_f0 == (uint64_t)v390) goto break_b571;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_f0) != 0) goto break_b571;
                                        v390 = *(uint64_u *)local_f0;
                                    }
                                }
                            }
                        break_b571:;
                        } while (!v388);
                    }
                }
            }
        }
    L_b34:
        v393 = (struct s_144e43960_0 *)v1->f0x28_64;
        if (v393 != NULL) {
            if (v1->f0x156_8 == 1) {
                if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_f0[40]) != 0) goto L_b37;
            }
            local_88 = v78;
            sub_144e43960(v393, local_108, &local_88, v30);
            v394 = *(uint128_t *)local_108;
            goto L_b81;
        }
    L_b37:
        v395 = (void *)v1->f0x20_64;
        if (v395 == NULL) {
            if (v1->f0x156_8 != 2) {
                v394 = 0;
            } else {
                local_98 = v78;
                ((uint64_t (*)(FD_ANYARGS))sub_144e43a30)(v1, local_108, &local_98, __noarg);
                v394 = *(uint128_t *)local_108;
            }
        } else {
            local_b8 = v78;
            VCALL(v395, 24)(v395, local_108, *(uint64_u *)&local_f0[40], &local_b8);
            v394 = *(uint128_t *)local_108;
        }
    L_b81:
        *(uint128_t *)*(uint64_u *)&local_f0[32] = v_fadd32x4(v394, v142);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v143 == 0) {
            if (*(int32_u *)&local_f0[16] >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v396 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_f0[16] << 4);
                v397 = (void *)(v396 + 4856);
                v398 = *(uint16_u *)v397;
                *(uint16_u *)v397 = v398 - 1;
                if (v398 == 1) {
                    v399 = ((struct s_144e26140_51 *)(*(ptr_u *)(v396 + 4848)));
                    v400 = v399->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v401 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v401->f0x1440_8 = 1;
                        v402 = sub_1400063f0();
                        v401->f0x1438_64 = v402;
                    } else {
                        v402 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v402 != v400) {
                        v403 = v399->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v404 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v404->f0x1440_8 = 1;
                            v405 = sub_1400063f0();
                            v404->f0x1438_64 = v405;
                        } else {
                            v405 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v405 != v403) {
                            v406 = atomic_add32((uint64_t)&v399->f0x8_32, 0xffffffff);
                            v407 = v406 - 1;
                            if ((uint8_t)v407 == 0) {
                                if ((v407 & 0xff0000) == 0) {
                                    if ((v407 & 0xff00) != 0) {
                                        v408 = v399->f0x8_32;
                                        for (;;) {
                                            v409 = atomic_cas32((uint64_t)&v399->f0x8_32, v408, v408 & 0xffff00ff);
                                            v410 = v408 == v409;
                                            v411 = v410 ? (uint64_t)v408 : (uint64_t)v409;
                                            if (v408 != v409) {
                                                v408 = v411;
                                            } else {
                                                break;
                                            }
                                        }
                                        v412 = (v411 >> 8) & 0xff;
                                        if (v412 != 0) {
                                            v413 = v399->f0x10_64;
                                            v414 = (uint64_t)v412 << 32;
                                            *(uint64_u *)local_108 = v413;
                                            for (;;) {
                                                if (v413 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v399)) + 16, v412, local_108) != 0) break;
                                                    v413 = *(uint64_u *)local_108;
                                                } else {
                                                    v415 = atomic_cas64((uint64_t)&v399->f0x10_64, (uint64_t)v413, v413 + v414);
                                                    v416 = v413 == v415;
                                                    v413 = v416 ? v413 : v415;
                                                    if (*(uint64_u *)local_108 == (uint64_t)v413) break;
                                                    *(uint64_u *)local_108 = v413;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v417 = v407;
                                    do {
                                        if (((uint32_t)v417 & 0xff0000) == 0) break;
                                        v418 = atomic_cas32((uint64_t)&v399->f0x8_32, (uint32_t)v417, (uint32_t)(v417 - 0x10000));
                                        v419 = (uint32_t)v417 == v418;
                                        v420 = v419 ? (uint64_t)(uint32_t)v417 : (uint64_t)v418;
                                        if ((uint32_t)v417 != v418) {
                                            v417 = v420;
                                        } else {
                                            v421 = v399->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_108 = v421;
                                                for (;;) {
                                                    if (v421 > -1) {
                                                        v422 = atomic_cas64((uint64_t)&v399->f0x18_64, (uint64_t)v421, (uint64_t)(v421 + 4294967296));
                                                        v423 = v421 == v422;
                                                        v421 = v423 ? v421 : v422;
                                                        if (*(uint64_u *)local_108 == (uint64_t)v421) goto break_b616;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v399)) + 24, 1, local_108) != 0) goto break_b616;
                                                    v421 = *(uint64_u *)local_108;
                                                }
                                            }
                                        }
                                    break_b616:;
                                    } while (!v419);
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v424 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v424 = *(uint16_u *)v424 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v425 = (void *)*(uint64_t __seg_gs *)0x58;
                v426 = *(uint64_u *)v425 + 4976;
                v427 = *(uint16_u *)v426;
                v428 = *(uint8_t *)(*(uint64_u *)(((char *)(v425)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v426 = v427 - 1;
                if (v428 == 0) {
                    sub_1455db994();
                    if (*(uint16_u *)v426 != 0) goto L_b83;
                } else if (v427 != 1) goto L_b83;
            } else {
                v429 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v430 = *(uint16_u *)v429;
                *(uint16_u *)v429 = v430 - 1;
                if (v430 != 1) goto L_b83;
            }
            v431 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v432 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v432->f0x1440_8 = 1;
                v433 = sub_1400063f0();
                v432->f0x1438_64 = v433;
            } else {
                v433 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v433 != v431) {
                v434 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v435 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v435->f0x1440_8 = 1;
                    v436 = sub_1400063f0();
                    v435->f0x1438_64 = v436;
                } else {
                    v436 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v436 != v434) {
                    v437 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                    v438 = v437 - 1;
                    if ((uint8_t)v438 == 0) {
                        if ((v438 & 0xff0000) == 0) {
                            if ((v438 & 0xff00) != 0) {
                                v439 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v440 = atomic_cas32((uint64_t)&g_14a95deb8, v439, v439 & 0xffff00ff);
                                    v441 = v439 == v440;
                                    v442 = v441 ? (uint64_t)v439 : (uint64_t)v440;
                                    if (v439 != v440) {
                                        v439 = v442;
                                    } else {
                                        break;
                                    }
                                }
                                v443 = (v442 >> 8) & 0xff;
                                if (v443 != 0) {
                                    v444 = *(uint64_u *)&g_14a95dec0;
                                    v445 = (uint64_t)v443 << 32;
                                    *(uint64_u *)local_108 = v444;
                                    for (;;) {
                                        if (v444 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v443, local_108) != 0) break;
                                            v444 = *(uint64_u *)local_108;
                                        } else {
                                            v446 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v444, v444 + v445);
                                            v447 = v444 == v446;
                                            v444 = v447 ? v444 : v446;
                                            if (*(uint64_u *)local_108 == (uint64_t)v444) break;
                                            *(uint64_u *)local_108 = v444;
                                        }
                                    }
                                }
                            }
                        } else {
                            v448 = v438;
                            do {
                                if (((uint32_t)v448 & 0xff0000) == 0) break;
                                v449 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v448, (uint32_t)(v448 - 0x10000));
                                v450 = (uint32_t)v448 == v449;
                                v451 = v450 ? (uint64_t)(uint32_t)v448 : (uint64_t)v449;
                                if ((uint32_t)v448 != v449) {
                                    v448 = v451;
                                } else {
                                    v452 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        *(uint64_u *)local_108 = v452;
                                        for (;;) {
                                            if (v452 > -1) {
                                                v453 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v452, (uint64_t)(v452 + 4294967296));
                                                v454 = v452 == v453;
                                                v452 = v454 ? v452 : v453;
                                                if (*(uint64_u *)local_108 == (uint64_t)v452) goto break_b627;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_108) != 0) goto break_b627;
                                            v452 = *(uint64_u *)local_108;
                                        }
                                    }
                                }
                            break_b627:;
                            } while (!v450);
                        }
                    }
                }
            }
        }
    L_b83:
        v455 = *(ptr_u *)&local_f0[48];
    } else {
        v456 = (struct s_144e43960_0 *)v1->f0x28_64;
        if (v456 == NULL) {
            v457 = (void *)v1->f0x20_64;
            v455 = *(ptr_u *)&local_f0[48];
            if (v457 == NULL) {
                if (v1->f0x156_8 != 2) {
                    *(uint128_t *)*(uint64_u *)&local_f0[32] = 0;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_140038920)(v1, *(uint64_u *)&local_f0[32], __noarg);
                }
            } else {
                *(uint128_t *)*(uint64_u *)&local_f0[32] = *(uint128_t *)(((char *)(v457)) + 208);
            }
        } else {
            v455 = *(ptr_u *)&local_f0[48];
            *(uint128_t *)*(uint64_u *)&local_f0[32] = *(uint128_t *)(((char *)((void *)v456)) + 128);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint16_u *)v455 != 0) {
            return;
        }
    } else if (*(uint16_u *)v455 != 0) {
        return;
    }
    if ((int32_t)v31 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v458 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v31 << 4);
        v459 = (void *)(v458 + 4856);
        v460 = *(uint16_u *)v459;
        *(uint16_u *)v459 = v460 - 1;
        if (v460 == 1) {
            v461 = ((struct s_144e26140_51 *)(*(ptr_u *)(v458 + 4848)));
            v462 = v461->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v463 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v463->f0x1440_8 = 1;
                v464 = sub_1400063f0();
                v463->f0x1438_64 = v464;
            } else {
                v464 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v464 != v462) {
                v465 = v461->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v466 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v466->f0x1440_8 = 1;
                    v467 = sub_1400063f0();
                    v466->f0x1438_64 = v467;
                } else {
                    v467 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v467 != v465) {
                    v468 = atomic_add32((uint64_t)&v461->f0x8_32, 0xffffffff);
                    v469 = v468 - 1;
                    if ((uint8_t)v469 == 0) {
                        if ((v469 & 0xff0000) == 0) {
                            if ((v469 & 0xff00) != 0) {
                                v470 = v461->f0x8_32;
                                for (;;) {
                                    v471 = atomic_cas32((uint64_t)&v461->f0x8_32, v470, v470 & 0xffff00ff);
                                    v472 = v470 == v471;
                                    v473 = v472 ? (uint64_t)v470 : (uint64_t)v471;
                                    if (v470 != v471) {
                                        v470 = v473;
                                    } else {
                                        break;
                                    }
                                }
                                v474 = (v473 >> 8) & 0xff;
                                if (v474 != 0) {
                                    v475 = v461->f0x10_64;
                                    v476 = (uint64_t)v474 << 32;
                                    *(uint64_u *)local_108 = v475;
                                    for (;;) {
                                        if (v475 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v461)) + 16, v474, local_108) != 0) break;
                                            v475 = *(uint64_u *)local_108;
                                        } else {
                                            v477 = atomic_cas64((uint64_t)&v461->f0x10_64, (uint64_t)v475, v475 + v476);
                                            v478 = v475 == v477;
                                            v475 = v478 ? v475 : v477;
                                            if (*(uint64_u *)local_108 == (uint64_t)v475) break;
                                            *(uint64_u *)local_108 = v475;
                                        }
                                    }
                                }
                            }
                        } else {
                            v479 = v469;
                            do {
                                if (((uint32_t)v479 & 0xff0000) == 0) break;
                                v480 = atomic_cas32((uint64_t)&v461->f0x8_32, (uint32_t)v479, (uint32_t)(v479 - 0x10000));
                                v481 = (uint32_t)v479 == v480;
                                v482 = v481 ? (uint64_t)(uint32_t)v479 : (uint64_t)v480;
                                if ((uint32_t)v479 != v480) {
                                    v479 = v482;
                                } else {
                                    v483 = v461->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_108 = v483;
                                        for (;;) {
                                            if (v483 > -1) {
                                                v484 = atomic_cas64((uint64_t)&v461->f0x18_64, (uint64_t)v483, (uint64_t)(v483 + 4294967296));
                                                v485 = v483 == v484;
                                                v483 = v485 ? v483 : v484;
                                                if (*(uint64_u *)local_108 == (uint64_t)v483) goto break_b638;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v461)) + 24, 1, local_108) != 0) goto break_b638;
                                            v483 = *(uint64_u *)local_108;
                                        }
                                    }
                                }
                            break_b638:;
                            } while (!v481);
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v486 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v486 = *(uint16_u *)v486 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v487 = (void *)*(uint64_t __seg_gs *)0x58;
        v488 = *(uint64_u *)v487 + 4976;
        v489 = *(uint8_t *)(*(uint64_u *)(((char *)(v487)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v490 = (uint32_t)*(uint16_u *)v488 - 1;
        *(uint16_u *)v488 = v490;
        if (v489 == 0) {
            sub_1455db994();
            if (*(uint16_u *)v488 != 0) {
                return;
            }
        } else if (v490 != 0) {
            return;
        }
    } else {
        v491 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v492 = (uint32_t)*(uint16_u *)v491 - 1;
        *(uint16_u *)v491 = v492;
        if (v492 != 0) {
            return;
        }
    }
    v493 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v494 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v494->f0x1440_8 = 1;
        v495 = sub_1400063f0();
        v494->f0x1438_64 = v495;
    } else {
        v495 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v495 == v493) {
        return;
    }
    v496 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v497 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v497->f0x1440_8 = 1;
        v498 = sub_1400063f0();
        v497->f0x1438_64 = v498;
    } else {
        v498 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v498 == v496) {
        return;
    }
    v499 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
    v500 = v499 - 1;
    if ((uint8_t)v500 != 0) {
        return;
    }
    if ((v500 & 0xff0000) == 0) {
        if ((v500 & 0xff00) == 0) {
            return;
        }
        v501 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v502 = atomic_cas32((uint64_t)&g_14a95deb8, v501, v501 & 0xffff00ff);
            v503 = v501 == v502;
            v504 = v503 ? (uint64_t)v501 : (uint64_t)v502;
            if (v501 != v502) {
                v501 = v504;
            } else {
                break;
            }
        }
        v505 = (v504 >> 8) & 0xff;
        if (v505 == 0) {
            return;
        }
        v506 = *(uint64_u *)&g_14a95dec0;
        v507 = (uint64_t)v505 << 32;
        *(uint64_u *)local_108 = v506;
        for (;;) {
            if (v506 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v505, local_108) != 0) {
                    return;
                }
                v506 = *(uint64_u *)local_108;
            } else {
                v508 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v506, v506 + v507);
                v509 = v506 == v508;
                v506 = v509 ? v506 : v508;
                if (*(uint64_u *)local_108 == (uint64_t)v506) {
                    return;
                }
                *(uint64_u *)local_108 = v506;
            }
        }
    }
    v510 = v500;
    for (;;) {
        if (((uint32_t)v510 & 0xff0000) == 0) {
            return;
        }
        v511 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v510, (uint32_t)(v510 - 0x10000));
        v512 = (uint32_t)v510 == v511;
        v513 = v512 ? (uint64_t)(uint32_t)v510 : (uint64_t)v511;
        if ((uint32_t)v510 != v511) {
            v510 = v513;
        } else {
            v514 = *(uint64_u *)&g_14a95dec8;
            for (;;) {
                *(uint64_u *)local_108 = v514;
                for (;;) {
                    if (v514 > -1) {
                        v515 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v514, (uint64_t)(v514 + 4294967296));
                        v516 = v514 == v515;
                        v514 = v516 ? v514 : v515;
                        if (*(uint64_u *)local_108 == (uint64_t)v514) goto break_b649;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_108) != 0) goto break_b649;
                    v514 = *(uint64_u *)local_108;
                }
            }
        }
    break_b649:
        if (v512) {
            return;
        }
    }
}

int32_t sub_144e43930(struct s_144e43940_1 *a1, struct s_144e43940_0 *a2)
{
    return sub_144e43940(a2, a1);
}

int32_t sub_144e43940(struct s_144e43940_0 *a1, struct s_144e43940_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x4_32 = 0xfffffffe;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x0_32 = 0;
        return 0;
    }
    v1 = a2->f0x10_32;
    v2 = v1 + (v1 == 0);
    a1->f0x0_32 = v2;
    return v2;
}

void sub_144e43960(struct s_144e43960_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    if ((a4 >> 16) & 1) {
        v2 = *(uint128_t *)(a1->f0xc0_64 + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v6);
        __unknown("unlifted vcvtph2ps",   a4,   &v10);
        v11 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v10)));
        v4 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5), v9), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9);
    }
    v12 = v_fsub32x4(v1, v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)a1)) + 128)));
    return;
}

uint64_t sub_144e43a30(struct s_140038920_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    sub_1400389e0(a1, &local_38);
    v4 = sub_140038920(a1, &local_48);
    v5 = local_38;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), local_48));
    return v4;
}

void *class_146535450::vf43(void *a2)
{
    sub_140038eb0(a2, ((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    return a2;
}

void sub_144e43b00(struct s_144e43b00_0 *a1, struct s_144e43b00_1 *a2)
{
    void *v1, *v12;
    float v2, v3, v4, v5, v8, v9, v16, v21, v22;
    uint128_t v6, v11, v13, v14, v15, v17, v18, v19, v20, v23;
    bool v7;
    struct s_144e43b00_32 *v10;
    uint64_t v24;
    uint128_t local_f8;
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_e8);
    v2 = *(float_u *)&local_e8[8];
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_e8);
    v3 = a1->f0x28_f32;
    v4 = *(float_u *)&g_14abce278;
    if (v2 > v3) {
        v5 = f32_fma(v4, 0.01f, v3);
        v6 = (uint128_t)as_u32(v5);
        v7 = !(v5 > v2);
    } else {
        if (!(v3 > v2)) {
            v6 = (uint128_t)as_u32(v3);
            goto L_b2;
        }
        v8 = f32_fma(v4, -0.01f, v3);
        v6 = (uint128_t)as_u32(v8);
        v7 = !(v2 > v8);
    }
    a1->f0x28_32 = v6;
    if (__builtin_expect(!!(!v7), 0)) {
        a1->f0x28_f32 = v2;
        v6 = (uint128_t)as_u32(v2);
    }
L_b2:
    v9 = *(float_u *)&local_e8[24];
    v10 = (struct s_144e43b00_32 *)sub_144dd1230(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v10 != NULL && (v10->f0x10_8 & 1) != 0), 0)) {
        if (v10->f0x14_32 == 0) {
            v11 = 0xccbebc20;
        } else {
            v11 = v10->f0x18_32;
        }
        v12 = ((char *)(v1)) + 112;
        local_a8 = *(uint128_t *)v12;
        sub_144dc3790(&local_a8, local_98);
        v13 = sub_140039840(local_98, 0, 0, 0.0, 4);
        v14 = *(uint128_t *)v12;
        local_b8 = v14;
        sub_144dc3790(&local_b8, local_e8);
        v15 = *(uint32_u *)&local_e8[4];
        local_c8 = v14;
        sub_144dc3790(&local_c8, &local_f8);
        v16 = a1->f0x28_f32;
        if (as_f32((uint32_t)v13) > as_f32((uint32_t)v11)) {
            v6 = (uint128_t)as_u32(v16);
        } else {
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(local_f8, v15, 0, 4, 2, 3), v11, 0, 1, 4, 3), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v14))), *(uint128_u *)(((char *)(v1)) + 96)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v20) + 0.1f;
            if (!(v21 > v2) || !(v21 > v16)) {
                v6 = (uint128_t)as_u32(v16);
            } else {
                v22 = f32_min_x86(v21, f32_fma(*(float_u *)&g_14abce278, 0.4f, v16));
                a1->f0x28_f32 = v22;
                if (!(v22 > v9)) {
                    v6 = insert128(v20, as_u32(v22), 0, 32);
                } else {
                    a1->f0x28_f32 = v9;
                    v6 = (uint128_t)as_u32(v9);
                }
            }
        }
    }
    __unknown("unlifted vcvtps2ph",   v6,   &v23);
    a2->f0x176_16 = v23;
    sub_1450b6bd0(((struct class_1465006b0 *)(a2)));
    v24 = sub_144e43da0(a1);
    a2->f0x174_32 = (uint8_t)v24 | (a2->f0x174_32 & 0xfffffffe);
    sub_1450b6bd0(((struct class_1465006b0 *)(a2))); return;
}

int8_t sub_144e43da0(struct s_144e43da0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint8_t local_38[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_38);
        v2 = a1->f0x28_f32 > *(float_u *)&local_38[8] + 0.02f;
    }
    return v2;
}

void sub_144e43df0(struct s_144e43df0_0 *a1)
{
    uint64_t v1, v16;
    void *v2;
    struct s_1450b6bd0_0 *v3;
    float v4, v7, v10, v11, v14, v15, v17;
    struct s_144e43df0_33 *v5;
    uint128_t v6, v8, v12;
    struct s_144e43df0_34 *v9;
    int32_t v13, v18;
    struct s_144e43df0_35 *v19;
    struct s_144e43df0_37 *v20, *v21;
    uint32_t local_70;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 40);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_1450b6bd0_0 *)sub_144e440e0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = *(float_u *)&g_14abbef4c;
    v5 = (struct s_144e43df0_33 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
    if (v5 == NULL || (v5->f0x10_8 & 4) == 0) {
        v6 = 0;
    } else {
        sub_144e440f0(v3, ((struct s_140005030_32 *)(&local_70)), 2);
        v7 = v4 + as_f32(local_70);
        v8 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + -1.0f));
        v6 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= -1.0f), 0, 32), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 1.0f), 0, 32));
    }
    sub_144e44110(v3, 2, v6);
    v9 = (struct s_144e43df0_34 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0.0f;
        sub_144e440f0(v3, ((struct s_140005030_32 *)(&local_70)), 3);
        v11 = f32_fma(v10, v4, as_f32(local_70));
        v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(v11 + -1.0f));
        sub_144e44110(v3, 3, v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) <= -1.0f), 0, 32), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 1.0f), 0, 32))); return;
    }
    v13 = v9->f0x94_32;
    if (v13 < 1) {
        v14 = 0.0f;
        v15 = 0.0f;
    } else {
        v16 = 0;
        v17 = 0.0f;
        v18 = 0;
        do {
            v19 = ((struct s_144e43df0_35 *)(*(ptr_u *)(v9->f0x98_64 + (v16 << 3))));
            if ((v19->f0x1198_8 & 0x10) == 0) goto continue_b18;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v20 = (struct s_144e43df0_37 *)v19->f0x1188_64;
            if (v20 == NULL) {
                v20 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (!(v20->f0x8_f32 > 0.0f)) goto continue_b18;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v21 = (struct s_144e43df0_37 *)v19->f0x1188_64;
            if (v21 == NULL) {
                v21 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            v17 = v17 + v21->f0x14_f32;
            v18 = v18 + 1;
        continue_b18:
            v16 = v16 + 1;
        } while ((uint64_t)v13 != v16);
        v14 = (float)v18;
        v15 = v17;
    }
    v10 = v15 / f32_max_x86(1.0f, v14);
    sub_144e440f0(v3, ((struct s_140005030_32 *)(&local_70)), 3);
    v11 = f32_fma(v10, v4, as_f32(local_70));
    v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(v11 + -1.0f));
    sub_144e44110(v3, 3, v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) <= -1.0f), 0, 32), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 1.0f), 0, 32))); return;
}

uint64_t sub_144e440e0(void *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 5)));
}

void sub_144e440f0(void *a1, struct s_144e440f0_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 12;
    v2 = *(uint32_u *)(((char *)(v1)) + 88);
    a2->f0x0_32 = *(uint32_u *)(((char *)(v1)) + 40);
    a2->f0x4_32 = v2;
    return;
}

void sub_144e44110(struct s_1450b6bd0_0 *a1, uint32_t a2, float a3)
{
    void *v1, *v2;
    float v3, v5;
    bool v4, v6;

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 12;
    v2 = ((char *)(v1)) + 40;
    v3 = *(float_u *)v2;
    v4 = f32_unordered(v3, a3);
    if (!f32_lessgreater(v3, a3) && !v4) {
        v5 = *(float_u *)(((char *)(v1)) + 88);
        v6 = f32_unordered(v5, 0.0f);
        if (!f32_lessgreater(v5, 0.0f) && !v6) {
            return;
        }
    }
    *(uint64_u *)(((char *)(v1)) + 32) = 0x3f800000;
    *(float_u *)v2 = a3;
    *(uint64_u *)(((char *)(v1)) + 80) = 0x3f80000000000000;
    *(uint32_u *)(((char *)(v1)) + 88) = 0;
    sub_1450b6bd0(a1); return;
}
