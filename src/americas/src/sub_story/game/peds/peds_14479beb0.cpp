#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14479beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140547b70.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/task/ai_1406910d0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/peds/peds_1409b1760.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_1411924d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/peds/peds_141306b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4590.h"
#include "americas/src/sub_story/game/audio/audio_14179efd0.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/physics/physics_142112df0.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142113610.h"
#include "americas/src/sub_story/game/physics/physics_1421139e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142113e00.h"
#include "americas/src/sub_story/game/physics/physics_142113f80.h"
#include "americas/src/sub_story/game/physics/physics_1424e60e0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"
#include "americas/src/sub_story/game/physics/physics_145e703b0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3130.h"
#include "americas/src/sub_story/game/peds/peds_145ef43a0.h"

uint64_t class_146336eb0::vf6(struct s_1402529b0_3 *a2, void *a3)
{
    uint8_t v1, v21, v23, v26, v27, v30, v41, v45, v103, v174, v184, v187, v222, v390, v393, v413;
    struct s_14479beb0_33 *v2, *v416;
    uint64_t v3, v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v29, v31, v32, v33, v34, v36, v37, v38,
        v53, v54, v55, v57, v60, v61, v62, v63, v65, v67, v69, v72, v74, v80, v100, v101, v102, v104,
        v105, v109, v110, v111, v115, v116, v117, v119, v121, v123, v126, v127, v128, v129, v130, v133,
        v134, v135, v138, v139, v140, v144, v145, v146, v148, v150, v155, v156, v159, v160, v162, v163,
        v164, v167, v169, v172, v173, v175, v176, v177, v179, v180, v181, v182, v185, v192, v195, v208,
        v209, v212, v213, v217, v226, v227, v229, v231, v232, v233, v240, v242, v243, v244, v248, v249,
        v250, v252, v253, v255, v259, v260, v263, v266, v268, v269, v270, v271, v274, v275, v276, v279,
        v280, v281, v284, v285, v286, v289, v290, v291, v293, v302, v303, v304, v312, v313, v342, v359,
        v362, v368, v372, v378, v379, v380, v382, v383, v384, v388, v396, v403, v404, v407, v414, v415,
        v422, v426;
    struct s_1452f6e20_2 *v6, *v9, *v20, *v35, *v56, *v112, *v131, *v136, *v141, *v147, *v165, *v178,
        *v183, *v210, *v234, *v245, *v251, *v261, *v272, *v277, *v282, *v287, *v292, *v305, *v381, *v385,
        *v405;
    void *v7, *v10, *v11, *v44, *v78, *v85, *v154, *v200, *v202, *v204, *v223, *v326, *v330, *v336, *v399,
        *v401, *v417;
    uint32_t v8, v48, v49, v66, v70, v71, v73, v76, v77, v79, v83, v84, v88, v90, v91, v92, v93, v118,
        v120, v124, v125, v142, v149, v153, v158, v166, v170, v171, v193, v199, v201, v203, v207, v214,
        v216, v219, v220, v224, v299, v320, v321, v322, v323, v324, v325, v328, v329, v332, v333, v334,
        v335, v377, v389, v392, v395, v397, v400, v406, v409, v420, v421, v424, v425;
    float v22, v25, v40, v42, v43, v50, v51, v58, v82, v94, v95, v96, v97, v98, v99, v113, v114, v132,
        v137, v161, v188, v190, v228, v230, v235, v236, v241, v246, v247, v254, v273, v278, v283, v288,
        v294, v295, v296, v297, v300, v301, v306, v307, v308, v309, v314, v315, v316, v317, v337, v338,
        v339, v340, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v360, v363, v364, v369, v370, v373, v374, v386, v411, v412;
    struct s_14479beb0_35 *v24, *v39;
    struct s_14479beb0_36 *v28;
    struct s_14479beb0_39 *v46, *v47;
    bool v52;
    struct s_14479beb0_40 *v59;
    int32_t v64, v237, v238, v398;
    struct s_14479beb0_41 *v68;
    struct s_14479beb0_42 *v75;
    struct s_14479beb0_43 *v81;
    struct s_140441670_0 *v86;
    uint128_t v87, v211, v258, v262, v264, v265, v311, v327, v331, v365, v366, v375, v376;
    struct s_14479beb0_44 *v89;
    struct s_14479beb0_47 *v106;
    struct s_14479beb0_46 *v107;
    struct s_14479beb0_45 *v108;
    struct s_14479beb0_48 *v122;
    struct s_143d330c0_0 *v143;
    struct s_14479beb0_50 *v151;
    struct s_14479beb0_51 *v152, *v157;
    struct s_14479beb0_52 *v168;
    struct s_14479beb0_54 *v186;
    struct s_14479beb0_55 *v189;
    struct s_14479beb0_56 *v191;
    struct s_14479beb0_58 *v194;
    struct s_14479beb0_59 *v196;
    struct s_14479beb0_60 *v197;
    struct s_14479beb0_61 *v198;
    struct s_14479beb0_63 *v205;
    struct s_14479beb0_64 *v206;
    struct s_140dd72d0_1 *v215;
    struct s_14479beb0_103 *v218;
    struct s_140dd76f0_0 *v221;
    struct s_1406910d0_0 *v225;
    struct s_14479beb0_66 *v239;
    struct s_14479beb0_65 *v256, *v318;
    struct s_144e40a00_0 *v257;
    struct s_140dd72d0_1 *v267;
    struct s_14479beb0_68 *v298;
    struct s_14479beb0_73 *v310;
    struct s_14479beb0_77 *v319;
    struct s_14479beb0_87 *v341;
    struct s_14479beb0_79 *v358;
    struct s_14479beb0_81 *v361;
    struct s_14479beb0_83 *v367;
    struct s_14479beb0_85 *v371;
    struct s_14479beb0_89 *v387;
    struct s_14479beb0_91 *v391;
    struct s_14479beb0_92 *v394;
    struct s_14479beb0_93 *v402;
    struct s_14479beb0_94 *v408;
    struct s_14053f6a0_1 *v410;
    struct s_14479beb0_96 *v418;
    struct s_14479beb0_97 *v419;
    struct s_14479beb0_102 *v423;
    uint8_t local_19cd;
    uint8_t local_19cc[4];
    uint64_t local_19c8;
    uint32_t local_19bc;
    uint8_t local_19b8[8];
    uint64_t local_19b0;
    uint64_t local_19a8;
    uint64_t local_19a0;
    uint8_t local_1998[8];
    uint8_t local_1990[8];
    uint8_t local_1988[8];
    uint8_t local_1980[8];
    uint64_t local_1978;
    uint64_t local_1970;
    uint8_t local_1968[48];
    uint8_t local_1938[12];
    uint8_t local_1928[12];
    uint8_t local_1918[16];
    uint8_t local_1908[32];
    uint8_t local_318[548];

    __chkstk();
    v1 = *(uint8_t *)a3;
    local_1970 = (uint64_t)a3;
    if (v1 != 1) {
        return 6584;
    }
    v2 = (struct s_14479beb0_33 *)a2->f0x18_64;
    if (v2 == NULL) {
        return 6584;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = a2->f0x28_64;
    v6 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v3, v6, ((void *)(v5)), v4);
    v7 = (void *)sub_14502f880(&g_149e48768, ((struct s_140252dd0_1 *)(local_1918)));
    if (*(uint8_t *)v7 != 1) {
        return (uint64_t)v7;
    }
    v7 = (void *)sub_1450572a0(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = *(uint32_u *)(((char *)(v7)) + 236);
    if (v8 == 0) {
        return (uint64_t)v7;
    }
    v9 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    v10 = *(ptr_u *)sub_145105480(a2);
    v11 = *(ptr_u *)(((char *)(v7)) + 240);
    local_19b0 = (uint64_t)v7;
    v12 = ((uint64_t)(sub_140547b70(v8, v11, *(uint32_u *)v10)));
    v13 = a2->f0x8_64;
    v14 = a2->f0x0_64;
    v15 = a2->f0x28_64;
    local_19a8 = (uint64_t)v9;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    local_19a0 = v12 == 0 ? (uint64_t)v11 : v12;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v14, v9, ((void *)(v15)), v13);
    v16 = ((uint64_t)(sub_14502f880(&g_149e48998, ((struct s_140252dd0_1 *)(local_1918)))));
    v17 = a2->f0x8_64;
    v18 = a2->f0x0_64;
    v19 = a2->f0x28_64;
    v20 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    v21 = *(uint8_t *)v16;
    *(uint32_u *)local_1908 = 0;
    *(uint128_t *)local_1918 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v18, v20, ((void *)(v19)), v17);
    v22 = *(float_u *)sub_144fb42c0(&g_149e48950, ((struct s_140252dd0_1 *)(local_1918)));
    v23 = v2->f0xfa_8;
    local_19c8 = (uint64_t)v2;
    v24 = (struct s_14479beb0_35 *)local_1970;
    v25 = v24->f0x8_f32;
    v26 = !(v22 > v25) | ((uint8_t)(v23 - 9) < 254);
    if (v21 != 1) {
        v27 = 0;
    } else {
        v28 = (struct s_14479beb0_36 *)sub_145105480(a2);
        v29 = v28->f0x8_64;
        if (v29 == 0) {
            v29 = *(uint64_u *)(v28->f0x0_64 + 16) + 8;
        }
        v27 = v25 >= *(float_u *)v29;
    }
    local_1978 = (uint64_t)this;
    v30 = (!f32_lessgreater(v25, v22) & !f32_unordered(v25, v22)) | v27;
    v31 = sub_144f1bda0(*(uint32_u *)(local_19c8 + 104));
    v32 = a2->f0x8_64;
    v33 = a2->f0x0_64;
    v34 = a2->f0x28_64;
    v35 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    local_19cd = ((uint8_t)v31 & v26) | v30;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v33, v35, ((void *)(v34)), v32);
    v36 = ((uint64_t)(sub_14502f880(&g_149e489a0, ((struct s_140252dd0_1 *)(local_1918)))));
    v37 = (uint64_t)v24 + 24;
    if (v24->f0x1c_32 == 0) {
        *(uint64_u *)local_1980 = 0;
        *(uint64_u *)local_1998 = 0;
        local_19bc = 0;
        *(uint64_u *)local_19b8 = 0;
        v38 = 0;
        v39 = NULL;
    } else {
        v40 = v22 * 0.5f;
        v41 = v26 & *(uint8_t *)v36;
        *(uint64_u *)local_19b8 = 0;
        local_19bc = 0;
        *(uint64_u *)local_1998 = 0;
        *(uint64_u *)local_1980 = 0;
        *(uint8_t *)local_19cc = v41;
        *(float_u *)local_1988 = v22 * 0.01f;
        v42 = 1.0f / v22;
        v43 = v42 + v42;
        *(float_u *)local_1990 = v42 * 1.1235955f;
        v44 = ((char *)((void *)v24)) + 144;
        v38 = 0;
        v39 = NULL;
        v45 = v41;
        for (;;) {
            v46 = ((struct s_142112df0_1 *)(*(ptr_u *)(((char *)(v44)) - 56)));
            v47 = (struct s_14479beb0_39 *)(v46 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v44 & 1) != 0 ? (uint64_t)v46 : (uint64_t)&g_14a9b1b90));
            v48 = v47->f0x180c_32;
            if (v48 != 11) {
                v49 = v48;
            } else {
                v50 = *(float_u *)(((char *)(v44)) - 64);
                if (!(v50 > 0.0f)) {
                    v51 = v24->f0xc_f32;
                    v52 = f32_unordered(v51, 0.0f);
                    if (f32_lessgreater(v51, 0.0f) || v52) goto L_b37;
                }
                *(uint64_u *)local_19b8 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                if (!(v50 > 0.0f)) goto L_b37;
                v53 = a2->f0x0_64;
                v54 = a2->f0x8_64;
                v55 = a2->f0x28_64;
                v56 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                *(uint128_t *)local_1918 = 0;
                *(uint32_u *)local_1908 = 0;
                *(uint128_u *)&local_1908[8] = 0;
                *(uint64_u *)&local_1908[24] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v53, v56, ((void *)(v55)), v54);
                v57 = ((uint64_t)(sub_144fb42c0(&g_149e48980, ((struct s_140252dd0_1 *)(local_1918)))));
                v58 = *(float_u *)&g_14abbef4c + *(float_u *)v57;
                v59 = (struct s_14479beb0_40 *)local_19a0;
                *(float_u *)local_1918 = v58;
                if (v59->f0xec_8 != 1 || !(v58 >= 1.0f)) {
                    sub_14524fc10(&g_149e48980, a2, local_1918);
                    v60 = __clobbered_rcx;
                } else {
                    *(uint32_u *)local_1968 = 0;
                    sub_14524fc10(&g_149e48980, a2, local_1968);
                    v61 = *(uint64_u *)&g_146df5b88;
                    v62 = v61 >> 32;
                    v63 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + v62;
                    *(uint64_u *)&g_146df5b88 = v63;
                    v64 = (uint32_t)v63 & 0x7fff;
                    if (!(0.3f > 3.051851e-5f * (float)v64)) {
                        v60 = (uint32_t)v64;
                    } else {
                        v65 = (v62 & 0xffffffffffffff00) | 1;
                        local_19cd = 1;
                        *(uint64_u *)local_1980 = v65;
                        *(uint64_u *)local_1998 = v65;
                        v60 = (uint32_t)v64;
                    }
                }
                v49 = v47->f0x180c_32;
                v45 = *(uint8_t *)local_19cc;
                *(uint64_u *)local_19b8 = (v60 & 0xffffffffffffff00) | 1;
            }
            if (v49 <= 8) {
                if (((uint32_t)400 >> (v49 & 0x1f)) & 1) {
                    if (*(float_u *)(((char *)(v44)) - 64) > 0.0f) {
                        if (v49 != 8) {
                            local_19bc = 0;
                        } else {
                            v66 = *(uint32_u *)(((char *)(v44)) - 96);
                            v67 = (uint64_t)v66 & 0x1ffff;
                            if (v67 != 0x1ffff) {
                                v68 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3))));
                                if (v68 == NULL) {
                                    v69 = 0;
                                } else {
                                    v70 = v68->f0x30_32;
                                    v71 = *(uint32_u *)(v68->f0x28_64 + (v67 << 2));
                                    v69 = (((v66 >> 22) ^ ((v71 >> 17) & 0x3ff)) | ((v71 & v70) ^ v70)) != 0 ? 0 : v68->f0x8_32 * (uint32_t)v67 + v68->f0x0_64;
                                }
                            } else {
                                v69 = 0;
                            }
                            v72 = ((struct class_146336eb0 *)(local_1978))->sub_1414498a0();
                            local_19bc = (v72 & 0xffffffffffffff00) | (uint8_t)(v69 == v72);
                            v39 = v24;
                        }
                        v39 = (struct s_14479beb0_35 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
                        if (v38 == 0) {
                            v73 = *(uint32_u *)(((char *)(v44)) - 96);
                            v74 = (uint64_t)v73 & 0x1ffff;
                            if (v74 != 0x1ffff) {
                                v75 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
                                if (v75 == NULL) {
                                    v38 = 0;
                                } else {
                                    v76 = v75->f0x30_32;
                                    v77 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
                                    v38 = (((v73 >> 22) ^ ((v77 >> 17) & 0x3ff)) | ((v77 & v76) ^ v76)) != 0 ? 0 : v75->f0x8_32 * (uint32_t)v74 + v75->f0x0_64;
                                }
                            } else {
                                v38 = 0;
                            }
                        }
                    }
                }
            }
        L_b37:
            if (v45 == 0 || v47->f0x180c_32 != 9) goto continue_b49;
            if ((uint8_t)sub_1452c83d0(v47->f0x15f0_8) == 0 || (v47->f0x15ea_8 & 0x10) == 0) {
                v78 = ((char *)(v44)) - 96;
                v79 = *(uint32_u *)v78;
                v80 = (uint64_t)v79 & 0x1ffff;
                if (v80 != 0x1ffff) {
                    v81 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v79 >> 17) & 0x1f) << 3))));
                    if (v81 == NULL) {
                        v82 = 85.0f;
                    } else {
                        v83 = *(uint32_u *)(v81->f0x28_64 + (v80 << 2));
                        if (((v83 >> 17) & 0x3ff) != v79 >> 22) {
                            v82 = 85.0f;
                        } else {
                            v84 = v81->f0x30_32;
                            if ((v83 & v84) != v84) {
                                v82 = 85.0f;
                            } else {
                                v85 = (void *)v81->f0x0_64;
                                if (v85 == NULL) {
                                    v82 = 85.0f;
                                } else {
                                    v86 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v85)) + (uint32_t)v80 * v81->f0x8_32 + 56)));
                                    if (v86 == NULL) {
                                        v82 = 85.0f;
                                    } else {
                                        v87 = *(uint128_u *)&g_14ab440c8;
                                        *(uint64_u *)local_1908 = *(uint64_u *)&g_14ab440d8;
                                        *(uint128_t *)local_1918 = v87;
                                        if ((uint8_t)sub_140441670(v86, 0xffffffff00000000, ((struct s_140004330_32 *)(local_1918))) == 0) {
                                            v82 = 85.0f;
                                        } else {
                                            v88 = *(uint32_u *)v78;
                                            v89 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v88 >> 17) & 0x1f) << 3))));
                                            v90 = v88 & 0x1ffff;
                                            v91 = v89->f0x30_32;
                                            v92 = *(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2));
                                            v93 = *(uint32_u *)(g_146180bb8 + ((uint64_t)(*(uint8_t *)(((((v88 >> 22) ^ ((v92 >> 17) & 0x3ff)) | ((v92 & v91) ^ v91)) != 0 ? 0 : v90 * v89->f0x8_32 + v89->f0x0_64) + 48) == 2) << 2));
                                            v82 = as_f32(v93);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v82 = 85.0f;
                }
                if (!(v22 > 1e-6f)) {
                    v94 = v24->f0xc_f32;
                    v45 = *(uint8_t *)local_19cc;
                    if (!(v94 > v82)) goto continue_b49;
                    v95 = v82;
                    v96 = 0.0f;
                } else {
                    v97 = v24->f0x8_f32;
                    v94 = v24->f0xc_f32;
                    v98 = v43 * (v97 - v40);
                    v95 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v98 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v98), -0.14999998f, 1.0f)), 0, 32))) * v82;
                    if (!(v94 > v95)) {
                        v45 = *(uint8_t *)local_19cc;
                        goto continue_b49;
                    }
                    v99 = (v97 - *(float_u *)local_1988) * *(float_u *)local_1990;
                    v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v99 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v99), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v99), 0, 32)));
                    v45 = *(uint8_t *)local_19cc;
                }
                v100 = *(uint64_u *)&g_146df5b88;
                v101 = v100 >> 32;
                v102 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + v101;
                *(uint64_u *)&g_146df5b88 = v102;
                v103 = 3.051851e-5f * (float)(int32_t)((uint32_t)v102 & 0x7fff) > v96 + (v95 - v94) / (v95 * 3.0f);
                local_19cd = local_19cd | v103;
                *(uint64_u *)local_1998 = (v101 & 0xffffffffffffff00) | v103;
            } else {
                v45 = *(uint8_t *)local_19cc;
            }
        continue_b49:
            v104 = v24->f0x1c_32 == 0 ? 0 : v37;
            if ((uint64_t)v44 != (uint64_t)*(uint32_u *)(v104 + 4) * 120 + v104) {
                v44 = ((char *)(v44)) + 120;
            } else {
                break;
            }
        }
    }
    v105 = sub_144eb3780(*(uint32_u *)(a2->f0x18_64 + 156));
    *(uint64_u *)local_1990 = v38;
    if (v105 == 0) {
        v106 = (struct s_14479beb0_47 *)local_19c8;
        v107 = (struct s_14479beb0_46 *)local_19a0;
        *(uint32_u *)local_19cc = 0;
    } else {
        v108 = (struct s_14479beb0_45 *)sub_144eb37f0(((void *)(v105 + 64)));
        v107 = (struct s_14479beb0_46 *)local_19a0;
        v106 = (struct s_14479beb0_47 *)local_19c8;
        if (v108 == NULL) {
            *(uint32_u *)local_19cc = 0;
        } else {
            *(uint32_u *)local_19cc = (uint32_t)sub_144e52860(v108->f0x9c_32);
        }
    }
    v109 = a2->f0x0_64;
    v110 = a2->f0x8_64;
    v111 = a2->f0x28_64;
    v112 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v109, v112, ((void *)(v111)), v110);
    v113 = *(float_u *)sub_144fb42c0(&g_149e489a8, ((struct s_140252dd0_1 *)(local_1918)));
    v114 = v24->f0x8_f32;
    if (v24->f0x2_8 == 0 && v113 > v24->f0x4_f32 && v114 >= v113) {
        if (*(uint8_t *)local_19cc == 0) {
            if ((uint8_t)sub_144e24590(v106->f0x9c_32) == 0) {
                v115 = *(uint64_u *)&g_146df5b88;
                v116 = (uint64_t)(uint32_t)v115 * 0x5cdcfaa7 + (v115 >> 32);
                *(uint64_u *)&g_146df5b88 = v116;
                if (0.4f > (float)(int32_t)((uint32_t)v116 & 0x7fff) * 3.051851e-5f) {
                    v117 = (uint64_t)(uint32_t)v116 * 0x5cdcfaa7 + (v116 >> 32);
                    *(uint64_u *)&g_146df5b88 = v117;
                    *(uint64_u *)local_1918 = 0x3f800000bf800000;
                    *(uint64_u *)&local_1918[8] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1908[8] = 0xffffffff00000000;
                    *(uint8_t *)&local_1908[18] = 1;
                    *(uint8_t *)&local_1908[19] = ((uint32_t)v117 & 0x7fff) < 0x3fff;
                    *(uint16_u *)&local_1908[16] = 1;
                    *(uint64_u *)local_1908 = 0x3e99999a3f800000;
                    sub_1459ac480(((struct s_1402ee3f0_37 *)(v106)), ((struct s_1459ac480_1 *)(local_1918)));
                }
            }
        }
        sub_1418cd920(v106, v24, 0, 1);
        v118 = v24->f0x1c_32;
        if (v118 == 0) {
            v119 = 0;
            sub_14040a820(v106, 0, v119);
            v114 = v24->f0x8_f32;
        } else {
            v120 = *(uint32_u *)(((char *)((void *)v24)) + (uint64_t)(v118 - 1) * 120 + 48);
            v121 = (uint64_t)v120 & 0x1ffff;
            if (v121 != 0x1ffff) {
                v122 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v120 >> 17) & 0x1f) << 3))));
                if (v122 == NULL) {
                    v123 = 0;
                    sub_14040a820(v106, 0, v123);
                    v114 = v24->f0x8_f32;
                } else {
                    v124 = v122->f0x30_32;
                    v125 = *(uint32_u *)(v122->f0x28_64 + (v121 << 2));
                    v126 = (((v120 >> 22) ^ ((v125 >> 17) & 0x3ff)) | ((v125 & v124) ^ v124)) == 0 ? v122->f0x8_32 * (uint32_t)v121 + v122->f0x0_64 : 0;
                    sub_14040a820(v106, 0, v126);
                    v114 = v24->f0x8_f32;
                }
            } else {
                v127 = 0;
                sub_14040a820(v106, 0, v127);
                v114 = v24->f0x8_f32;
            }
        }
    }
    v128 = a2->f0x0_64;
    v129 = a2->f0x8_64;
    v130 = a2->f0x28_64;
    v131 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v128, v131, ((void *)(v130)), v129);
    if (v114 >= *(float_u *)sub_144fb42c0(&g_149e488b0, ((struct s_140252dd0_1 *)(local_1918)))) {
        v132 = v24->f0x8_f32;
        v133 = a2->f0x0_64;
        v134 = a2->f0x8_64;
        v135 = a2->f0x28_64;
        v136 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_1968 = 0;
        *(uint32_u *)&local_1968[16] = 0;
        *(uint128_u *)&local_1968[24] = 0;
        *(uint64_u *)&local_1968[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1968)), v133, v136, ((void *)(v135)), v134);
        if (*(float_u *)sub_144fb42c0(&g_149e488b8, ((struct s_140252dd0_1 *)(local_1968))) > v132) {
            *(uint8_t *)local_1918 = 1;
            sub_1412cc170(&g_149e488a8, a2, local_1918);
        }
    }
    if ((*(uint8_t *)local_19b8 & 1) == 0) {
        v137 = v24->f0x8_f32;
        v138 = a2->f0x0_64;
        v139 = a2->f0x8_64;
        v140 = a2->f0x28_64;
        v141 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_1918 = 0;
        *(uint32_u *)local_1908 = 0;
        *(uint128_u *)&local_1908[8] = 0;
        *(uint64_u *)&local_1908[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v138, v141, ((void *)(v140)), v139);
        if (v137 >= *(float_u *)sub_144fb42c0(&g_149e48918, ((struct s_140252dd0_1 *)(local_1918)))) {
            *(uint8_t *)local_1918 = 1;
            sub_1412cc170(&g_149e48900, a2, local_1918);
        }
    }
    if (v24->f0x8_f32 >= v22) {
        v107->f0xed_8 = 1;
        if (v106->f0xfa_8 == 5) {
            v142 = v106->f0x9c_32;
            if ((uint8_t)sub_1402cde80(v142) != 0) {
                v143 = (struct s_143d330c0_0 *)sub_145299740(v142);
                if (v143 != NULL) {
                    sub_143d330c0(v143);
                }
            }
        }
    }
    if (((v24->f0x2_8 | *(uint8_t *)local_19b8) & 1) == 0 && (*(uint8_t *)(local_19a8 + 17) & 2) == 0) {
        sub_1418cd720(a2, v24);
    }
    if (v106->f0xfa_8 == 9 && v24->f0x1_8 == 1) {
        v144 = a2->f0x0_64;
        v145 = a2->f0x8_64;
        v146 = a2->f0x28_64;
        v147 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_1918 = 0;
        *(uint32_u *)local_1908 = 0;
        *(uint128_u *)&local_1908[8] = 0;
        *(uint64_u *)&local_1908[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v144, v147, ((void *)(v146)), v145);
        if (*(float_u *)sub_144fb42c0(&g_149e48988, ((struct s_140252dd0_1 *)(local_1918))) > 0.0f) {
            v148 = v24->f0x1c_32 == 0 ? 0 : v37;
            v149 = *(uint32_u *)(v148 + 4);
            if (v149 != 0) {
                v150 = v148 + (uint64_t)v149 * 120 + 8;
                v151 = (struct s_14479beb0_50 *)(v148 + 8);
                v152 = NULL;
                do {
                    v153 = v151->f0x4c_32;
                    if (v153 != 0) {
                        v154 = (void *)v151->f0x50_64;
                        v155 = (uint64_t)v153 << 3;
                        v156 = 0;
                        for (;;) {
                            v157 = ((struct s_1404b6850_0 *)(*(ptr_u *)(((char *)(v154)) + v156)));
                            if (v157 == NULL) goto continue_14479cc46;
                            v158 = v157->f0x180c_32;
                            if (v158 == 4 || v158 == 9) {
                                v152 = v157;
                                break;
                            }
                        continue_14479cc46:
                            v156 = v156 + 8;
                            if (v155 == v156) break;
                        }
                    }
                    v151 = ((struct s_140245e50_32 *)(((char *)((void *)v151)) + 120));
                } while ((uint64_t)v151 != v150);
                if (v152 != NULL) {
                    v159 = *(uint64_u *)&g_146df5b88;
                    v160 = (uint64_t)(uint32_t)v159 * 0x5cdcfaa7 + (v159 >> 32);
                    *(uint64_u *)&g_146df5b88 = v160;
                    v161 = (float)(int32_t)((uint32_t)v160 & 0x7fff) * 3.051851e-5f;
                    v162 = a2->f0x0_64;
                    v163 = a2->f0x8_64;
                    v164 = a2->f0x28_64;
                    v165 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                    *(uint32_u *)local_1908 = 0;
                    *(uint128_t *)local_1918 = 0;
                    *(uint128_u *)&local_1908[8] = 0;
                    *(uint64_u *)&local_1908[24] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v162, v165, ((void *)(v164)), v163);
                    if (*(float_u *)sub_144fb42c0(&g_149e48988, ((struct s_140252dd0_1 *)(local_1918))) > v161) {
                        sub_1411924d0(v152, ((struct s_1411924d0_1 *)(local_1918)));
                        v166 = v152->f0x17fc_32;
                        v167 = (uint64_t)v166 & 0x1ffff;
                        if (v167 != 0x1ffff) {
                            v168 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v166 >> 17) & 0x1f) << 3))));
                            if (v168 == NULL) {
                                v169 = 0;
                                sub_142b86770(v106, 0, v169, ((struct s_140001830_35 *)(local_1918)));
                            } else {
                                v170 = v168->f0x30_32;
                                v171 = *(uint32_u *)(v168->f0x28_64 + (v167 << 2));
                                v172 = (((v166 >> 22) ^ ((v171 >> 17) & 0x3ff)) | ((v171 & v170) ^ v170)) == 0 ? v168->f0x8_32 * (uint32_t)v167 + v168->f0x0_64 : 0;
                                sub_142b86770(v106, 0, v172, ((struct s_140001830_35 *)(local_1918)));
                            }
                        } else {
                            v173 = 0;
                            sub_142b86770(v106, 0, v173, ((struct s_140001830_35 *)(local_1918)));
                        }
                    }
                }
            }
        }
    }
    v174 = (uint8_t)*(uint64_u *)local_19b8 | v24->f0x2_8;
    *(ptr_u *)local_1988 = v39;
    if ((v174 & 1) == 0 && (*(uint8_t *)(local_19a8 + 23) & 1) == 0) {
        sub_142113610(a2, v24, ((struct s_1400f3720_60 *)(v107)));
    }
    v175 = a2->f0x0_64;
    v176 = a2->f0x8_64;
    v177 = a2->f0x28_64;
    v178 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint32_u *)local_1908 = 0;
    *(uint128_t *)local_1918 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v175, v178, ((void *)(v177)), v176);
    v179 = ((uint64_t)(sub_14502f880(&g_149e48938, ((struct s_140252dd0_1 *)(local_1918)))));
    v180 = a2->f0x8_64;
    v181 = a2->f0x0_64;
    v182 = a2->f0x28_64;
    v183 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    v184 = *(uint8_t *)v179;
    *(uint32_u *)local_1908 = 0;
    *(uint128_t *)local_1918 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v181, v183, ((void *)(v182)), v180);
    v185 = ((uint64_t)(sub_144fb42c0(&g_149e48978, ((struct s_140252dd0_1 *)(local_1918)))));
    v186 = (struct s_14479beb0_54 *)local_1978;
    v187 = v184 ^ 1;
    if (((v107->f0xec_8 | v187) & 1) == 0) {
        v188 = *(float_u *)v185;
        v189 = (struct s_14479beb0_55 *)local_19b0;
        if (v188 > 0.0f) {
            if (v24->f0x8_f32 > v188) {
                *(uint8_t *)local_1918 = 0;
                sub_1412cc170(&g_149e48938, a2, local_1918);
                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48978)), a2);
                v190 = v24->f0x8_f32;
                v191 = (struct s_14479beb0_56 *)sub_145105480(a2);
                v192 = v191->f0x8_64;
                if (v192 == 0) {
                    v192 = *(uint64_u *)(v191->f0x0_64 + 16) + 8;
                }
                if (*(float_u *)v192 * 0.75f >= v190) {
                    v107->f0xed_8 = 0;
                }
            }
        }
    } else {
        if (v184 == 0) {
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48978)), a2);
        } else {
            *(float_u *)local_1918 = v24->f0x8_f32 + 250.0f;
            sub_14524fc10(&g_149e48978, a2, local_1918);
        }
        v189 = (struct s_14479beb0_55 *)local_19b0;
    }
    if ((local_19cd & 1) != 0 && v107->f0xec_8 == 1) {
        if ((*(uint8_t *)local_1998 & 1) == 0) {
            sub_140767cf0(v107, 0);
        } else {
            sub_1424e60e0(v107);
            *(ptr_u *)local_1918 = local_1968;
            *(ptr_u *)&local_1918[8] = (void *)sub_14479e4f0;
            *(ptr_u *)local_1908 = (void *)sub_1401167b0;
            *(ptr_u *)local_1968 = v106;
            *(ptr_u *)&local_1908[8] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1918)));
        }
    }
    v193 = v189->f0x10_32;
    if (((uint8_t)v193 & 4) != 0) {
        v194 = (struct s_14479beb0_58 *)local_19b0;
        v195 = sub_1409d6b40(v194->f0xec_32, ((struct s_140049ac0_35 *)(v194->f0xf0_64)));
        if (((uint8_t)v193 & 8) == 0 && (uint8_t)v195 == 0) {
            if (!((v193 >> 8) & 1)) {
                v196 = (struct s_14479beb0_59 *)local_19b0;
                v196->f0x10_32 = v193 | 0x100;
                if ((v196->f0x28_64 | v196->f0x18_64) != 0) {
                    v197 = (struct s_14479beb0_60 *)local_19b0;
                    ((fn_t)v197->f0x30_64)(((char *)((void *)v197)) + 24, 8);
                }
            }
            v198 = (struct s_14479beb0_61 *)local_19b0;
            if ((*(uint8_t *)local_1980 & 1) != 0) {
                v199 = v198->f0x10_32;
                if (!((v199 >> 9) & 1)) {
                    v198->f0x10_32 = v199 | 0x200;
                    if ((v198->f0x28_64 | v198->f0x18_64) != 0) {
                        ((fn_t)v198->f0x30_64)(((char *)((void *)v198)) + 24, 9);
                    }
                }
            }
            v200 = (void *)(local_19a8 + 2168);
            sub_140004b40(((struct s_140004b40_0 *)(v200)));
            sub_145883d30(v198, v24->f0x0_8 ^ 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v200)));
        }
    }
    v201 = *(uint32_u *)(local_19a8 + 16);
    *(uint32_u *)local_19b8 = v201;
    if (((v187 | (uint8_t)v201) & 1) == 0) {
        v202 = (void *)a2->f0x28_64;
        if (v202 == NULL) {
            v203 = 0;
        } else {
            v203 = *(uint32_u *)*(uint64_u *)v202;
        }
        v204 = (void *)(((uint64_t)(v203 % v186->f0x30_32) << 3) + v186->f0x28_64);
        do {
            v205 = ((struct s_140242ce0_33 *)(*(ptr_u *)v204));
            v204 = ((char *)((void *)v205)) + 24;
        } while (v203 != v205->f0x0_32);
        v206 = (struct s_14479beb0_64 *)local_19a8;
        v207 = v205->f0x10_32;
        if (sub_14053f6a0(v206->f0x13c_32, ((struct s_14053f6a0_1 *)(v206->f0x140_64)), v207) == 0) {
            v208 = a2->f0x0_64;
            v209 = a2->f0x8_64;
            v210 = (struct s_1452f6e20_2 *)a2->f0x20_64;
            *(uint32_u *)local_1908 = 0;
            *(uint128_t *)local_1918 = 0;
            *(uint128_u *)&local_1908[8] = 0;
            *(uint64_u *)&local_1908[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v208, v210, v202, v209);
            v211 = sub_145e703b0(((struct s_140252dd0_1 *)(local_1918)));
            sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
            *(uint64_u *)local_318 = 1000;
            *(uint64_u *)&local_318[8] = 123;
            *(uint32_u *)&local_318[508] = 0x1ffff;
            *(uint64_u *)&local_318[512] = 0;
            *(uint64_u *)&local_318[520] = 0x100000000;
            *(uint32_u *)&local_318[528] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v212 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v213 = *(uint64_u *)v212;
            if (v213 == 0) {
                *(uint32_u *)&local_318[532] = 0;
            }
            v106 = (struct s_14479beb0_47 *)local_19c8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v213 = *(uint64_u *)v212;
            }
            if (v213 == 0) {
                *(uint32_u *)&local_318[536] = 0;
            }
            *(uint8_t *)&local_318[540] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v213 = *(uint64_u *)v212;
            }
            if (v213 == 0) {
                *(uint32_u *)&local_318[544] = 0;
            }
            *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
            sub_145ec3130(((struct s_14053f630_0 *)(local_318)), v211);
            sub_14053f610(((struct s_14053f610_0 *)(local_318)), 8);
            v214 = v24->f0x1c_32;
            if (v214 == 0) {
                v215 = NULL;
            } else {
                v216 = *(uint32_u *)(((char *)((void *)v24)) + (uint64_t)(v214 - 1) * 120 + 48);
                v217 = (uint64_t)v216 & 0x1ffff;
                if (v217 != 0x1ffff) {
                    v218 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v216 >> 17) & 0x1f) << 3))));
                    if (v218 == NULL) {
                        v215 = NULL;
                    } else {
                        v219 = v218->f0x30_32;
                        v220 = *(uint32_u *)(v218->f0x28_64 + (v217 << 2));
                        v215 = (struct s_140dd72d0_1 *)((((v216 >> 22) ^ ((v220 >> 17) & 0x3ff)) | ((v220 & v219) ^ v219)) == 0 ? v218->f0x8_32 * (uint32_t)v217 + v218->f0x0_64 : 0);
                    }
                } else {
                    v215 = NULL;
                }
            }
            sub_140dd72d0(((struct s_14053f610_0 *)(local_318)), v215);
            sub_14053f650(((struct s_14053f610_0 *)(local_318)), ((void *)(*(uint64_u *)sub_145105480(a2))));
            sub_142b7aed0(((struct s_1405369d0_33 *)(local_318)), 0);
            v221 = (struct s_140dd76f0_0 *)local_19a8;
            *(uint32_u *)&local_1928[8] = v207;
            sub_140dd76f0(v221, ((struct s_1404b6850_0 *)(local_1918)), ((struct s_140014c20_0 *)(local_1928)), 0);
            *(uint64_u *)&local_318[8] = 123;
            sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
        }
        v222 = *(uint64_u *)local_1988;
        if (v186->f0x40_32 == 0) {
            v223 = (void *)a2->f0x28_64;
            if (v223 == NULL) {
                v224 = 0;
            } else {
                v224 = *(uint32_u *)*(uint64_u *)v223;
            }
            v186->f0x40_32 = v224;
        }
        v225 = (struct s_1406910d0_0 *)sub_140252c30(((struct s_140013e80_0 *)(v186->f0x10_64)), 0xd95d39a4);
        if (v225 != NULL) {
            *(ptr_u *)&local_1918[8] = local_1908;
            *(uint64_u *)local_1918 = 64;
            sub_1406910d0(v225, ((struct s_140003fc0_0 *)(local_1918)));
            v226 = *(uint64_u *)&g_146df5b88;
            v227 = (uint64_t)(uint32_t)v226 * 0x5cdcfaa7 + (v226 >> 32);
            *(uint64_u *)&g_146df5b88 = v227;
            if ((v222 & 1) != 0) {
                v228 = v24->f0x8_f32;
                v229 = f32_to_i32_trunc((float)*(int32_u *)&local_1918[4] * 3.0517578e-5f * (float)(int32_t)((uint32_t)v227 & 0x7fff));
                if (v107->f0xec_8 == 1) {
                    v230 = v24->f0x4_f32;
                    v231 = a2->f0x0_64;
                    v232 = a2->f0x8_64;
                    v233 = a2->f0x28_64;
                    v234 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                    *(uint128_t *)local_1968 = 0;
                    *(uint32_u *)&local_1968[16] = 0;
                    *(uint128_u *)&local_1968[24] = 0;
                    *(uint64_u *)&local_1968[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1968)), v231, v234, ((void *)(v233)), v232);
                    v235 = *(float_u *)sub_144fb42c0(&g_149e48958, ((struct s_140252dd0_1 *)(local_1968)));
                    v236 = 1.0f / v235;
                    v237 = f32_to_i32_trunc(f32_round_floor((v230 - v22) * v236));
                    v238 = f32_to_i32_trunc(f32_round_floor((v228 - v22) * v236));
                    v239 = (struct s_14479beb0_66 *)sub_145105480(a2);
                    v240 = v239->f0x8_64;
                    if (v240 == 0) {
                        v240 = *(uint64_u *)(v239->f0x0_64 + 16) + 8;
                    }
                    if (v238 <= v237) {
                        v106 = (struct s_14479beb0_47 *)local_19c8;
                    } else {
                        v241 = *(float_u *)v240;
                        v242 = a2->f0x0_64;
                        v243 = a2->f0x8_64;
                        v244 = a2->f0x28_64;
                        v245 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                        *(uint32_u *)&local_1968[16] = 0;
                        v246 = v241 - v235;
                        *(uint128_t *)local_1968 = 0;
                        *(uint128_u *)&local_1968[24] = 0;
                        *(uint64_u *)&local_1968[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1968)), v242, v245, ((void *)(v244)), v243);
                        v247 = *(float_u *)sub_144fb42c0(&g_149e48960, ((struct s_140252dd0_1 *)(local_1968)));
                        v248 = a2->f0x0_64;
                        v249 = a2->f0x8_64;
                        v250 = a2->f0x28_64;
                        v251 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                        *(uint32_u *)&local_1968[16] = 0;
                        *(uint128_t *)local_1968 = 0;
                        *(uint64_u *)&local_1968[40] = 0;
                        v186 = (struct s_14479beb0_54 *)local_1978;
                        *(uint128_u *)&local_1968[24] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1968)), v248, v251, ((void *)(v250)), v249);
                        v106 = (struct s_14479beb0_47 *)local_19c8;
                        v252 = ((uint64_t)(sub_144fb42c0(&g_149e48968, ((struct s_140252dd0_1 *)(local_1968)))));
                        v253 = *(uint64_u *)&g_146df5b88;
                        v254 = f32_fma((float)v238, *(float_u *)v252, v247);
                        v255 = (uint64_t)(uint32_t)v253 * 0x5cdcfaa7 + (v253 >> 32);
                        *(uint64_u *)&g_146df5b88 = v255;
                        if (!(v228 >= v246)) {
                            if (!(v254 >= (float)(int32_t)((uint32_t)v255 & 0x7fff) * 3.051851e-5f)) goto L_b164;
                        }
                        v256 = (struct s_14479beb0_65 *)v186->f0x10_64;
                        v257 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)((v256->f0x8_64 & 0xfffffffffffffff0) + 156));
                        if (v257 == NULL) {
                            v258 = 0;
                        } else {
                            sub_144e40a00(v257, local_1968);
                            v256 = (struct s_14479beb0_65 *)v186->f0x10_64;
                            v258 = *(uint128_t *)local_1968;
                        }
                        v259 = a2->f0x0_64;
                        v260 = a2->f0x28_64;
                        v261 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                        v262 = v_fmul32x4(v258, *(uint128_u *)((v256->f0x8_64 & 0xfffffffffffffff0) + 80));
                        v263 = a2->f0x8_64;
                        *(uint128_t *)local_1968 = 0;
                        *(uint32_u *)&local_1968[16] = 0;
                        *(uint128_u *)&local_1968[24] = 0;
                        *(uint64_u *)&local_1968[40] = 0;
                        v264 = v_shuffle32x4(v262, 0, 0, 1, 2, 7);
                        v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1968)), v259, v261, ((void *)(v260)), v263);
                        v266 = ((uint64_t)(sub_144fb42c0(&g_149e48970, ((struct s_140252dd0_1 *)(local_1968)))));
                        v106 = (struct s_14479beb0_47 *)local_19c8;
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7))) > *(float_u *)v266) {
                            v267 = (struct s_140dd72d0_1 *)((struct class_146336eb0 *)(v186))->sub_1414498a0();
                            sub_14479e520(((struct s_14479e520_0 *)(v225)), ((struct s_14002c4f0_0 *)(*(uint64_u *)(*(uint64_u *)&local_1918[8] + (v229 << 3)))), v267);
                        }
                    }
                }
            L_b164:
                v107 = (struct s_14479beb0_46 *)local_19a0;
                if ((((uint8_t)local_19bc | !(v228 > v22 + v22)) & 1) == 0) {
                    sub_14479e520(((struct s_14479e520_0 *)(v225)), ((struct s_14002c4f0_0 *)(*(uint64_u *)(*(uint64_u *)&local_1918[8] + (v229 << 3)))), ((struct s_1400016d0_33 *)(*(uint64_u *)local_1990)));
                }
            }
            *(uint32_u *)&local_1918[4] = 0;
            v268 = *(uint64_u *)&local_1918[8];
            if ((uint64_t)local_1908 != v268 && v268 != 0) {
                sub_144d9c130(v268);
            }
        }
    }
    sub_1421139e0(a2);
    v269 = a2->f0x0_64;
    v270 = a2->f0x8_64;
    v271 = a2->f0x28_64;
    v272 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v269, v272, ((void *)(v271)), v270);
    if (*(uint8_t *)sub_14502f880(&g_149e48900, ((struct s_140252dd0_1 *)(local_1918))) == 1) {
        v273 = v24->f0x8_f32;
        v274 = a2->f0x0_64;
        v275 = a2->f0x8_64;
        v276 = a2->f0x28_64;
        v277 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint32_u *)local_1908 = 0;
        *(uint128_t *)local_1918 = 0;
        *(uint128_u *)&local_1908[8] = 0;
        *(uint64_u *)&local_1908[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v274, v277, ((void *)(v276)), v275);
        v278 = *(float_u *)sub_144fb42c0(&g_149e48918, ((struct s_140252dd0_1 *)(local_1918)));
        v279 = a2->f0x0_64;
        v280 = a2->f0x8_64;
        v281 = a2->f0x28_64;
        v282 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint32_u *)local_1908 = 0;
        *(uint128_t *)local_1918 = 0;
        *(uint128_u *)&local_1908[8] = 0;
        *(uint64_u *)&local_1908[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v279, v282, ((void *)(v281)), v280);
        v283 = *(float_u *)sub_144fb42c0(&g_149e48920, ((struct s_140252dd0_1 *)(local_1918)));
        v284 = a2->f0x0_64;
        v285 = a2->f0x8_64;
        v286 = a2->f0x28_64;
        v287 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint32_u *)local_1908 = 0;
        *(uint128_t *)local_1918 = 0;
        *(uint128_u *)&local_1908[8] = 0;
        *(uint64_u *)&local_1908[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v284, v287, ((void *)(v286)), v285);
        v288 = *(float_u *)sub_144fb42c0(&g_149e48908, ((struct s_140252dd0_1 *)(local_1918)));
        v289 = a2->f0x0_64;
        v290 = a2->f0x8_64;
        v291 = a2->f0x28_64;
        v292 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint32_u *)local_1908 = 0;
        *(uint128_t *)local_1918 = 0;
        *(uint128_u *)&local_1908[8] = 0;
        *(uint64_u *)&local_1908[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v289, v292, ((void *)(v291)), v290);
        v293 = ((uint64_t)(sub_144fb42c0(&g_149e48910, ((struct s_140252dd0_1 *)(local_1918)))));
        v294 = v283 - v278;
        v295 = *(float_u *)v293;
        if (v294 >= 1e-6f) {
            v296 = (v273 - v278) / v294;
            v297 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v296 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v296)), 0, 32))), v295 - v288, v288);
        } else {
            v297 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v283 <= v273), (uint128_t)as_u32(v295), (uint128_t)as_u32(v288)));
        }
        v107->f0xe0_f32 = v297;
        v298 = (struct s_14479beb0_68 *)sub_1450572a0(v106->f0x9c_32);
        v299 = *(uint32_u *)*(uint64_u *)sub_145105480(a2);
        if ((uint8_t)sub_142113e00(*(uint64_u *)(v186->f0x10_64 + 8), v299) == 0 && v107->f0xec_8 == 1) {
            v300 = v107->f0xd8_f32;
            if (v300 > 0.0f) {
                v301 = v107->f0xdc_f32;
                v302 = a2->f0x0_64;
                v303 = a2->f0x8_64;
                v304 = a2->f0x28_64;
                v305 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                *(uint32_u *)local_1908 = 0;
                v306 = v301 / v300;
                *(uint128_t *)local_1918 = 0;
                *(uint128_u *)&local_1908[8] = 0;
                *(uint64_u *)&local_1908[24] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v302, v305, ((void *)(v304)), v303);
                v106 = (struct s_14479beb0_47 *)local_19c8;
                v307 = *(float_u *)sub_144fb42c0(&g_149e48928, ((struct s_140252dd0_1 *)(local_1918)));
                if (v307 > v306) {
                    if (-1e-6f >= v307) {
                        v308 = (v307 - v306) / v307;
                        v309 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v308 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v308), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v308), 0, 32)));
                    } else {
                        v309 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v306) & 0x3f800000));
                    }
                    v310 = (struct s_14479beb0_73 *)v298->f0xf0_64;
                    v311 = sub_14519bf00(v310->f0x34_32, v310->f0x70_32);
                    sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
                    *(uint64_u *)local_318 = 1000;
                    *(uint64_u *)&local_318[8] = 123;
                    *(uint32_u *)&local_318[508] = 0x1ffff;
                    *(uint64_u *)&local_318[512] = 0;
                    *(uint64_u *)&local_318[520] = 0x100000000;
                    *(uint32_u *)&local_318[528] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v312 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v313 = *(uint64_u *)v312;
                    if (v313 == 0) {
                        *(uint32_u *)&local_318[532] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v313 = *(uint64_u *)v312;
                    }
                    v314 = as_f32((uint32_t)(v311 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    if (v313 == 0) {
                        *(uint32_u *)&local_318[536] = 0;
                    }
                    *(uint8_t *)&local_318[540] = 0;
                    v315 = v314 + v314;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v313 = *(uint64_u *)v312;
                    }
                    v316 = v309 * v315;
                    if (v313 == 0) {
                        *(uint32_u *)&local_318[544] = 0;
                    }
                    v317 = v316 * *(float_u *)&g_14abbef4c;
                    *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
                    sub_140dd72b0(((struct s_14053f610_0 *)(local_318)), v317);
                    sub_14053f610(((struct s_14053f610_0 *)(local_318)), 1);
                    v106 = (struct s_14479beb0_47 *)local_19c8;
                    sub_140dd72d0(((struct s_14053f610_0 *)(local_318)), v106);
                    sub_14053f650(((struct s_14053f610_0 *)(local_318)), ((void *)(*(uint64_u *)sub_145105480(a2))));
                    v318 = (struct s_14479beb0_65 *)v186->f0x10_64;
                    *(uint32_u *)&local_1938[8] = 0xffffffff;
                    sub_140dd76f0(v318, ((struct s_1404b6850_0 *)(local_1918)), ((struct s_140014c20_0 *)(local_1938)), 0);
                    *(uint64_u *)&local_318[8] = 123;
                    sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
                }
            }
        }
    }
    v319 = (struct s_14479beb0_77 *)sub_144fe37f0(v106->f0x9c_32);
    v320 = v319->f0x30_32;
    if (v320 != 0) {
        v321 = v320 - 1;
        v322 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v323 = ((v322 >> 16) ^ v322) * 0x85ebca6b;
        v324 = ((v323 >> 13) ^ v323) * 0xc2b2ae35;
        v325 = (v324 >> 16) ^ v324;
        v326 = (void *)v319->f0x38_64;
        v327 = (uint8_t)v325 & 0x7f;
        v328 = v325 >> 7;
        for (;;) {
            v329 = v328 & v321;
            v330 = ((char *)(v326)) + (uint64_t)v329 * 144;
            v331 = *(uint128_t *)v330;
            v332 = movemask8x16(v_eq8x16(v331, v_shuffle8x16(v327, v327, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v332 != 0) {
                v333 = (uint16_t)v332;
                do {
                    v334 = ctz32(v333);
                    if (*(uint32_u *)(((char *)(v330)) + ((uint64_t)v334 << 3) + 16) != v322) goto continue_14479dbcc;
                    v335 = (v329 << 4) | v334;
                    if (v335 == -1) goto break_b233;
                    v336 = *(ptr_u *)(v319->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v326)) + (uint64_t)(v335 >> 4) * 144 + ((uint64_t)(v334 & 0xf) << 3) + 20) << 3));
                    if (v336 == NULL) goto break_b233;
                    v337 = v24->f0x8_f32;
                    v338 = *(float_u *)(((char *)(v336)) + 332);
                    v339 = *(float_u *)(((char *)(v336)) + ((uint64_t)((uint8_t)*(uint32_u *)local_19cc ^ 1) << 2) + 320);
                    if (v337 >= v22) {
                        v340 = *(float_u *)(((char *)(v336)) + 316);
                        v341 = (struct s_14479beb0_87 *)sub_145105480(a2);
                        v342 = v341->f0x8_64;
                        if (v342 == 0) {
                            v342 = *(uint64_u *)(v341->f0x0_64 + 16) + 8;
                        }
                        v343 = *(float_u *)v342;
                        v344 = v343 - v22;
                        if (v344 >= 1e-6f) {
                            v345 = (v337 - v22) / v344;
                            v346 = as_f32((uint32_t)~(int32_t)-(int32_t)(v345 < 0.0f) & as_u32(f32_min_x86(1.0f, v345)));
                        } else {
                            v346 = as_f32((uint32_t)-(int32_t)(v343 <= v337) & 0x3f800000);
                        }
                        v347 = f32_max_x86(f32_fma(f32_max_x86(0.0f, v346), v340 - v339, v339), 0.0f);
                        v107->f0xc4_f32 = v347;
                    } else {
                        if (v337 >= v113) {
                            v348 = v22 - v113;
                            v349 = *(float_u *)(((char *)(v336)) + 328);
                            v350 = *(float_u *)(((char *)(v336)) + 336);
                            if (!(v348 >= 1e-6f)) {
                                v351 = 0.0f;
                            } else {
                                v352 = (v337 - v113) / v348;
                                v351 = as_f32((uint32_t)~(int32_t)-(int32_t)(v352 < 0.0f) & as_u32(f32_min_x86(1.0f, v352)));
                            }
                            v353 = f32_max_x86(0.0f, v351);
                            v354 = f32_max_x86(f32_fma(v353, v339 - v349, v349), 0.0f);
                            v355 = f32_fma(v353, v338 - v350, v350);
                            v107->f0xc4_f32 = v354;
                            v107->f0xcc_f32 = f32_max_x86(v355, 0.0f);
                            goto break_b233;
                        }
                        v356 = *(float_u *)(((char *)(v336)) + 340);
                        v357 = *(float_u *)(((char *)(v336)) + 344);
                        v358 = (struct s_14479beb0_79 *)sub_145105480(a2);
                        v359 = v358->f0x8_64;
                        if (v359 == 0) {
                            v359 = *(uint64_u *)(v358->f0x0_64 + 16) + 8;
                        }
                        v360 = *(float_u *)v359;
                        v361 = (struct s_14479beb0_81 *)sub_145105480(a2);
                        v362 = v361->f0x8_64;
                        if (v362 == 0) {
                            v362 = *(uint64_u *)(v361->f0x0_64 + 16) + 8;
                        }
                        v363 = v337 / *(float_u *)v362;
                        v364 = v113 / v360;
                        v365 = (uint128_t)as_u32(v356 - v364 * v364);
                        v366 = v_fdiv32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v363 * v363), v_shuffle32x4(v365, v365, 0, 0, 0, 0), 0, 5, 2, 3), v_shuffle32x4((uint128_t)as_u32(v356 - v364), (uint128_t)as_u32(v363), 0, 4, 2, 3)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v364 + -1.0f), insert128(0x3f800000, as_u32(1.0f - v364), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v364), (uint128_t)as_u32(v364), 0, 0, 0, 0)));
                        v107->f0xc4_f32 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7))), 1.0f), 0.0f);
                        v367 = (struct s_14479beb0_83 *)sub_145105480(a2);
                        v368 = v367->f0x8_64;
                        if (v368 == 0) {
                            v368 = *(uint64_u *)(v367->f0x0_64 + 16) + 8;
                        }
                        v369 = *(float_u *)v368;
                        v370 = v24->f0x8_f32;
                        v371 = (struct s_14479beb0_85 *)sub_145105480(a2);
                        v372 = v371->f0x8_64;
                        if (v372 == 0) {
                            v372 = *(uint64_u *)(v371->f0x0_64 + 16) + 8;
                        }
                        v373 = v370 / *(float_u *)v372;
                        v374 = v113 / v369;
                        v375 = (uint128_t)as_u32(v357 - v374 * v374);
                        v376 = v_fdiv32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v373 * v373), v_shuffle32x4(v375, v375, 0, 0, 0, 0), 0, 5, 2, 3), v_shuffle32x4((uint128_t)as_u32(v357 - v374), (uint128_t)as_u32(v373), 0, 4, 2, 3)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v374 + -1.0f), insert128(0x3f800000, as_u32(1.0f - v374), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v374), (uint128_t)as_u32(v374), 0, 0, 0, 0)));
                        v338 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7))), 1.0f);
                    }
                    v107->f0xcc_f32 = f32_max_x86(v338, 0.0f);
                    goto break_b233;
                continue_14479dbcc:
                    v377 = (v333 - 1) & v333;
                    v333 = v377;
                } while (v333 != 0);
            }
            if (movemask8x16(v_select8x16(v331, v_neg8x16(v331), v331) & v_ne8x16(v331, 0)) != 0) break;
            v328 = v329 + 1;
        }
    }
break_b233:
    sub_1415f4590(((struct s_140013e80_0 *)(v186->f0x10_64)), ((struct s_1415f4590_1 *)(v107)));
    if (0.0f >= v107->f0xdc_f32) {
        *(uint8_t *)local_1918 = 0;
        sub_1412cc170(&g_149e48900, a2, local_1918);
    }
    v378 = a2->f0x0_64;
    v379 = a2->f0x8_64;
    v380 = a2->f0x28_64;
    v381 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v378, v381, ((void *)(v380)), v379);
    if (*(uint8_t *)sub_14502f880(&g_149e48880, ((struct s_140252dd0_1 *)(local_1918))) == 1) {
        *(uint8_t *)local_1918 = 0;
        sub_1412cc170(&g_149e48900, a2, local_1918);
    }
    v382 = a2->f0x0_64;
    v383 = a2->f0x8_64;
    v384 = a2->f0x28_64;
    v385 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v382, v385, ((void *)(v384)), v383);
    if (*(uint8_t *)sub_14502f880(&g_149e48888, ((struct s_140252dd0_1 *)(local_1918))) == 1) {
        *(uint8_t *)local_1918 = 0;
        sub_1412cc170(&g_149e48938, a2, local_1918);
    }
    v386 = v24->f0x8_f32;
    v387 = (struct s_14479beb0_89 *)sub_145105480(a2);
    v388 = v387->f0x8_64;
    if (v388 == 0) {
        v388 = *(uint64_u *)(v387->f0x0_64 + 16) + 8;
    }
    if (v386 >= *(float_u *)v388) {
        v107->f0xdc_32 = 0;
        v389 = *(uint32_u *)*(uint64_u *)sub_145105480(a2);
        v390 = (uint8_t)sub_142113e00(*(uint64_u *)(v186->f0x10_64 + 8), v389);
        if (v390 != 0) {
            v107->f0x68_32 = 0x42f00000;
        } else if ((uint8_t)sub_145123660(v106->f0x9c_32) != 0) {
            v107->f0x68_32 = 0x42f00000;
        }
        *(uint8_t *)local_1918 = 0;
        sub_1412cc170(&g_149e488a8, a2, local_1918);
        *(uint8_t *)local_1918 = 0;
        sub_1412cc170(&g_149e48900, a2, local_1918);
        if (v390 != 0) {
            v391 = (struct s_14479beb0_91 *)sub_14179efd0(a2->f0x18_64);
            *(uint8_t *)local_1918 = 0;
            if (v391 != NULL) {
                if ((int32_t)v391->f0x2ec0_32 >= 1) {
                    v392 = 0;
                    v393 = 0;
                    do {
                        v394 = (struct s_14479beb0_92 *)sub_140f50af0(v391, v392);
                        if (v394 != NULL) {
                            v395 = v394->f0xc4_32;
                            v396 = sub_140f50b70(((struct s_140001440_32 *)(v391->f0x2ee8_64)), v395, 1);
                            v397 = v393;
                            v393 = (uint8_t)v396 == 0 ? v397 : (v395 == 5 ? 1 : v397);
                        }
                        v398 = v392 + 1;
                        v392 = v398;
                    } while ((int32_t)v392 < (int32_t)v391->f0x2ec0_32);
                    v107 = (struct s_14479beb0_46 *)local_19a0;
                    *(uint8_t *)local_1918 = v393;
                }
            }
            sub_1412cc170(&g_149e48938, a2, local_1918);
        }
    }
    v399 = (void *)a2->f0x28_64;
    if (v399 == NULL) {
        v400 = 0;
    } else {
        v400 = *(uint32_u *)*(uint64_u *)v399;
    }
    v401 = (void *)(((uint64_t)(v400 % v186->f0x30_32) << 3) + v186->f0x28_64);
    do {
        v402 = ((struct s_140242ce0_33 *)(*(ptr_u *)v401));
        v401 = ((char *)((void *)v402)) + 24;
    } while (v400 != v402->f0x0_32);
    v403 = a2->f0x8_64;
    v404 = a2->f0x0_64;
    v405 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    v406 = v402->f0x10_32;
    *(uint128_t *)local_1918 = 0;
    *(uint32_u *)local_1908 = 0;
    *(uint128_u *)&local_1908[8] = 0;
    *(uint64_u *)&local_1908[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v404, v405, v399, v403);
    v407 = ((uint64_t)(sub_14502f880(&g_149e48938, ((struct s_140252dd0_1 *)(local_1918)))));
    if ((*(uint8_t *)local_19b8 & 1) != 0 || *(uint8_t *)v407 == 0) {
        v408 = (struct s_14479beb0_94 *)local_19a8;
        v409 = v408->f0x13c_32;
        v410 = (struct s_14053f6a0_1 *)v408->f0x140_64;
        v407 = ((uint64_t)(sub_14053f6a0(v409, v410, v406)));
        if (v407 != 0) {
            ((void (*)(FD_ANYARGS))sub_145ef43a0)(v409, v410, v406,   &v407);
        }
    }
    v411 = v24->f0x4_f32;
    v412 = v24->f0x8_f32;
    v413 = v107->f0xec_8;
    v7 = (void *)((v407 & 0xffffffffffffff00) | v413);
    if (v413 != 0 || !(v412 >= v22) || !(v22 > v411)) {
        if (v413 == 0) {
            return (uint64_t)v7;
        }
        v7 = (void *)sub_145105480(a2);
        v414 = *(uint64_u *)(((char *)(v7)) + 8);
        if (v414 == 0) {
            v7 = *(ptr_u *)v7;
            v414 = *(uint64_u *)(((char *)(v7)) + 16) + 8;
        }
        if (!(v412 >= *(float_u *)v414)) {
            return (uint64_t)v7;
        }
        v7 = (void *)sub_145105480(a2);
        v415 = *(uint64_u *)(((char *)(v7)) + 8);
        if (v415 == 0) {
            v7 = *(ptr_u *)v7;
            v415 = *(uint64_u *)(((char *)(v7)) + 16) + 8;
        }
        if (!(*(float_u *)v415 > v411)) {
            return (uint64_t)v7;
        }
    }
    v416 = (struct s_14479beb0_33 *)a2->f0x18_64;
    v7 = (void *)sub_144eb3780(v416->f0x9c_32);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v417 = ((char *)(v7)) + 64;
    v418 = (struct s_14479beb0_96 *)sub_144eb37f0(v417);
    if (v418 != NULL) {
        v418 = (struct s_14479beb0_96 *)sub_144e52860(v418->f0x9c_32);
        if ((uint8_t)(uint64_t)v418 != 0) {
            v418 = (struct s_14479beb0_96 *)sub_14479e7a0(((struct s_1400016d0_33 *)(sub_144eb37f0(v417))));
            v416 = (struct s_14479beb0_33 *)a2->f0x18_64;
        }
    }
    if (v416->f0x30_8 != 2) {
        return (uint64_t)v418;
    }
    v419 = (struct s_14479beb0_97 *)local_1970;
    v420 = v419->f0x1c_32;
    if (v420 != 0) {
        v421 = *(uint32_u *)(((char *)((void *)v419)) + (uint64_t)(v420 - 1) * 120 + 48);
        v422 = (uint64_t)v421 & 0x1ffff;
        if (v422 != 0x1ffff) {
            v423 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v421 >> 17) & 0x1f) << 3))));
            if (v423 != NULL) {
                v424 = v423->f0x30_32;
                v425 = *(uint32_u *)(v423->f0x28_64 + (v422 << 2));
                v426 = (((v421 >> 22) ^ ((v425 >> 17) & 0x3ff)) | ((v425 & v424) ^ v424)) == 0 ? v423->f0x8_32 * (uint32_t)v422 + v423->f0x0_64 : 0;
                ((__regs_t (*)(FD_ANYARGS))sub_14040a820)(*(uint64_u *)(((char *)(v7)) + 8) & 0xfffffffffffffff0, 0, v426,   &v7);
                return (uint64_t)v7;
            }
        }
    }
    v426 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_14040a820)(*(uint64_u *)(((char *)(v7)) + 8) & 0xfffffffffffffff0, 0, v426,   &v7);
    return (uint64_t)v7;
}

struct s_14479e4f0_16 *sub_14479e4f0(void *a1)
{
    struct s_14479e4f0_16 *v1;

    v1 = (struct s_14479e4f0_16 *)sub_14502b780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x255_8 = v1->f0x255_8 | 0x40;
    }
    return v1;
}

void sub_14479e520(struct s_14479e520_0 *a1, struct s_14479e520_1 *a2, struct s_140dd72d0_1 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v9, v10;
    uint32_t v2;
    struct s_1452f6e20_2 *v6;
    float v8;
    struct s_14479e520_33 *v11;
    uint8_t local_18a8[12];
    uint8_t local_1898[48];
    uint8_t local_1868[48];
    uint8_t local_268[548];

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    v2 = *(uint32_u *)a2->f0x0_64;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_t *)local_1898 = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1403dd990(((struct s_1403dd990_0 *)(local_1898)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), v2);
    v3 = *(uint64_u *)&local_1898[8];
    v4 = *(uint64_u *)local_1898;
    v5 = *(uint64_u *)&local_1898[40];
    v6 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_1898[32]));
    *(uint128_t *)local_1868 = 0;
    *(uint32_u *)&local_1868[16] = 0;
    *(uint128_u *)&local_1868[24] = 0;
    *(uint64_u *)&local_1868[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1868)), v4, v6, ((void *)(v5)), v3);
    v7 = ((uint64_t)(sub_144fb42c0(&g_149e48a80, ((struct s_140252dd0_1 *)(local_1868)))));
    v8 = *(float_u *)v7 - a2->f0x10_f32;
    if (!(v8 > 0.0f)) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v10 = *(uint64_u *)v9;
    if (v10 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), v8);
    sub_14053f610(((struct s_14053f610_0 *)(local_268)), 8);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_268)), a3);
    sub_14053f650(((struct s_14053f610_0 *)(local_268)), ((void *)(a2->f0x0_64)));
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] & 0xfe;
    v11 = (struct s_14479e520_33 *)a1->f0x10_64;
    *(uint32_u *)&local_18a8[8] = 0xffffffff;
    sub_140dd76f0(v11, ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_18a8)), 0);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

uint64_t sub_14479e7a0(struct s_14479e7a0_0 *a1)
{
    struct s_14479e7a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14479e7a0_32 *)sub_14504fd40(a1);
    if (v1 != NULL) {
        v2 = sub_144e737c0(((struct s_14004a9e0_33 *)(v1->f0x70_64)), ((struct s_14004a9e0_33 *)(v1->f0x78_64)), 2);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    v2 = sub_140313300(*(uint32_u *)&g_14a9adae8);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 114) & 1) != 0 || (*(uint8_t *)(v2 + 254) & 1) != 0) {
            return v2;
        }
    }
    v2 = sub_140b2cb00(*(uint32_u *)&g_14a9adae8, 0, 0, 1.0f, 1);
    return v2;
}
