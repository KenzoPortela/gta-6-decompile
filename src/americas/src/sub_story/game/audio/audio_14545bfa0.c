#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14545bfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/peds/peds_140a582c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a956e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a956f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95860.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95910.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95a40.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/peds/peds_142002a40.h"
#include "americas/src/sub_story/game/peds/peds_14200baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0360.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/control/control_145352030.h"
#include "americas/src/sub_story/game/renderer/renderer_1453fb780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14545bfa0(void)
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
    uint64_t v1, v11, v15, v16, v24, v56, v68, v70, v71, v74, v160, v164, v203, v215, v290, v294, v300,
        v301, v302, v320, v333, v347, v348, v350, v360, v366, v372, v379, v415, v437, v441, v442, v443,
        v444, v450, v451, v455, v536, v537, v538, v540, v541, v542, v543, v550, v553;
    float v2, v54, v77, v78, v79, v80, v89, v95, v98, v106, v107, v110, v114, v116, v123, v127, v134,
        v142, v146, v148, v149, v158, v166, v167, v169, v178, v179, v181, v196, v198, v201, v202, v234,
        v242, v248, v249, v255, v256, v262, v263, v269, v272, v273, v275, v276, v277, v279, v289, v292,
        v296, v299, v304, v306, v308, v310, v313, v317, v327, v330, v334, v335, v336, v338, v343, v353,
        v354, v359, v396, v398, v419, v420, v485, v489, v518, v526;
    uint128_t v3, v7, v8, v22, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v63, v64, v65, v66, v72, v73, v75, v76, v81, v83, v85, v88, v90,
        v91, v96, v97, v99, v100, v101, v102, v103, v104, v105, v111, v112, v115, v117, v118, v119, v120,
        v124, v126, v128, v129, v130, v131, v132, v133, v136, v139, v143, v144, v145, v147, v150, v152,
        v154, v155, v161, v165, v168, v170, v172, v177, v180, v187, v191, v193, v199, v200, v206, v207,
        v208, v209, v210, v211, v212, v213, v216, v220, v221, v222, v223, v233, v238, v239, v240, v241,
        v243, v244, v245, v246, v247, v250, v251, v252, v253, v254, v257, v258, v259, v260, v261, v264,
        v265, v266, v267, v268, v270, v271, v274, v278, v291, v293, v311, v312, v314, v315, v316, v318,
        v321, v322, v323, v324, v325, v326, v328, v329, v331, v337, v340, v341, v342, v344, v345, v349,
        v352, v356, v357, v361, v362, v363, v364, v367, v368, v369, v370, v373, v374, v375, v376, v377,
        v378, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394,
        v395, v397, v399, v400, v403, v404, v405, v406, v408, v409, v410, v412, v417, v418, v421, v422,
        v423, v424, v425, v426, v427, v428, v429, v457, v458, v459, v460, v462, v465, v466, v467, v470,
        v471, v472, v477, v481, v483, v486, v487, v488, v490, v491, v492, v501, v502, v503, v504, v505,
        v506, v507, v508, v510, v512, v513, v514, v515, v516, v517, v520, v521, v522, v523, v528, v531,
        v544, v545;
    struct s_14545bfa0_33 *v4;
    uint32_t v5, v14, v17, v18, v21, v31, v55, v57, v58, v59, v60, v61, v62, v86, v92, v93, v94, v141,
        v151, v156, v157, v159, v162, v163, v174, v175, v176, v185, v186, v188, v189, v192, v194, v204,
        v214, v218, v225, v226, v229, v230, v232, v235, v236, v237, v282, v283, v286, v287, v288, v297,
        v298, v303, v305, v307, v309, v319, v346, v355, v365, v402, v407, v413, v414, v416, v430, v431,
        v432, v433, v434, v435, v436, v439, v445, v446, v447, v448, v449, v452, v453, v454, v469, v473,
        v478, v480, v529, v532, v534, v560, v563;
    struct s_14545bfa0_35 *v6;
    struct s_14545bfa0_37 *v9;
    void *v10, *v12, *v190, *v195, *v197, *v351, *v475, *v479, *v482, *v493, *v494, *v495, *v496, *v497,
        *v498, *v499, *v500, *v509, *v511, *v519, *v524, *v525, *v527, *v530, *v533, *v539;
    struct s_14545bfa0_40 *v13;
    struct s_14545bfa0_41 *v19;
    struct s_14545bfa0_42 *v20;
    struct s_14545bfa0_43 *v23;
    struct s_14545bfa0_44 *v25;
    struct s_14545bfa0_45 *v30;
    v256_t v49, v50, v51, v52, v108, v113, v121, v122, v125, v135, v137, v138, v140;
    struct s_14545bfa0_46 *v53;
    bool v67, v184, v205, v401;
    int64_t v69;
    uint32_t v82, v339, v358, v464;
    uint8_t v84, v231, v332, v371, v411, v438;
    struct s_14545bfa0_47 *v87;
    struct s_14545bfa0_48 *v109;
    struct s_14545bfa0_49 *v153;
    struct s_14545bfa0_51 *v171;
    uint16_t v173, v535;
    struct s_14545bfa0_53 *v182;
    struct s_14545bfa0_54 *v183;
    struct s_14545bfa0_55 *v217;
    struct s_14545bfa0_57 *v219;
    struct s_14545bfa0_58 *v224;
    struct s_14545bfa0_59 *v227;
    struct s_14545bfa0_60 *v228;
    struct s_14545bfa0_61 *v280;
    struct s_14545bfa0_62 *v281;
    struct s_14545bfa0_63 *v284;
    struct s_14545bfa0_64 *v285;
    struct s_14545bfa0_65 *v295;
    struct s_14545bfa0_68 *v440;
    struct s_14545bfa0_69 *v456;
    struct s_14545bfa0_70 *v461;
    struct s_14545bfa0_72 *v463;
    struct s_14545bfa0_74 *v468;
    struct s_14545bfa0_76 *v474;
    struct s_14545bfa0_78 *v476;
    struct s_14545bfa0_79 *v484;
    struct s_14545bfa0_81 *v546;
    struct s_14545bfa0_39 *v547;
    struct s_14545bfa0_82 *v548, *v549, *v552, *v554, *v555, *v556, *v557, *v558, *v559;
    struct s_14545bfa0_85 *v551;
    struct s_14545bfa0_93 *v561;
    struct s_14545bfa0_95 *v562;
    uint8_t local_1158[112];
    uint8_t local_10d8[1628];
    uint8_t local_a28[1814];
    uint8_t local_2f8[60];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint64_t local_270;
    uint8_t local_268[32];
    uint8_t local_248[80];
    uint8_t local_1f8[12];
    uint8_t local_1e8[12];
    uint8_t local_1d8[144];
    uint8_t local_148[96];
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
    __chkstk();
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
    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    memcpy(local_1158, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    sub_1408759b0(local_a28);
    v2 = *(float_u *)&g_14849ad44;
    sub_144fa0510(local_1158, v2 * *(float_u *)local_a28, v2 * *(float_u *)&local_a28[4]);
    v3 = *(uint128_t *)&local_10d8[112];
    sub_144e6c030(local_248, local_1f8, local_1e8, local_1d8, local_1158);
    v4 = *(ptr_u *)&g_14849b6d0;
    v5 = *(uint32_u *)&local_10d8[20];
    *(uint128_u *)&g_148492210 = *(uint128_t *)local_248;
    v6 = *(ptr_u *)&g_14849b8b8;
    v7 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&g_148492220 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), (uint64_t)v7, 64, 64);
    v8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&g_148492230 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), (uint64_t)v8, 64, 64);
    v9 = (struct s_14545bfa0_37 *)sub_140205b40();
    *(uint64_u *)&g_148492240 = v_sitof32x4(v_zext16to32x4((uint64_t)v9->f0x38_32));
    *(uint64_u *)&g_148492248 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v9->f0x3e_8 == 3)), (uint32_t)*(uint8_t *)(g_148420e32 + v1), 32, 32), 31), v_shuffle32x4(insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v9->f0x3c_16), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), 0x3f800000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_1d8[128] = v1;
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_148[88] = (void *)g_148420e30 + v1;
    *(uint32_u *)&local_148[80] = *(uint32_u *)(*(uint64_u *)v10 + 4824);
    v11 = 0;
    v12 = (void *)&g_14849216c;
    do {
        *(uint128_t *)local_268 = v3;
        sub_1453fb780(local_2f8, (uint32_t)v11, local_268);
        sub_1451d17a0(local_a28);
        v13 = *(ptr_u *)&local_148[88];
        sub_1451d15d0(local_a28, 90.0f, 1.0f, v13->f0x14c_32, v13->f0x150_32, 0);
        sub_144fa32f0(local_a28, local_2f8, 0);
        if (*(uint8_t *)&local_a28[1813] == 0) {
            *(uint64_u *)local_148 = 0x3f800000;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)&local_148[40] = 0x3f800000;
            *(uint128_t *)&local_148[48] = 0;
            sub_144e3d5c0(local_a28, local_148, 0);
        }
        *(uint8_t *)&local_a28[1813] = 1;
        sub_144e6c030(local_248, local_1f8, local_1e8, local_1d8, local_a28);
        v14 = *(uint32_u *)&local_1f8[8];
        v15 = *(uint64_u *)local_1e8;
        v16 = *(uint64_u *)local_1d8;
        *(uint64_u *)(v12 - 204) = *(uint64_u *)local_1f8;
        *(uint32_u *)(v12 - 196) = v14;
        v17 = *(uint32_u *)&local_1e8[8];
        *(uint32_u *)(v12 - 192) = 0;
        *(uint64_u *)(v12 - 108) = v15;
        *(uint32_u *)(v12 - 100) = v17;
        v18 = *(uint32_u *)&local_1d8[8];
        *(uint32_u *)(v12 - 96) = 0;
        *(uint64_u *)(v12 - 12) = v16;
        *(uint32_u *)(v12 - 4) = v18;
        *(uint32_u *)v12 = 0;
        v11 = v11 + 1;
        v12 = v12 + 16;
    } while (v11 != 6);
    v19 = *(ptr_u *)&local_148[88];
    v20 = *(ptr_u *)&g_14849b880;
    *(uint32_u *)&local_148[72] = v5;
    *(uint64_u *)&g_1484921d0 = v19->f0x14c_64;
    *(uint64_u *)((void *)&g_1484921d0 + 8) = *(uint64_u *)&local_248[8];
    if (v20 != NULL) {
        v21 = (uint32_t)*(uint16_u *)(v20->f0x8_64 + 56) >> ((v20->f0x12_8 >> 1) & 0xf);
        v22 = insert128(__clobbered_xmm4, as_u32((float)(int32_t)(v21 + (v21 == 0))), 0, 32);
    } else {
        v22 = 0x3f800000;
    }
    v23 = (struct s_14545bfa0_43 *)sub_140a95730();
    v24 = sub_1450d30c0();
    v25 = *(ptr_u *)&g_148d59c50;
    v26 = *(uint128_t *)&g_146add860;
    v27 = *(uint128_t *)&g_146add880;
    v29 = *(uint128_t *)&g_146add850;
    v28 = *(uint128_t *)&g_146add870;
    *(uint128_u *)&g_1484921c0 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v22, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v24), 0, 32), 0, 4, 2, 3)), v23->f0x40_64, 64, 64);
    v31 = v25->f0x12_8;
    v30 = (struct s_14545bfa0_45 *)v25->f0x8_64;
    *(uint64_u *)&g_1484921e0 = 0;
    v32 = v_lshr16x8((uint128_t)v30->f0x38_32, (uint64_t)((v31 >> 1) & 0xf));
    v33 = v_fsub32x4(v3, *(uint128_u *)&g_14849bc50);
    *(uint128_t *)&g_14849bc50 = v3;
    *(uint64_u *)&g_1484921e8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v32, u128(0x1000100010001, 0x1000100010001)))));
    v34 = v_fmuladd32x4(v27, 0, v_fmul32x4(v26, 0));
    v35 = v_fadd32x4(v_fmuladd32x4(v28, 0, v29), v34);
    v36 = v_fmul32x4(v29, 0);
    v37 = v_fadd32x4(v_fadd32x4(v36, v28), v34);
    v38 = *(uint128_t *)&g_146add8c0;
    v39 = v_fadd32x4(v_fmuladd32x4(v28, 0, v36), v_fmuladd32x4(v27, 0, v26));
    v40 = (uint32_t)v33;
    v41 = *(uint128_t *)&g_146add8a0;
    v42 = (uint32_t)v35;
    v43 = v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v27)));
    v44 = *(uint128_t *)&g_146add890;
    v45 = *(uint128_t *)&g_146add8b0;
    v46 = (uint32_t)v39;
    *(uint128_u *)&g_1484926c0 = v_fmuladd32x4(v45, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_fmul32x4(v41, v_shuffle32x4(v35, v35, 1, 1, 5, 5)))));
    v47 = (uint32_t)v37;
    v48 = (uint32_t)v43;
    *(uint128_u *)&g_1484926d0 = v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v41))));
    v49 = *(v256_u *)local_10d8;
    v50 = *(v256_u *)&local_1158[80];
    *(uint128_u *)&g_1484926e0 = v_fmuladd32x4(v45, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v41))));
    v51 = *(v256_u *)&local_10d8[32];
    *(v256_u *)&g_146add890 = v49;
    v52 = *(v256_u *)&local_1158[64];
    *(v256_u *)&g_146add8b0 = v51;
    *(uint128_u *)&g_1484926f0 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v41))));
    *(v256_u *)&g_146add850 = v52;
    *(v256_u *)&g_146add860 = v50;
    *(uint64_u *)&g_146add880 = 0;
    *(uint64_u *)((void *)&g_146add880 + 8) = 0x3f80000000000000;
    v53 = (struct s_14545bfa0_46 *)sub_140a95730();
    v54 = (float)*(int32_u *)&g_14849bb88;
    v55 = v53->f0x0_32;
    v56 = v53->f0x4_64;
    v57 = *(uint32_u *)&g_146add698;
    *(ptr_u *)&local_1d8[64] = v53;
    v58 = *(uint32_u *)&g_146add69c;
    local_288 = v3;
    *(float_u *)&g_1484921f0 = v54;
    v59 = *(uint32_u *)&g_14849ad4c;
    *(uint64_u *)&g_1484921f4 = v56;
    *(uint32_u *)&g_1484921fc = v55;
    v60 = *(uint32_u *)&g_146add690;
    v61 = *(uint32_u *)&g_146add694;
    *(uint32_u *)&g_148492200 = v59;
    v62 = *(uint32_u *)&g_146add6a0;
    *(uint32_u *)&g_148492204 = v60;
    *(uint32_u *)&g_148492208 = v61;
    *(uint32_u *)&g_14849220c = v57;
    *(uint32_u *)&g_148492888 = v58;
    *(uint32_u *)&g_14849288c = v62;
    v63 = v_shuffle64x2(v3, v3, 1, 2);
    *(uint64_u *)&g_148492070 = v3;
    *(uint32_u *)&g_148492078 = v63;
    *(uint128_t *)&local_268[16] = v63;
    *(uint32_u *)&g_14849207c = 0;
    sub_14067d4e0(&local_2b8, &local_2a8, local_298, &local_288);
    v64 = local_2b8;
    v65 = *(uint64_u *)&g_14ab49538;
    v66 = *(uint64_u *)&g_14ab4abf8;
    v67 = (*(uint8_t *)&local_148[80] & 6) == 0;
    v68 = v67 ? (uint64_t)&g_14ab4965c : (uint64_t)&g_14ab4ad1c;
    v69 = *(uint32_u *)&g_14abbef40;
    v70 = v67 ? (uint64_t)&g_14ab494f0 : (uint64_t)&g_14ab4abb0;
    v71 = v67 ? (uint64_t)&g_14ab493fc : (uint64_t)&g_14ab4aabc;
    *(uint64_u *)&g_148492080 = v64;
    *(uint32_u *)&g_148492088 = (uint32_t)(v64 >> 64);
    v72 = local_2a8;
    *(uint32_u *)&g_14849208c = 0;
    v73 = v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v74 = v67 ? (uint64_t)&g_14ab495b0 : (uint64_t)&g_14ab4ac70;
    v75 = v_shl32x4(v73, 31);
    *(uint128_t *)&local_1d8[32] = v73;
    v76 = v_select32x4(v75, v65, v66);
    *(uint64_u *)&g_148492090 = v72;
    *(uint32_u *)&g_148492098 = (uint32_t)(v72 >> 64);
    v77 = 1.0f / *(float_u *)&g_146add6a4;
    *(uint32_u *)&g_14849209c = 0;
    v78 = v77 * *(float_u *)(v67 ? (uint64_t)&g_14ab49540 : (uint64_t)&g_14ab4ac00);
    *(uint32_u *)&g_148492250 = v76;
    *(float_u *)&g_148492254 = f32_max_x86(0.0001f, as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 3, 3)) - as_f32((uint32_t)v76));
    *(uint64_u *)&local_1d8[112] = v67 ? (uint64_t)&g_14ab49698 : (uint64_t)&g_14ab4ad58;
    *(float_u *)&g_148492258 = v77;
    v79 = f32_max_x86(0.01f, *(float_u *)&g_146add830);
    *(float_u *)&g_14849225c = v78;
    *(uint64_u *)&local_1d8[96] = v67 ? (uint64_t)&g_14ab4969c : (uint64_t)&g_14ab4ad5c;
    *(uint64_u *)&local_1d8[80] = v67 ? (uint64_t)&g_14ab496d0 : (uint64_t)&g_14ab4ad90;
    *(uint64_u *)&local_1d8[48] = v67 ? (uint64_t)&g_14ab496d4 : (uint64_t)&g_14ab4ad94;
    v80 = (float)as_f64((uint64_t)as_u128(modf((double)v69 * 0.001, &local_270)));
    v81 = (uint128_t)as_u32(1.0f / v79);
    v82 = (int32_t)f64_to_i32_trunc(as_f64(local_270)) % 8;
    *(uint64_u *)&g_148492260 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)*(uint32_u *)&g_146add82c ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v81, v81, 0, 0, 0, 0));
    v83 = *(uint64_u *)&g_14ab4ac64;
    v84 = *(uint8_t *)&g_146add64e;
    *(uint32_u *)&g_148492268 = v82;
    *(float_u *)&g_14849226c = v80;
    *(uint128_u *)&g_148492270 = *(uint128_t *)((void *)v19 + 16);
    v85 = *(uint128_t *)((void *)v19 + 48);
    *(uint64_u *)&g_148492b30 = v85;
    *(uint32_u *)&g_148492b38 = (uint32_t)(v85 >> 64);
    *(uint128_u *)&g_148492540 = insert128(0, (uint64_t)v_select32x4(v75, (uint128_t)*(uint64_u *)&g_14ab495a4, v83), 64, 64);
    if (v84 != 0) {
        v86 = 0x3f800000;
    } else {
        v86 = 0;
    }
    v87 = *(ptr_u *)&local_148[88];
    v88 = *(uint128_t *)((void *)v87 + 144);
    v89 = v87->f0x98_f32;
    v90 = v87->f0x70_64;
    v91 = v87->f0x110_32;
    v92 = v87->f0x410_32;
    *(uint64_u *)&g_148492280 = v88;
    *(float_u *)&g_148492288 = v89;
    *(uint32_u *)&g_14849228c = v86;
    v93 = v87->f0x78_32;
    *(uint64_u *)&g_148492290 = v_fmul32x4(v88, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
    v94 = *(uint32_u *)&g_14849ad50;
    *(float_u *)&g_148492298 = v89 * as_f32(v93 ^ 0x80000000);
    v95 = v87->f0x5c_f32;
    *(uint32_u *)&g_14849229c = v94;
    *(uint32_u *)&g_14849280c = ~(uint128_t)(uint32_t)-(int32_t)(v95 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v95)), 0, 32);
    *(uint32_u *)&g_148492a8c = v92;
    sub_140a95980(local_a28);
    v96 = v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)local_a28, 4, 5, 2, 3);
    v97 = *(uint128_t *)&v87->f0x110_32;
    sub_140a95980(local_a28);
    v98 = 0.31830987f / *(float_u *)v68;
    v99 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)local_a28, v97, 2, 3, 5, 5), v96);
    v100 = rcpps(v99);
    v101 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100);
    v102 = v_fmul32x4(v101, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)&g_1484922a0 = v102;
    *(float_u *)&g_1484922a4 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v102, v102, 1, 1, 3, 3));
    *(uint32_u *)&g_1484922a8 = (uint32_t)(v102 >> 64);
    *(float_u *)&g_1484922ac = v98;
    *(uint32_u *)&g_1484922b0 = v101;
    *(uint32_u *)&g_1484922b4 = v_shuffle32x4(v101, v101, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&g_1484922b8 = (uint32_t)(v101 >> 64);
    *(uint32_u *)&g_1484922bc = 0;
    ((void (*)(FD_ANYARGS))sub_140a956f0)(  &v103);
    ((void (*)(FD_ANYARGS))sub_140a957a0)(  &v104);
    *(uint32_u *)&g_1484922c0 = v104;
    v105 = *(uint128_t *)&g_14849b0b0;
    v106 = *(float_u *)&g_14849b0e8;
    v107 = *(float_u *)&g_14849b0e4;
    *(uint32_u *)&g_1484922c4 = v103;
    v108 = zext256_32(*(uint32_u *)&g_14849b168);
    v109 = *(ptr_u *)&g_14849b528;
    *(uint64_u *)&g_1484922c8 = 0x3dcccccd447fc000;
    v110 = *(float_u *)v70;
    *(uint64_u *)&g_148492390 = v105;
    *(uint32_u *)&g_148492398 = (uint32_t)(v105 >> 64);
    v111 = v_fadd32x4(v105, *(uint128_u *)&g_14849b0c0);
    *(uint32_u *)&g_14849239c = 0x3f800000;
    *(uint64_u *)&g_1484923f0 = v111;
    *(uint32_u *)&g_1484923f8 = (uint32_t)(v111 >> 64);
    *(uint32_u *)&g_1484923fc = 0x3f800000;
    *(float_u *)&g_148492330 = v107;
    *(float_u *)&g_148492334 = f32_max_x86(0.0001f, v106 - v107);
    v112 = *(uint128_t *)&g_14849b0f0;
    *(uint64_u *)&g_148492338 = 0;
    v113 = zext256_32(*(uint32_u *)&g_14849b128);
    v114 = *(float_u *)&g_14849b0d8;
    *(uint64_u *)&g_1484923a0 = v112;
    *(uint32_u *)&g_1484923a8 = (uint32_t)(v112 >> 64);
    v115 = v_fadd32x4(v112, *(uint128_u *)&g_14849b100);
    *(uint32_u *)&g_1484923ac = 0x3f800000;
    *(uint64_u *)&g_148492400 = v115;
    *(uint32_u *)&g_148492408 = (uint32_t)(v115 >> 64);
    v116 = *(float_u *)&g_14849b124;
    *(uint32_u *)&g_14849240c = 0x3f800000;
    *(float_u *)&g_148492340 = v116;
    v117 = *(uint128_t *)&g_14849b130;
    *(float_u *)&g_148492344 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v113, v113, 0, 0, 0, 0, 0, 0, 0, 0))) - v116);
    *(uint64_u *)&g_148492348 = 0;
    v118 = *(uint128_t *)&g_14849b0e0;
    *(uint64_u *)&g_1484923b0 = v117;
    *(uint32_u *)&g_1484923b8 = (uint32_t)(v117 >> 64);
    v119 = v_fadd32x4(v117, *(uint128_u *)&g_14849b140);
    *(uint32_u *)&g_1484923bc = 0x3f800000;
    *(uint64_u *)&g_148492410 = v119;
    *(uint32_u *)&g_148492418 = (uint32_t)(v119 >> 64);
    v120 = v_shuffle32x4(v118, (uint128_t)*(uint32_u *)&g_14849b110, 0, 4, 2, 3);
    v121 = zext256_32(*(uint32_u *)&g_14849b120);
    *(uint32_u *)&g_14849241c = 0x3f800000;
    v122 = zext256_32(*(uint32_u *)&g_14849b150);
    v123 = *(float_u *)&g_14849b164;
    *(float_u *)&g_148492350 = v123;
    v124 = *(uint128_t *)&g_14849b170;
    *(float_u *)&g_148492354 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0))) - v123);
    *(uint64_u *)&g_148492358 = 0;
    v125 = zext256_32(*(uint32_u *)&g_14849b1a8);
    *(uint64_u *)&g_1484923c0 = v124;
    *(uint32_u *)&g_1484923c8 = (uint32_t)(v124 >> 64);
    v126 = v_fadd32x4(v124, *(uint128_u *)&g_14849b180);
    *(uint32_u *)&g_1484923cc = 0x3f800000;
    *(uint64_u *)&g_148492420 = v126;
    *(uint32_u *)&g_148492428 = (uint32_t)(v126 >> 64);
    v127 = *(float_u *)&g_14849b1a4;
    *(uint32_u *)&g_14849242c = 0x3f800000;
    *(float_u *)&g_148492360 = v127;
    v128 = *(uint64_u *)&g_14849b114;
    *(float_u *)&g_148492364 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v125, v125, 0, 0, 0, 0, 0, 0, 0, 0))) - v127);
    v129 = *(uint128_t *)&g_14849b1b0;
    *(uint64_u *)&g_148492368 = 0;
    v130 = *(uint128_u *)&g_14849b154;
    *(uint64_u *)&g_1484923d0 = v129;
    *(uint32_u *)&g_1484923d8 = (uint32_t)(v129 >> 64);
    v131 = v_fadd32x4(v129, *(uint128_u *)&g_14849b1c0);
    *(uint32_u *)&g_1484923dc = 0x3f800000;
    v132 = v_select32x4(v75, *(uint128_u *)&g_14ab496a0, *(uint128_t *)&g_14ab4ad60);
    *(uint64_u *)&g_148492430 = v131;
    *(uint32_u *)&g_148492438 = (uint32_t)(v131 >> 64);
    *(uint32_u *)&g_14849243c = 0x3f800000;
    *(uint64_u *)&g_1484922d0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14849b0d0, v132);
    v133 = v_shuffle32x4(v132, v132, 3, 0, 5, 6);
    *(float_u *)&g_1484922d8 = v114 * as_f32((uint32_t)v_shuffle64x2(v132, v132, 1, 2));
    v134 = as_f32((uint32_t)v_shuffle32x4(v132, v132, 3, 3, 7, 7));
    v135 = v_shuffle64x4(zext256_128(v133), zext256_128(v133), 0, 1, 0, 1);
    v136 = v_shuffle32x4(*(uint128_t *)&g_14849b160, (uint128_t)*(uint32_u *)&g_14849b190, 0, 4, 2, 3);
    *(v256_u *)&g_1484922dc = v_fmul32x8(v_shuffle32x8(v135, zext256_32(as_u32(v110 * v134)), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(zext256_128(v120), v_shuffle32x8(v121, v121, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v130, v_shuffle64x2(v128, v128, 0, 0)), 0, 5, 2, 6));
    v137 = zext256_32(*(uint32_u *)&g_14849b1a0);
    v138 = zext256_32(*(uint32_u *)&g_14849b1d0);
    v139 = *(uint64_u *)&g_14849b194;
    v140 = zext256_32(*(uint32_u *)&g_14849b1e8);
    v141 = *(uint32_u *)&g_14849b328;
    *(v256_u *)&g_1484922fc = v_fmul32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(zext256_128(v136), v_shuffle32x8(v137, v137, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v138, v138, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(*(uint128_u *)&g_14849b1d4, v_shuffle64x2(v139, v139, 0, 0)), 0, 5, 2, 6), v135);
    v142 = *(float_u *)&g_14849b1e4;
    *(float_u *)&g_148492370 = v142;
    v143 = *(uint128_t *)&g_14849b1f0;
    *(float_u *)&g_148492374 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0))) - v142);
    *(uint64_u *)&g_148492378 = 0;
    v144 = *(uint128_t *)&g_14849b1e0;
    *(uint64_u *)&g_1484923e0 = v143;
    *(uint32_u *)&g_1484923e8 = (uint32_t)(v143 >> 64);
    v145 = v_fadd32x4(v143, *(uint128_u *)&g_14849b200);
    *(uint32_u *)&g_1484923ec = 0x3f800000;
    *(uint64_u *)&g_148492440 = v145;
    *(uint32_u *)&g_148492448 = (uint32_t)(v145 >> 64);
    v146 = v134 * *(float_u *)&g_14849b220;
    v147 = v_shuffle32x4(v144, (uint128_t)*(uint32_u *)&g_14849b210, 0, 4, 2, 3);
    *(uint32_u *)&g_14849244c = 0x3f800000;
    *(uint128_u *)&g_14849231c = v_fmul32x4(v_shuffle64x2(v147, *(uint128_u *)&g_14849b214, 0, 2), v133);
    *(float_u *)&g_14849232c = v146;
    v148 = *(float_u *)&g_14849b224;
    v149 = *(float_u *)&g_14849b228 - v148;
    *(float_u *)&g_148492380 = v148;
    v150 = *(uint64_u *)&g_14ab4adfc;
    *(float_u *)&g_148492384 = f32_max_x86(0.0001f, v149);
    v151 = *(uint32_u *)&g_146add834;
    *(uint64_u *)&g_148492388 = 0;
    *(uint32_u *)&g_148492ba0 = v151;
    *(uint32_u *)&g_148492ba8 = *(uint32_u *)v71;
    v152 = *(uint64_u *)&g_14ab4973c;
    *(uint32_u *)&g_148492ba4 = 1;
    v153 = (struct s_14545bfa0_49 *)v109->f0x8_64;
    v154 = v_select32x4(v75, v152, v150);
    v155 = v_shuffle32x4(v154, v154, 1, 1, 3, 3);
    v156 = ((uint32_t)v109->f0x12_8 >> 1) & 0xf;
    v157 = lshr32(v153->f0x3e_8 != 3 ? 1 : (uint32_t)v153->f0x3c_16, (uint8_t)v156);
    v158 = 1.0f / (as_f32((uint32_t)v_select32x4(insert128(v155, (uint32_t)-(int32_t)!(as_f32((uint32_t)v155) <= as_f32((uint32_t)v154)), 0, 32), v154, insert128(v155, as_u32(as_f32((uint32_t)v155) + -0.001f), 0, 32))) - as_f32((uint32_t)v155));
    v159 = *(uint32_u *)&g_14849b32c;
    *(uint64_u *)&g_148492bc0 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v153->f0x38_32, (uint64_t)v156), u128(0x1000100010001, 0x1000100010001)));
    v160 = *(uint64_u *)&g_14849b310;
    *(uint32_u *)&g_148492bc8 = v157 + (v157 == 0);
    *(uint64_u *)&g_148492bd0 = v160;
    *(uint64_u *)&g_148492b98 = *(uint64_u *)&g_14849b318;
    v161 = *(uint64_u *)&g_14849b320;
    *(uint64_u *)&g_148492bd8 = v_shuffle32x4(v161, v161, 1, 0, 6, 7);
    *(uint32_u *)&g_148492bcc = v141;
    *(uint32_u *)&g_148492a3c = v159;
    v162 = *(uint32_u *)&g_146add824;
    *(uint32_u *)&g_148492acc = *(uint32_u *)&g_14849b330;
    *(uint32_u *)&g_1484924e0 = v162;
    v163 = *(uint32_u *)&g_146add7a4;
    *(uint32_u *)&g_1484924e4 = *(uint32_u *)&g_146add828;
    *(uint32_u *)&g_1484924e8 = v163;
    *(float_u *)&g_148492a80 = v158;
    *(float_u *)&g_148492a84 = v158 * as_f32((uint32_t)v155 ^ 0x80000000);
    v164 = *(uint64_u *)&local_1d8[64] + 12;
    *(float_u *)&g_148492464 = f32_max_x86(0.0f, *(float_u *)v74 + *(float_u *)v164);
    v165 = sub_140a957f0();
    v166 = v87->f0x120_f32;
    v167 = v87->f0x1f0_f32;
    *(float_u *)&g_148492450 = v167;
    *(float_u *)&g_148492458 = 1.0f / (v166 - v167);
    *(float_u *)&g_148492454 = v166;
    *(uint32_u *)&g_14849245c = v165;
    ((void (*)(FD_ANYARGS))sub_140a95830)(  &v168);
    v169 = as_f32((uint32_t)v168) + v87->f0x1f4_f32;
    v170 = sub_145339350();
    v171 = *(ptr_u *)&g_14849bac0;
    v172 = *(uint64_u *)&g_14ab4ac5c;
    *(float_u *)&g_148492598 = v169 * v169;
    *(uint64_u *)&g_148492590 = v87->f0x170_64;
    *(uint32_u *)&g_14849259c = v170;
    v173 = *(uint16_u *)(v171->f0x8_64 + 56);
    v174 = (uint32_t)v173 >> ((v171->f0x12_8 >> 1) & 0xf);
    v175 = *(uint32_u *)*(uint64_u *)&local_1d8[112];
    *(uint64_u *)&g_1484925a0 = v_select32x4(v75, (uint128_t)*(uint64_u *)&g_14ab4959c, v172);
    *(uint32_u *)&g_1484925a8 = v175;
    *(float_u *)&g_1484925ac = 2.0f / (float)(int32_t)(v174 + (v174 == 0));
    v176 = (uint32_t)(((int32_t (*)(FD_ANYARGS))sub_140688e30)((uint8_t)v173)   - 1);
    v177 = sub_140a95940(v176);
    v178 = 1.0f / *(float_u *)&g_146add740;
    *(uint32_u *)&g_148492a78 = v177;
    *(uint32_u *)&g_148492a7c = v87->f0x368a0_32;
    *(uint64_u *)&g_148492c08 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)*(uint32_u *)&g_146add73c ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4((uint128_t)as_u32(v178), (uint128_t)as_u32(v178), 0, 0, 0, 0));
    *(float_u *)&g_148492b94 = (float)*(int32_u *)&g_146add838;
    *(uint32_u *)&g_148492a00 = *(uint32_u *)v164;
    *(uint64_u *)&g_148492a04 = 0x3e0000003fc00000;
    *(uint32_u *)&g_148492a0c = 0x3f800000;
    *(uint32_u *)&g_148492984 = 0x42000000;
    *(uint64_u *)&g_148492878 = 0x37a7c5ac47435000;
    v179 = v87->f0xc_f32;
    *(float_u *)&g_148492a10 = v179 * 0.004f;
    v180 = exp2f(v179);
    v181 = *(float_u *)&g_146add65c;
    v182 = *(ptr_u *)&g_14849b8d8;
    *(uint64_u *)&g_148492a14 = v_fdiv32x4(0x4066111a3f800000, v_shuffle32x4(insert128(v180, as_u32(as_f32((uint32_t)v180) + -1.0f), 0, 32), (uint128_t)as_u32(v181), 0, 4, 2, 3));
    *(uint32_u *)&g_148492a1c = 0x3ee8ba2e;
    *(uint32_u *)&g_148492a2c = 0x400ccccd;
    *(float_u *)&g_148492a40 = v181 * 0.27818006f;
    *(uint32_u *)&g_148492a44 = 62;
    v183 = (struct s_14545bfa0_54 *)v182->f0x8_64;
    v184 = v183->f0x3e_8 != 3;
    v185 = ((uint32_t)v182->f0x12_8 >> 1) & 0xf;
    v186 = lshr32(v184 ? 1 : (uint32_t)v183->f0x3c_16, (uint8_t)v185);
    *(uint32_u *)&g_148492a28 = v186 + (v186 == 0);
    v187 = v183->f0x38_32;
    *(uint64_u *)&g_148492a20 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v187, (uint64_t)v185), u128(0x1000100010001, 0x1000100010001)));
    v188 = ((uint32_t)v182->f0x12_8 >> 1) & 0xf;
    v189 = lshr32(v184 ? 1 : (uint32_t)v183->f0x3c_16, (uint8_t)v188);
    v190 = *(ptr_u *)&local_1d8[96];
    *(uint64_u *)&g_148492a30 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v187, (uint64_t)v188), u128(0x1000100010001, 0x1000100010001)))));
    *(float_u *)&g_148492a38 = 1.0f / (float)(int32_t)(v189 + (v189 == 0));
    *(uint64_u *)&g_148492a50 = 0x40e0000043700000;
    *(uint64_u *)((void *)&g_148492a50 + 8) = 0x4220000041200000;
    *(uint128_u *)&g_148492a60 = v_select32x4(v75, *(uint128_u *)&g_14ab49748, *(uint128_u *)&g_14ab4ae08);
    v191 = *(uint32_u *)&g_146add748;
    *(uint32_u *)&g_148492460 = 0x3803126f;
    *(uint64_u *)&g_148492468 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v191, (uint128_t)*(uint32_u *)&g_146add744, 0, 4, 2, 3));
    *(uint64_u *)&g_148492474 = 0x3a80200841200000;
    v192 = *(uint32_u *)&g_146add684;
    *(uint64_u *)&g_148492480 = 0x3983126f3b03126f;
    *(uint32_u *)&g_148492488 = v192;
    *(float_u *)&g_14849248c = v181;
    v193 = *(uint128_t *)((void *)v87 + 192);
    *(uint32_u *)&g_1484928e8 = *(uint32_u *)&g_146add68c;
    v194 = *(uint32_u *)&g_14849bb94;
    *(uint32_u *)&g_1484928ec = *(uint32_u *)v190;
    *(uint32_u *)&g_14849247c = v194;
    v195 = *(ptr_u *)&local_1d8[80];
    *(uint64_u *)&g_148492550 = v193;
    *(uint32_u *)&g_148492558 = (uint32_t)(v193 >> 64);
    *(uint32_u *)&g_14849255c = 0;
    v196 = *(float_u *)v195;
    sub_145339370(local_a28);
    v197 = *(ptr_u *)&local_1d8[48];
    *(float_u *)&g_1484924ec = v196 / f32_max_x86(0.001f, *(float_u *)&local_a28[8]);
    v198 = *(float_u *)v197;
    sub_145339370(local_a28);
    v199 = *(uint64_u *)&g_14ab4ad98;
    *(float_u *)&g_1484928fc = v198 / f32_max_x86(0.001f, *(float_u *)&local_a28[8]);
    *(uint64_u *)&g_148492abc = 0x3f80000000000000;
    v200 = v_select32x4(v75, (uint128_t)*(uint64_u *)&g_14ab496d8, v199);
    v201 = as_f32((uint32_t)v_shuffle32x4(v200, v200, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v200), v201) || f32_unordered(as_f32((uint32_t)v200), v201)) {
        v202 = 1.0f / (v201 - as_f32((uint32_t)v200));
        *(float_u *)&g_148492abc = v202;
        *(float_u *)&g_148492ac0 = v202 * as_f32((uint32_t)v200 ^ 0x80000000);
    }
    v203 = v87->f0x190_64;
    v204 = *(uint32_u *)&local_148[80];
    v205 = ((uint8_t)v204 & 6) == 0;
    v206 = v_fmax_x86_32x4(*(uint128_t *)&g_14849b230, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v207 = rcpps(v206);
    v208 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v207, v206, u128(0xbf800000bf800000, 0xbf800000bf800000))), v207, v207);
    v209 = (uint32_t)v208;
    v210 = v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), *(uint128_u *)((void *)v87 + 416));
    *(uint64_u *)&g_1484929d0 = v208;
    *(uint32_u *)&g_1484929d8 = (uint32_t)(v208 >> 64);
    *(uint64_u *)&g_148492820 = v210;
    *(uint32_u *)&g_148492828 = (uint32_t)(v210 >> 64);
    v211 = v_fmul32x4(v_shuffle32x4(v208, v208, 1, 1, 5, 5), *(uint128_u *)((void *)v87 + 432));
    v212 = v_fmul32x4(v_shuffle32x4(v208, v208, 2, 2, 6, 6), *(uint128_u *)((void *)v87 + 448));
    *(uint64_u *)&g_148492830 = v211;
    *(uint32_u *)&g_148492838 = (uint32_t)(v211 >> 64);
    *(uint64_u *)&g_148492840 = v212;
    *(uint32_u *)&g_148492848 = (uint32_t)(v212 >> 64);
    v213 = *(uint128_t *)((void *)v87 + 0x30440);
    *(uint64_u *)&g_148492810 = v213;
    *(uint32_u *)&g_148492818 = (uint32_t)(v213 >> 64);
    v214 = *(uint32_u *)&g_14849b26c;
    *(uint32_u *)&g_14849281c = 0;
    *(uint64_u *)&g_1484929e8 = v203;
    *(uint32_u *)&g_14849285c = 0x40a00000;
    *(uint32_u *)&g_148492870 = v214;
    *(uint32_u *)&g_148492880 = *(uint32_u *)&g_14849b270;
    *(uint32_u *)&g_148492884 = v87->f0x60_32;
    *(uint32_u *)&g_148492950 = 0x3dcccccd;
    *(uint32_u *)&g_1484928ac = 0x3dcccccd;
    v215 = v87->f0x30450_64;
    *(uint32_u *)&g_14849289c = *(uint32_u *)(v205 ? (uint64_t)&g_14ab49510 : (uint64_t)&g_14ab4abd0);
    v216 = *(uint128_t *)((void *)v87 + 0x30460);
    *(uint64_u *)&g_1484928b0 = v215;
    v217 = *(ptr_u *)&g_14849acb8;
    *(uint64_u *)&g_1484928c0 = v216;
    *(uint32_u *)&g_1484928c8 = (uint32_t)(v216 >> 64);
    v218 = (uint32_t)*(uint16_u *)(v217->f0x8_64 + 56) >> ((v217->f0x12_8 >> 1) & 0xf);
    v219 = *(ptr_u *)&g_14849b9a8;
    v220 = (uint128_t)as_u32((float)(int32_t)(v218 + (v218 == 0)));
    v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
    v222 = rcpps(v221);
    *(uint64_u *)&g_1484928b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v222, v221, u128(0xbf800000bf800000, 0xbf800000bf800000)), v222, v_fneg32x4(v222)), u128(0xc5480000c5480000, 0xc5480000c5480000));
    v223 = *(uint128_u *)((void *)v87 + 0x30470);
    *(uint128_u *)&g_1484928cc = v_shuffle32x4(v223, v223, 0, 1, 3, 2);
    *(uint32_u *)&g_148492b0c = *(uint32_u *)(v205 ? (uint64_t)&g_14ab4952c : (uint64_t)&g_14ab4abec);
    if (v219 != NULL) {
        v224 = (struct s_14545bfa0_58 *)v219->f0x8_64;
        v225 = ((uint32_t)v219->f0x12_8 >> 1) & 0xf;
        v226 = lshr32(v224->f0x3e_8 == 3 ? (uint32_t)v224->f0x3c_16 : 1, (uint8_t)v225);
        *(uint64_u *)&g_148492954 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v224->f0x38_32, (uint64_t)v225), u128(0x1000100010001, 0x1000100010001)));
        *(uint32_u *)&g_14849295c = v226 + (v226 == 0);
    }
    v227 = *(ptr_u *)&g_14849b9c0;
    v228 = (struct s_14545bfa0_60 *)v227->f0x8_64;
    v229 = ((uint32_t)v227->f0x12_8 >> 1) & 0xf;
    v230 = lshr32(v228->f0x3e_8 == 3 ? (uint32_t)v228->f0x3c_16 : 1, (uint8_t)v229);
    v231 = v87->f0x1_8;
    *(uint64_u *)&g_148492964 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v228->f0x38_32, (uint64_t)v229), u128(0x1000100010001, 0x1000100010001)));
    *(uint32_u *)&g_14849296c = v230 + (v230 == 0);
    if (__builtin_expect(!!(v231 != 0), 0)) {
        v232 = *(uint32_u *)&g_146add7dc;
    } else {
        v232 = 0;
    }
    *(uint32_u *)&g_148492960 = v232;
    *(uint32_u *)&g_148492970 = 8;
    v233 = *(uint128_t *)&g_14849b2a0;
    v234 = *(float_u *)(v205 ? (uint64_t)&g_14ab495ec : (uint64_t)&g_14ab4acac) * *(float_u *)&g_14849b274;
    v235 = (uint32_t)*(uint8_t *)&g_14849b484 << 5;
    v236 = (*(uint32_u *)&g_14849bc60 + 1) & 7;
    *(uint32_u *)&g_14849bc60 = v236;
    *(float_u *)&g_148492974 = v234;
    *(uint32_u *)&g_148492978 = *(uint32_u *)&g_14849b278;
    *(uint32_u *)&g_14849297c = *(uint32_u *)&g_14849b280;
    *(uint32_u *)&g_1484929b8 = *(uint32_u *)&g_14849b284;
    v237 = *(uint32_u *)&g_14849b27c;
    *(uint32_u *)&g_148492980 = v236;
    *(uint32_u *)&g_1484929b4 = v237;
    v238 = *(uint128_t *)&g_14849b290;
    v239 = v_fsub32x4(v233, v238);
    v240 = rcpps(v239);
    v241 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v240, v239, u128(0xbf800000bf800000, 0xbf800000bf800000))), v240, v240);
    v242 = *(float_u *)&g_14849ae84;
    v243 = v_fmul32x4(v241, v238 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&g_1484928a0 = v243;
    *(uint32_u *)&g_1484928a8 = (uint32_t)(v243 >> 64);
    *(uint64_u *)&g_148492890 = v241;
    *(uint32_u *)&g_148492898 = (uint32_t)(v241 >> 64);
    *(uint64_u *)&g_1484929c0 = 0x3fa00000be800000;
    *(uint64_u *)((void *)&g_1484929c0 + 8) = 0x3f8000003e19999a;
    v244 = *(uint128_t *)&g_14849adf0;
    *(uint64_u *)&g_148492c10 = v244;
    *(uint32_u *)&g_148492c18 = (uint32_t)(v244 >> 64);
    v245 = *(uint128_t *)&g_14849ae00;
    *(uint64_u *)&g_148492c20 = v245;
    *(uint32_u *)&g_148492c28 = (uint32_t)(v245 >> 64);
    *(uint32_u *)&g_148492c4c = *(uint32_u *)&g_14849ae10;
    *(uint32_u *)&g_148492c5c = *(uint32_u *)&g_14849ae14;
    v246 = *(uint128_t *)&g_14849ae20;
    *(uint64_u *)&g_148492c40 = v246;
    *(uint32_u *)&g_148492c48 = (uint32_t)(v246 >> 64);
    v247 = *(uint128_t *)&g_14849ae30;
    *(uint64_u *)&g_148492c50 = v247;
    *(uint32_u *)&g_148492c58 = (uint32_t)(v247 >> 64);
    *(float_u *)&g_148492c30 = 1.0f / *(float_u *)&g_14849ae58;
    *(uint128_u *)&g_148492c60 = *(uint128_t *)&g_14849ae60;
    *(uint32_u *)&g_148492c34 = *(uint32_u *)&g_14849ae70;
    *(uint32_u *)&g_148492c1c = *(uint32_u *)&g_14849ae40;
    *(uint32_u *)&g_148492c2c = *(uint32_u *)&g_14849ae44;
    v248 = *(float_u *)&g_14849ae80;
    v249 = *(float_u *)&g_14849af34;
    v250 = (uint128_t)as_u32(1.0f / (v242 - v248));
    *(uint64_u *)&g_148492c38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v248) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v250, v250, 0, 0, 0, 0));
    *(uint64_u *)&g_148492c70 = *(uint64_u *)&g_14849ae50;
    v251 = *(uint128_t *)&g_14849aea0;
    *(uint64_u *)&g_148492c80 = v251;
    *(uint32_u *)&g_148492c88 = (uint32_t)(v251 >> 64);
    v252 = *(uint128_t *)&g_14849aeb0;
    *(uint64_u *)&g_148492c90 = v252;
    *(uint32_u *)&g_148492c98 = (uint32_t)(v252 >> 64);
    *(uint32_u *)&g_148492cbc = *(uint32_u *)&g_14849aec0;
    *(uint32_u *)&g_148492ccc = *(uint32_u *)&g_14849aec4;
    v253 = *(uint128_t *)&g_14849aed0;
    *(uint64_u *)&g_148492cb0 = v253;
    *(uint32_u *)&g_148492cb8 = (uint32_t)(v253 >> 64);
    v254 = *(uint128_t *)&g_14849aee0;
    *(uint64_u *)&g_148492cc0 = v254;
    *(uint32_u *)&g_148492cc8 = (uint32_t)(v254 >> 64);
    *(float_u *)&g_148492ca0 = 1.0f / *(float_u *)&g_14849af08;
    *(uint128_u *)&g_148492cd0 = *(uint128_t *)&g_14849af10;
    *(uint32_u *)&g_148492ca4 = *(uint32_u *)&g_14849af20;
    *(uint32_u *)&g_148492c8c = *(uint32_u *)&g_14849aef0;
    *(uint32_u *)&g_148492c9c = *(uint32_u *)&g_14849aef4;
    v255 = *(float_u *)&g_14849af30;
    v256 = *(float_u *)&g_14849afe4;
    v257 = (uint128_t)as_u32(1.0f / (v249 - v255));
    *(uint64_u *)&g_148492ca8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v255) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v257, v257, 0, 0, 0, 0));
    *(uint64_u *)&g_148492ce0 = *(uint64_u *)&g_14849af00;
    v258 = *(uint128_t *)&g_14849af50;
    *(uint64_u *)&g_148492cf0 = v258;
    *(uint32_u *)&g_148492cf8 = (uint32_t)(v258 >> 64);
    v259 = *(uint128_t *)&g_14849af60;
    *(uint64_u *)&g_148492d00 = v259;
    *(uint32_u *)&g_148492d08 = (uint32_t)(v259 >> 64);
    *(uint32_u *)&g_148492d2c = *(uint32_u *)&g_14849af70;
    *(uint32_u *)&g_148492d3c = *(uint32_u *)&g_14849af74;
    v260 = *(uint128_t *)&g_14849af80;
    *(uint64_u *)&g_148492d20 = v260;
    *(uint32_u *)&g_148492d28 = (uint32_t)(v260 >> 64);
    v261 = *(uint128_t *)&g_14849af90;
    *(uint64_u *)&g_148492d30 = v261;
    *(uint32_u *)&g_148492d38 = (uint32_t)(v261 >> 64);
    *(float_u *)&g_148492d10 = 1.0f / *(float_u *)&g_14849afb8;
    *(uint128_u *)&g_148492d40 = *(uint128_t *)&g_14849afc0;
    *(uint32_u *)&g_148492d14 = *(uint32_u *)&g_14849afd0;
    *(uint32_u *)&g_148492cfc = *(uint32_u *)&g_14849afa0;
    *(uint32_u *)&g_148492d0c = *(uint32_u *)&g_14849afa4;
    v262 = *(float_u *)&g_14849afe0;
    v263 = *(float_u *)&g_14849b094;
    v264 = (uint128_t)as_u32(1.0f / (v256 - v262));
    *(uint64_u *)&g_148492d18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v262) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v264, v264, 0, 0, 0, 0));
    *(uint64_u *)&g_148492d50 = *(uint64_u *)&g_14849afb0;
    v265 = *(uint128_t *)&g_14849b000;
    *(uint64_u *)&g_148492d60 = v265;
    *(uint32_u *)&g_148492d68 = (uint32_t)(v265 >> 64);
    v266 = *(uint128_t *)&g_14849b010;
    *(uint64_u *)&g_148492d70 = v266;
    *(uint32_u *)&g_148492d78 = (uint32_t)(v266 >> 64);
    *(uint32_u *)&g_148492d9c = *(uint32_u *)&g_14849b020;
    *(uint32_u *)&g_148492dac = *(uint32_u *)&g_14849b024;
    v267 = *(uint128_t *)&g_14849b030;
    *(uint64_u *)&g_148492d90 = v267;
    *(uint32_u *)&g_148492d98 = (uint32_t)(v267 >> 64);
    v268 = *(uint128_t *)&g_14849b040;
    *(uint64_u *)&g_148492da0 = v268;
    *(uint32_u *)&g_148492da8 = (uint32_t)(v268 >> 64);
    *(float_u *)&g_148492d80 = 1.0f / *(float_u *)&g_14849b068;
    *(uint128_u *)&g_148492db0 = *(uint128_t *)&g_14849b070;
    *(uint32_u *)&g_148492d84 = *(uint32_u *)&g_14849b080;
    *(uint32_u *)&g_148492d6c = *(uint32_u *)&g_14849b050;
    *(uint32_u *)&g_148492d7c = *(uint32_u *)&g_14849b054;
    v269 = *(float_u *)&g_14849b090;
    v270 = (uint128_t)as_u32(1.0f / (v263 - v269));
    *(uint64_u *)&g_148492d88 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v269) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v270, v270, 0, 0, 0, 0));
    *(uint64_u *)&g_148492dc0 = *(uint64_u *)&g_14849b060;
    v271 = *(uint32_u *)(v205 ? (uint64_t)&g_14ab495e0 : (uint64_t)&g_14ab4aca0);
    v272 = *(float_u *)&g_14849b25c;
    *(uint128_u *)&g_148492aa0 = v_fmul32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14849ae90, (uint128_t)*(uint32_u *)&g_14849af40, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14849aff0, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14849b0a0, 0, 1, 2, 4));
    v273 = 1.0f / f32_max_x86(*(float_u *)&g_14849b250, 0.01f);
    *(float_u *)&g_148492ab8 = v273;
    v274 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v273), (uint128_t)as_u32(v273), 0, 0, 0, 0), *(uint128_u *)((void *)v87 + 464));
    *(uint64_u *)&g_148492850 = v274;
    *(uint32_u *)&g_148492858 = (uint32_t)(v274 >> 64);
    v275 = 1.0f / (*(float_u *)&g_14849b258 - v272);
    *(float_u *)&g_148492ab0 = v275;
    v276 = *(float_u *)&g_14849b268;
    *(float_u *)&g_148492ab4 = v275 * as_f32(as_u32(v272) ^ 0x80000000);
    *(uint32_u *)&g_14849282c = *(uint32_u *)(v205 ? (uint64_t)&g_14ab4958c : (uint64_t)&g_14ab4ac4c);
    v277 = 1.0f / f32_max_x86(*(float_u *)&g_14849b260, 0.01f);
    *(float_u *)&g_148492ac8 = v277;
    v278 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v277), (uint128_t)as_u32(v277), 0, 0, 0, 0), *(uint128_u *)((void *)v87 + 480));
    *(uint64_u *)&g_148492860 = v278;
    *(uint32_u *)&g_148492868 = (uint32_t)(v278 >> 64);
    v279 = 1.0f / (*(float_u *)&g_14849b264 - v276);
    *(float_u *)&g_14849283c = v279;
    *(float_u *)&g_14849284c = v279 * as_f32(as_u32(v276) ^ 0x80000000);
    *(uint32_u *)&g_1484929dc = v235 | 0xccf;
    if ((uint8_t)sub_140205cc0() != 0) {
        *(uint32_u *)&g_1484929dc = v235 | 0xecf;
    }
    v280 = *(ptr_u *)&g_14849b8b8;
    v281 = (struct s_14545bfa0_62 *)v280->f0x8_64;
    v282 = (uint32_t)v281->f0x38_16 >> ((v280->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&g_1484929e0 = (v282 + 7 + (v282 == 0)) >> 3;
    v283 = (uint32_t)v281->f0x3a_16 >> ((v280->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&g_1484929e4 = (v283 + 3 + (v283 == 0)) >> 2;
    v284 = *(ptr_u *)&g_14849b788;
    *(uint32_u *)&g_148492b5c = 31;
    v285 = (struct s_14545bfa0_64 *)v284->f0x8_64;
    v286 = (uint32_t)v285->f0x38_16 >> ((v284->f0x12_8 >> 1) & 0xf);
    v287 = *(uint32_u *)&g_146add7d0;
    *(uint32_u *)&g_148492c00 = (v286 + 7 + (v286 == 0)) >> 3;
    v288 = (uint32_t)v285->f0x3a_16 >> ((v284->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&g_148492c04 = (v288 + 7 + (v288 == 0)) >> 3;
    *(uint32_u *)&g_1484928e0 = v287;
    *(uint32_u *)&g_1484928e4 = 0;
    v289 = *(float_u *)(v205 ? (uint64_t)&g_14ab48e30 : (uint64_t)&g_14ab4a4f0);
    if (!(v289 > 0.0f)) {
        v290 = 0x3f80000000000000;
    } else {
        v291 = (uint128_t)as_u32(1.0f / v289);
        v290 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)(v205 ? (uint64_t)&g_14ab48e2c : (uint64_t)&g_14ab4a4ec) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v291, v291, 0, 0, 0, 0));
    }
    *(uint64_u *)&g_148492be0 = v290;
    v292 = *(float_u *)(v205 ? (uint64_t)&g_14ab48e38 : (uint64_t)&g_14ab4a4f8);
    if (v292 > 0.0f) {
        v293 = (uint128_t)as_u32(1.0f / v292);
        v294 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)(v205 ? (uint64_t)&g_14ab48e34 : (uint64_t)&g_14ab4a4f4) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v293, v293, 0, 0, 0, 0));
    } else {
        v294 = 0x3f80000000000000;
    }
    v295 = *(ptr_u *)&g_14849bac0;
    *(uint64_u *)&g_148492be8 = v294;
    v296 = 1.0f - f32_min_x86(0.99f, v87->f0x8_f32);
    v297 = (uint32_t)*(uint16_u *)(v295->f0x8_64 + 56) >> ((v295->f0x12_8 >> 1) & 0xf);
    v298 = *(uint32_u *)(v205 ? (uint64_t)&g_14ab496c0 : (uint64_t)&g_14ab4ad80);
    v299 = 1.0f - *(float_u *)(v205 ? (uint64_t)&g_14ab496b4 : (uint64_t)&g_14ab4ad74);
    v300 = v205 ? (uint64_t)&g_14ab48db0 : (uint64_t)&g_14ab4a470;
    v301 = v205 ? (uint64_t)&g_14ab4966c : (uint64_t)&g_14ab4ad2c;
    v302 = v205 ? (uint64_t)&g_14ab49668 : (uint64_t)&g_14ab4ad28;
    *(float_u *)&g_1484924b0 = 1.0f / (float)(int32_t)(v297 + (v297 == 0));
    *(float_u *)&g_1484924b4 = v299;
    *(uint32_u *)&g_1484924b8 = v298;
    *(uint32_u *)&g_1484924bc = 0x46fa0000;
    v303 = *(uint32_u *)(v205 ? (uint64_t)&g_14ab494d8 : (uint64_t)&g_14ab4ab98);
    v304 = 1.0f / f32_max_x86(0.0001f, *(float_u *)(v205 ? (uint64_t)&g_14ab494e0 : (uint64_t)&g_14ab4aba0));
    *(uint32_u *)&g_148492490 = *(uint32_u *)(v205 ? (uint64_t)&g_14ab494dc : (uint64_t)&g_14ab4ab9c);
    *(float_u *)&g_148492494 = v304;
    *(uint32_u *)&g_148492498 = v303;
    *(float_u *)&g_14849249c = v296;
    v305 = *(uint32_u *)(v205 ? (uint64_t)&g_14ab494e4 : (uint64_t)&g_14ab4aba4);
    v306 = 1.0f / f32_max_x86(0.0001f, *(float_u *)(v205 ? (uint64_t)&g_14ab494ec : (uint64_t)&g_14ab4abac));
    *(uint32_u *)&g_1484924a0 = *(uint32_u *)(v205 ? (uint64_t)&g_14ab494e8 : (uint64_t)&g_14ab4aba8);
    v307 = *(uint32_u *)&g_14849ad48;
    *(float_u *)&g_1484924a4 = v306;
    *(uint32_u *)&g_1484924a8 = v305;
    *(uint32_u *)&g_1484924ac = 0x40000000;
    v308 = 1.0f - *(float_u *)(v205 ? (uint64_t)&g_14ab49744 : (uint64_t)&g_14ab4ae04);
    *(uint32_u *)&g_148492470 = v307;
    v309 = (uint8_t)sub_144dacd70() != 0 ? (uint32_t)0 : 153;
    *(uint32_u *)&g_1484929a4 = v309;
    *(uint32_u *)&g_1484929a8 = 0;
    *(uint32_u *)&g_1484929b0 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_1450cd690)((uint8_t)v309)   + 32);
    v310 = *(float_u *)v300;
    sub_140a956e0(local_a28);
    v311 = *(uint32_u *)v301;
    v312 = *(uint128_u *)&local_1d8[32];
    v313 = *(float_u *)v302;
    v314 = v_fmul32x4(v_shuffle32x4(v311, v311, 0, 0, 0, 0), *(uint128_u *)local_a28);
    v315 = v_shl32x4(v_shuffle32x4(v312, v312, 0, 2, 2, 3), 31);
    v316 = v_select32x4(v315, (uint128_t)*(uint64_u *)&g_14ab49660, (uint128_t)*(uint64_u *)&g_14ab4ad20);
    *(uint64_u *)&g_1484924c0 = v_fmul32x4(v314, v316);
    v317 = 1.0f / *(float_u *)&g_146add650;
    *(float_u *)&g_1484924c8 = v313 * as_f32((uint32_t)v_shuffle64x2(v314, v314, 1, 2));
    *(float_u *)&g_1484924cc = v310;
    *(uint64_u *)&g_1484924d0 = v316;
    *(float_u *)&g_1484924d8 = v313;
    v318 = *(uint128_t *)((void *)v87 + 160);
    *(float_u *)&g_1484924dc = v308;
    *(uint64_u *)&g_148492500 = v318;
    *(uint32_u *)&g_148492508 = (uint32_t)(v318 >> 64);
    *(float_u *)&g_14849250c = v317;
    if (!(v310 > 0.0f)) {
        sub_140ffdf40(local_a28);
        v319 = (uint32_t)sub_140ffdf50();
    } else {
        sub_140ffdf40(local_a28);
        v319 = (uint32_t)sub_140ffdf20();
    }
    v320 = v205 ? (uint64_t)&g_14ab4933c : (uint64_t)&g_14ab4a9fc;
    v321 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v310) ^ 0x80000000), v310) * *(float_u *)(v205 ? (uint64_t)&g_14ab49350 : (uint64_t)&g_14ab4aa10));
    v322 = v_fmul32x4(v_shuffle32x4(v321, v321, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)v319, (uint128_t)v319, 0, 0, 0, 0), *(uint128_u *)local_a28));
    *(uint64_u *)&g_148492a90 = v322;
    *(uint32_u *)&g_148492a98 = (uint32_t)(v322 >> 64);
    v323 = *(uint128_t *)((void *)v87 + 176);
    *(uint64_u *)&g_148492510 = v323;
    *(uint32_u *)&g_148492518 = (uint32_t)(v323 >> 64);
    *(uint32_u *)&g_14849251c = 0;
    ((void (*)(FD_ANYARGS))sub_140a95830)(  &v324);
    *(uint32_u *)&g_148492988 = v324;
    v325 = v_shuffle32x4(*(uint128_u *)&g_14ab4aaa8, (uint128_t)*(uint32_u *)&g_14ab4ad54, 0, 4, 2, 3);
    *(float_u *)&g_14849298c = *(float_u *)v320 * 1000.0f;
    v326 = *(uint128_t *)&g_146add810;
    *(uint64_u *)&g_148492990 = v326;
    *(uint32_u *)&g_148492998 = (uint32_t)(v326 >> 64);
    *(uint32_u *)&g_14849299c = *(uint32_u *)&g_146add820;
    *(uint64_u *)&g_1484924f0 = v_fmin_x86_32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_select32x4(v315, v_shuffle32x4(*(uint128_u *)&g_14ab493e8, (uint128_t)*(uint32_u *)&g_14ab49694, 0, 4, 2, 3), v325));
    *(uint64_u *)((void *)&g_1484924f0 + 8) = 0;
    v327 = (float)(int32_t)sub_140a95710();
    ((void (*)(FD_ANYARGS))sub_1450cd350)(  &v328);
    ((void (*)(FD_ANYARGS))sub_1450cd350)(  &v329);
    if (*(uint8_t *)&g_14849ad74 != 0) {
        v330 = (float)*(int32_u *)&g_14849bb8c;
    } else {
        v330 = 0.0f;
    }
    *(float_u *)&g_148492520 = v330;
    *(uint32_u *)&g_148492524 = v329;
    *(uint32_u *)&g_148492528 = v328;
    *(float_u *)&g_14849252c = v327;
    ((void (*)(FD_ANYARGS))sub_140a95910)(  &v331);
    v332 = *(uint8_t *)&g_14ab46819 & 0x40;
    *(uint64_u *)&g_148492530 = 0;
    *(uint32_u *)&g_148492538 = 0;
    *(uint32_u *)&g_14849253c = v331;
    if (v332 == 0) {
        v333 = 0x4000000040000000;
    } else {
        v334 = *(float_u *)&g_146add660;
        v335 = (*(float_u *)&local_10d8[1624] - v334) / (*(float_u *)&g_146add664 - v334);
        v336 = *(float_u *)&g_146add668;
        v337 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v335 < 0.0f) & as_u32(f32_min_x86(1.0f, v335))), 1.0f - v336, v336) * *(float_u *)&g_146add66c), 0, 32);
        v333 = v_shuffle32x4(v_shuffle32x4(v337, (uint128_t)*(uint32_u *)&g_146add670, 0, 4, 2, 3), v337, 0, 1, 4, 4);
    }
    v338 = *(float_u *)&g_146add688;
    *(uint64_u *)&g_148492560 = v333;
    v339 = v87->f0x410_32;
    v340 = (uint128_t)*(uint32_u *)&g_146add678 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)&g_148492568 = 1.0f / v338;
    *(float_u *)&g_14849256c = v338;
    *(uint32_u *)&g_148492570 = *(uint32_u *)&g_146add674;
    v341 = (uint128_t)as_u32(1.0f / *(float_u *)&g_146add67c);
    *(uint64_u *)&g_148492574 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v340, 0, 4, 1, 5), v_shuffle32x4(v341, v341, 0, 0, 0, 0));
    *(uint64_u *)((void *)&g_148492574 + 8) = 0;
    v342 = *(uint32_u *)&g_146add798;
    *(uint32_u *)&g_148492584 = 0;
    *(uint64_u *)&g_148492588 = v_fmul32x4(v_shuffle32x4(v342, (uint128_t)*(uint32_u *)&g_146add794, 0, 4, 2, 3), u128(0x37a7c5ac37a7c5ac, 0x37a7c5ac37a7c5ac));
    *(v256_u *)g_1484925c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484925e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492620 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492640 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492660 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492680 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484926a0 = v256(0, 0, 0, 0);
    v343 = v87->f0x204_f32;
    v344 = (uint128_t)as_u32(v343 * 0.003921569f);
    v345 = v_fmul32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v_sitof32x4(v_zext8to32x4(v87->f0x200_32)));
    v346 = v87->f0x1f4_32;
    *(uint64_u *)&g_1484925b0 = v345;
    *(uint32_u *)&g_1484925b8 = (uint32_t)(v345 >> 64);
    *(uint32_u *)&g_1484925bc = v346;
    if (v339 > 0) {
        v347 = (uint64_t)(uint32_t)v339 << 4;
        v348 = *(uint64_u *)&local_1d8[128] + (uint64_t)&g_148421054;
        v349 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v343 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v343), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v350 = 0;
        for (;;) {
            v351 = (void *)(v348 + (v350 << 1));
            v352 = *(uint32_u *)(v351 - 20);
            v353 = *(float_u *)(v351 - 4);
            v354 = as_f32((uint32_t)v349) * *(float_u *)v351;
            v355 = *(uint32_u *)(v351 - 12);
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v351 - 16),   &v356);
            __unknown("unlifted vcvtps2ph",   v352,   &v357);
            *(uint32_u *)(g_1484925c0 + v350) = ((uint32_t)v356 << 16) | (uint16_t)v357;
            *(uint32_u *)(g_1484925c4 + v350) = v355;
            *(float_u *)(g_1484925c8 + v350) = 1.0f / (v353 * v353);
            *(float_u *)(g_1484925cc + v350) = v354;
            v350 = v350 + 16;
            if (v347 == v350) break;
        }
    }
    *(uint32_u *)&local_a28[96] = 0;
    sub_140a95a40(local_a28);
    v358 = *(uint32_u *)&local_a28[96];
    v359 = *(float_u *)&local_a28[112] / *(float_u *)&g_146add738;
    *(float_u *)&g_148492700 = (float)v358;
    v360 = *(uint64_u *)&local_a28[116];
    *(float_u *)&g_148492704 = 1.0f / (v359 * v359);
    *(uint64_u *)&g_148492708 = v360;
    if (v358 > 0) {
        v361 = *(uint128_t *)((void *)v87 + 208);
        v362 = *(uint128_t *)((void *)v87 + 240);
        v363 = *(uint128_t *)((void *)v87 + 224);
        v364 = *(uint128_t *)((void *)v87 + 256);
        v365 = *(uint32_u *)&g_14ab496b8;
        v87 = *(ptr_u *)&local_148[88];
        v366 = (uint64_t)(uint32_t)v358 << 5;
        *(uint32_u *)&local_148[64] = *(uint32_u *)&g_14ab4ad78;
        v367 = v_shuffle32x4(v361, v362, 0, 4, 1, 5);
        v368 = v_shuffle32x4(v363, v364, 0, 4, 1, 5);
        v369 = v_shuffle32x4(v361, v362, 2, 6, 3, 7);
        v370 = v_shuffle32x4(v363, v364, 2, 6, 3, 7);
        *(uint32_u *)&local_1d8[32] = v365;
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v369, v370, 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v369, v370, 2, 6, 3, 7);
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v367, v368, 2, 6, 3, 7);
        *(uint128_t *)&local_1d8[96] = v_shuffle32x4(v367, v368, 0, 4, 1, 5);
        *(uint64_u *)&local_1d8[128] = 0x3f8000003f800000;
        *(uint64_u *)&local_1d8[136] = 0x3f8000003f800000;
        *(uint64_u *)&local_1d8[112] = 0x3fb8a96f3fb8a96f;
        *(uint64_u *)&local_1d8[120] = 0x3fb8a96f3fb8a96f;
        v371 = v204;
        v372 = 0;
        for (;;) {
            if ((v371 & 6) == 0) {
                v373 = *(uint32_u *)&local_1d8[32];
            } else {
                v373 = *(uint32_u *)&local_148[64];
            }
            v374 = (uint32_t)sub_1450cd310(v373);
            v375 = *(uint128_t *)&local_1d8[48];
            v376 = *(uint128_t *)&local_1d8[80];
            v377 = *(uint128_t *)&local_1d8[96];
            v378 = *(uint128_t *)&local_1d8[64];
            v371 = *(uint32_u *)&local_148[80];
            *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v374, v374, 0, 0, 0, 0);
            v379 = (uint64_t)local_10d8 + v372;
            v380 = *(uint128_t *)(v379 + 1728);
            v381 = v_fadd32x4(v380, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v382 = v_fsub32x4(v_shuffle32x4(v381, v380, 4, 5, 2, 3), v3);
            v383 = v_fsub32x4(v_shuffle32x4(v381, *(uint128_u *)(v379 + 1712), 4, 5, 2, 3), v3);
            v384 = (uint32_t)v383;
            v385 = *(uint128_t *)&local_1d8[16];
            v386 = v_fmuladd32x4(v378, v_shuffle32x4(v383, v383, 2, 2, 6, 6), v_fmuladd32x4(v377, v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_fmuladd32x4(v376, v_shuffle32x4(v383, v383, 1, 1, 5, 5), v375)));
            v387 = (uint32_t)v382;
            v388 = *(uint128_t *)&local_1d8[112];
            *(uint64_u *)(g_148492710 + v372) = v386;
            *(uint32_u *)(g_148492718 + v372) = (uint32_t)(v386 >> 64);
            v389 = v_fmuladd32x4(v378, v_shuffle32x4(v382, v382, 2, 2, 6, 6), v_fmuladd32x4(v377, v_shuffle32x4(v387, v387, 0, 0, 0, 0), v_fmuladd32x4(v376, v_shuffle32x4(v382, v382, 1, 1, 5, 5), v375)));
            v390 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v386, v386, 2, 2, 6, 6), v388), v385), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v391 = v_ftosi_rne32x4(v_fadd32x4(v390, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v392 = v_fsub32x4(v390, v_sitof32x4(v391));
            v393 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v389, v389, 2, 2, 6, 6), v388), v385), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v394 = v_ftosi_rne32x4(v_fadd32x4(v393, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v395 = v_fsub32x4(v393, v_sitof32x4(v394));
            v396 = as_f32((uint32_t)v_shuffle32x4(v392, v392, 3, 3, 7, 7));
            v397 = *(uint128_t *)&local_1d8[128];
            *(float_u *)(g_14849271c + v372) = f32_fma(v396, f32_fma(v396, f32_fma(v396, f32_fma(v396, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v_shuffle32x4(v391, v391, 3, 3, 7, 7), 23), v397));
            *(uint64_u *)(g_148492720 + v372) = v389;
            *(uint32_u *)(g_148492728 + v372) = (uint32_t)(v389 >> 64);
            v398 = as_f32((uint32_t)v_shuffle32x4(v395, v395, 3, 3, 7, 7));
            *(float_u *)(g_14849272c + v372) = f32_fma(v398, f32_fma(v398, f32_fma(v398, f32_fma(v398, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v_shuffle32x4(v394, v394, 3, 3, 7, 7), 23), v397));
            v372 = v372 + 32;
            if (v366 == v372) break;
        }
    } else {
        v371 = v204;
    }
    v399 = v_shuffle32x4(*(uint128_t *)&g_14ab4a120, *(uint128_u *)&g_14ab4a124, 0, 0, 4, 5);
    v400 = v_shuffle32x4(*(uint128_t *)&g_14ab4b7e0, *(uint128_u *)&g_14ab4b7e4, 0, 0, 4, 5);
    v401 = (v371 & 6) == 0;
    if (v401) {
        v402 = *(uint32_u *)&g_14ab4a12c;
    } else {
        v402 = *(uint32_u *)&g_14ab4b7ec;
    }
    v403 = v_fmul32x4(v_shuffle32x4((uint128_t)v402, (uint128_t)v402, 0, 0, 0, 0), v_select32x4(v75, v_shuffle32x4(v399, v399, 0, 2, 7, 5), v_shuffle32x4(v400, v400, 0, 2, 7, 5)));
    v404 = v_shuffle32x4(*(uint128_t *)&g_14ab4b7f0, *(uint128_u *)&g_14ab4b7f4, 0, 0, 4, 5);
    v405 = v_shuffle32x4(*(uint128_t *)&g_14ab4a130, *(uint128_u *)&g_14ab4a134, 0, 0, 4, 5);
    v406 = v_fmul32x4(v403, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    if (v401) {
        v407 = *(uint32_u *)&g_14ab4a13c;
    } else {
        v407 = *(uint32_u *)&g_14ab4b7fc;
    }
    *(uint64_u *)&g_1484927a0 = v406;
    *(uint32_u *)&g_1484927a8 = (uint32_t)(v406 >> 64);
    v408 = v_fmul32x4(v_shuffle32x4((uint128_t)v407, (uint128_t)v407, 0, 0, 0, 0), v_select32x4(v75, v_shuffle32x4(v405, v405, 0, 2, 7, 5), v_shuffle32x4(v404, v404, 0, 2, 7, 5)));
    v409 = *(uint64_u *)&g_14ab4a140;
    v410 = *(uint64_u *)&g_14ab4b800;
    v411 = *(uint8_t *)&g_14849ad54;
    v412 = v_fmul32x4(v408, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(uint64_u *)&g_1484927b0 = v412;
    *(uint32_u *)&g_1484927b8 = (uint32_t)(v412 >> 64);
    v413 = *(uint32_u *)(v401 ? (uint64_t)&g_14ab4a148 : (uint64_t)&g_14ab4b808);
    *(uint64_u *)&g_1484927c0 = v_select32x4(v315, v409, v410);
    *(uint32_u *)&g_1484927c8 = v413;
    *(uint32_u *)&g_1484927ac = 0;
    if (v411 == 0) {
        v414 = 0;
    } else {
        v415 = sub_140a95760();
        v416 = *(uint32_u *)&g_1484927ac;
        if (__builtin_expect(!!((uint8_t)v415 != 0), 0)) {
            v414 = v416 | 1;
        } else {
            v414 = v416;
        }
    }
    *(uint32_u *)&g_1484927ac = v414 | 2;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140134d00)(__noarg)   == 0) {
        v417 = v_fmul32x4(v403, u128(0x368637bd, 0x35c9539c351e607e));
        v418 = v_fmul32x4(v408, u128(0x388a697b, 0x388a697b38a7c5ad));
        *(uint64_u *)&g_1484927a0 = v417;
        *(uint32_u *)&g_1484927a8 = (uint32_t)(v417 >> 64);
        *(uint64_u *)&g_1484927b0 = v418;
        *(uint32_u *)&g_1484927b8 = (uint32_t)(v418 >> 64);
    } else {
        *(uint8_t *)&g_1484927ac = *(uint8_t *)&g_1484927ac | 0x28;
    }
    v419 = *(float_u *)&local_148[72];
    v420 = *(float_u *)(v401 ? (uint64_t)&g_14ab4a150 : (uint64_t)&g_14ab4b810);
    *(float_u *)&g_14849277c = v420;
    if (v420 > 0.0f) {
        *(uint8_t *)&g_1484927ac = *(uint8_t *)&g_1484927ac | 0x10;
        v421 = v_select32x4(v315, (uint128_t)*(uint64_u *)&g_14ab4a158, (uint128_t)*(uint64_u *)&g_14ab4b818);
        v422 = *(uint64_u *)&g_14ab4b824;
        v423 = *(uint64_u *)&g_14ab4a164;
        v424 = v_fmul32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v401 ? (uint64_t)&g_14ab4a154 : (uint64_t)&g_14ab4b814), (uint64_t)v421, 64, 64), v421, 0, 2, 5, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        *(uint64_u *)&g_148492770 = v424;
        *(uint32_u *)&g_148492778 = (uint32_t)(v424 >> 64);
        v425 = v_select32x4(v315, v423, v422);
        v426 = v_fmul32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v401 ? (uint64_t)&g_14ab4a160 : (uint64_t)&g_14ab4b820), (uint64_t)v425, 64, 64), v425, 0, 2, 5, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        *(uint64_u *)&g_148492780 = v426;
        *(uint32_u *)&g_148492788 = (uint32_t)(v426 >> 64);
    }
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v427);
    if (*(float_u *)(v401 ? (uint64_t)&g_14ab4a0c4 : (uint64_t)&g_14ab4b784) > 0.0f) {
        v427 = *(uint32_u *)(v401 ? (uint64_t)&g_14ab4a0c8 : (uint64_t)&g_14ab4b788);
    }
    *(uint32_u *)&g_1484927bc = v427;
    ((void (*)(FD_ANYARGS))sub_140a956f0)(  &v428);
    *(uint32_u *)&g_1484929a0 = v428;
    ((void (*)(FD_ANYARGS))sub_140a95780)(  &v429);
    v430 = *(uint32_u *)&g_146add7ac;
    *(uint32_u *)&g_148492b84 = v429;
    v431 = *(uint32_u *)&g_146add7b0;
    *(uint32_u *)&g_1484927cc = v430;
    v432 = *(uint32_u *)&g_14849ad58;
    *(uint32_u *)&g_1484927d0 = 0x40400000;
    *(uint32_u *)&g_1484927d4 = v431;
    v433 = *(uint32_u *)&g_14849ad5c;
    *(uint32_u *)&g_1484927d8 = v432;
    v434 = *(uint32_u *)&g_146add7b4;
    *(uint32_u *)&g_1484927dc = v433;
    *(uint64_u *)&g_1484927e0 = 0x3f8000003f666666;
    v435 = *(uint32_u *)&g_146add7b8;
    *(uint32_u *)&g_1484927e8 = v434;
    v436 = *(uint32_u *)&g_146add7bc;
    *(uint32_u *)&g_1484927ec = v435;
    *(uint32_u *)&g_148492800 = v436;
    v437 = sub_140a957c0();
    v438 = v87->f0x0_8;
    *(uint32_u *)&g_148492adc = v437;
    if (__builtin_expect(!!(v438 != 1 || v87->f0x1_8 != 1), 1)) {
        v439 = 0;
    } else {
        v439 = 0x3f800000;
    }
    v440 = *(ptr_u *)&g_148769b98;
    *(uint32_u *)&g_148492900 = v439;
    v441 = v401 ? (uint64_t)&g_14ab495e8 : (uint64_t)&g_14ab4aca8;
    v442 = v401 ? (uint64_t)&g_14ab49648 : (uint64_t)&g_14ab4ad08;
    v443 = v401 ? (uint64_t)&g_14ab496e0 : (uint64_t)&g_14ab4ada0;
    v444 = v401 ? (uint64_t)&g_14ab496ec : (uint64_t)&g_14ab4adac;
    v445 = *(uint32_u *)&g_146add7e4;
    v446 = *(uint32_u *)&g_146add7e8;
    *(float_u *)&g_148492804 = 0.5f * *(float_u *)&g_146add7b0 * (float)(int32_t)(uint32_t)v440->f0x38_16 / (v419 * f32_round_trunc(f32_fma(*(float_u *)&local_10d8[404], -2.0f, 0.5f)));
    v447 = *(uint32_u *)(v401 ? (uint64_t)&g_14ab4a14c : (uint64_t)&g_14ab4b80c);
    *(uint64_u *)&local_148[64] = v401 ? (uint64_t)&g_14ab49718 : (uint64_t)&g_14ab4add8;
    *(uint64_u *)&local_248[24] = v401 ? (uint64_t)&g_14ab49090 : (uint64_t)&g_14ab4a750;
    *(uint64_u *)&local_248[32] = v401 ? (uint64_t)&g_14ab49574 : (uint64_t)&g_14ab4ac34;
    *(uint64_u *)&local_248[40] = v401 ? (uint64_t)&g_14ab49544 : (uint64_t)&g_14ab4ac04;
    *(uint32_u *)&g_148492808 = v447;
    *(uint32_u *)&g_14849278c = v445;
    *(uint32_u *)&g_148492790 = v446;
    v448 = *(uint32_u *)&g_146add7ec;
    v449 = *(uint32_u *)&g_146add7f0;
    *(uint64_u *)&local_248[56] = v401 ? (uint64_t)&g_14ab4954c : (uint64_t)&g_14ab4ac0c;
    *(uint64_u *)&local_248[48] = v401 ? (uint64_t)&g_14ab49554 : (uint64_t)&g_14ab4ac14;
    *(uint64_u *)&local_248[64] = v401 ? (uint64_t)&g_14ab4955c : (uint64_t)&g_14ab4ac1c;
    v450 = v401 ? (uint64_t)&g_14ab4956c : (uint64_t)&g_14ab4ac2c;
    *(uint64_u *)&local_248[72] = v401 ? (uint64_t)&g_14ab49564 : (uint64_t)&g_14ab4ac24;
    *(uint32_u *)&g_148492794 = v448;
    *(uint32_u *)&g_148492798 = v449;
    v451 = v401 ? (uint64_t)&g_14ab49588 : (uint64_t)&g_14ab4ac48;
    *(uint64_u *)&local_1d8[16] = v401 ? (uint64_t)&g_14ab49738 : (uint64_t)&g_14ab4adf8;
    *(uint64_u *)&local_1d8[128] = v401 ? (uint64_t)&g_14ab49734 : (uint64_t)&g_14ab4adf4;
    *(uint64_u *)&local_1d8[96] = v401 ? (uint64_t)&g_14ab49710 : (uint64_t)&g_14ab4add0;
    *(uint64_u *)&local_1d8[112] = v401 ? (uint64_t)&g_14ab49708 : (uint64_t)&g_14ab4adc8;
    *(uint64_u *)&local_1d8[48] = v401 ? (uint64_t)&g_14ab4970c : (uint64_t)&g_14ab4adcc;
    *(uint64_u *)&local_1d8[80] = v401 ? (uint64_t)&g_14ab49714 : (uint64_t)&g_14ab4add4;
    *(uint64_u *)&local_1d8[64] = v401 ? (uint64_t)&g_14ab49724 : (uint64_t)&g_14ab4ade4;
    *(uint64_u *)&local_1d8[32] = v401 ? (uint64_t)&g_14ab49728 : (uint64_t)&g_14ab4ade8;
    *(uint64_u *)&local_148[80] = v401 ? (uint64_t)&g_14ab496cc : (uint64_t)&g_14ab4ad8c;
    *(uint64_u *)&local_148[72] = v401 ? (uint64_t)&g_14ab49400 : (uint64_t)&g_14ab4aac0;
    sub_140a95860(local_148);
    v452 = *(uint32_u *)&g_146add7c0;
    v453 = *(uint32_u *)&g_146add7c4;
    *(uint128_u *)&g_1484927f0 = *(uint128_u *)local_148;
    *(uint32_u *)&g_148492b28 = v452;
    *(uint32_u *)&g_14849279c = v453;
    v454 = *(uint32_u *)&g_146add7cc;
    *(uint32_u *)&g_148492b2c = *(uint32_u *)&g_146add7c8;
    *(uint32_u *)&g_148492b3c = v454;
    *(uint32_u *)&g_148492a48 = (uint8_t)sub_1401d9900();
    v455 = sub_1401d9900();
    v456 = *(ptr_u *)&local_148[88];
    v457 = *(uint128_u *)&g_14ab49584;
    v458 = *(uint64_u *)&g_14ab4ac3c;
    v459 = *(uint32_u *)&g_14ab4ac10;
    v460 = *(uint32_u *)&g_14ab4ac18;
    *(uint32_u *)&g_148492a4c = (uint8_t)v455;
    v461 = *(ptr_u *)&g_14849ba00;
    *(uint32_u *)&g_148492b80 = 16;
    v462 = rcpps(u128(0x469c4000469c4000, 0x469c4000469c4000));
    v463 = *(ptr_u *)&local_148[88];
    v464 = (uint32_t)*(uint16_u *)(v461->f0x8_64 + 56) >> ((v461->f0x12_8 >> 1) & 0xf) >> 4;
    *(uint32_u *)&g_148492b4c = v464;
    v465 = (uint128_t)as_u32((float)v464);
    *(uint64_u *)&g_148492b40 = v463->f0x40_64;
    *(uint32_u *)&g_148492b48 = *(uint32_u *)(*(uint64_u *)&local_148[88] + 72);
    v466 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v462), u128(0x469c4000469c4000, 0x469c4000469c4000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v462, v462), v3, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v465, v465, 0, 0, 0, 0));
    v467 = *(uint128_t *)&g_14ab4ac20;
    *(uint32_u *)&g_14849286c = *(uint32_u *)&g_146add7d4;
    *(uint32_u *)&g_148492b50 = 0x469c4000;
    *(uint32_u *)&g_148492b54 = f32_to_i32_trunc(as_f32((uint32_t)v466));
    *(uint32_u *)((void *)&g_148492b54 + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v466, v466, 1, 1, 3, 3)));
    v468 = *(ptr_u *)&g_14849ba38;
    v469 = *(uint128_t *)&local_268[16];
    v470 = rcpps(u128(0x46fa000046fa0000, 0x46fa000046fa0000));
    v471 = v_fneg32x4(v470);
    v472 = *(uint64_u *)&g_14ab4ada4;
    v473 = (uint32_t)*(uint16_u *)(v468->f0x8_64 + 56) >> ((v468->f0x12_8 >> 1) & 0xf);
    v474 = *(ptr_u *)&local_148[88];
    *(uint32_u *)&g_148492b60 = v473 + (v473 == 0);
    v475 = *(ptr_u *)&local_1d8[112];
    *(uint64_u *)&g_148492b68 = v474->f0x4c_64;
    *(uint32_u *)&g_148492b64 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_148[88] + 1) + 1;
    *(uint64_u *)&g_148492b70 = v3;
    v476 = *(ptr_u *)&local_148[88];
    *(uint32_u *)&g_148492b78 = v469;
    v477 = *(uint64_u *)&g_14ab4957c;
    v478 = v476->f0x54_32;
    *(uint32_u *)&g_148492bac = v456->f0x58_32;
    *(uint32_u *)&g_148492b7c = v478;
    *(uint32_u *)&g_148492bb0 = 0x4379ffff;
    v479 = *(ptr_u *)&local_148[88];
    v480 = *(uint32_u *)&g_146add7a8;
    *(uint32_u *)&g_148492b90 = *(uint32_u *)v441;
    v481 = *(uint32_u *)v442;
    v482 = *(ptr_u *)&local_148[64];
    v483 = *(uint64_u *)&g_14ab496e4;
    *(uint64_u *)&g_148492b88 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v481, v481, 0, 0, 0, 0), *(uint128_u *)(v479 + 32)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v471, u128(0x46fa000046fa0000, 0x46fa000046fa0000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v470, v471));
    v484 = *(ptr_u *)&local_148[88];
    v485 = *(float_u *)v443 * 0.07957747f;
    *(uint64_u *)&g_1484928f0 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v485), (uint128_t)as_u32(v485), 0, 0, 0, 0), v_select32x4(v315, v483, v472));
    v486 = *(uint64_u *)&g_14ab4adb0;
    *(float_u *)&g_1484928f8 = v485 * *(float_u *)v444;
    v487 = v_select32x4(v315, (uint128_t)*(uint64_u *)&g_14ab496f0, v486);
    v488 = *(uint32_u *)&g_14ab4ac38;
    v489 = 1.0f / f32_max_x86(0.001f, as_f32((uint32_t)v_shuffle32x4(v487, v487, 1, 1, 3, 3)) - as_f32((uint32_t)v487));
    *(float_u *)&g_148492904 = v489 * as_f32((uint32_t)v487 ^ 0x80000000);
    v490 = *(uint128_u *)&g_14ab4adb8;
    *(float_u *)&g_148492908 = v489;
    v491 = *(uint32_u *)&g_14ab49578;
    v492 = v_select32x4(v75, *(uint128_u *)&g_14ab496f8, v490);
    *(uint128_u *)&g_14849290c = v_shuffle32x4(v492, v492, 0, 2, 7, 5);
    *(uint32_u *)&g_1484929bc = *(uint32_u *)&g_14849b288;
    v493 = *(ptr_u *)&local_248[24];
    *(uint32_u *)&g_14849291c = *(uint32_u *)v482;
    *(uint32_u *)&g_148492874 = 0x461c4000;
    v494 = *(ptr_u *)&local_248[32];
    *(float_u *)&g_1484928dc = 1.0f / *(float_u *)v493;
    v495 = *(ptr_u *)&local_248[40];
    *(uint32_u *)&g_148492ac4 = *(uint32_u *)v494;
    v496 = *(ptr_u *)&local_248[56];
    *(float_u *)&g_148492ad0 = *(float_u *)v495 * *(float_u *)&g_146add750;
    v497 = *(ptr_u *)&local_248[48];
    *(float_u *)&g_148492ad4 = *(float_u *)v496 * *(float_u *)&g_146add760;
    v498 = *(ptr_u *)&local_248[64];
    *(float_u *)&g_148492ad8 = *(float_u *)v497 * *(float_u *)&g_146add768;
    v499 = *(ptr_u *)&local_248[72];
    *(float_u *)&g_148492ae0 = *(float_u *)v498 * *(float_u *)&g_146add770;
    v500 = *(ptr_u *)&local_1d8[16];
    *(float_u *)&g_148492ae4 = *(float_u *)v499 * *(float_u *)&g_146add780;
    *(float_u *)&g_148492ae8 = *(float_u *)v450 * *(float_u *)&g_146add790;
    *(uint32_u *)&g_148492aec = *(uint32_u *)v451;
    v501 = *(uint32_u *)&g_14ab4ac08;
    v502 = *(uint32_u *)&g_14ab49558;
    v503 = *(uint32_u *)&g_14ab49550;
    *(uint128_u *)&g_148492b10 = v_select32x4(v75, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14ab49560, (uint128_t)*(uint32_u *)&g_14ab49568, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14ab49570, 0, 1, 4, 3), v491, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v467, (uint128_t)*(uint32_u *)&g_14ab4ac28, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14ab4ac30, 0, 1, 4, 3), v488, 0, 1, 2, 4));
    v504 = *(uint32_u *)&g_14ab49548;
    *(uint64_u *)&g_148492af0 = v_select32x4(v315, v477, v458);
    *(uint32_u *)&g_148492af8 = v480;
    v505 = *(uint64_u *)&g_14ab4adec;
    v506 = *(uint64_u *)&g_14ab4972c;
    *(uint128_u *)&g_148492afc = v_select32x4(v75, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v457, v504, 0, 4, 2, 3), v503, 0, 1, 4, 3), v502, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14ab4ac44, v501, 0, 4, 2, 3), v459, 0, 1, 4, 3), v460, 0, 1, 2, 4));
    v507 = *(uint32_u *)v500;
    v508 = v_shuffle32x4(v507, v507, 0, 0, 0, 0);
    v509 = *(ptr_u *)&local_1d8[128];
    *(uint64_u *)&g_148492bb4 = v_fmul32x4(v_select32x4(v315, v506, v505), v508);
    v510 = *(uint64_u *)&g_14ab4abf0;
    v511 = *(ptr_u *)&local_1d8[96];
    *(float_u *)&g_148492bbc = as_f32((uint32_t)v508) * *(float_u *)v509;
    v512 = *(uint128_t *)&g_146add800;
    *(uint64_u *)&g_148492b20 = v_select32x4(v315, (uint128_t)*(uint64_u *)&g_14ab49530, v510);
    v513 = *(uint128_t *)&g_14849ad60;
    v514 = v_fmax_x86_32x4(v_fsub32x4(v512, v513), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v515 = rcpps(v514);
    v516 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v515, v514, u128(0xbf800000bf800000, 0xbf800000bf800000))), v515, v515);
    v517 = v_fmul32x4(v516, v513 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)&g_148492920 = v517;
    *(float_u *)&g_148492924 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v517, v517, 1, 1, 3, 3));
    *(uint32_u *)&g_148492928 = v516;
    *(uint32_u *)&g_14849292c = (uint32_t)v_shuffle32x4(v516, v516, 1, 1, 3, 3) ^ 0x80000000;
    v518 = *(float_u *)v475;
    v519 = *(ptr_u *)&local_1d8[48];
    v520 = (uint128_t)as_u32(*(float_u *)v511 - v518);
    v521 = v_shuffle32x4(v520, v520, 0, 0, 0, 0);
    v522 = rcpps(v521);
    v523 = *(uint64_u *)&g_14ab4addc;
    *(uint64_u *)&g_148492930 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v522, v521, u128(0xbf800000bf800000, 0xbf800000bf800000))), v522, v522), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v518) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5));
    v524 = *(ptr_u *)&local_1d8[80];
    *(uint32_u *)&g_148492938 = *(uint32_u *)v519;
    v525 = *(ptr_u *)&local_1d8[64];
    *(uint32_u *)&g_14849293c = *(uint32_u *)v524;
    *(uint64_u *)&g_148492940 = v_select32x4(v315, (uint128_t)*(uint64_u *)&g_14ab4971c, v523);
    v526 = *(float_u *)v525;
    v527 = *(ptr_u *)&local_1d8[32];
    v528 = *(uint64_u *)&g_14ab4ad84;
    v529 = v484->f0x154_32;
    *(uint32_u *)&g_148492948 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v526 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.0001f, v526)), 0, 32));
    v530 = *(ptr_u *)&local_148[80];
    *(uint32_u *)&g_14849294c = *(uint32_u *)v527;
    v531 = v_select32x4(v315, (uint128_t)*(uint64_u *)&g_14ab496c4, v528);
    v532 = *(uint32_u *)&g_14849ad70;
    *(uint64_u *)&g_148492a70 = v_shuffle32x4(v531, v531, 1, 0, 6, 7);
    v533 = *(ptr_u *)&local_148[72];
    *(float_u *)&g_148492a88 = *(float_u *)v530 * 0.31830987f;
    *(uint32_u *)&g_148492a9c = *(uint32_u *)v533;
    *(uint32_u *)&g_148492bf0 = v529;
    *(uint32_u *)&g_148492bf4 = v532;
    v534 = *(uint32_u *)&g_146add840;
    *(uint32_u *)&g_148492bf8 = *(uint32_u *)&g_146add83c;
    *(uint32_u *)&g_148492bfc = v534;
    sub_14545ff80();
    v535 = *(uint16_u *)&g_148420e28;
    if (v535 == 0 || v484->f0x30480_8 != 1) {
        v536 = (uint64_t)local_1158;
    } else {
        v537 = (uint32_t)v535 << 5;
        __chkstk();
        v536 = (uint64_t)local_1158 - v537;
        v538 = 0;
        v539 = (void *)(*(uint64_u *)&g_148420e20 + 20);
        do {
            v540 = v536 + v538;
            *(uint64_u *)v540 = 0;
            v541 = v540 + 8;
            *(uint32_u *)v541 = 0;
            v542 = v540 + 16;
            *(uint64_u *)v542 = 0;
            v543 = v540 + 24;
            *(uint32_u *)v543 = 0;
            v544 = *(uint128_t *)(v539 + 12);
            *(uint64_u *)v540 = v544;
            *(uint32_u *)v541 = (uint32_t)(v544 >> 64);
            *(uint32_u *)(v540 + 12) = *(uint32_u *)v539;
            v545 = *(uint128_t *)(v539 + 28);
            *(uint64_u *)v542 = v545;
            *(uint32_u *)v543 = (uint32_t)(v545 >> 64);
            *(uint32_u *)(v540 + 28) = *(uint32_u *)(v539 + 4);
            v538 = v538 + 32;
            v539 = v539 + 80;
        } while (v537 != v538);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v546 = *(ptr_u *)&g_14849b6b8;
        v547 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v546 != NULL) {
            if ((uint16_t)(v546->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v548 = (struct s_14545bfa0_82 *)v547->f0x12a8_64;
                v548->f0x121a4_8 = 1;
                *(uint32_u *)local_148 = 0xffffffff;
                *(uint16_u *)&local_148[4] = 0xffff;
                *(uint16_u *)(v536 - 16) = 281;
                sub_144dbce00(v548, 0, v546, local_148, __unset(stack_28));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v549 = (struct s_14545bfa0_82 *)v547->f0x12a8_64;
        v550 = *(uint64_u *)&g_14849b6b8;
        v549->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 1;
        *(uint64_u *)&local_148[8] = v536;
        *(uint64_u *)&local_148[16] = v537;
        *(uint32_u *)local_2f8 = 0;
        *(uint64_u *)&local_2f8[8] = v550;
        *(uint64_u *)&local_2f8[16] = 0;
        *(uint128_u *)&local_2f8[32] = 0;
        *(uint128_u *)&local_2f8[44] = 0;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_2f8[24] = 0xffffffffffffffff;
        sub_1452dd400(v549, local_2f8, local_148);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v551 = *(ptr_u *)&g_14849b6b8;
        if (v551 != NULL) {
            if ((uint16_t)(v551->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v552 = (struct s_14545bfa0_82 *)v547->f0x12a8_64;
                v552->f0x121a4_8 = 1;
                *(uint32_u *)local_148 = 0xffffffff;
                *(uint16_u *)&local_148[4] = 0xffff;
                *(uint16_u *)(v536 - 16) = 259;
                sub_144dbce00(v552, 0, v551, local_148, __unset(stack_28));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v553 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148492de2 - 1) < *(uint16_u *)&g_14a943ab8) {
        v554 = *(ptr_u *)v553;
        v554->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v536 - 16) = 281;
        sub_144dbce00(v554, 0, &g_148492dd0, local_148, __unset(stack_28));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(*(uint16_u *)&g_14849ac52 - 1) < *(uint16_u *)&g_14a943ab8) {
        v555 = *(ptr_u *)v553;
        v555->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v536 - 16) = 281;
        sub_144dbce00(v555, 0, &g_14849ac40, local_148, __unset(stack_28));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v556 = *(ptr_u *)v553;
    v556->f0x121a4_8 = 1;
    *(uint32_u *)local_148 = 1;
    *(ptr_u *)&local_148[8] = (void *)&g_148492070;
    *(uint64_u *)&local_148[16] = 3424;
    *(uint32_u *)local_2f8 = 0;
    *(ptr_u *)&local_2f8[8] = (void *)&g_148492dd0;
    *(uint64_u *)&local_2f8[16] = 0;
    *(uint128_u *)&local_2f8[32] = 0;
    *(uint128_u *)&local_2f8[44] = 0;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_2f8[24] = 0xffffffffffffffff;
    sub_1452dd400(v556, local_2f8, local_148);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v557 = *(ptr_u *)v553;
    v557->f0x121a4_8 = 1;
    *(uint32_u *)local_148 = 1;
    *(ptr_u *)&local_148[8] = (void *)&g_148492e10;
    *(uint64_u *)&local_148[16] = 0x7e30;
    *(uint32_u *)local_2f8 = 0;
    *(ptr_u *)&local_2f8[8] = (void *)&g_14849ac40;
    *(uint64_u *)&local_2f8[16] = 0;
    *(uint128_u *)&local_2f8[32] = 0;
    *(uint128_u *)&local_2f8[44] = 0;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_2f8[24] = 0xffffffffffffffff;
    sub_1452dd400(v557, local_2f8, local_148);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(*(uint16_u *)&g_148492de2 - 1) < *(uint16_u *)&g_14a943ab8) {
        v558 = *(ptr_u *)v553;
        v558->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v536 - 16) = 263;
        sub_144dbce00(v558, 0, &g_148492dd0, local_148, __unset(stack_28));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(*(uint16_u *)&g_14849ac52 - 1) < *(uint16_u *)&g_14a943ab8) {
        v559 = *(ptr_u *)v553;
        v559->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v536 - 16) = 263;
        sub_144dbce00(v559, 0, &g_14849ac40, local_148, __unset(stack_28));
    }
    v560 = v484->f0x31884_32;
    if (__builtin_expect(!!(v560 == 0), 1)) {
        sub_14533a630();
        return;
    }
    v561 = *(ptr_u *)&g_14849ad88;
    *(uint128_u *)&local_148[12] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_t *)&local_148[32] = 0;
    *(uint128_u *)&local_148[44] = 0;
    *(uint8_t *)&local_148[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_148[88] = *(uint64_u *)&local_148[88] + 0x30484;
    if ((uint8_t)sub_144db7900(v561, local_148) != 0) {
        v562 = (struct s_14545bfa0_95 *)v561->f0x0_64;
        v563 = ((uint32_t)v562->f0xc_16 & 0xfff) * v562->f0x8_32;
        *(uint32_u *)&local_148[12] = v563;
        *(uint32_u *)&local_148[8] = v563;
    }
    memcpy(*(uint64_u *)local_148, *(uint64_u *)&local_148[88], ((uint64_t)v560 << 2) + ((uint64_t)v560 << 4));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_148);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14533a630();
    return;
}

void sub_14545ff80(void)
{
    uint64_t v1, v2, v6, v10, v14, v38, v44, v47;
    void *v3, *v9, *v13, *v22;
    uint128_t v4, v5, v17, v18, v20, v23, v27, v31, v32, v36, v37;
    float v7, v8, v15, v16, v28, v29, v30, v33, v35, v39;
    struct s_14545ff80_34 *v11;
    uint8_t v12, v24;
    uint32_t v19, v26, v40, v41;
    struct s_14545ff80_37 *v21;
    struct s_14545ff80_38 *v25;
    struct s_14545ff80_35 *v34;
    struct s_145460370_1 *v42;
    struct s_145460370_2 *v43;
    struct s_145460370_1 *v45;
    struct s_145460370_2 *v46;
    uint128_t local_d8;

    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v3 = (void *)g_148420e30 + v1;
    v4 = *(uint128_t *)(g_14a94bdb0 + v2);
    v5 = *(uint128_t *)(g_14a94bdc0 + v2);
    v6 = v1 + (uint64_t)g_148421254;
    if (__builtin_expect(!!(*(uint32_u *)v6 == 0), 0)) {
        v7 = 3.4028235e38f;
        v8 = -3.4028235e38f;
    } else {
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint64_u *)v9 + 4792;
        v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
        v13 = (void *)&g_1484212a8 + v1;
        v14 = 0;
        v15 = 3.4028235e38f;
        v16 = -3.4028235e38f;
        do {
            if (v12 == 0) {
                local_d8 = v4;
                sub_1455db994();
                v17 = *(uint128_t *)(v13 - 56);
                v18 = *(uint128_t *)(v13 - 40);
                v19 = *(uint128_t *)(v13 - 24);
                v20 = *(uint128_t *)(g_148420e50 + v1);
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = *(ptr_u *)v10;
                v23 = *(uint128_t *)(v22 + 224);
                v24 = v21->f0x8_8;
                if (v24 != 0) {
                    v12 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = *(ptr_u *)v10;
                    v12 = v25->f0x8_8;
                }
                v26 = v19;
            } else {
                v22 = *(ptr_u *)v10;
                v18 = *(uint128_t *)(v13 - 40);
                v17 = *(uint128_t *)(v13 - 56);
                v26 = *(uint128_t *)(v13 - 24);
                v20 = *(uint128_t *)(g_148420e50 + v1);
                v23 = *(uint128_t *)(v22 + 224);
            }
            v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v18, v17))), *(uint128_u *)(v22 + 240));
            v28 = f32_max_x86(*(float_u *)(v13 - 8), f32_max_x86(*(float_u *)(v13 - 4), *(float_u *)v13));
            if (*(uint8_t *)(v13 - 72) == 0) {
                v29 = v28;
            } else {
                v30 = v28 * v28;
                v29 = f32_sqrt(v30 + v30);
            }
            v14 = v14 + 1;
            v31 = v_shuffle32x4(v_fmul32x4(v23, v27), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) - v29;
            v7 = f32_min_x86(v15, v33);
            v8 = f32_max_x86(v16, f32_fma(v29, 2.0f, v33));
            v13 = v13 + 512;
            v15 = v7;
            v16 = v8;
        } while (v14 < *(uint32_u *)v6);
    }
    v34 = *(ptr_u *)&g_14849ad00;
    v35 = f32_max_x86(0.0f, v7);
    v36 = v_shuffle32x4(v4, v5, 0, 5, 2, 3);
    v37 = v_fadd32x4(v36, v36);
    *(uint128_u *)&g_148492e10 = insert128(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v34->f0x8_64 + 56), (uint64_t)(((uint32_t)v34->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), (uint64_t)v_fmul32x4(v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v37, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v37), 0, 5, 2, 3)), u128(0x3d0000003d000000, 0x3d0000003d000000)), 64, 64);
    v38 = v1 + (uint64_t)g_148449264;
    v39 = (float)(int64_t)(uint64_t)*(uint32_u *)v38;
    if (*(uint8_t *)&g_14849ad10 == 0) {
        v40 = 0;
    } else {
        v40 = 0x42000000;
    }
    v41 = *(uint32_u *)&g_14849ad14;
    *(uint32_u *)&g_148498830 = v40;
    *(uint32_u *)&g_148498834 = v41;
    *(float_u *)&g_148498838 = v39;
    *(uint32_u *)&g_14849883c = 0;
    *(float_u *)&g_148492e20 = v35;
    *(float_u *)&g_148492e24 = v8;
    *(uint64_u *)&g_148492e28 = 0;
    if (*(uint32_u *)v6 != 0) {
        v42 = (void *)&g_148421260 + v1;
        v43 = (struct s_145460370_2 *)&g_148492e30;
        v44 = 0;
        do {
            sub_145460370(v3, v42, v43);
            v44 = v44 + 1;
            v42 = (void *)v42 + 512;
            v43 = (void *)v43 + 144;
        } while (v44 < *(uint32_u *)v6);
    }
    if (*(uint32_u *)v38 != 0) {
        v45 = (void *)&g_148449270 + v1;
        v46 = (struct s_145460370_2 *)&g_148498840;
        v47 = 0;
        do {
            sub_145460370(v3, v45, v46);
            v47 = v47 + 1;
            v45 = (void *)v45 + 512;
            v46 = (void *)v46 + 144;
        } while (v47 < *(uint32_u *)v38);
    }
    return;
}

void sub_145460370(struct s_145460370_0 *a1, struct s_145460370_1 *a2, struct s_145460370_2 *a3)
{
    float v1, v3, v5, v6, v14, v31, v34, v37, v41, v44, v45, v46, v48, v49, v79, v82, v83, v107;
    uint16_t v2;
    uint32_t v4, v9, v10, v12, v54, v74, v81, v85, v86, v87, v96, v99, v137;
    uint128_t v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32,
        v33, v35, v36, v38, v39, v40, v42, v43, v47, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v80, v84, v88,
        v89, v90, v91, v92, v94, v95, v97, v98, v100, v101, v102, v103, v104, v106, v108, v109, v110,
        v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v135, v136, v138;
    void *v11, *v13, *v24, *v112;
    int8_t v75;
    v256_t v93;
    bool v105;
    double v134;

    v1 = a2->f0x180_f32;
    v2 = *(uint16_u *)&g_148420e28;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (float)(int32_t)a2->f0x1bc_32;
        v4 = 0;
        v5 = 0.0f;
        v6 = a2->f0x18c_f32;
        v7 = a2->f0x188_32;
        v8 = (uint128_t)as_u32(v1);
    } else {
        v9 = a2->f0x1cc_32;
        v10 = (uint32_t)v2 - 1;
        v11 = *(ptr_u *)&g_148420e20;
        v12 = a2->f0x1d4_32;
        v13 = v11 + (uint64_t)(v9 >= v10 ? v10 : v9) * 80;
        v14 = *(float_u *)(v13 + 68);
        v15 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a2->f0x1b4_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v16 = *(uint32_u *)(v13 + 20);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
        v19 = v_fsub32x4(v15, v18);
        v20 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v17), 0.5f, 0.5f));
        v21 = v_fadd32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v22 = *(uint32_u *)(v13 + 24);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v11 + (uint64_t)(v12 < v10 ? v12 : v10) * 80;
        v25 = *(uint32_u *)(v24 + 20);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v23), 0.5f, 0.5f));
        v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v26), 0.5f, 0.5f));
        v29 = a2->f0x1d8_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v1 * f32_fma(f32_fma(as_f32((uint32_t)v30), *(float_u *)(v24 + 68) - v14, v14), a2->f0x184_f32 + -1.0f, 1.0f);
        v32 = *(uint32_u *)(v24 + 24);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v31 * *(float_u *)(v13 + 16);
        v35 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v33), 0.5f, 0.5f));
        v36 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
        v37 = *(float_u *)(v13 + 4);
        v38 = v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)(v13 + 48)), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v39 = v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)(v13 + 32)), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v40 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v36, *(uint128_u *)(v24 + 48))), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v21), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
        v41 = *(float_u *)(v13 + 8);
        v42 = v_fneg32x4(v30);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v36, *(uint128_u *)(v24 + 32))), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39), v39);
        v44 = *(float_u *)(v13 + 12);
        v7 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v30), *(float_u *)(v24 + 4) - v37, v37));
        v6 = f32_fma(as_f32((uint32_t)v30), *(float_u *)(v24 + 8) - v41, v41);
        v45 = *(float_u *)(v24 + 16);
        v46 = *(float_u *)(v24 + 12);
        a3->f0x30_64 = v43;
        a3->f0x38_32 = (uint32_t)(v43 >> 64);
        v47 = v_fmuladd32x4(v42, v40, v_fadd32x4(v38, v43));
        a3->f0x40_64 = v47;
        a3->f0x48_32 = (uint32_t)(v47 >> 64);
        v48 = (float)*(int32_u *)(v13 + 64);
        v3 = f32_fma((float)*(int32_u *)(v24 + 64) - v48, a2->f0x1d8_f32, v48);
        v4 = (uint32_t)f32_to_i64_trunc(f32_fma(f32_fma(as_f32((uint32_t)v30), v46 - v44, v44), 255.0f, 0.5f)) << 8;
        v5 = f32_fma(as_f32((uint32_t)v30), v45 - v34, v34);
        v8 = (uint128_t)as_u32(v31);
    }
    v49 = *(float_u *)&g_14ab4ad6c;
    v50 = *(uint128_t *)((void *)a2 + 240);
    v51 = *(uint128_t *)((void *)a2 + 224);
    v52 = *(uint128_t *)((void *)a2 + 16);
    v53 = *(uint128_t *)((void *)a2 + 32);
    v54 = *(uint128_t *)((void *)a2 + 48);
    v55 = *(uint128_t *)((void *)a2 + 256);
    v56 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v57 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v58 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v59 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v60 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v56, v57));
    v61 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v62 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
    v63 = v_fmuladd32x4(v_fneg32x4(v56), v62, v_fmul32x4(v58, v61));
    v64 = v_fmuladd32x4(v_fneg32x4(v61), v57, v_fmul32x4(v59, v62));
    v65 = *(uint128_t *)((void *)a1 + 32);
    v66 = v_shuffle32x4(v_fmul32x4(v60, v55), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v70 = rcpps(v69);
    v71 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70);
    v72 = v_shuffle32x4(v64, v60, 0, 4, 1, 5);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v73 = v54;
    v74 = a2->f0x1b8_32;
    v75 = a2->f0x0_8;
    v76 = v_fmul32x4(v_shuffle32x4(v72, v68, 0, 4, 1, 5), v71);
    v77 = v_fmul32x4(v71, v_shuffle32x4(v72, v68, 2, 6, 3, 7));
    v78 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v60, 2, 6, 3, 7), v_shuffle64x2(v63, v63, 1, 2), 0, 4, 1, 5), v71);
    v79 = a2->f0x1c4_f32;
    v80 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v65, v_fadd32x4(v52, v53)), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240));
    v81 = a2->f0x1c0_32;
    if (a2->f0x1_8 != 1) {
        v82 = a2->f0x80_f32;
        a3->f0x50_64 = v76;
        a3->f0x58_32 = (uint32_t)(v76 >> 64);
        v83 = 1.0f / f32_max_x86(0.0001f, as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82))));
        a3->f0x5c_f32 = v83;
        a3->f0x60_64 = v77;
        a3->f0x68_32 = (uint32_t)(v77 >> 64);
        a3->f0x6c_f32 = v83;
        a3->f0x70_64 = v78;
        a3->f0x78_32 = (uint32_t)(v78 >> 64);
        a3->f0x7c_f32 = v83;
        __unknown("unlifted vcvtps2ph",   insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0x84_f32)), 0, 32),   &v84);
        v85 = v_shuffle64x2(v80, v80, 1, 2);
        v86 = ((uint32_t)(uint16_t)v84 << 16) | (uint16_t)v84;
        v87 = (uint32_t)(uint16_t)v84 << 16;
    } else {
        v88 = v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), *(uint128_u *)((void *)a2 + 64));
        v89 = rcpps(v88);
        v90 = v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), *(uint128_u *)((void *)a2 + 144)));
        v91 = rcpps(v90);
        v92 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
        v93 = zext256_128(v_shuffle32x4(v92, v92, 0, 0, 6, 5));
        *(v256_u *)&a3->f0x50_64 = v_shuffle32x8(concat256_128(v77, v76), v_shuffle64x4(v93, v93, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
        *(uint128_u *)&a3->f0x70_64 = v_shuffle32x4(v78, v92, 0, 1, 2, 6);
        __unknown("unlifted vcvtps2ph",   insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0xa0_f32)), 0, 32),   &v94);
        v95 = insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0xa8_f32)), 0, 32);
        v96 = (uint32_t)v94 << 16;
        __unknown("unlifted vcvtps2ph",   insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0xa4_f32)), 0, 32),   &v97);
        __unknown("unlifted vcvtps2ph",   v95,   &v98);
        v85 = v_shuffle64x2(v80, v80, 1, 2);
        v86 = v96 | (uint16_t)v97;
        v87 = (uint32_t)v98 << 16;
    }
    a3->f0x0_64 = v80;
    a3->f0x8_32 = v85;
    a3->f0xc_32 = v86;
    v99 = (uint16_t)((v81 << 13) | (((f32_to_i32_trunc(v79 * 31.0f) & 0x1f) << 8) | (uint32_t)((v74 & 3) + ((uint64_t)(f32_to_i32_trunc(v3 * 31.0f) & 0x1f) << 3) + ((uint64_t)v75 << 2)))) | v87;
    a3->f0x1c_32 = v99;
    *(uint128_u *)((void *)a3 + 128) = *(uint128_t *)((void *)a2 + 112);
    __unknown("unlifted vcvtps2ph",   a2->f0x110_32,   &v100);
    __unknown("unlifted vcvtps2ph",   v8,   &v101);
    a3->f0x10_32 = ((uint32_t)v101 << 16) | (uint16_t)v100;
    v102 = a2->f0x130_32;
    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
    v104 = *(uint128_t *)((void *)a2 + 288);
    v105 = f32_unordered(0.0f, as_f32((uint32_t)v103));
    if (!f32_lessgreater(0.0f, as_f32((uint32_t)v103)) && !v105) {
        v104 = 0;
    }
    v106 = (uint128_t)as_u32(v49 * v5);
    v107 = 1.0f / f32_max_x86(0.0001f, as_f32((uint32_t)v_shuffle32x4(v104, v104, 1, 1, 3, 3)) - as_f32((uint32_t)v104));
    v108 = insert128(0x3f800000, as_u32(v107), 0, 32);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v107 * as_f32((uint32_t)v104 ^ 0x80000000)), 0, 32),   &v109);
    __unknown("unlifted vcvtps2ph",   v108,   &v110);
    a3->f0x14_32 = ((uint32_t)v110 << 16) | (uint16_t)v109;
    v111 = v_fmul32x4(v103, *(uint128_u *)((void *)a2 + 320));
    v112 = (void *)a2 + 352;
    v113 = (uint128_t)as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f);
    v114 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v111, *(uint128_u *)v112)), v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 336));
    v115 = v_shuffle32x4(v114, v114, 1, 1, 3, 3);
    v116 = v_shuffle64x2(v114, v114, 1, 2);
    v117 = insert128(v116, as_u32(as_f32((uint32_t)v116) - f32_round_trunc(as_f32((uint32_t)v116))), 0, 32);
    v118 = v_shuffle32x4(0, insert128(v115, as_u32(as_f32((uint32_t)v115) - f32_round_trunc(as_f32((uint32_t)v115))), 0, 32), 4, 1, 2, 3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v114, as_u32(as_f32((uint32_t)v114) - f32_round_trunc(as_f32((uint32_t)v114))), 0, 32), 4, 1, 2, 3),   &v119);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v111, 4, 1, 2, 3),   &v120);
    __unknown("unlifted vcvtps2ph",   v118,   &v121);
    __unknown("unlifted vcvtps2ph",   v117,   &v122);
    a3->f0x20_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v119, v122, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v120, v121, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v111, v111, 1, 1, 3, 3),   &v123);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v111, v111, 1, 2),   &v124);
    a3->f0x2c_32 = (uint16_t)v124 | ((uint32_t)v123 << 16);
    v125 = (uint128_t)as_u32(a2->f0x1a4_f32 - a2->f0x1a0_f32);
    __unknown("unlifted vcvtps2ph",   a2->f0x1a0_32,   &v126);
    __unknown("unlifted vcvtps2ph",   v125,   &v127);
    a3->f0x3c_32 = (uint16_t)v127 | ((uint32_t)v126 << 16);
    v128 = v_fmul32x4(v111, *(uint128_u *)v112);
    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = rsqrtps(v131);
    __unknown("unlifted vcvtps2ph",   v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131),   &v133);
    v134 = (double)a2->f0x1b0_f32;
    __unknown("unlifted vcvtps2ph",   v106,   &v135);
    a3->f0x4c_32 = (uint32_t)f64_to_i64_trunc(f64_fma(v134, 255.0, 0.5)) | ((uint32_t)(uint16_t)v133 << 8);
    __unknown("unlifted vcvtps2ph",   a1->f0x1c_f32 * a2->f0x190_f32,   &v136);
    a3->f0x28_32 = (uint16_t)v136 | ((uint32_t)v135 << 16);
    v137 = v4 | (uint32_t)f32_to_i64_trunc(f32_fma(v6, 255.0f, 0.5f));
    __unknown("unlifted vcvtps2ph",   v7,   &v138);
    a3->f0x18_32 = v137 | ((uint32_t)v138 << 16);
    return;
}
