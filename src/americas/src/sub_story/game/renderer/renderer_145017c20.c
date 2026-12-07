#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

int32_t sub_145017c20(void)
{
    int8_t v1;
    uint32_t v2, v5, v13, v16;
    uint64_t v3, v4, v6, v7, v9, v14;
    struct s_145017c20_33 *v8;
    void *v10, *v11, *v12, *v15;

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v2 = atomic_add32((uint64_t)&g_149dd7ea0, 1);
    v3 = (uint32_t)v1 << 4;
    v4 = v3 + (uint64_t)g_149dd7e84;
    if (v2 >= *(uint32_u *)v4) {
        return v2;
    }
    v5 = v2;
    do {
        v6 = *(uint64_u *)(g_149dd7e88 + v3) + ((uint64_t)v5 << 3);
        v7 = sub_144e40400(*(uint32_u *)v6);
        v8 = (struct s_145017c20_33 *)sub_144ed1510(*(uint32_u *)(v6 + 4));
        if (v7 == 0 || v8 == NULL) goto continue_b2;
        v9 = (uint32_t)v1 << 7;
        v10 = (void *)sub_144e333d0(736, 1, 1, 1);
        v11 = (void *)v8 + v9;
        v12 = v11 + 736;
        *(ptr_u *)v12 = v10;
        memset(v10, 0, 736);
        if ((uint8_t)sub_145017dc0(v8->f0x90_64 + 480, *(uint64_u *)v12, v7, v8, v1) == 0) {
            *(uint8_t *)(v11 + 754) = 1;
        }
        if (v8->f0x380_32 != 1) goto continue_b2;
        v13 = v8->f0x60e8_32;
        if (v13 != 0) {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v15 = (void *)sub_144e333d0((uint32_t)v14, 4, 1, 1);
            memcpy(v15, v8->f0x60e0_64, v14);
            v8->f0x60f0_64 = (uint64_t)v15;
            v8->f0x60f8_32 = v13;
            *(uint128_t *)&v8->f0x60e0_64 = 0;
        }
    continue_b2:
        v16 = atomic_add32((uint64_t)&g_149dd7ea0, 1);
        v5 = v16;
    } while (v5 < *(uint32_u *)v4);
    return v16;
}

int32_t sub_145017dc0(struct s_145017dc0_0 *a1, struct s_145017dc0_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t v1, v3, v5, v11, v12, v15, v58, v59, v90, v97, v98, v99, v104, v105, v110, v111, v114, v157,
        v158, v189, v196, v197, v198, v203, v204, v209, v210, v215, v216, v219, v262, v263, v294, v301,
        v302, v303, v308, v309, v312, v355, v356, v387, v394, v395, v396, v401, v402, v407, v409, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v425, v458, v459, v460, v461, v468, v470,
        v471, v494, v504, v505, v506, v511, v512, v517, v518, v526, v527, v538, v541, v542;
    struct s_145017dc0_32 *v2;
    uint32_t v4, v102, v201, v207, v399, v462, v509, v515, v521;
    struct s_145017dc0_34 *v6;
    struct s_145017dc0_35 *v7;
    struct s_145017dc0_36 *v8;
    uint8_t v9, v20, v61, v119, v160, v224, v265, v317, v358, v410, v421, v422, v423, v424, v464, v531;
    struct s_145017dc0_38 *v10;
    void *v13, *v60, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v80, *v81, *v82, *v85,
        *v88, *v112, *v159, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v179,
        *v180, *v181, *v184, *v187, *v217, *v264, *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280,
        *v281, *v282, *v284, *v285, *v286, *v289, *v292, *v310, *v357, *v366, *v367, *v368, *v369, *v370,
        *v371, *v372, *v373, *v374, *v375, *v377, *v378, *v379, *v382, *v385, *v408, *v463, *v475, *v476,
        *v477, *v478, *v479, *v480, *v481, *v482, *v483, *v485, *v486, *v487, *v489, *v490, *v493, *v497,
        *v533, *v535;
    v256_t v14, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v113, v117, v118, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v218, v222, v223, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v311, v315, v316, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v426, v427, v428, v429, v430, v431,
        v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447,
        v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v523, v524, v525;
    uint128_t v16, v17, v62, v63, v64, v65, v66, v67, v68, v79, v83, v84, v86, v87, v89, v91, v92, v93,
        v94, v95, v96, v115, v116, v161, v162, v163, v164, v165, v166, v167, v178, v182, v183, v185, v186,
        v188, v190, v191, v192, v193, v194, v195, v220, v221, v266, v267, v268, v269, v270, v271, v272,
        v283, v287, v288, v290, v291, v293, v295, v296, v297, v298, v299, v300, v313, v314, v359, v360,
        v361, v362, v363, v364, v365, v376, v380, v381, v383, v384, v386, v388, v389, v390, v391, v392,
        v393, v465, v466, v467, v469, v472, v473, v474, v484, v488, v491, v492, v495, v496, v498, v499,
        v500, v501, v502, v503, v536, v537, v539;
    struct s_145017dc0_43 *v100;
    struct s_145017dc0_44 *v101;
    struct s_145017dc0_45 *v103;
    struct s_145017dc0_39 *v106;
    struct s_145017dc0_40 *v107;
    struct s_145017dc0_41 *v108;
    struct s_145017dc0_42 *v109;
    struct s_145017dc0_77 *v199;
    struct s_145017dc0_78 *v200;
    struct s_145017dc0_79 *v202;
    struct s_145017dc0_69 *v205;
    struct s_145017dc0_70 *v206;
    struct s_145017dc0_71 *v208;
    struct s_145017dc0_47 *v211;
    struct s_145017dc0_48 *v212;
    struct s_145017dc0_49 *v213;
    struct s_145017dc0_50 *v214;
    struct s_145017dc0_51 *v304;
    struct s_145017dc0_52 *v305;
    struct s_145017dc0_53 *v306;
    struct s_145017dc0_54 *v307;
    struct s_145017dc0_73 *v397;
    struct s_145017dc0_74 *v398;
    struct s_145017dc0_75 *v400;
    struct s_145017dc0_55 *v403;
    struct s_145017dc0_56 *v404;
    struct s_145017dc0_57 *v405;
    struct s_145017dc0_58 *v406;
    struct s_145017dc0_61 *v507;
    struct s_145017dc0_62 *v508;
    struct s_145017dc0_63 *v510;
    struct s_145017dc0_65 *v513;
    struct s_145017dc0_66 *v514;
    struct s_145017dc0_67 *v516;
    struct s_145017dc0_81 *v519;
    struct s_145017dc0_82 *v520;
    struct s_145017dc0_83 *v522;
    struct s_145017dc0_85 *v528;
    struct s_145017dc0_86 *v529;
    float v530;
    struct s_145017dc0_59 *v532;
    struct s_14501ab80_0 *v534;
    struct s_145017dc0_60 *v540;
    uint8_t local_2c8[80];
    uint8_t local_278[80];
    uint8_t local_228[320];

    *(ptr_u *)&local_228[24] = a4;
    *(uint64_u *)&local_228[32] = a3;
    *(ptr_u *)&local_278[32] = a2;
    *(ptr_u *)&local_278[40] = a1;
    *(v256_u *)&local_228[160] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[128] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[96] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[64] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[288] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[256] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[224] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    *(v256_u *)&local_228[192] = v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff);
    v1 = a1->f0x110_64;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v2 = *(ptr_u *)&g_14a92da38;
    v3 = *(uint64_u *)&g_14a943aa8;
    a2->f0x0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x10_64 = 0;
    if (v1 == 0) {
        v4 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v5 = *(uint64_u *)&g_14a92da40;
        v6 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v7 = (struct s_145017dc0_35 *)((fn_t)v6->f0x130_64)(v5, v1, local_278, v3);
        v8 = *(ptr_u *)local_278;
        *(uint64_u *)&local_278[24] = *(uint64_u *)&g_14a943aa8;
        v9 = (v8 != NULL) & (v7 != NULL);
        *(uint32_u *)&local_2c8[52] = (__clobbered_r8 & 0xffffffffffffff00) | v9;
        if (__builtin_expect(!!(v9 == 1), 1)) {
            v10 = *(ptr_u *)&local_278[32];
            v11 = *(uint64_u *)(v7->f0x28_64 + 24) - *(uint64_u *)&local_278[24];
            *(v256_u *)&local_278[48] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
            v10->f0x0_32 = (uint32_t)(v11 >> 5);
            v10->f0x4_32 = (int8_t)v8->f0x10_8;
            v10->f0x8_32 = (int8_t)v8->f0x14_8;
            v12 = v8->f0x0_64;
            v10->f0x10_64 = v12;
            v10->f0x18_32 = v8->f0x18_32;
            v10->f0x1c_32 = v8->f0x1c_32;
            v13 = (void *)v8->f0x20_64;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = 0;
            v16 = __clobbered_xmm2;
            v17 = __clobbered_ymm2h;
            do {
                *(uint64_u *)&local_2c8[32] = v15;
                v18 = concat256_128(v17, v16);
                v19 = v_eq32x8(v18, v18);
                v20 = (uint8_t)v15 & 0x3f;
                v21 = zext256_64(~shl64(0xffffffffffff8000, v20));
                v22 = and256(not256(v_shl64x4(v256(0xffffffffffffff00, 0xffffffffffffff80, 0xffffffffffffffc0, 0xffffffffffffffe0), v15)), v14);
                v23 = and256(not256(v_shl64x4(v256(0xfffffffffffffff0, 0xfffffffffffffff8, 0xfffffffffffffffc, 0xfffffffffffffffe), v15)), v14);
                v24 = and256(not256(v_shl64x4(v256(0xfffffffffffff000, 0xfffffffffffff800, 0xfffffffffffffc00, 0xfffffffffffffe00), v15)), v14);
                v25 = zext256_64(v15 == 48 ? 0xffffffffffffffff : ~shl64(0xffffffffffff0000, v20));
                v26 = and256(v_shuffle32x8(v_shuffle32x8(zext256_128(~v_shl64x2(u128(0xffffffffffffc000, 0xffffffffffffe000), v15)), v_shuffle64x4(v21, v21, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7), v_shuffle64x4(v25, v25, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v14);
                v27 = and256(v26, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v28 = and256(v_lshr16x16(v26, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v29 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v27, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v27))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v28, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v28))));
                v30 = and256(v22, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v31 = and256(v_lshr16x16(v22, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v32 = or256(v_subsatu8x32(v29, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v29));
                v33 = v_add16x16(and256(v32, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v32, 8));
                v34 = v_add32x8(and256(v33, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v33, 16));
                v35 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v30, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v30))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v31, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v31))));
                v36 = and256(v23, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v37 = and256(v_lshr16x16(v23, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v38 = or256(v_subsatu8x32(v35, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v35));
                v39 = v_add16x16(and256(v38, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v38, 8));
                v40 = v_add32x8(and256(v39, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v39, 16));
                v41 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v37, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v37))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v36, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v36))));
                v42 = or256(v_subsatu8x32(v41, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v41));
                v43 = v_add16x16(and256(v42, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v42, 8));
                v44 = v_add32x8(and256(v43, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v43, 16));
                v45 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v40, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v40, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v44, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v44, 32))));
                v46 = v_shuffle64x4(v45, v45, 0, 2, 1, 3);
                v47 = and256(v24, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v48 = and256(v_lshr16x16(v24, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v49 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v48, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v48))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v47, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v47))));
                v50 = or256(v_subsatu8x32(v49, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v49));
                v51 = v_add16x16(and256(v50, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v50, 8));
                v52 = v_add32x8(and256(v51, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v51, 16));
                v53 = *(v256_u *)&local_278[48];
                v54 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v34, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v34, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v52, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v52, 32))));
                v55 = v_shuffle64x4(v54, v54, 0, 2, 1, 3);
                v56 = v_add32x8(v_umax32x8(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v53), v19);
                v57 = v_add32x8(v_umax32x8(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v53), v19);
                v58 = extract32_256(v57, 32);
                v59 = extract32_256(v57, 64);
                v60 = v13 + ((uint64_t)trunc32_256(v57) << 2);
                v61 = *(uint8_t *)(v60 + 2);
                *(uint64_u *)&local_2c8[56] = v59;
                *(uint64_u *)&local_278[16] = v58;
                *(uint64_u *)&local_2c8[64] = extract32_256(v56, 128);
                *(uint64_u *)&local_2c8[72] = extract32_256(v56, 160);
                v62 = *(uint8_t *)v60;
                v63 = *(uint8_t *)(v60 + 1);
                v64 = *(uint8_t *)(v60 + 3);
                *(uint64_u *)&local_2c8[40] = extract32_256(v56, 224);
                v65 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 224);
                v66 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 240);
                v67 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 256);
                v68 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 272);
                v69 = v13 + (v58 << 2);
                v70 = v13 + ((uint64_t)extract32_256(v57, 96) << 2);
                v71 = v13 + ((uint64_t)extract32_256(v57, 128) << 2);
                v72 = v13 + ((uint64_t)extract32_256(v57, 160) << 2);
                v73 = v13 + ((uint64_t)extract32_256(v57, 192) << 2);
                v74 = v13 + ((uint64_t)extract32_256(v57, 224) << 2);
                v75 = v13 + ((uint64_t)trunc32_256(v56) << 2);
                v76 = v13 + ((uint64_t)extract32_256(v56, 32) << 2);
                v77 = v13 + ((uint64_t)extract32_256(v56, 64) << 2);
                v78 = v13 + ((uint64_t)extract32_256(v56, 96) << 2);
                v79 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v62, *(uint8_t *)v69, 8, 8), *(uint8_t *)(v13 + (v59 << 2)), 16, 8), *(uint8_t *)v70, 24, 8), *(uint8_t *)v71, 32, 8), *(uint8_t *)v72, 40, 8), *(uint8_t *)v73, 48, 8), *(uint8_t *)v74, 56, 8), *(uint8_t *)v75, 64, 8), *(uint8_t *)v76, 72, 8), *(uint8_t *)v77, 80, 8), *(uint8_t *)v78, 88, 8);
                v80 = v13 + (*(uint64_u *)&local_2c8[64] << 2);
                v81 = v13 + (*(uint64_u *)&local_2c8[72] << 2);
                v82 = v13 + ((uint64_t)extract32_256(v56, 192) << 2);
                v83 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v65, 0xc080400), pshufb(v66, 0xc080400), 0, 4, 1, 5), v_shuffle32x4(pshufb(v67, u128(0xc0804000c080400, 0xc0804000c080400)), pshufb(v68, u128(0xc0804000c080400, 0xc0804000c080400)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v79, *(uint8_t *)v80, 96, 8), *(uint8_t *)v81, 104, 8), *(uint8_t *)v82, 112, 8), *(uint8_t *)(v13 + (*(uint64_u *)&local_2c8[40] << 2)), 120, 8));
                v84 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v63, *(uint8_t *)(v69 + 1), 8, 8), *(uint8_t *)(v13 + (*(uint64_u *)&local_2c8[56] << 2) + 1), 16, 8), *(uint8_t *)(v70 + 1), 24, 8), *(uint8_t *)(v71 + 1), 32, 8), *(uint8_t *)(v72 + 1), 40, 8), *(uint8_t *)(v73 + 1), 48, 8), *(uint8_t *)(v74 + 1), 56, 8), *(uint8_t *)(v75 + 1), 64, 8), *(uint8_t *)(v76 + 1), 72, 8);
                v85 = v13 + (*(uint64_u *)&local_2c8[40] << 2);
                v86 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v65, 0xd090501), pshufb(v66, 0xd090501), 0, 4, 1, 5), v_shuffle32x4(pshufb(v67, u128(0xd0905010d090501, 0xd0905010d090501)), pshufb(v68, u128(0xd0905010d090501, 0xd0905010d090501)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(v84, *(uint8_t *)(v77 + 1), 80, 8), *(uint8_t *)(v78 + 1), 88, 8), *(uint8_t *)(v80 + 1), 96, 8), *(uint8_t *)(v81 + 1), 104, 8), *(uint8_t *)(v82 + 1), 112, 8), *(uint8_t *)(v85 + 1), 120, 8));
                v87 = v_shuffle8x16(v83, v86, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v88 = v13 + (*(uint64_u *)&local_2c8[56] << 2);
                v89 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v61, *(uint8_t *)(v69 + 2), 8, 8), *(uint8_t *)(v88 + 2), 16, 8), *(uint8_t *)(v70 + 2), 24, 8), *(uint8_t *)(v71 + 2), 32, 8), *(uint8_t *)(v72 + 2), 40, 8), *(uint8_t *)(v73 + 2), 48, 8), *(uint8_t *)(v74 + 2), 56, 8), *(uint8_t *)(v75 + 2), 64, 8), *(uint8_t *)(v76 + 2), 72, 8), *(uint8_t *)(v77 + 2), 80, 8), *(uint8_t *)(v78 + 2), 88, 8);
                v90 = *(uint64_u *)&local_2c8[32];
                v91 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v65, 0xe0a0602), pshufb(v66, 0xe0a0602), 0, 4, 1, 5), v_shuffle32x4(pshufb(v67, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), pshufb(v68, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v89, *(uint8_t *)(v80 + 2), 96, 8), *(uint8_t *)(v81 + 2), 104, 8), *(uint8_t *)(v82 + 2), 112, 8), *(uint8_t *)(v85 + 2), 120, 8));
                v92 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v64, *(uint8_t *)(v13 + (*(uint64_u *)&local_278[16] << 2) + 3), 8, 8), *(uint8_t *)(v88 + 3), 16, 8), *(uint8_t *)(v70 + 3), 24, 8), *(uint8_t *)(v71 + 3), 32, 8), *(uint8_t *)(v72 + 3), 40, 8), *(uint8_t *)(v73 + 3), 48, 8), *(uint8_t *)(v74 + 3), 56, 8), *(uint8_t *)(v75 + 3), 64, 8);
                v93 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v65, 0xf0b0703), pshufb(v66, 0xf0b0703), 0, 4, 1, 5), v_shuffle32x4(pshufb(v67, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), pshufb(v68, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(insert128(v92, *(uint8_t *)(v76 + 3), 72, 8), *(uint8_t *)(v77 + 3), 80, 8), *(uint8_t *)(v78 + 3), 88, 8), *(uint8_t *)(v80 + 3), 96, 8), *(uint8_t *)(v81 + 3), 104, 8), *(uint8_t *)(v82 + 3), 112, 8), *(uint8_t *)(v13 + (*(uint64_u *)&local_2c8[40] << 2) + 3), 120, 8));
                v94 = v_shuffle8x16(v83, v86, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v95 = v_shuffle8x16(v91, v93, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v96 = v_shuffle8x16(v91, v93, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v16 = v_shuffle16x8(v87, v95, 0, 8, 1, 9, 2, 10, 3, 11);
                v97 = (uint64_t)local_2c8 + (v90 << 2);
                *(uint128_t *)(v97 + 272) = v_shuffle16x8(v94, v96, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v97 + 256) = v_shuffle16x8(v94, v96, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint128_t *)(v97 + 240) = v_shuffle16x8(v87, v95, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v97 + 224) = v16;
                v15 = v90 + 16;
                v17 = 0;
            } while (v90 != 48);
        }
        a1 = *(ptr_u *)&local_278[40];
        a2 = *(ptr_u *)&local_278[32];
        v2 = *(ptr_u *)&g_14a92da38;
        v3 = *(uint64_u *)&local_278[24];
        v4 = *(uint32_u *)&local_2c8[52];
    }
    v98 = a1->f0x118_64;
    *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
    a2->f0x20_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x30_64 = 0;
    if (v98 != 0) {
        v99 = *(uint64_u *)&g_14a92da40;
        v100 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v101 = (struct s_145017dc0_44 *)((fn_t)v100->f0x130_64)(v99, v98, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v101 == NULL) {
            v102 = 0;
        } else {
            v103 = *(ptr_u *)local_278;
            if (v103 == NULL) {
                v102 = 0;
            } else {
                a2->f0x20_32 = (uint32_t)((*(uint64_u *)(v101->f0x28_64 + 24) - v3) >> 5);
                a2->f0x24_32 = (int8_t)v103->f0x10_8;
                a2->f0x28_32 = (int8_t)v103->f0x14_8;
                a2->f0x30_64 = v103->f0x0_64;
                a2->f0x38_32 = v103->f0x18_32;
                a2->f0x3c_32 = v103->f0x1c_32;
                v102 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v102;
    }
    v104 = a1->f0x120_64;
    *(v256_u *)&a2->f0x40_32 = v256(0, 0, 0, 0);
    a2->f0x40_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x50_64 = 0;
    if (v104 != 0) {
        v105 = *(uint64_u *)&g_14a92da40;
        v106 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v107 = (struct s_145017dc0_40 *)((fn_t)v106->f0x130_64)(v105, v104, local_278, v3);
        v108 = *(ptr_u *)local_278;
        v3 = *(uint64_u *)&g_14a943aa8;
        if (((v108 != NULL) & (v107 != NULL)) != 1) {
            v4 = 0;
        } else {
            v109 = (struct s_145017dc0_42 *)v107->f0x28_64;
            *(uint32_u *)&local_2c8[52] = v4;
            *(uint64_u *)&local_278[24] = v3;
            v110 = v109->f0x18_64 - v3;
            *(v256_u *)&local_278[48] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
            a2->f0x40_32 = (uint32_t)(v110 >> 5);
            a2->f0x44_32 = (int8_t)v108->f0x10_8;
            a2->f0x48_32 = (int8_t)v108->f0x14_8;
            v111 = v108->f0x0_64;
            a2->f0x50_64 = v111;
            a2->f0x58_32 = v108->f0x18_32;
            a2->f0x5c_32 = v108->f0x1c_32;
            v112 = (void *)v108->f0x20_64;
            v113 = v_shuffle64x4(zext256_64(v111), zext256_64(v111), 0, 0, 0, 0);
            v114 = 0;
            v115 = __clobbered_xmm2;
            v116 = __clobbered_ymm2h;
            do {
                *(uint64_u *)&local_2c8[32] = v114;
                v117 = concat256_128(v116, v115);
                v118 = v_eq32x8(v117, v117);
                v119 = (uint8_t)v114 & 0x3f;
                v120 = zext256_64(~shl64(0xffffffffffff8000, v119));
                v121 = and256(not256(v_shl64x4(v256(0xffffffffffffff00, 0xffffffffffffff80, 0xffffffffffffffc0, 0xffffffffffffffe0), v114)), v113);
                v122 = and256(not256(v_shl64x4(v256(0xfffffffffffffff0, 0xfffffffffffffff8, 0xfffffffffffffffc, 0xfffffffffffffffe), v114)), v113);
                v123 = and256(not256(v_shl64x4(v256(0xfffffffffffff000, 0xfffffffffffff800, 0xfffffffffffffc00, 0xfffffffffffffe00), v114)), v113);
                v124 = zext256_64(v114 == 48 ? 0xffffffffffffffff : ~shl64(0xffffffffffff0000, v119));
                v125 = and256(v_shuffle32x8(v_shuffle32x8(zext256_128(~v_shl64x2(u128(0xffffffffffffc000, 0xffffffffffffe000), v114)), v_shuffle64x4(v120, v120, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7), v_shuffle64x4(v124, v124, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v113);
                v126 = and256(v125, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v127 = and256(v_lshr16x16(v125, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v128 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v126, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v126))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v127, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v127))));
                v129 = and256(v121, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v130 = and256(v_lshr16x16(v121, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v131 = or256(v_subsatu8x32(v128, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v128));
                v132 = v_add16x16(and256(v131, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v131, 8));
                v133 = v_add32x8(and256(v132, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v132, 16));
                v134 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v129, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v129))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v130, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v130))));
                v135 = and256(v122, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v136 = and256(v_lshr16x16(v122, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v137 = or256(v_subsatu8x32(v134, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v134));
                v138 = v_add16x16(and256(v137, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v137, 8));
                v139 = v_add32x8(and256(v138, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v138, 16));
                v140 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v136, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v136))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v135, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v135))));
                v141 = or256(v_subsatu8x32(v140, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v140));
                v142 = v_add16x16(and256(v141, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v141, 8));
                v143 = v_add32x8(and256(v142, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v142, 16));
                v144 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v139, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v139, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v143, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v143, 32))));
                v145 = v_shuffle64x4(v144, v144, 0, 2, 1, 3);
                v146 = and256(v123, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v147 = and256(v_lshr16x16(v123, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v148 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v147, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v147))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v146, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v146))));
                v149 = or256(v_subsatu8x32(v148, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v148));
                v150 = v_add16x16(and256(v149, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v149, 8));
                v151 = v_add32x8(and256(v150, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v150, 16));
                v152 = *(v256_u *)&local_278[48];
                v153 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v133, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v133, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v151, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v151, 32))));
                v154 = v_shuffle64x4(v153, v153, 0, 2, 1, 3);
                v155 = v_add32x8(v_umax32x8(v_shuffle64x4(v154, v154, 0, 2, 1, 3), v152), v118);
                v156 = v_add32x8(v_umax32x8(v_shuffle64x4(v145, v145, 0, 2, 1, 3), v152), v118);
                v157 = extract32_256(v156, 32);
                v158 = extract32_256(v156, 64);
                v159 = v112 + ((uint64_t)trunc32_256(v156) << 2);
                v160 = *(uint8_t *)(v159 + 2);
                *(uint64_u *)&local_2c8[56] = v158;
                *(uint64_u *)&local_278[16] = v157;
                *(uint64_u *)&local_2c8[64] = extract32_256(v155, 128);
                *(uint64_u *)&local_2c8[72] = extract32_256(v155, 160);
                v161 = *(uint8_t *)v159;
                v162 = *(uint8_t *)(v159 + 1);
                v163 = *(uint8_t *)(v159 + 3);
                *(uint64_u *)&local_2c8[40] = extract32_256(v155, 224);
                v164 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 224);
                v165 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 240);
                v166 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 256);
                v167 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 272);
                v168 = v112 + (v157 << 2);
                v169 = v112 + ((uint64_t)extract32_256(v156, 96) << 2);
                v170 = v112 + ((uint64_t)extract32_256(v156, 128) << 2);
                v171 = v112 + ((uint64_t)extract32_256(v156, 160) << 2);
                v172 = v112 + ((uint64_t)extract32_256(v156, 192) << 2);
                v173 = v112 + ((uint64_t)extract32_256(v156, 224) << 2);
                v174 = v112 + ((uint64_t)trunc32_256(v155) << 2);
                v175 = v112 + ((uint64_t)extract32_256(v155, 32) << 2);
                v176 = v112 + ((uint64_t)extract32_256(v155, 64) << 2);
                v177 = v112 + ((uint64_t)extract32_256(v155, 96) << 2);
                v178 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v161, *(uint8_t *)v168, 8, 8), *(uint8_t *)(v112 + (v158 << 2)), 16, 8), *(uint8_t *)v169, 24, 8), *(uint8_t *)v170, 32, 8), *(uint8_t *)v171, 40, 8), *(uint8_t *)v172, 48, 8), *(uint8_t *)v173, 56, 8), *(uint8_t *)v174, 64, 8), *(uint8_t *)v175, 72, 8), *(uint8_t *)v176, 80, 8), *(uint8_t *)v177, 88, 8);
                v179 = v112 + (*(uint64_u *)&local_2c8[64] << 2);
                v180 = v112 + (*(uint64_u *)&local_2c8[72] << 2);
                v181 = v112 + ((uint64_t)extract32_256(v155, 192) << 2);
                v182 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v164, 0xc080400), pshufb(v165, 0xc080400), 0, 4, 1, 5), v_shuffle32x4(pshufb(v166, u128(0xc0804000c080400, 0xc0804000c080400)), pshufb(v167, u128(0xc0804000c080400, 0xc0804000c080400)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v178, *(uint8_t *)v179, 96, 8), *(uint8_t *)v180, 104, 8), *(uint8_t *)v181, 112, 8), *(uint8_t *)(v112 + (*(uint64_u *)&local_2c8[40] << 2)), 120, 8));
                v183 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v162, *(uint8_t *)(v168 + 1), 8, 8), *(uint8_t *)(v112 + (*(uint64_u *)&local_2c8[56] << 2) + 1), 16, 8), *(uint8_t *)(v169 + 1), 24, 8), *(uint8_t *)(v170 + 1), 32, 8), *(uint8_t *)(v171 + 1), 40, 8), *(uint8_t *)(v172 + 1), 48, 8), *(uint8_t *)(v173 + 1), 56, 8), *(uint8_t *)(v174 + 1), 64, 8), *(uint8_t *)(v175 + 1), 72, 8);
                v184 = v112 + (*(uint64_u *)&local_2c8[40] << 2);
                v185 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v164, 0xd090501), pshufb(v165, 0xd090501), 0, 4, 1, 5), v_shuffle32x4(pshufb(v166, u128(0xd0905010d090501, 0xd0905010d090501)), pshufb(v167, u128(0xd0905010d090501, 0xd0905010d090501)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(v183, *(uint8_t *)(v176 + 1), 80, 8), *(uint8_t *)(v177 + 1), 88, 8), *(uint8_t *)(v179 + 1), 96, 8), *(uint8_t *)(v180 + 1), 104, 8), *(uint8_t *)(v181 + 1), 112, 8), *(uint8_t *)(v184 + 1), 120, 8));
                v186 = v_shuffle8x16(v182, v185, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v187 = v112 + (*(uint64_u *)&local_2c8[56] << 2);
                v188 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v160, *(uint8_t *)(v168 + 2), 8, 8), *(uint8_t *)(v187 + 2), 16, 8), *(uint8_t *)(v169 + 2), 24, 8), *(uint8_t *)(v170 + 2), 32, 8), *(uint8_t *)(v171 + 2), 40, 8), *(uint8_t *)(v172 + 2), 48, 8), *(uint8_t *)(v173 + 2), 56, 8), *(uint8_t *)(v174 + 2), 64, 8), *(uint8_t *)(v175 + 2), 72, 8), *(uint8_t *)(v176 + 2), 80, 8), *(uint8_t *)(v177 + 2), 88, 8);
                v189 = *(uint64_u *)&local_2c8[32];
                v190 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v164, 0xe0a0602), pshufb(v165, 0xe0a0602), 0, 4, 1, 5), v_shuffle32x4(pshufb(v166, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), pshufb(v167, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v188, *(uint8_t *)(v179 + 2), 96, 8), *(uint8_t *)(v180 + 2), 104, 8), *(uint8_t *)(v181 + 2), 112, 8), *(uint8_t *)(v184 + 2), 120, 8));
                v191 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v163, *(uint8_t *)(v112 + (*(uint64_u *)&local_278[16] << 2) + 3), 8, 8), *(uint8_t *)(v187 + 3), 16, 8), *(uint8_t *)(v169 + 3), 24, 8), *(uint8_t *)(v170 + 3), 32, 8), *(uint8_t *)(v171 + 3), 40, 8), *(uint8_t *)(v172 + 3), 48, 8), *(uint8_t *)(v173 + 3), 56, 8), *(uint8_t *)(v174 + 3), 64, 8);
                v192 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v164, 0xf0b0703), pshufb(v165, 0xf0b0703), 0, 4, 1, 5), v_shuffle32x4(pshufb(v166, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), pshufb(v167, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(insert128(v191, *(uint8_t *)(v175 + 3), 72, 8), *(uint8_t *)(v176 + 3), 80, 8), *(uint8_t *)(v177 + 3), 88, 8), *(uint8_t *)(v179 + 3), 96, 8), *(uint8_t *)(v180 + 3), 104, 8), *(uint8_t *)(v181 + 3), 112, 8), *(uint8_t *)(v112 + (*(uint64_u *)&local_2c8[40] << 2) + 3), 120, 8));
                v193 = v_shuffle8x16(v182, v185, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v194 = v_shuffle8x16(v190, v192, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v195 = v_shuffle8x16(v190, v192, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v115 = v_shuffle16x8(v186, v194, 0, 8, 1, 9, 2, 10, 3, 11);
                v196 = (uint64_t)local_2c8 + (v189 << 2);
                *(uint128_t *)(v196 + 272) = v_shuffle16x8(v193, v195, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v196 + 256) = v_shuffle16x8(v193, v195, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint128_t *)(v196 + 240) = v_shuffle16x8(v186, v194, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v196 + 224) = v115;
                v114 = v189 + 16;
                v116 = 0;
            } while (v189 != 48);
            a1 = *(ptr_u *)&local_278[40];
            a2 = *(ptr_u *)&local_278[32];
            v3 = *(uint64_u *)&local_278[24];
            v4 = *(uint32_u *)&local_2c8[52];
        }
        v2 = *(ptr_u *)&g_14a92da38;
    }
    v197 = a1->f0x128_64;
    *(v256_u *)&a2->f0x60_32 = v256(0, 0, 0, 0);
    a2->f0x60_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x70_64 = 0;
    if (v197 != 0) {
        v198 = *(uint64_u *)&g_14a92da40;
        v199 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v200 = (struct s_145017dc0_78 *)((fn_t)v199->f0x130_64)(v198, v197, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v200 == NULL) {
            v201 = 0;
        } else {
            v202 = *(ptr_u *)local_278;
            if (v202 == NULL) {
                v201 = 0;
            } else {
                a2->f0x60_32 = (uint32_t)((*(uint64_u *)(v200->f0x28_64 + 24) - v3) >> 5);
                a2->f0x64_32 = (int8_t)v202->f0x10_8;
                a2->f0x68_32 = (int8_t)v202->f0x14_8;
                a2->f0x70_64 = v202->f0x0_64;
                a2->f0x78_32 = v202->f0x18_32;
                a2->f0x7c_32 = v202->f0x1c_32;
                v201 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v201;
    }
    v203 = a1->f0x130_64;
    *(v256_u *)&a2->f0x80_32 = v256(0, 0, 0, 0);
    a2->f0x80_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x90_64 = 0;
    if (__builtin_expect(!!(v203 != 0), 0)) {
        v204 = *(uint64_u *)&g_14a92da40;
        v205 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v206 = (struct s_145017dc0_70 *)((fn_t)v205->f0x130_64)(v204, v203, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v206 == NULL) {
            v207 = 0;
        } else {
            v208 = *(ptr_u *)local_278;
            if (v208 == NULL) {
                v207 = 0;
            } else {
                a2->f0x80_32 = (uint32_t)((*(uint64_u *)(v206->f0x28_64 + 24) - v3) >> 5);
                a2->f0x84_32 = (int8_t)v208->f0x10_8;
                a2->f0x88_32 = (int8_t)v208->f0x14_8;
                a2->f0x90_64 = v208->f0x0_64;
                a2->f0x98_32 = v208->f0x18_32;
                a2->f0x9c_32 = v208->f0x1c_32;
                v207 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v207;
    }
    v209 = a1->f0x138_64;
    *(v256_u *)&a2->f0xa0_32 = v256(0, 0, 0, 0);
    a2->f0xa0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0xb0_64 = 0;
    if (v209 != 0) {
        v210 = *(uint64_u *)&g_14a92da40;
        v211 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v212 = (struct s_145017dc0_48 *)((fn_t)v211->f0x130_64)(v210, v209, local_278, v3);
        v213 = *(ptr_u *)local_278;
        v3 = *(uint64_u *)&g_14a943aa8;
        if (((v213 != NULL) & (v212 != NULL)) != 1) {
            v4 = 0;
        } else {
            v214 = (struct s_145017dc0_50 *)v212->f0x28_64;
            *(uint32_u *)&local_2c8[52] = v4;
            *(uint64_u *)&local_278[24] = v3;
            v215 = v214->f0x18_64 - v3;
            *(v256_u *)&local_278[48] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
            a2->f0xa0_32 = (uint32_t)(v215 >> 5);
            a2->f0xa4_32 = (int8_t)v213->f0x10_8;
            a2->f0xa8_32 = (int8_t)v213->f0x14_8;
            v216 = v213->f0x0_64;
            a2->f0xb0_64 = v216;
            a2->f0xb8_32 = v213->f0x18_32;
            a2->f0xbc_32 = v213->f0x1c_32;
            v217 = (void *)v213->f0x20_64;
            v218 = v_shuffle64x4(zext256_64(v216), zext256_64(v216), 0, 0, 0, 0);
            v219 = 0;
            v220 = __clobbered_xmm2;
            v221 = __clobbered_ymm2h;
            do {
                *(uint64_u *)&local_2c8[32] = v219;
                v222 = concat256_128(v221, v220);
                v223 = v_eq32x8(v222, v222);
                v224 = (uint8_t)v219 & 0x3f;
                v225 = zext256_64(~shl64(0xffffffffffff8000, v224));
                v226 = and256(not256(v_shl64x4(v256(0xffffffffffffff00, 0xffffffffffffff80, 0xffffffffffffffc0, 0xffffffffffffffe0), v219)), v218);
                v227 = and256(not256(v_shl64x4(v256(0xfffffffffffffff0, 0xfffffffffffffff8, 0xfffffffffffffffc, 0xfffffffffffffffe), v219)), v218);
                v228 = and256(not256(v_shl64x4(v256(0xfffffffffffff000, 0xfffffffffffff800, 0xfffffffffffffc00, 0xfffffffffffffe00), v219)), v218);
                v229 = zext256_64(v219 == 48 ? 0xffffffffffffffff : ~shl64(0xffffffffffff0000, v224));
                v230 = and256(v_shuffle32x8(v_shuffle32x8(zext256_128(~v_shl64x2(u128(0xffffffffffffc000, 0xffffffffffffe000), v219)), v_shuffle64x4(v225, v225, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7), v_shuffle64x4(v229, v229, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v218);
                v231 = and256(v230, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v232 = and256(v_lshr16x16(v230, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v233 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v231, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v231))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v232, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v232))));
                v234 = and256(v226, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v235 = and256(v_lshr16x16(v226, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v236 = or256(v_subsatu8x32(v233, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v233));
                v237 = v_add16x16(and256(v236, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v236, 8));
                v238 = v_add32x8(and256(v237, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v237, 16));
                v239 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v234, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v234))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v235, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v235))));
                v240 = and256(v227, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v241 = and256(v_lshr16x16(v227, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v242 = or256(v_subsatu8x32(v239, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v239));
                v243 = v_add16x16(and256(v242, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v242, 8));
                v244 = v_add32x8(and256(v243, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v243, 16));
                v245 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v241, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v241))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v240, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v240))));
                v246 = or256(v_subsatu8x32(v245, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v245));
                v247 = v_add16x16(and256(v246, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v246, 8));
                v248 = v_add32x8(and256(v247, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v247, 16));
                v249 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v244, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v244, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v248, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v248, 32))));
                v250 = v_shuffle64x4(v249, v249, 0, 2, 1, 3);
                v251 = and256(v228, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v252 = and256(v_lshr16x16(v228, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v253 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v252, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v252))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v251, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v251))));
                v254 = or256(v_subsatu8x32(v253, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v253));
                v255 = v_add16x16(and256(v254, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v254, 8));
                v256 = v_add32x8(and256(v255, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v255, 16));
                v257 = *(v256_u *)&local_278[48];
                v258 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v238, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v238, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v256, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v256, 32))));
                v259 = v_shuffle64x4(v258, v258, 0, 2, 1, 3);
                v260 = v_add32x8(v_umax32x8(v_shuffle64x4(v259, v259, 0, 2, 1, 3), v257), v223);
                v261 = v_add32x8(v_umax32x8(v_shuffle64x4(v250, v250, 0, 2, 1, 3), v257), v223);
                v262 = extract32_256(v261, 32);
                v263 = extract32_256(v261, 64);
                v264 = v217 + ((uint64_t)trunc32_256(v261) << 2);
                v265 = *(uint8_t *)(v264 + 2);
                *(uint64_u *)&local_2c8[56] = v263;
                *(uint64_u *)&local_278[16] = v262;
                *(uint64_u *)&local_2c8[64] = extract32_256(v260, 128);
                *(uint64_u *)&local_2c8[72] = extract32_256(v260, 160);
                v266 = *(uint8_t *)v264;
                v267 = *(uint8_t *)(v264 + 1);
                v268 = *(uint8_t *)(v264 + 3);
                *(uint64_u *)&local_2c8[40] = extract32_256(v260, 224);
                v269 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 224);
                v270 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 240);
                v271 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 256);
                v272 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 272);
                v273 = v217 + (v262 << 2);
                v274 = v217 + ((uint64_t)extract32_256(v261, 96) << 2);
                v275 = v217 + ((uint64_t)extract32_256(v261, 128) << 2);
                v276 = v217 + ((uint64_t)extract32_256(v261, 160) << 2);
                v277 = v217 + ((uint64_t)extract32_256(v261, 192) << 2);
                v278 = v217 + ((uint64_t)extract32_256(v261, 224) << 2);
                v279 = v217 + ((uint64_t)trunc32_256(v260) << 2);
                v280 = v217 + ((uint64_t)extract32_256(v260, 32) << 2);
                v281 = v217 + ((uint64_t)extract32_256(v260, 64) << 2);
                v282 = v217 + ((uint64_t)extract32_256(v260, 96) << 2);
                v283 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v266, *(uint8_t *)v273, 8, 8), *(uint8_t *)(v217 + (v263 << 2)), 16, 8), *(uint8_t *)v274, 24, 8), *(uint8_t *)v275, 32, 8), *(uint8_t *)v276, 40, 8), *(uint8_t *)v277, 48, 8), *(uint8_t *)v278, 56, 8), *(uint8_t *)v279, 64, 8), *(uint8_t *)v280, 72, 8), *(uint8_t *)v281, 80, 8), *(uint8_t *)v282, 88, 8);
                v284 = v217 + (*(uint64_u *)&local_2c8[64] << 2);
                v285 = v217 + (*(uint64_u *)&local_2c8[72] << 2);
                v286 = v217 + ((uint64_t)extract32_256(v260, 192) << 2);
                v287 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v269, 0xc080400), pshufb(v270, 0xc080400), 0, 4, 1, 5), v_shuffle32x4(pshufb(v271, u128(0xc0804000c080400, 0xc0804000c080400)), pshufb(v272, u128(0xc0804000c080400, 0xc0804000c080400)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v283, *(uint8_t *)v284, 96, 8), *(uint8_t *)v285, 104, 8), *(uint8_t *)v286, 112, 8), *(uint8_t *)(v217 + (*(uint64_u *)&local_2c8[40] << 2)), 120, 8));
                v288 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v267, *(uint8_t *)(v273 + 1), 8, 8), *(uint8_t *)(v217 + (*(uint64_u *)&local_2c8[56] << 2) + 1), 16, 8), *(uint8_t *)(v274 + 1), 24, 8), *(uint8_t *)(v275 + 1), 32, 8), *(uint8_t *)(v276 + 1), 40, 8), *(uint8_t *)(v277 + 1), 48, 8), *(uint8_t *)(v278 + 1), 56, 8), *(uint8_t *)(v279 + 1), 64, 8), *(uint8_t *)(v280 + 1), 72, 8);
                v289 = v217 + (*(uint64_u *)&local_2c8[40] << 2);
                v290 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v269, 0xd090501), pshufb(v270, 0xd090501), 0, 4, 1, 5), v_shuffle32x4(pshufb(v271, u128(0xd0905010d090501, 0xd0905010d090501)), pshufb(v272, u128(0xd0905010d090501, 0xd0905010d090501)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(v288, *(uint8_t *)(v281 + 1), 80, 8), *(uint8_t *)(v282 + 1), 88, 8), *(uint8_t *)(v284 + 1), 96, 8), *(uint8_t *)(v285 + 1), 104, 8), *(uint8_t *)(v286 + 1), 112, 8), *(uint8_t *)(v289 + 1), 120, 8));
                v291 = v_shuffle8x16(v287, v290, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v292 = v217 + (*(uint64_u *)&local_2c8[56] << 2);
                v293 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v265, *(uint8_t *)(v273 + 2), 8, 8), *(uint8_t *)(v292 + 2), 16, 8), *(uint8_t *)(v274 + 2), 24, 8), *(uint8_t *)(v275 + 2), 32, 8), *(uint8_t *)(v276 + 2), 40, 8), *(uint8_t *)(v277 + 2), 48, 8), *(uint8_t *)(v278 + 2), 56, 8), *(uint8_t *)(v279 + 2), 64, 8), *(uint8_t *)(v280 + 2), 72, 8), *(uint8_t *)(v281 + 2), 80, 8), *(uint8_t *)(v282 + 2), 88, 8);
                v294 = *(uint64_u *)&local_2c8[32];
                v295 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v269, 0xe0a0602), pshufb(v270, 0xe0a0602), 0, 4, 1, 5), v_shuffle32x4(pshufb(v271, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), pshufb(v272, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v293, *(uint8_t *)(v284 + 2), 96, 8), *(uint8_t *)(v285 + 2), 104, 8), *(uint8_t *)(v286 + 2), 112, 8), *(uint8_t *)(v289 + 2), 120, 8));
                v296 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v268, *(uint8_t *)(v217 + (*(uint64_u *)&local_278[16] << 2) + 3), 8, 8), *(uint8_t *)(v292 + 3), 16, 8), *(uint8_t *)(v274 + 3), 24, 8), *(uint8_t *)(v275 + 3), 32, 8), *(uint8_t *)(v276 + 3), 40, 8), *(uint8_t *)(v277 + 3), 48, 8), *(uint8_t *)(v278 + 3), 56, 8), *(uint8_t *)(v279 + 3), 64, 8);
                v297 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v269, 0xf0b0703), pshufb(v270, 0xf0b0703), 0, 4, 1, 5), v_shuffle32x4(pshufb(v271, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), pshufb(v272, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(insert128(v296, *(uint8_t *)(v280 + 3), 72, 8), *(uint8_t *)(v281 + 3), 80, 8), *(uint8_t *)(v282 + 3), 88, 8), *(uint8_t *)(v284 + 3), 96, 8), *(uint8_t *)(v285 + 3), 104, 8), *(uint8_t *)(v286 + 3), 112, 8), *(uint8_t *)(v217 + (*(uint64_u *)&local_2c8[40] << 2) + 3), 120, 8));
                v298 = v_shuffle8x16(v287, v290, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v299 = v_shuffle8x16(v295, v297, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v300 = v_shuffle8x16(v295, v297, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v220 = v_shuffle16x8(v291, v299, 0, 8, 1, 9, 2, 10, 3, 11);
                v301 = (uint64_t)local_2c8 + (v294 << 2);
                *(uint128_t *)(v301 + 272) = v_shuffle16x8(v298, v300, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v301 + 256) = v_shuffle16x8(v298, v300, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint128_t *)(v301 + 240) = v_shuffle16x8(v291, v299, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v301 + 224) = v220;
                v219 = v294 + 16;
                v221 = 0;
            } while (v294 != 48);
            a1 = *(ptr_u *)&local_278[40];
            a2 = *(ptr_u *)&local_278[32];
            v3 = *(uint64_u *)&local_278[24];
            v4 = *(uint32_u *)&local_2c8[52];
        }
        v2 = *(ptr_u *)&g_14a92da38;
    }
    v302 = a1->f0x140_64;
    *(v256_u *)&a2->f0xc0_32 = v256(0, 0, 0, 0);
    a2->f0xc0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0xd0_64 = 0;
    if (v302 != 0) {
        v303 = *(uint64_u *)&g_14a92da40;
        v304 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v305 = (struct s_145017dc0_52 *)((fn_t)v304->f0x130_64)(v303, v302, local_278, v3);
        v306 = *(ptr_u *)local_278;
        v3 = *(uint64_u *)&g_14a943aa8;
        if (((v306 != NULL) & (v305 != NULL)) != 1) {
            v4 = 0;
        } else {
            v307 = (struct s_145017dc0_54 *)v305->f0x28_64;
            *(uint32_u *)&local_2c8[52] = v4;
            *(uint64_u *)&local_278[24] = v3;
            v308 = v307->f0x18_64 - v3;
            *(v256_u *)&local_278[48] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
            a2->f0xc0_32 = (uint32_t)(v308 >> 5);
            a2->f0xc4_32 = (int8_t)v306->f0x10_8;
            a2->f0xc8_32 = (int8_t)v306->f0x14_8;
            v309 = v306->f0x0_64;
            a2->f0xd0_64 = v309;
            a2->f0xd8_32 = v306->f0x18_32;
            a2->f0xdc_32 = v306->f0x1c_32;
            v310 = (void *)v306->f0x20_64;
            v311 = v_shuffle64x4(zext256_64(v309), zext256_64(v309), 0, 0, 0, 0);
            v312 = 0;
            v313 = __clobbered_xmm2;
            v314 = __clobbered_ymm2h;
            do {
                *(uint64_u *)&local_2c8[32] = v312;
                v315 = concat256_128(v314, v313);
                v316 = v_eq32x8(v315, v315);
                v317 = (uint8_t)v312 & 0x3f;
                v318 = zext256_64(~shl64(0xffffffffffff8000, v317));
                v319 = and256(not256(v_shl64x4(v256(0xffffffffffffff00, 0xffffffffffffff80, 0xffffffffffffffc0, 0xffffffffffffffe0), v312)), v311);
                v320 = and256(not256(v_shl64x4(v256(0xfffffffffffffff0, 0xfffffffffffffff8, 0xfffffffffffffffc, 0xfffffffffffffffe), v312)), v311);
                v321 = and256(not256(v_shl64x4(v256(0xfffffffffffff000, 0xfffffffffffff800, 0xfffffffffffffc00, 0xfffffffffffffe00), v312)), v311);
                v322 = zext256_64(v312 == 48 ? 0xffffffffffffffff : ~shl64(0xffffffffffff0000, v317));
                v323 = and256(v_shuffle32x8(v_shuffle32x8(zext256_128(~v_shl64x2(u128(0xffffffffffffc000, 0xffffffffffffe000), v312)), v_shuffle64x4(v318, v318, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7), v_shuffle64x4(v322, v322, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v311);
                v324 = and256(v323, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v325 = and256(v_lshr16x16(v323, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v326 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v324, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v324))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v325, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v325))));
                v327 = and256(v319, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v328 = and256(v_lshr16x16(v319, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v329 = or256(v_subsatu8x32(v326, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v326));
                v330 = v_add16x16(and256(v329, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v329, 8));
                v331 = v_add32x8(and256(v330, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v330, 16));
                v332 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v327, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v327))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v328, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v328))));
                v333 = and256(v320, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v334 = and256(v_lshr16x16(v320, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v335 = or256(v_subsatu8x32(v332, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v332));
                v336 = v_add16x16(and256(v335, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v335, 8));
                v337 = v_add32x8(and256(v336, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v336, 16));
                v338 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v334, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v334))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v333, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v333))));
                v339 = or256(v_subsatu8x32(v338, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v338));
                v340 = v_add16x16(and256(v339, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v339, 8));
                v341 = v_add32x8(and256(v340, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v340, 16));
                v342 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v337, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v337, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v341, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v341, 32))));
                v343 = v_shuffle64x4(v342, v342, 0, 2, 1, 3);
                v344 = and256(v321, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v345 = and256(v_lshr16x16(v321, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v346 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v345, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v345))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v344, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v344))));
                v347 = or256(v_subsatu8x32(v346, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v346));
                v348 = v_add16x16(and256(v347, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v347, 8));
                v349 = v_add32x8(and256(v348, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v348, 16));
                v350 = *(v256_u *)&local_278[48];
                v351 = concat256_128(v_truncsatsu32to16x8(v_add64x4(and256(v331, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v331, 32))), v_truncsatsu32to16x8(v_add64x4(and256(v349, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v349, 32))));
                v352 = v_shuffle64x4(v351, v351, 0, 2, 1, 3);
                v353 = v_add32x8(v_umax32x8(v_shuffle64x4(v352, v352, 0, 2, 1, 3), v350), v316);
                v354 = v_add32x8(v_umax32x8(v_shuffle64x4(v343, v343, 0, 2, 1, 3), v350), v316);
                v355 = extract32_256(v354, 32);
                v356 = extract32_256(v354, 64);
                v357 = v310 + ((uint64_t)trunc32_256(v354) << 2);
                v358 = *(uint8_t *)(v357 + 2);
                *(uint64_u *)&local_2c8[56] = v356;
                *(uint64_u *)&local_278[16] = v355;
                *(uint64_u *)&local_2c8[64] = extract32_256(v353, 128);
                *(uint64_u *)&local_2c8[72] = extract32_256(v353, 160);
                v359 = *(uint8_t *)v357;
                v360 = *(uint8_t *)(v357 + 1);
                v361 = *(uint8_t *)(v357 + 3);
                *(uint64_u *)&local_2c8[40] = extract32_256(v353, 224);
                v362 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 224);
                v363 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 240);
                v364 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 256);
                v365 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 272);
                v366 = v310 + (v355 << 2);
                v367 = v310 + ((uint64_t)extract32_256(v354, 96) << 2);
                v368 = v310 + ((uint64_t)extract32_256(v354, 128) << 2);
                v369 = v310 + ((uint64_t)extract32_256(v354, 160) << 2);
                v370 = v310 + ((uint64_t)extract32_256(v354, 192) << 2);
                v371 = v310 + ((uint64_t)extract32_256(v354, 224) << 2);
                v372 = v310 + ((uint64_t)trunc32_256(v353) << 2);
                v373 = v310 + ((uint64_t)extract32_256(v353, 32) << 2);
                v374 = v310 + ((uint64_t)extract32_256(v353, 64) << 2);
                v375 = v310 + ((uint64_t)extract32_256(v353, 96) << 2);
                v376 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v359, *(uint8_t *)v366, 8, 8), *(uint8_t *)(v310 + (v356 << 2)), 16, 8), *(uint8_t *)v367, 24, 8), *(uint8_t *)v368, 32, 8), *(uint8_t *)v369, 40, 8), *(uint8_t *)v370, 48, 8), *(uint8_t *)v371, 56, 8), *(uint8_t *)v372, 64, 8), *(uint8_t *)v373, 72, 8), *(uint8_t *)v374, 80, 8), *(uint8_t *)v375, 88, 8);
                v377 = v310 + (*(uint64_u *)&local_2c8[64] << 2);
                v378 = v310 + (*(uint64_u *)&local_2c8[72] << 2);
                v379 = v310 + ((uint64_t)extract32_256(v353, 192) << 2);
                v380 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v362, 0xc080400), pshufb(v363, 0xc080400), 0, 4, 1, 5), v_shuffle32x4(pshufb(v364, u128(0xc0804000c080400, 0xc0804000c080400)), pshufb(v365, u128(0xc0804000c080400, 0xc0804000c080400)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v376, *(uint8_t *)v377, 96, 8), *(uint8_t *)v378, 104, 8), *(uint8_t *)v379, 112, 8), *(uint8_t *)(v310 + (*(uint64_u *)&local_2c8[40] << 2)), 120, 8));
                v381 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v360, *(uint8_t *)(v366 + 1), 8, 8), *(uint8_t *)(v310 + (*(uint64_u *)&local_2c8[56] << 2) + 1), 16, 8), *(uint8_t *)(v367 + 1), 24, 8), *(uint8_t *)(v368 + 1), 32, 8), *(uint8_t *)(v369 + 1), 40, 8), *(uint8_t *)(v370 + 1), 48, 8), *(uint8_t *)(v371 + 1), 56, 8), *(uint8_t *)(v372 + 1), 64, 8), *(uint8_t *)(v373 + 1), 72, 8);
                v382 = v310 + (*(uint64_u *)&local_2c8[40] << 2);
                v383 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v362, 0xd090501), pshufb(v363, 0xd090501), 0, 4, 1, 5), v_shuffle32x4(pshufb(v364, u128(0xd0905010d090501, 0xd0905010d090501)), pshufb(v365, u128(0xd0905010d090501, 0xd0905010d090501)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(v381, *(uint8_t *)(v374 + 1), 80, 8), *(uint8_t *)(v375 + 1), 88, 8), *(uint8_t *)(v377 + 1), 96, 8), *(uint8_t *)(v378 + 1), 104, 8), *(uint8_t *)(v379 + 1), 112, 8), *(uint8_t *)(v382 + 1), 120, 8));
                v384 = v_shuffle8x16(v380, v383, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v385 = v310 + (*(uint64_u *)&local_2c8[56] << 2);
                v386 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v358, *(uint8_t *)(v366 + 2), 8, 8), *(uint8_t *)(v385 + 2), 16, 8), *(uint8_t *)(v367 + 2), 24, 8), *(uint8_t *)(v368 + 2), 32, 8), *(uint8_t *)(v369 + 2), 40, 8), *(uint8_t *)(v370 + 2), 48, 8), *(uint8_t *)(v371 + 2), 56, 8), *(uint8_t *)(v372 + 2), 64, 8), *(uint8_t *)(v373 + 2), 72, 8), *(uint8_t *)(v374 + 2), 80, 8), *(uint8_t *)(v375 + 2), 88, 8);
                v387 = *(uint64_u *)&local_2c8[32];
                v388 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v362, 0xe0a0602), pshufb(v363, 0xe0a0602), 0, 4, 1, 5), v_shuffle32x4(pshufb(v364, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), pshufb(v365, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v386, *(uint8_t *)(v377 + 2), 96, 8), *(uint8_t *)(v378 + 2), 104, 8), *(uint8_t *)(v379 + 2), 112, 8), *(uint8_t *)(v382 + 2), 120, 8));
                v389 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v361, *(uint8_t *)(v310 + (*(uint64_u *)&local_278[16] << 2) + 3), 8, 8), *(uint8_t *)(v385 + 3), 16, 8), *(uint8_t *)(v367 + 3), 24, 8), *(uint8_t *)(v368 + 3), 32, 8), *(uint8_t *)(v369 + 3), 40, 8), *(uint8_t *)(v370 + 3), 48, 8), *(uint8_t *)(v371 + 3), 56, 8), *(uint8_t *)(v372 + 3), 64, 8);
                v390 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v362, 0xf0b0703), pshufb(v363, 0xf0b0703), 0, 4, 1, 5), v_shuffle32x4(pshufb(v364, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), pshufb(v365, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(insert128(v389, *(uint8_t *)(v373 + 3), 72, 8), *(uint8_t *)(v374 + 3), 80, 8), *(uint8_t *)(v375 + 3), 88, 8), *(uint8_t *)(v377 + 3), 96, 8), *(uint8_t *)(v378 + 3), 104, 8), *(uint8_t *)(v379 + 3), 112, 8), *(uint8_t *)(v310 + (*(uint64_u *)&local_2c8[40] << 2) + 3), 120, 8));
                v391 = v_shuffle8x16(v380, v383, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v392 = v_shuffle8x16(v388, v390, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v393 = v_shuffle8x16(v388, v390, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v313 = v_shuffle16x8(v384, v392, 0, 8, 1, 9, 2, 10, 3, 11);
                v394 = (uint64_t)local_2c8 + (v387 << 2);
                *(uint128_t *)(v394 + 272) = v_shuffle16x8(v391, v393, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v394 + 256) = v_shuffle16x8(v391, v393, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint128_t *)(v394 + 240) = v_shuffle16x8(v384, v392, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v394 + 224) = v313;
                v312 = v387 + 16;
                v314 = 0;
            } while (v387 != 48);
            a1 = *(ptr_u *)&local_278[40];
            a2 = *(ptr_u *)&local_278[32];
            v3 = *(uint64_u *)&local_278[24];
            v4 = *(uint32_u *)&local_2c8[52];
        }
        v2 = *(ptr_u *)&g_14a92da38;
    }
    v395 = a1->f0x150_64;
    *(v256_u *)&a2->f0xe0_32 = v256(0, 0, 0, 0);
    a2->f0xe0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0xf0_64 = 0;
    if (__builtin_expect(!!(v395 != 0), 0)) {
        v396 = *(uint64_u *)&g_14a92da40;
        v397 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v398 = (struct s_145017dc0_74 *)((fn_t)v397->f0x130_64)(v396, v395, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v398 == NULL) {
            v399 = 0;
        } else {
            v400 = *(ptr_u *)local_278;
            if (v400 == NULL) {
                v399 = 0;
            } else {
                a2->f0xe0_32 = (uint32_t)((*(uint64_u *)(v398->f0x28_64 + 24) - v3) >> 5);
                a2->f0xe4_32 = (int8_t)v400->f0x10_8;
                a2->f0xe8_32 = (int8_t)v400->f0x14_8;
                a2->f0xf0_64 = v400->f0x0_64;
                a2->f0xf8_32 = v400->f0x18_32;
                a2->f0xfc_32 = v400->f0x1c_32;
                v399 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v399;
    }
    v401 = a1->f0x158_64;
    *(v256_u *)&a2->f0x100_32 = v256(0, 0, 0, 0);
    a2->f0x100_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x110_64 = 0;
    if (__builtin_expect(!!(v401 != 0), 0)) {
        v402 = *(uint64_u *)&g_14a92da40;
        v403 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v404 = (struct s_145017dc0_56 *)((fn_t)v403->f0x130_64)(v402, v401, local_278, v3);
        v405 = *(ptr_u *)local_278;
        v3 = *(uint64_u *)&g_14a943aa8;
        if (((v405 != NULL) & (v404 != NULL)) != 1) {
            v4 = 0;
        } else {
            v406 = (struct s_145017dc0_58 *)v404->f0x28_64;
            *(uint32_u *)&local_2c8[52] = v4;
            *(uint64_u *)&local_278[24] = v3;
            a2->f0x100_32 = (uint32_t)((v406->f0x18_64 - v3) >> 5);
            a2->f0x104_32 = (int8_t)v405->f0x10_8;
            a2->f0x108_32 = (int8_t)v405->f0x14_8;
            v407 = v405->f0x0_64;
            a2->f0x110_64 = v407;
            *(uint64_u *)&local_228[40] = v407;
            a2->f0x118_32 = v405->f0x18_32;
            a2->f0x11c_32 = v405->f0x1c_32;
            v408 = (void *)v405->f0x20_64;
            v409 = 0;
            do {
                *(uint64_u *)&local_2c8[32] = v409;
                v410 = *(uint64_u *)&local_2c8[32];
                v411 = (uint64_t)0xfffffffffffffffe << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v412 = (uint64_t)0xfffffffffffffffc << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v413 = (uint64_t)0xfffffffffffffff8 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v414 = (uint64_t)0xfffffffffffffff0 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v415 = (uint64_t)0xffffffffffffffe0 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v416 = (uint64_t)0xffffffffffffffc0 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v417 = (uint64_t)0xffffffffffffff80 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v418 = (uint64_t)0xffffffffffffff00 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v419 = (uint64_t)0xfffffffffffffe00 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v420 = (uint64_t)0xfffffffffffffc00 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v421 = *(uint64_u *)&local_2c8[32];
                *(uint64_u *)&local_2c8[40] = (uint64_t)0xfffffffffffff800 << ((uint8_t)*(uint64_u *)&local_2c8[32] & 0x3f);
                v422 = *(uint64_u *)&local_2c8[32];
                *(uint64_u *)&local_2c8[56] = (uint64_t)0xfffffffffffff000 << (v421 & 0x3f);
                v423 = *(uint64_u *)&local_2c8[32];
                *(uint64_u *)&local_2c8[64] = (uint64_t)0xffffffffffffe000 << (v422 & 0x3f);
                v424 = *(uint64_u *)&local_2c8[32];
                *(uint64_u *)&local_2c8[72] = (uint64_t)0xffffffffffffc000 << (v423 & 0x3f);
                v425 = *(uint64_u *)&local_228[40];
                *(uint64_u *)&local_278[16] = ~v420 & v425;
                *(uint64_u *)&local_2c8[40] = ~*(uint64_u *)&local_2c8[40] & v425;
                v426 = concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&local_2c8[40], (uint128_t)(~*(uint64_u *)&local_2c8[56] & v425), 0, 2), v_shuffle64x2((uint128_t)(~v419 & v425), (uint128_t)*(uint64_u *)&local_278[16], 0, 2));
                v427 = and256(v426, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v428 = and256(v_lshr16x16(v426, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v429 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v427, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v427))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v428, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v428))));
                v430 = concat256_128(v_shuffle64x2((uint128_t)(~((uint64_t)0xffffffffffff8000 << (v410 & 0x3f)) & v425), (uint128_t)((v409 == 48 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffff0000 << (v424 & 0x3f))) & v425), 0, 2), v_shuffle64x2((uint128_t)(~*(uint64_u *)&local_2c8[64] & v425), (uint128_t)(~*(uint64_u *)&local_2c8[72] & v425), 0, 2));
                v431 = and256(v430, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v432 = and256(v_lshr16x16(v430, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v433 = or256(v_subsatu8x32(v429, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v429));
                v434 = v_add16x16(and256(v433, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v433, 8));
                v435 = v_add32x8(and256(v434, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v434, 16));
                v436 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v431, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v431))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v432, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v432))));
                v437 = or256(v_subsatu8x32(v436, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v436));
                v438 = v_add16x16(and256(v437, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v437, 8));
                v439 = v_add32x8(and256(v438, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v438, 16));
                v440 = v_shuffle32x8(v_add64x4(and256(v435, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v435, 32)), v_add64x4(and256(v439, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v439, 32)), 0, 2, 8, 10, 4, 6, 12, 14);
                v441 = concat256_128(v_shuffle64x2((uint128_t)(~v417 & v425), (uint128_t)(~v418 & v425), 0, 2), v_shuffle64x2((uint128_t)(~v415 & v425), (uint128_t)(~v416 & v425), 0, 2));
                v442 = and256(v441, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v443 = and256(v_lshr16x16(v441, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v444 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v443, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v443))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v442, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v442))));
                v445 = concat256_128(v_shuffle64x2((uint128_t)(~v413 & v425), (uint128_t)(~v414 & v425), 0, 2), v_shuffle64x2((uint128_t)(~v411 & v425), (uint128_t)(~v412 & v425), 0, 2));
                v446 = and256(v445, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v447 = and256(v_lshr16x16(v445, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v448 = or256(v_subsatu8x32(v444, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v444));
                v449 = v_add16x16(and256(v448, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v448, 8));
                v450 = v_add32x8(and256(v449, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v449, 16));
                v451 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v447, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v447))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v446, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v446))));
                v452 = or256(v_subsatu8x32(v451, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v451));
                v453 = v_add16x16(and256(v452, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v452, 8));
                v454 = v_add32x8(and256(v453, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v453, 16));
                v455 = v_shuffle32x8(v_add64x4(and256(v454, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v454, 32)), v_add64x4(and256(v450, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v450, 32)), 0, 2, 8, 10, 4, 6, 12, 14);
                v456 = v_umax32x8(v_shuffle64x4(v440, v440, 0, 2, 1, 3), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                v457 = v_umax32x8(v_shuffle64x4(v455, v455, 0, 2, 1, 3), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                v458 = extract32_256(v457, 32) - 1;
                v459 = extract32_256(v457, 64) - 1;
                *(uint64_u *)&local_278[16] = extract32_256(v456, 128);
                *(uint64_u *)&local_228[48] = v459;
                *(uint64_u *)&local_278[48] = v458;
                v460 = extract32_256(v457, 128) - 1;
                v461 = extract32_256(v457, 160) - 1;
                v462 = *(uint64_u *)&local_278[16];
                *(uint64_u *)&local_2c8[40] = extract32_256(v456, 160);
                v463 = v408 + ((uint64_t)(trunc32_256(v457) - 1) << 2);
                v464 = *(uint8_t *)v463;
                *(uint64_u *)&local_2c8[72] = v460;
                *(uint64_u *)&local_228[56] = v461;
                v465 = *(uint8_t *)(v463 + 1);
                v466 = *(uint8_t *)(v463 + 3);
                v467 = *(uint8_t *)(v463 + 2);
                *(uint64_u *)&local_2c8[56] = extract32_256(v456, 224);
                v468 = *(uint64_u *)&local_2c8[32];
                *(uint64_u *)&local_2c8[64] = extract32_256(v456, 192);
                v469 = *(uint128_t *)(local_2c8 + (v468 << 2) + 224);
                v470 = *(uint64_u *)&local_2c8[32];
                v471 = (uint32_t)*(uint64_u *)&local_2c8[40] - 1;
                *(uint64_u *)&local_2c8[40] = v471;
                v472 = *(uint128_t *)(local_2c8 + (v470 << 2) + 240);
                v473 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 256);
                v474 = *(uint128_t *)(local_2c8 + (*(uint64_u *)&local_2c8[32] << 2) + 272);
                *(uint64_u *)&local_2c8[64] = (uint32_t)*(uint64_u *)&local_2c8[64] - 1;
                *(uint64_u *)&local_2c8[56] = (uint32_t)*(uint64_u *)&local_2c8[56] - 1;
                v475 = v408 + (v458 << 2);
                v476 = v408 + ((uint64_t)(extract32_256(v457, 96) - 1) << 2);
                v477 = v408 + (v461 << 2);
                v478 = v408 + ((uint64_t)(extract32_256(v457, 192) - 1) << 2);
                v479 = v408 + ((uint64_t)(extract32_256(v457, 224) - 1) << 2);
                v480 = v408 + ((uint64_t)(trunc32_256(v456) - 1) << 2);
                v481 = v408 + ((uint64_t)(extract32_256(v456, 32) - 1) << 2);
                v482 = v408 + ((uint64_t)(extract32_256(v456, 64) - 1) << 2);
                v483 = v408 + ((uint64_t)(extract32_256(v456, 96) - 1) << 2);
                v484 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v464, *(uint8_t *)v475, 8, 8), *(uint8_t *)(v408 + (v459 << 2)), 16, 8), *(uint8_t *)v476, 24, 8), *(uint8_t *)(v408 + (v460 << 2)), 32, 8), *(uint8_t *)v477, 40, 8), *(uint8_t *)v478, 48, 8), *(uint8_t *)v479, 56, 8), *(uint8_t *)v480, 64, 8), *(uint8_t *)v481, 72, 8), *(uint8_t *)v482, 80, 8), *(uint8_t *)v483, 88, 8);
                v485 = v408 + ((uint64_t)(v462 - 1) << 2);
                v486 = v408 + (*(uint64_u *)&local_2c8[64] << 2);
                v487 = v408 + (*(uint64_u *)&local_2c8[56] << 2);
                v488 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v469, 0xc080400), pshufb(v472, 0xc080400), 0, 4, 1, 5), v_shuffle32x4(pshufb(v473, u128(0xc0804000c080400, 0xc0804000c080400)), pshufb(v474, u128(0xc0804000c080400, 0xc0804000c080400)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v484, *(uint8_t *)v485, 96, 8), *(uint8_t *)(v408 + (v471 << 2)), 104, 8), *(uint8_t *)v486, 112, 8), *(uint8_t *)v487, 120, 8));
                v489 = v408 + (*(uint64_u *)&local_228[48] << 2);
                v490 = v408 + (*(uint64_u *)&local_2c8[72] << 2);
                v491 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v465, *(uint8_t *)(v475 + 1), 8, 8), *(uint8_t *)(v489 + 1), 16, 8), *(uint8_t *)(v476 + 1), 24, 8), *(uint8_t *)(v490 + 1), 32, 8), *(uint8_t *)(v477 + 1), 40, 8), *(uint8_t *)(v478 + 1), 48, 8), *(uint8_t *)(v479 + 1), 56, 8), *(uint8_t *)(v480 + 1), 64, 8), *(uint8_t *)(v481 + 1), 72, 8), *(uint8_t *)(v482 + 1), 80, 8), *(uint8_t *)(v483 + 1), 88, 8);
                v492 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v469, 0xd090501), pshufb(v472, 0xd090501), 0, 4, 1, 5), v_shuffle32x4(pshufb(v473, u128(0xd0905010d090501, 0xd0905010d090501)), pshufb(v474, u128(0xd0905010d090501, 0xd0905010d090501)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v491, *(uint8_t *)(v485 + 1), 96, 8), *(uint8_t *)(v408 + (*(uint64_u *)&local_2c8[40] << 2) + 1), 104, 8), *(uint8_t *)(v486 + 1), 112, 8), *(uint8_t *)(v487 + 1), 120, 8));
                v493 = v408 + (*(uint64_u *)&local_228[56] << 2);
                v494 = *(uint64_u *)&local_2c8[32];
                v495 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v467, *(uint8_t *)(v475 + 2), 8, 8), *(uint8_t *)(v489 + 2), 16, 8), *(uint8_t *)(v476 + 2), 24, 8), *(uint8_t *)(v490 + 2), 32, 8), *(uint8_t *)(v493 + 2), 40, 8), *(uint8_t *)(v478 + 2), 48, 8), *(uint8_t *)(v479 + 2), 56, 8), *(uint8_t *)(v480 + 2), 64, 8), *(uint8_t *)(v481 + 2), 72, 8), *(uint8_t *)(v482 + 2), 80, 8), *(uint8_t *)(v483 + 2), 88, 8);
                v496 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v466, *(uint8_t *)(v408 + (*(uint64_u *)&local_278[48] << 2) + 3), 8, 8), *(uint8_t *)(v489 + 3), 16, 8), *(uint8_t *)(v476 + 3), 24, 8), *(uint8_t *)(v408 + (*(uint64_u *)&local_2c8[72] << 2) + 3), 32, 8), *(uint8_t *)(v493 + 3), 40, 8), *(uint8_t *)(v478 + 3), 48, 8), *(uint8_t *)(v479 + 3), 56, 8), *(uint8_t *)(v480 + 3), 64, 8);
                v497 = v408 + (*(uint64_u *)&local_2c8[40] << 2);
                v498 = v_umin8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v469, 0xe0a0602), pshufb(v472, 0xe0a0602), 0, 4, 1, 5), v_shuffle32x4(pshufb(v473, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), pshufb(v474, u128(0xe0a06020e0a0602, 0xe0a06020e0a0602)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(v495, *(uint8_t *)(v485 + 2), 96, 8), *(uint8_t *)(v497 + 2), 104, 8), *(uint8_t *)(v486 + 2), 112, 8), *(uint8_t *)(v487 + 2), 120, 8));
                v499 = v_shuffle8x16(v488, v492, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v500 = v_shuffle8x16(v488, v492, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v501 = v_umax8x16(v_shuffle32x4(v_shuffle32x4(pshufb(v469, 0xf0b0703), pshufb(v472, 0xf0b0703), 0, 4, 1, 5), v_shuffle32x4(pshufb(v473, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), pshufb(v474, u128(0xf0b07030f0b0703, 0xf0b07030f0b0703)), 0, 4, 1, 5), 0, 1, 6, 7), insert128(insert128(insert128(insert128(insert128(insert128(insert128(v496, *(uint8_t *)(v481 + 3), 72, 8), *(uint8_t *)(v482 + 3), 80, 8), *(uint8_t *)(v483 + 3), 88, 8), *(uint8_t *)(v485 + 3), 96, 8), *(uint8_t *)(v497 + 3), 104, 8), *(uint8_t *)(v486 + 3), 112, 8), *(uint8_t *)(v487 + 3), 120, 8));
                v502 = v_shuffle8x16(v498, v501, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v503 = v_shuffle8x16(v498, v501, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
                v504 = (uint64_t)local_2c8 + (v494 << 2);
                *(uint128_t *)(v504 + 272) = v_shuffle16x8(v500, v503, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v504 + 256) = v_shuffle16x8(v500, v503, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint128_t *)(v504 + 240) = v_shuffle16x8(v499, v502, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_t *)(v504 + 224) = v_shuffle16x8(v499, v502, 0, 8, 1, 9, 2, 10, 3, 11);
                v409 = v494 + 16;
            } while (v494 != 48);
            a1 = *(ptr_u *)&local_278[40];
            a2 = *(ptr_u *)&local_278[32];
            v3 = *(uint64_u *)&local_278[24];
            v4 = *(uint32_u *)&local_2c8[52];
        }
        v2 = *(ptr_u *)&g_14a92da38;
    }
    v505 = a1->f0x160_64;
    *(v256_u *)&a2->f0x120_32 = v256(0, 0, 0, 0);
    a2->f0x120_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x130_64 = 0;
    if (__builtin_expect(!!(v505 != 0), 0)) {
        v506 = *(uint64_u *)&g_14a92da40;
        v507 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v508 = (struct s_145017dc0_62 *)((fn_t)v507->f0x130_64)(v506, v505, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v508 == NULL) {
            v509 = 0;
        } else {
            v510 = *(ptr_u *)local_278;
            if (v510 == NULL) {
                v509 = 0;
            } else {
                a2->f0x120_32 = (uint32_t)((*(uint64_u *)(v508->f0x28_64 + 24) - v3) >> 5);
                a2->f0x124_32 = (int8_t)v510->f0x10_8;
                a2->f0x128_32 = (int8_t)v510->f0x14_8;
                a2->f0x130_64 = v510->f0x0_64;
                a2->f0x138_32 = v510->f0x18_32;
                a2->f0x13c_32 = v510->f0x1c_32;
                v509 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v509;
    }
    v511 = a1->f0x168_64;
    *(v256_u *)&a2->f0x140_32 = v256(0, 0, 0, 0);
    a2->f0x140_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x150_64 = 0;
    if (__builtin_expect(!!(v511 != 0), 0)) {
        v512 = *(uint64_u *)&g_14a92da40;
        v513 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v514 = (struct s_145017dc0_66 *)((fn_t)v513->f0x130_64)(v512, v511, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v514 == NULL) {
            v515 = 0;
        } else {
            v516 = *(ptr_u *)local_278;
            if (v516 == NULL) {
                v515 = 0;
            } else {
                a2->f0x140_32 = (uint32_t)((*(uint64_u *)(v514->f0x28_64 + 24) - v3) >> 5);
                a2->f0x144_32 = (int8_t)v516->f0x10_8;
                a2->f0x148_32 = (int8_t)v516->f0x14_8;
                a2->f0x150_64 = v516->f0x0_64;
                a2->f0x158_32 = v516->f0x18_32;
                a2->f0x15c_32 = v516->f0x1c_32;
                v515 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v515;
    }
    v517 = a1->f0x170_64;
    *(v256_u *)&a2->f0x160_32 = v256(0, 0, 0, 0);
    a2->f0x160_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x170_64 = 0;
    if (__builtin_expect(!!(v517 != 0), 0)) {
        v518 = *(uint64_u *)&g_14a92da40;
        v519 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v520 = (struct s_145017dc0_82 *)((fn_t)v519->f0x130_64)(v518, v517, local_278, v3);
        v3 = *(uint64_u *)&g_14a943aa8;
        if (v520 == NULL) {
            v521 = 0;
        } else {
            v522 = *(ptr_u *)local_278;
            if (v522 == NULL) {
                v521 = 0;
            } else {
                a2->f0x160_32 = (uint32_t)((*(uint64_u *)(v520->f0x28_64 + 24) - v3) >> 5);
                a2->f0x164_32 = (int8_t)v522->f0x10_8;
                a2->f0x168_32 = (int8_t)v522->f0x14_8;
                a2->f0x170_64 = v522->f0x0_64;
                a2->f0x178_32 = v522->f0x18_32;
                a2->f0x17c_32 = v522->f0x1c_32;
                v521 = v4;
            }
        }
        v2 = *(ptr_u *)&g_14a92da38;
        v4 = v521;
    }
    *(v256_u *)((void *)a2 + 624) = *(v256_u *)&local_228[288];
    *(v256_u *)((void *)a2 + 592) = *(v256_u *)&local_228[256];
    *(v256_u *)((void *)a2 + 560) = *(v256_u *)&local_228[224];
    *(v256_u *)((void *)a2 + 528) = *(v256_u *)&local_228[192];
    v523 = *(v256_u *)&local_228[96];
    v524 = *(v256_u *)&local_228[128];
    v525 = *(v256_u *)&local_228[160];
    *(v256_u *)((void *)a2 + 400) = *(v256_u *)&local_228[64];
    *(v256_u *)((void *)a2 + 496) = v525;
    *(v256_u *)((void *)a2 + 464) = v524;
    *(v256_u *)((void *)a2 + 432) = v523;
    a2->f0x180_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v3) >> 5);
    a2->f0x184_64 = 0x3f8000003f800000;
    v526 = a1->f0x148_64;
    if (__builtin_expect(!!(v526 != 0), 0)) {
        v527 = *(uint64_u *)&g_14a92da40;
        v528 = *(ptr_u *)&g_146b16378;
        *(uint64_u *)local_278 = 0;
        v529 = (struct s_145017dc0_86 *)((fn_t)v528->f0x130_64)(v527, v526, local_278, v3);
        if (v529 != NULL) {
            a2->f0x180_32 = (uint32_t)((*(uint64_u *)(v529->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            v530 = (float)(int32_t)(uint32_t)v529->f0x38_16;
            a2->f0x184_f32 = v530;
            a2->f0x188_f32 = 1.0f / v530;
        }
    }
    v531 = a5;
    v532 = (struct s_145017dc0_59 *)a1->f0x1a8_64;
    if (v532 != NULL) {
        a2->f0x290_f32 = 1.0f / (float)(int32_t)(uint32_t)v532->f0x3a_16;
    }
    v533 = *(ptr_u *)&local_228[32];
    v534 = *(ptr_u *)&local_228[24];
    v535 = v533 + (uint64_t)v531 * 480;
    a2->f0x294_32 = *(uint32_u *)(v535 + 3244);
    v536 = *(uint128_t *)((void *)v534 + ((uint32_t)v531 << 7) + 688);
    a2->f0x2b0_64 = v536;
    a2->f0x2b8_32 = (uint32_t)(v536 >> 64);
    a2->f0x2bc_32 = (uint16_t)sub_14501ab30(v534);
    v537 = *(uint128_t *)(v535 + 3216);
    a2->f0x2c0_64 = v537;
    a2->f0x2c8_32 = (uint32_t)(v537 >> 64);
    v538 = sub_144e98420(v533);
    sub_144e404e0((uint32_t)v538, local_278, local_228);
    a2->f0x2cc_32 = *(uint16_u *)local_278;
    __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v535 + 3624),   &v539);
    *(uint128_u *)((void *)a2 + 720) = v539;
    v540 = *(ptr_u *)&g_146b16378;
    v541 = v540->f0x38_64;
    if (__builtin_expect(!!(v541 != (uint64_t)sub_14501ab10), 0)) {
        ((fn_t)v541)(*(uint64_u *)&g_14a92da40, local_278, local_228);
        v540 = *(ptr_u *)&g_146b16378;
    } else {
        sub_14501ab10(16, local_278);
    }
    a2->f0x298_64 = *(uint64_u *)local_278;
    v542 = v540->f0x40_64;
    if (__builtin_expect(!!(v542 != (uint64_t)sub_14501ac50), 0)) {
        ((fn_t)v542)(*(uint64_u *)&g_14a92da40, local_228);
    } else {
        sub_14501ac50(80, local_228);
    }
    a2->f0x2a0_64 = *(uint64_u *)local_228;
    return v4;
}

void *sub_14501ab10(uint64_t a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint64_u *)&g_14ab4a010;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return a2;
}

int32_t sub_14501ab30(struct s_14501ab80_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint16_t local_a;
    uint32_t local_8;
    uint8_t local_2[2];

    v1 = sub_14501ab80(a1);
    sub_144ed1670((uint32_t)v1, &local_a, local_2, &local_8);
    v2 = local_8;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = 0;
        } else {
            v3 = local_a;
        }
    } else {
        v3 = (uint32_t)local_a + 1024;
    }
    return v3;
}

int32_t sub_14501ab80(struct s_14501ab80_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v7, v8, v9;
    uint8_t v4, v10;
    void *v6;

    v1 = a1->f0x380_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 0) {
            return 0;
        }
        v2 = *(uint64_u *)&g_14a92ea40;
        v3 = v2 + 0x163a70;
        if (__builtin_expect(!!(v2 > (uint64_t)a1), 1)) {
            v4 = 0;
        } else {
            v4 = v3 >= (uint64_t)a1;
        }
        if (v4 == 0) {
            return 0;
        }
        v5 = ((int64_t)((uint64_t)a1 - v2) >> 4) * -829067149380204567;
        v6 = *(ptr_u *)&g_14a92ea28;
        v7 = 0;
    } else {
        v8 = *(uint64_u *)&g_14a92ea48;
        v9 = v8 + 0xc19f00;
        if (v8 > (uint64_t)a1) {
            v10 = 0;
        } else {
            v10 = v9 >= (uint64_t)a1;
        }
        if (__builtin_expect(!!(v10 == 0), 0)) {
            return 0;
        }
        v5 = ((int64_t)((uint64_t)a1 - v8) >> 8) * -6656041676080766047;
        v6 = *(ptr_u *)&g_14a92ea30;
        v7 = 1;
    }
    return sub_14501ac30(v5, *(uint16_u *)(v6 + ((uint64_t)(uint16_t)v5 << 1)), v7);
}

int32_t sub_14501ac30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2 << 16;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return v1 | (a1 & 0x7fff);
    }
    return v1 | (uint16_t)a1 | 0x8000;
}

void *sub_14501ac50(uint64_t a1, void *a2)
{
    uint128_t v1, v2;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa117e76c, 2.0f,   &v1);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa1e6e00e, 0.0f,   &v2);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, v1, 0, 4, 2, 3), v2, 0, 1, 4, 4);
    return a2;
}
