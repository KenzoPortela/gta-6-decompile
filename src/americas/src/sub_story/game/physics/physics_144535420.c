#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144535420.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/physics/physics_1416b3690.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/audio/audio_141fa6400.h"
#include "americas/src/sub_story/game/script/script_1420f7550.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f76b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420f77d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420f7890.h"
#include "americas/src/sub_story/game/audio/audio_144531e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"
#include "americas/src/sub_story/game/text/text_145a80190.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c010.h"
#include "americas/src/sub_story/game/scene/scene_145b99050.h"
#include "americas/src/sub_story/game/scene/scene_145b991f0.h"
#include "americas/src/sub_story/game/scene/scene_145b99390.h"
#include "americas/src/sub_story/game/scene/scene_145b99530.h"
#include "americas/src/sub_story/game/scene/scene_145b996d0.h"
#include "americas/src/sub_story/game/scene/scene_145b99870.h"
#include "americas/src/sub_story/game/scene/scene_145b99a10.h"
#include "americas/src/sub_story/game/scene/scene_145b99bb0.h"
#include "americas/src/sub_story/game/scene/scene_145b99d50.h"
#include "americas/src/sub_story/game/script/script_145b9cda0.h"
#include "americas/src/sub_story/game/script/script_145b9cf50.h"
#include "americas/src/sub_story/game/script/script_145b9d100.h"
#include "americas/src/sub_story/game/script/script_145b9d2b0.h"
#include "americas/src/sub_story/game/script/script_145b9d460.h"
#include "americas/src/sub_story/game/script/script_145b9d610.h"
#include "americas/src/sub_story/game/script/script_145b9d7c0.h"
#include "americas/src/sub_story/game/script/script_145b9d970.h"
#include "americas/src/sub_story/game/script/script_145b9db20.h"
#include "americas/src/sub_story/game/script/script_145b9dcd0.h"
#include "americas/src/sub_story/game/script/script_145b9de80.h"
#include "americas/src/sub_story/game/script/script_145b9e030.h"
#include "americas/src/sub_story/game/script/script_145b9e1e0.h"
#include "americas/src/sub_story/game/script/script_145b9e390.h"
#include "americas/src/sub_story/game/script/script_145b9e540.h"
#include "americas/src/sub_story/game/script/script_145b9e6f0.h"
#include "americas/src/sub_story/game/script/script_145b9e8a0.h"
#include "americas/src/sub_story/game/script/script_145b9ea50.h"
#include "americas/src/sub_story/game/script/script_145b9ec00.h"
#include "americas/src/sub_story/game/script/script_145b9edb0.h"
#include "americas/src/sub_story/game/script/script_145b9ef60.h"
#include "americas/src/sub_story/game/script/script_145b9f110.h"
#include "americas/src/sub_story/game/script/script_145b9f2c0.h"
#include "americas/src/sub_story/game/script/script_145b9f470.h"
#include "americas/src/sub_story/game/script/script_145b9f620.h"
#include "americas/src/sub_story/game/script/script_145b9f7d0.h"
#include "americas/src/sub_story/game/script/script_145b9f980.h"
#include "americas/src/sub_story/game/script/script_145b9fb30.h"
#include "americas/src/sub_story/game/script/script_145b9fce0.h"
#include "americas/src/sub_story/game/script/script_145b9fe90.h"
#include "americas/src/sub_story/game/physics/physics_145ba0040.h"
#include "americas/src/sub_story/game/physics/physics_145ba01f0.h"
#include "americas/src/sub_story/game/physics/physics_145ba03a0.h"
#include "americas/src/sub_story/game/physics/physics_145ba0550.h"
#include "americas/src/sub_story/game/physics/physics_145ba0700.h"
#include "americas/src/sub_story/game/physics/physics_145ba08b0.h"
#include "americas/src/sub_story/game/physics/physics_145ba0a60.h"
#include "americas/src/sub_story/game/physics/physics_145ba0c10.h"
#include "americas/src/sub_story/game/physics/physics_145ba0dc0.h"
#include "americas/src/sub_story/game/physics/physics_145ba0f70.h"
#include "americas/src/sub_story/game/physics/physics_145ba1120.h"
#include "americas/src/sub_story/game/physics/physics_145ba12d0.h"
#include "americas/src/sub_story/game/physics/physics_145ba1480.h"
#include "americas/src/sub_story/game/physics/physics_145ba1630.h"
#include "americas/src/sub_story/game/physics/physics_145ba17e0.h"
#include "americas/src/sub_story/game/physics/physics_145ba1990.h"
#include "americas/src/sub_story/game/physics/physics_145ba1b40.h"
#include "americas/src/sub_story/game/physics/physics_145ba1cf0.h"
#include "americas/src/sub_story/game/physics/physics_145ba1ea0.h"
#include "americas/src/sub_story/game/physics/physics_145ba2050.h"
#include "americas/src/sub_story/game/physics/physics_145ba2200.h"
#include "americas/src/sub_story/game/physics/physics_145ba23b0.h"
#include "americas/src/sub_story/game/physics/physics_145ba2560.h"
#include "americas/src/sub_story/game/physics/physics_145ba2710.h"
#include "americas/src/sub_story/game/physics/physics_145ba28c0.h"
#include "americas/src/sub_story/game/physics/physics_145ba2a70.h"
#include "americas/src/sub_story/game/physics/physics_145ba2c20.h"
#include "americas/src/sub_story/game/physics/physics_145ba2dd0.h"
#include "americas/src/sub_story/game/physics/physics_145ba2f80.h"
#include "americas/src/sub_story/game/physics/physics_145ba3130.h"
#include "americas/src/sub_story/game/physics/physics_145ba32e0.h"
#include "americas/src/sub_story/game/physics/physics_145ba3490.h"
#include "americas/src/sub_story/game/physics/physics_145ba3640.h"
#include "americas/src/sub_story/game/physics/physics_145ba37f0.h"
#include "americas/src/sub_story/game/physics/physics_145ba39a0.h"
#include "americas/src/sub_story/game/physics/physics_145ba3b50.h"
#include "americas/src/sub_story/game/physics/physics_145ba3d00.h"
#include "americas/src/sub_story/game/physics/physics_145ba3eb0.h"
#include "americas/src/sub_story/game/physics/physics_145ba4060.h"
#include "americas/src/sub_story/game/peds/peds_145bafbf0.h"
#include "americas/src/sub_story/game/animation/animation_145bde550.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6720.h"
#include "americas/src/sub_story/game/vfx/vfx_145c27210.h"
#include "americas/src/sub_story/game/vfx/vfx_145c31490.h"
#include "americas/src/sub_story/game/vfx/vfx_145c391e0.h"
#include "americas/src/sub_story/game/script/script_145e55160.h"
#include "americas/src/sub_story/game/script/script_145e55180.h"
#include "americas/src/sub_story/game/script/script_145e55210.h"
#include "americas/src/sub_story/game/script/script_145e552a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e552c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e552f0.h"
#include "americas/src/sub_story/game/script/script_145e55310.h"
#include "americas/src/sub_story/game/script/script_145e55360.h"
#include "americas/src/sub_story/game/script/script_145e553c0.h"
#include "americas/src/sub_story/game/script/script_145e553e0.h"
#include "americas/src/sub_story/game/script/script_145e55560.h"
#include "americas/src/sub_story/game/script/script_145e55740.h"
#include "americas/src/sub_story/game/script/script_145e55770.h"
#include "americas/src/sub_story/game/script/script_145e55800.h"
#include "americas/src/sub_story/game/script/script_145e55820.h"
#include "americas/src/sub_story/game/script/script_145e55840.h"
#include "americas/src/sub_story/game/script/script_145e55900.h"
#include "americas/src/sub_story/game/script/script_145e55920.h"

void sub_144535420(void)
{
    struct class_14662f9a0 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108, v110, v112,
        v114, v116, v118, v120, v122, v124, v126, v128, v130, v132, v134, v136, v138, v140, v142, v144,
        v146, v148, v150, v152, v154, v191, v195, v197, v201, v203, v207, v209, v213, v215, v219, v221,
        v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255, v257, v261, v263, v267, v269,
        v273, v275, v279, v281, v285, v287, v291, v293, v297, v299, v303, v305, v309, v311, v315, v317,
        v321, v323, v327, v329, v333, v335, v339, v341, v345, v347, v351, v353, v357, v359, v363, v365,
        v369, v371, v375, v377, v381, v383, v387, v389, v393, v395, v399, v401, v405, v407, v411, v413,
        v417, v419, v423, v425, v429, v431, v435, v437, v441;
    struct class_14662f9d0 *v3;
    struct class_14662fa00 *v5;
    struct class_14662fa30 *v7;
    struct class_14662fa60 *v9;
    struct class_14662fa90 *v11;
    struct class_14662fac0 *v13;
    struct class_14662faf0 *v15;
    struct class_14662fb20 *v17;
    struct class_14662fb50 *v19;
    struct class_14662fb80 *v21;
    struct class_14662fbb0 *v23;
    struct class_14662fbe0 *v25;
    struct class_14662fc10 *v27;
    struct class_14662fc40 *v29;
    struct class_14662fc70 *v31;
    struct class_14662fca0 *v33;
    struct class_14662fcd0 *v35;
    struct class_14662fd00 *v37;
    struct class_14662fd30 *v39;
    struct class_14662fd60 *v41;
    struct class_14662fd90 *v43;
    struct class_14662fdc0 *v45;
    struct class_14662fdf0 *v47;
    struct class_14662fe20 *v49;
    struct class_14662fe50 *v51;
    struct class_14662fe80 *v53;
    struct class_14662feb0 *v55;
    struct class_14662fee0 *v57;
    struct class_14662ff10 *v59;
    struct class_14662ff40 *v61;
    struct class_14662ff70 *v63;
    struct class_14662ffa0 *v65;
    struct class_14662ffd0 *v67;
    struct class_146630000 *v69;
    struct class_146630030 *v71;
    struct class_146630060 *v73;
    struct class_1466300c0 *v75;
    struct class_1466300f0 *v77;
    struct class_146630120 *v79;
    struct class_146630150 *v81;
    struct class_146630180 *v83;
    struct class_1466301b0 *v85;
    struct class_1466301e0 *v87;
    struct class_146630210 *v89;
    struct class_146630240 *v91;
    struct class_146630270 *v93;
    struct class_1466302a0 *v95;
    struct class_1466302d0 *v97;
    struct class_146630330 *v99;
    struct class_146630360 *v101;
    struct class_146630390 *v103;
    struct class_1466303c0 *v105;
    struct class_1466303f0 *v107;
    struct class_146630420 *v109;
    struct class_146630450 *v111;
    struct class_146630480 *v113;
    struct class_1466304b0 *v115;
    struct class_1466304e0 *v117;
    struct class_146630510 *v119;
    struct class_146630540 *v121;
    struct class_146630690 *v123;
    struct class_1466306c0 *v125;
    struct class_1466306f0 *v127;
    struct class_146630720 *v129;
    struct class_146630750 *v131;
    struct class_146630780 *v133;
    struct class_1466307b0 *v135;
    struct class_1466307e0 *v137;
    struct class_146630810 *v139;
    struct class_146630840 *v141;
    struct class_1466308a0 *v143;
    struct class_1466308d0 *v145;
    struct class_146630900 *v147;
    struct class_146630930 *v149;
    struct class_146630960 *v151;
    struct class_146630990 *v153;
    uint32_t v155, v158, v159, v160, v163, v165, v166, v167, v168, v169, v170, v173, v175, v176, v178,
        v179, v180, v181, v184, v186, v187, v188, v189, v190, v193, v194, v196, v199, v200, v202, v205,
        v206, v208, v211, v212, v214, v217, v218, v220, v223, v224, v226, v229, v230, v232, v235, v236,
        v238, v241, v242, v244, v247, v248, v250, v253, v254, v256, v259, v260, v262, v265, v266, v268,
        v271, v272, v274, v277, v278, v280, v283, v284, v286, v289, v290, v292, v295, v296, v298, v301,
        v302, v304, v307, v308, v310, v313, v314, v316, v319, v320, v322, v325, v326, v328, v331, v332,
        v334, v337, v338, v340, v343, v344, v346, v349, v350, v352, v355, v356, v358, v361, v362, v364,
        v367, v368, v370, v373, v374, v376, v379, v380, v382, v385, v386, v388, v391, v392, v394, v397,
        v398, v400, v403, v404, v406, v409, v410, v412, v415, v416, v418, v421, v422, v424, v427, v428,
        v430, v433, v434, v436, v439, v440;
    bool v156;
    void *v157, *v161, *v164, *v171, *v174, *v177, *v182, *v185, *v192, *v198, *v204, *v210, *v216, *v222,
        *v228, *v234, *v240, *v246, *v252, *v258, *v264, *v270, *v276, *v282, *v288, *v294, *v300, *v306,
        *v312, *v318, *v324, *v330, *v336, *v342, *v348, *v354, *v360, *v366, *v372, *v378, *v384, *v390,
        *v396, *v402, *v408, *v414, *v420, *v426, *v432, *v438;
    uint128_t v162, v172, v183;

    sub_1420f7550();
    sub_145c391e0();
    sub_145e55160();
    sub_145e55180();
    sub_145e55210();
    sub_1420f76b0();
    sub_145e552a0();
    sub_145bde550();
    sub_145e552c0();
    sub_145e552f0();
    sub_145e55310();
    sub_145e55360();
    sub_144537b00();
    sub_145e553c0();
    sub_145e553e0();
    sub_145e55560();
    sub_145c31490();
    sub_145e55740();
    sub_145bafbf0();
    sub_145c27210();
    sub_145e55770();
    sub_145e55800();
    sub_145e55820();
    sub_145bf6720();
    sub_145e55840();
    sub_145e55900();
    sub_145e55920();
    sub_145a80680(&g_149e2abe0);
    v1 = (struct class_14662f9a0 *)sub_145a80570(&g_149e2abe0, 0x461e92af, 0);
    v2 = sub_1450dd6d0(0xfffffffd);
    sub_145a80570(&g_149e2abe0, (uint32_t)v2, v1);
    v3 = (struct class_14662f9d0 *)sub_145b99050(0xd0833e13, 0);
    v4 = sub_1450dd6d0(128);
    sub_145b99050((uint32_t)v4, v3);
    v5 = (struct class_14662fa00 *)sub_145b991f0(0x4abe13ad, 0);
    v6 = sub_1450dd6d0(127);
    sub_145b991f0((uint32_t)v6, v5);
    v7 = (struct class_14662fa30 *)sub_145b9cda0(0x222368d4, 0);
    v8 = sub_1450dd6d0(99);
    sub_145b9cda0((uint32_t)v8, v7);
    v9 = (struct class_14662fa60 *)sub_145b99390(0x2c719ad, 0);
    v10 = sub_1450dd6d0(130);
    sub_145b99390((uint32_t)v10, v9);
    v11 = (struct class_14662fa90 *)sub_145b3c010(&g_149e2abe0, 0x745d93dc, 0);
    v12 = sub_1450dd6d0(257);
    sub_145b3c010(&g_149e2abe0, (uint32_t)v12, v11);
    v13 = (struct class_14662fac0 *)sub_145b9cf50(0x991920fa, 0);
    v14 = sub_1450dd6d0(326);
    sub_145b9cf50((uint32_t)v14, v13);
    v15 = (struct class_14662faf0 *)sub_145b99530(0x23b225d1, 0);
    v16 = sub_1450dd6d0(110);
    sub_145b99530((uint32_t)v16, v15);
    v17 = (struct class_14662fb20 *)sub_145b9d100(0x3180b614, 0);
    v18 = sub_1450dd6d0(70);
    sub_145b9d100((uint32_t)v18, v17);
    v19 = (struct class_14662fb50 *)sub_145b9d2b0(0x3a25339a, 0);
    v20 = sub_1450dd6d0(94);
    sub_145b9d2b0((uint32_t)v20, v19);
    v21 = (struct class_14662fb80 *)sub_145b9d460(0x4866e845, 0);
    v22 = sub_1450dd6d0(116);
    sub_145b9d460((uint32_t)v22, v21);
    v23 = (struct class_14662fbb0 *)sub_145b996d0(0x86618e11, 0);
    v24 = sub_1450dd6d0(1);
    sub_145b996d0((uint32_t)v24, v23);
    v25 = (struct class_14662fbe0 *)sub_145b9d610(0xc84f9b2d, 0);
    v26 = sub_1450dd6d0(114);
    sub_145b9d610((uint32_t)v26, v25);
    v27 = (struct class_14662fc10 *)sub_145b9d7c0(0x431375e1, 0);
    v28 = sub_1450dd6d0(102);
    sub_145b9d7c0((uint32_t)v28, v27);
    v29 = (struct class_14662fc40 *)sub_145b9d970(0xbee388d, 0);
    v30 = sub_1450dd6d0(105);
    sub_145b9d970((uint32_t)v30, v29);
    v31 = (struct class_14662fc70 *)sub_145b9db20(0x87c4912b, 0);
    v32 = sub_1450dd6d0(8);
    sub_145b9db20((uint32_t)v32, v31);
    v33 = (struct class_14662fca0 *)sub_145b9dcd0(0xb57652de, 0);
    v34 = sub_1450dd6d0(133);
    sub_145b9dcd0((uint32_t)v34, v33);
    v35 = (struct class_14662fcd0 *)sub_145b99870(0x3a9e7381, 0);
    v36 = sub_1450dd6d0(64);
    sub_145b99870((uint32_t)v36, v35);
    v37 = (struct class_14662fd00 *)sub_145b9de80(0xad91f0ee, 0);
    v38 = sub_1450dd6d0(5);
    sub_145b9de80((uint32_t)v38, v37);
    v39 = (struct class_14662fd30 *)sub_145b9e030(0x56037e3e, 0);
    v40 = sub_1450dd6d0(6);
    sub_145b9e030((uint32_t)v40, v39);
    v41 = (struct class_14662fd60 *)sub_145b9e1e0(0x1fe229, 0);
    v42 = sub_1450dd6d0(118);
    sub_145b9e1e0((uint32_t)v42, v41);
    v43 = (struct class_14662fd90 *)sub_145b9e390(0xe688d1ab, 0);
    v44 = sub_1450dd6d0(106);
    sub_145b9e390((uint32_t)v44, v43);
    v45 = (struct class_14662fdc0 *)sub_145b9e540(0xcc927556, 0);
    v46 = sub_1450dd6d0(104);
    sub_145b9e540((uint32_t)v46, v45);
    v47 = (struct class_14662fdf0 *)sub_145b9e6f0(0xc51eb951, 0);
    v48 = sub_1450dd6d0(103);
    sub_145b9e6f0((uint32_t)v48, v47);
    v49 = (struct class_14662fe20 *)sub_145b9e8a0(0xd6a5c34b, 0);
    v50 = sub_1450dd6d0(278);
    sub_145b9e8a0((uint32_t)v50, v49);
    v51 = (struct class_14662fe50 *)sub_145b9ea50(0x49bf041c, 0);
    v52 = sub_1450dd6d0(298);
    sub_145b9ea50((uint32_t)v52, v51);
    v53 = (struct class_14662fe80 *)sub_145b99a10(0x1324c9da, 0);
    v54 = sub_1450dd6d0(139);
    sub_145b99a10((uint32_t)v54, v53);
    v55 = (struct class_14662feb0 *)sub_145b9ec00(0xdd91088f, 0);
    v56 = sub_1450dd6d0(89);
    sub_145b9ec00((uint32_t)v56, v55);
    v57 = (struct class_14662fee0 *)sub_145b9edb0(0xd30a036b, 0);
    v58 = sub_1450dd6d0(100);
    sub_145b9edb0((uint32_t)v58, v57);
    v59 = (struct class_14662ff10 *)sub_145b9ef60(0x791cff45, 0);
    v60 = sub_1450dd6d0(253);
    sub_145b9ef60((uint32_t)v60, v59);
    v61 = (struct class_14662ff40 *)sub_145b9f110(0x962114e2, 0);
    v62 = sub_1450dd6d0(265);
    sub_145b9f110((uint32_t)v62, v61);
    v63 = (struct class_14662ff70 *)sub_145b9f2c0(0x893f08c8, 0);
    v64 = sub_1450dd6d0(136);
    sub_145b9f2c0((uint32_t)v64, v63);
    v65 = (struct class_14662ffa0 *)sub_145b9f470(0xc0ecdc9a, 0);
    v66 = sub_1450dd6d0(135);
    sub_145b9f470((uint32_t)v66, v65);
    v67 = (struct class_14662ffd0 *)sub_145b9f620(0x3e34681f, 0);
    v68 = sub_1450dd6d0(113);
    sub_145b9f620((uint32_t)v68, v67);
    v69 = (struct class_146630000 *)sub_145b9f7d0(0x116664b1, 0);
    v70 = sub_1450dd6d0(92);
    sub_145b9f7d0((uint32_t)v70, v69);
    v71 = (struct class_146630030 *)sub_145b9f980(0x216993ea, 0);
    v72 = sub_1450dd6d0(98);
    sub_145b9f980((uint32_t)v72, v71);
    v73 = (struct class_146630060 *)sub_145b9fb30(0x1768e45c, 0);
    v74 = sub_1450dd6d0(125);
    sub_145b9fb30((uint32_t)v74, v73);
    sub_145b9fce0((uint32_t)v2, sub_145b9fce0(0x5241b869, 0));
    v75 = (struct class_1466300c0 *)sub_145b9fe90(0xa478703e, 0);
    v76 = sub_1450dd6d0(107);
    sub_145b9fe90((uint32_t)v76, v75);
    v77 = (struct class_1466300f0 *)sub_145ba0040(0x69376ac6, 0);
    v78 = sub_1450dd6d0(96);
    sub_145ba0040((uint32_t)v78, v77);
    v79 = (struct class_146630120 *)sub_145b99bb0(0x8bfc556c, 0);
    v80 = sub_1450dd6d0(120);
    sub_145b99bb0((uint32_t)v80, v79);
    v81 = (struct class_146630150 *)sub_145ba01f0(0x288b3da5, 0);
    v82 = sub_1450dd6d0(134);
    sub_145ba01f0((uint32_t)v82, v81);
    v83 = (struct class_146630180 *)sub_145ba03a0(0x2d898a9, 0);
    v84 = sub_1450dd6d0(300);
    sub_145ba03a0((uint32_t)v84, v83);
    v85 = (struct class_1466301b0 *)sub_145ba0550(0x64c5672f, 0);
    v86 = sub_1450dd6d0(131);
    sub_145ba0550((uint32_t)v86, v85);
    v87 = (struct class_1466301e0 *)sub_145ba0700(0xc3828b2b, 0);
    v88 = sub_1450dd6d0(263);
    sub_145ba0700((uint32_t)v88, v87);
    v89 = (struct class_146630210 *)sub_145ba08b0(0x7f78c029, 0);
    v90 = sub_1450dd6d0(126);
    sub_145ba08b0((uint32_t)v90, v89);
    v91 = (struct class_146630240 *)sub_145ba0a60(0x99896358, 0);
    v92 = sub_1450dd6d0(137);
    sub_145ba0a60((uint32_t)v92, v91);
    v93 = (struct class_146630270 *)sub_145ba0c10(0x1f4b5116, 0);
    v94 = sub_1450dd6d0(275);
    sub_145ba0c10((uint32_t)v94, v93);
    v95 = (struct class_1466302a0 *)sub_145ba0dc0(0x6e24e5b7, 0);
    v96 = sub_1450dd6d0(26);
    sub_145ba0dc0((uint32_t)v96, v95);
    v97 = (struct class_1466302d0 *)sub_145ba0f70(0x54a69840, 0);
    v98 = sub_1450dd6d0(109);
    sub_145ba0f70((uint32_t)v98, v97);
    sub_145ba1120((uint32_t)v2, sub_145ba1120(0x221013c3, 0));
    v99 = (struct class_146630330 *)sub_145ba12d0(0x709ac27b, 0);
    v100 = sub_1450dd6d0(146);
    sub_145ba12d0((uint32_t)v100, v99);
    v101 = (struct class_146630360 *)sub_145ba1480(0xa91aa87d, 0);
    v102 = sub_1450dd6d0(132);
    sub_145ba1480((uint32_t)v102, v101);
    v103 = (struct class_146630390 *)sub_145ba1630(0xf0b1445d, 0);
    v104 = sub_1450dd6d0(123);
    sub_145ba1630((uint32_t)v104, v103);
    v105 = (struct class_1466303c0 *)sub_145ba17e0(0x5bd0c3d1, 0);
    v106 = sub_1450dd6d0(276);
    sub_145ba17e0((uint32_t)v106, v105);
    v107 = (struct class_1466303f0 *)sub_145ba1990(0x7d6b4cd6, 0);
    v108 = sub_1450dd6d0(111);
    sub_145ba1990((uint32_t)v108, v107);
    v109 = (struct class_146630420 *)sub_145ba1b40(0x6af9ca13, 0);
    v110 = sub_1450dd6d0(264);
    sub_145ba1b40((uint32_t)v110, v109);
    v111 = (struct class_146630450 *)sub_145ba1cf0(0xee42642a, 0);
    v112 = sub_1450dd6d0(170);
    sub_145ba1cf0((uint32_t)v112, v111);
    v113 = (struct class_146630480 *)sub_145ba1ea0(0xac411d57, 0);
    v114 = sub_1450dd6d0(112);
    sub_145ba1ea0((uint32_t)v114, v113);
    v115 = (struct class_1466304b0 *)sub_145ba2050(0x172feb5a, 0);
    v116 = sub_1450dd6d0(27);
    sub_145ba2050((uint32_t)v116, v115);
    v117 = (struct class_1466304e0 *)sub_145ba2200(0x74d5e091, 0);
    v118 = sub_1450dd6d0(281);
    sub_145ba2200((uint32_t)v118, v117);
    v119 = (struct class_146630510 *)sub_145b99d50(0x2dff622f, 0);
    v120 = sub_1450dd6d0(71);
    sub_145b99d50((uint32_t)v120, v119);
    v121 = (struct class_146630540 *)sub_145ba23b0(0x6285318f, 0);
    v122 = sub_1450dd6d0(91);
    sub_145ba23b0((uint32_t)v122, v121);
    v123 = (struct class_146630690 *)sub_145ba2560(0xe6de018f, 0);
    v124 = sub_1450dd6d0(101);
    sub_145ba2560((uint32_t)v124, v123);
    v125 = (struct class_1466306c0 *)sub_145ba2710(0xfa6b431b, 0);
    v126 = sub_1450dd6d0(129);
    sub_145ba2710((uint32_t)v126, v125);
    v127 = (struct class_1466306f0 *)sub_145ba28c0(0xac5b8571, 0);
    v128 = sub_1450dd6d0(59);
    sub_145ba28c0((uint32_t)v128, v127);
    v129 = (struct class_146630720 *)sub_145ba2a70(0x4c24277b, 0);
    v130 = sub_1450dd6d0(60);
    sub_145ba2a70((uint32_t)v130, v129);
    v131 = (struct class_146630750 *)sub_145ba2c20(0xb1b333f3, 0);
    v132 = sub_1450dd6d0(62);
    sub_145ba2c20((uint32_t)v132, v131);
    v133 = (struct class_146630780 *)sub_145ba2dd0(0xe1362d4f, 0);
    v134 = sub_1450dd6d0(63);
    sub_145ba2dd0((uint32_t)v134, v133);
    v135 = (struct class_1466307b0 *)sub_145ba2f80(0x4873f7ee, 0);
    v136 = sub_1450dd6d0(61);
    sub_145ba2f80((uint32_t)v136, v135);
    v137 = (struct class_1466307e0 *)sub_145ba3130(0x2b1df484, 0);
    v138 = sub_1450dd6d0(58);
    sub_145ba3130((uint32_t)v138, v137);
    v139 = (struct class_146630810 *)sub_145ba32e0(0x3bc4fb4, 0);
    v140 = sub_1450dd6d0(93);
    sub_145ba32e0((uint32_t)v140, v139);
    v141 = (struct class_146630840 *)sub_145ba3490(0x63cb9f3e, 0);
    v142 = sub_1450dd6d0(90);
    sub_145ba3490((uint32_t)v142, v141);
    sub_145ba3640((uint32_t)v2, sub_145ba3640(0xf77d2a3e, 0));
    v143 = (struct class_1466308a0 *)sub_145ba37f0(0xaa1ee120, 0);
    v144 = sub_1450dd6d0(119);
    sub_145ba37f0((uint32_t)v144, v143);
    v145 = (struct class_1466308d0 *)sub_145ba39a0(0xcadd9676, 0);
    v146 = sub_1450dd6d0(95);
    sub_145ba39a0((uint32_t)v146, v145);
    v147 = (struct class_146630900 *)sub_145ba3b50(0x975ac445, 0);
    v148 = sub_1450dd6d0(121);
    sub_145ba3b50((uint32_t)v148, v147);
    v149 = (struct class_146630930 *)sub_145ba3d00(0x35369828, 0);
    v150 = sub_1450dd6d0(124);
    sub_145ba3d00((uint32_t)v150, v149);
    v151 = (struct class_146630960 *)sub_145ba3eb0(0xbf7dcc43, 0);
    v152 = sub_1450dd6d0(97);
    sub_145ba3eb0((uint32_t)v152, v151);
    v153 = (struct class_146630990 *)sub_145ba4060(0x744b961f, 0);
    v154 = sub_1450dd6d0(296);
    sub_145ba4060((uint32_t)v154, v153);
    v155 = *(uint32_u *)&g_149e2abf0;
    v156 = v155 == 0;
    if (!v156) {
        v157 = *(ptr_u *)&g_149e2abf8;
        v158 = v155 - 1;
        v159 = 0x14098a3;
        for (;;) {
            v160 = v159 & v158;
            v161 = v157 + (uint64_t)v160 * 272;
            v162 = *(uint128_t *)v161;
            v163 = movemask8x16(v_eq8x16(v162, u128(0x6363636363636363, 0x6363636363636363)));
            if (v163 != 0) {
                v164 = v161 + 16;
                v165 = (uint16_t)v163;
                do {
                    v166 = ctz32(v165);
                    if (*(uint32_u *)(v164 + (v166 << 4)) != 0x3a25339a) goto continue_144535ffa;
                    v167 = (v160 << 4) | v166;
                    if (v167 == -1) goto break_144536047;
                    *(ptr_u *)(*(uint64_u *)(v157 + (uint64_t)(v167 >> 4) * 272 + ((v166 & 0xf) << 4) + 24) + 8) = (void *)sub_1450d8fd0;
                    goto break_144536047;
                continue_144535ffa:
                    v168 = (v165 - 1) & v165;
                    v165 = v168;
                } while (v165 != 0);
            }
            if (movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0)) != 0) break;
            v159 = v160 + 1;
        }
    break_144536047:
        v169 = 0x51e729;
        for (;;) {
            v170 = v169 & v158;
            v171 = v157 + (uint64_t)v170 * 272;
            v172 = *(uint128_t *)v171;
            v173 = movemask8x16(v_eq8x16(v172, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
            if (v173 != 0) {
                v174 = v171 + 16;
                v175 = (uint16_t)v173;
                do {
                    v176 = ctz32(v175);
                    if (*(uint32_u *)(v174 + (v176 << 4)) != 0x74d5e091) goto continue_144536093;
                    v177 = *(ptr_u *)&g_149e2abf8;
                    v178 = (v170 << 4) | v176;
                    if (v178 == -1) goto break_b19;
                    *(ptr_u *)(*(uint64_u *)(v177 + (uint64_t)(v178 >> 4) * 272 + ((v176 & 0xf) << 4) + 24) + 8) = (void *)sub_1450da5a0;
                    goto break_b19;
                continue_144536093:
                    v179 = (v175 - 1) & v175;
                    v175 = v179;
                } while (v175 != 0);
            }
            if (movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0)) != 0) {
                v177 = *(ptr_u *)&g_149e2abf8;
                break;
            }
            v169 = v170 + 1;
        }
    break_b19:
        if (!v156) {
            v180 = 0x170ff2f;
            for (;;) {
                v181 = v180 & v158;
                v182 = v177 + (uint64_t)v181 * 272;
                v183 = *(uint128_t *)v182;
                v184 = movemask8x16(v_eq8x16(v183, u128(0x5b5b5b5b5b5b5b5b, 0x5b5b5b5b5b5b5b5b)));
                if (v184 != 0) {
                    v185 = v182 + 16;
                    v186 = (uint16_t)v184;
                    do {
                        v187 = ctz32(v186);
                        if (*(uint32_u *)(v185 + (v187 << 4)) != 0x975ac445) goto continue_14453613e;
                        v188 = (v181 << 4) | v187;
                        if (v188 == -1) goto break_b29;
                        *(ptr_u *)(*(uint64_u *)(((v187 & 0xf) << 4) + ((uint64_t)(v188 >> 4) * 272 + *(uint64_u *)&g_149e2abf8) + 24) + 8) = (void *)sub_1450dcd50;
                        goto break_b29;
                    continue_14453613e:
                        v189 = (v186 - 1) & v186;
                        v186 = v189;
                    } while (v186 != 0);
                }
                if (movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0)) != 0) break;
                v180 = v181 + 1;
            }
        }
    }
break_b29:
    sub_140ac6470(&g_149e2cc38, 0xa91e3e38);
    v190 = *(uint32_u *)&g_149e2cc54;
    if (v190 != *(uint32_u *)&g_149e2cc50) {
        v191 = v190;
        v192 = *(ptr_u *)&g_149e2cc58;
    } else {
        v193 = (v190 > 1 ? v190 >> 1 : 1) + v190;
        v192 = (void *)sub_144d9c140(4, (uint64_t)v193 << 2);
        v194 = *(uint32_u *)&g_149e2cc54;
        if (v194 != 0) {
            memcpy(v192, *(uint64_u *)&g_149e2cc58, (uint64_t)v194 << 2);
        }
        v195 = *(uint64_u *)&g_149e2cc58;
        if (v195 != 0) {
            sub_144d9c130(v195);
        }
        *(ptr_u *)&g_149e2cc58 = v192;
        *(uint32_u *)&g_149e2cc50 = v193;
        v191 = *(uint32_u *)&g_149e2cc54;
    }
    *(uint32_u *)&g_149e2cc54 = v191 + 1;
    *(uint32_u *)(v192 + ((uint64_t)(uint32_t)v191 << 2)) = 0x1fe229;
    v196 = *(uint32_u *)&g_149e2cc54;
    if (v196 != *(uint32_u *)&g_149e2cc50) {
        v197 = v196;
        v198 = *(ptr_u *)&g_149e2cc58;
    } else {
        v199 = (v196 > 1 ? v196 >> 1 : 1) + v196;
        v198 = (void *)sub_144d9c140(4, (uint64_t)v199 << 2);
        v200 = *(uint32_u *)&g_149e2cc54;
        if (v200 != 0) {
            memcpy(v198, *(uint64_u *)&g_149e2cc58, (uint64_t)v200 << 2);
        }
        v201 = *(uint64_u *)&g_149e2cc58;
        if (v201 != 0) {
            sub_144d9c130(v201);
        }
        *(ptr_u *)&g_149e2cc58 = v198;
        *(uint32_u *)&g_149e2cc50 = v199;
        v197 = *(uint32_u *)&g_149e2cc54;
    }
    *(uint32_u *)&g_149e2cc54 = v197 + 1;
    *(uint32_u *)(v198 + ((uint64_t)(uint32_t)v197 << 2)) = 0x222368d4;
    v202 = *(uint32_u *)&g_149e2cc54;
    if (v202 != *(uint32_u *)&g_149e2cc50) {
        v203 = v202;
        v204 = *(ptr_u *)&g_149e2cc58;
    } else {
        v205 = (v202 > 1 ? v202 >> 1 : 1) + v202;
        v204 = (void *)sub_144d9c140(4, (uint64_t)v205 << 2);
        v206 = *(uint32_u *)&g_149e2cc54;
        if (v206 != 0) {
            memcpy(v204, *(uint64_u *)&g_149e2cc58, (uint64_t)v206 << 2);
        }
        v207 = *(uint64_u *)&g_149e2cc58;
        if (v207 != 0) {
            sub_144d9c130(v207);
        }
        *(ptr_u *)&g_149e2cc58 = v204;
        *(uint32_u *)&g_149e2cc50 = v205;
        v203 = *(uint32_u *)&g_149e2cc54;
    }
    *(uint32_u *)&g_149e2cc54 = v203 + 1;
    *(uint32_u *)(v204 + ((uint64_t)(uint32_t)v203 << 2)) = 0x23b225d1;
    v208 = *(uint32_u *)&g_149e2cc54;
    if (v208 != *(uint32_u *)&g_149e2cc50) {
        v209 = v208;
        v210 = *(ptr_u *)&g_149e2cc58;
    } else {
        v211 = (v208 > 1 ? v208 >> 1 : 1) + v208;
        v210 = (void *)sub_144d9c140(4, (uint64_t)v211 << 2);
        v212 = *(uint32_u *)&g_149e2cc54;
        if (v212 != 0) {
            memcpy(v210, *(uint64_u *)&g_149e2cc58, (uint64_t)v212 << 2);
        }
        v213 = *(uint64_u *)&g_149e2cc58;
        if (v213 != 0) {
            sub_144d9c130(v213);
        }
        *(ptr_u *)&g_149e2cc58 = v210;
        *(uint32_u *)&g_149e2cc50 = v211;
        v209 = *(uint32_u *)&g_149e2cc54;
    }
    *(uint32_u *)&g_149e2cc54 = v209 + 1;
    *(uint32_u *)(v210 + ((uint64_t)(uint32_t)v209 << 2)) = 0x216993ea;
    v214 = *(uint32_u *)&g_149e2cc54;
    if (v214 != *(uint32_u *)&g_149e2cc50) {
        v215 = v214;
        v216 = *(ptr_u *)&g_149e2cc58;
    } else {
        v217 = (v214 > 1 ? v214 >> 1 : 1) + v214;
        v216 = (void *)sub_144d9c140(4, (uint64_t)v217 << 2);
        v218 = *(uint32_u *)&g_149e2cc54;
        if (v218 != 0) {
            memcpy(v216, *(uint64_u *)&g_149e2cc58, (uint64_t)v218 << 2);
        }
        v219 = *(uint64_u *)&g_149e2cc58;
        if (v219 != 0) {
            sub_144d9c130(v219);
        }
        *(ptr_u *)&g_149e2cc58 = v216;
        *(uint32_u *)&g_149e2cc50 = v217;
        v215 = *(uint32_u *)&g_149e2cc54;
    }
    *(uint32_u *)&g_149e2cc54 = v215 + 1;
    *(uint32_u *)(v216 + ((uint64_t)(uint32_t)v215 << 2)) = 0x74d5e091;
    v220 = *(uint32_u *)&g_149e2cc54;
    if (v220 != *(uint32_u *)&g_149e2cc50) {
        v221 = v220;
        v222 = *(ptr_u *)&g_149e2cc58;
    } else {
        v223 = (v220 > 1 ? v220 >> 1 : 1) + v220;
        v222 = (void *)sub_144d9c140(4, (uint64_t)v223 << 2);
        v224 = *(uint32_u *)&g_149e2cc54;
        if (v224 != 0) {
            memcpy(v222, *(uint64_u *)&g_149e2cc58, (uint64_t)v224 << 2);
        }
        v225 = *(uint64_u *)&g_149e2cc58;
        if (v225 != 0) {
            sub_144d9c130(v225);
        }
        *(ptr_u *)&g_149e2cc58 = v222;
        *(uint32_u *)&g_149e2cc50 = v223;
        v221 = *(uint32_u *)&g_149e2cc54;
    }
    *(uint32_u *)&g_149e2cc54 = v221 + 1;
    *(uint32_u *)(v222 + ((uint64_t)(uint32_t)v221 << 2)) = 0x35369828;
    sub_1420f77d0(0, 0xe391e9e5);
    v226 = *(uint32_u *)&g_149e2cc74;
    if (v226 != *(uint32_u *)&g_149e2cc70) {
        v227 = v226;
        v228 = *(ptr_u *)&g_149e2cc78;
    } else {
        v229 = (v226 > 1 ? v226 >> 1 : 1) + v226;
        v228 = (void *)sub_144d9c140(4, (uint64_t)v229 << 2);
        v230 = *(uint32_u *)&g_149e2cc74;
        if (v230 != 0) {
            memcpy(v228, *(uint64_u *)&g_149e2cc78, (uint64_t)v230 << 2);
        }
        v231 = *(uint64_u *)&g_149e2cc78;
        if (v231 != 0) {
            sub_144d9c130(v231);
        }
        *(ptr_u *)&g_149e2cc78 = v228;
        *(uint32_u *)&g_149e2cc70 = v229;
        v227 = *(uint32_u *)&g_149e2cc74;
    }
    *(uint32_u *)&g_149e2cc74 = v227 + 1;
    *(uint32_u *)(v228 + ((uint64_t)(uint32_t)v227 << 2)) = 0x1324c9da;
    v232 = *(uint32_u *)&g_149e2cc74;
    if (v232 != *(uint32_u *)&g_149e2cc70) {
        v233 = v232;
        v234 = *(ptr_u *)&g_149e2cc78;
    } else {
        v235 = (v232 > 1 ? v232 >> 1 : 1) + v232;
        v234 = (void *)sub_144d9c140(4, (uint64_t)v235 << 2);
        v236 = *(uint32_u *)&g_149e2cc74;
        if (v236 != 0) {
            memcpy(v234, *(uint64_u *)&g_149e2cc78, (uint64_t)v236 << 2);
        }
        v237 = *(uint64_u *)&g_149e2cc78;
        if (v237 != 0) {
            sub_144d9c130(v237);
        }
        *(ptr_u *)&g_149e2cc78 = v234;
        *(uint32_u *)&g_149e2cc70 = v235;
        v233 = *(uint32_u *)&g_149e2cc74;
    }
    *(uint32_u *)&g_149e2cc74 = v233 + 1;
    *(uint32_u *)(v234 + ((uint64_t)(uint32_t)v233 << 2)) = 0xd6a5c34b;
    v238 = *(uint32_u *)&g_149e2cc74;
    if (v238 != *(uint32_u *)&g_149e2cc70) {
        v239 = v238;
        v240 = *(ptr_u *)&g_149e2cc78;
    } else {
        v241 = (v238 > 1 ? v238 >> 1 : 1) + v238;
        v240 = (void *)sub_144d9c140(4, (uint64_t)v241 << 2);
        v242 = *(uint32_u *)&g_149e2cc74;
        if (v242 != 0) {
            memcpy(v240, *(uint64_u *)&g_149e2cc78, (uint64_t)v242 << 2);
        }
        v243 = *(uint64_u *)&g_149e2cc78;
        if (v243 != 0) {
            sub_144d9c130(v243);
        }
        *(ptr_u *)&g_149e2cc78 = v240;
        *(uint32_u *)&g_149e2cc70 = v241;
        v239 = *(uint32_u *)&g_149e2cc74;
    }
    *(uint32_u *)&g_149e2cc74 = v239 + 1;
    *(uint32_u *)(v240 + ((uint64_t)(uint32_t)v239 << 2)) = 0x1f4b5116;
    sub_1420f77d0(1, 0x1324c9da);
    v244 = *(uint32_u *)&g_149e2cc94;
    if (v244 != *(uint32_u *)&g_149e2cc90) {
        v245 = v244;
        v246 = *(ptr_u *)&g_149e2cc98;
    } else {
        v247 = (v244 > 1 ? v244 >> 1 : 1) + v244;
        v246 = (void *)sub_144d9c140(4, (uint64_t)v247 << 2);
        v248 = *(uint32_u *)&g_149e2cc94;
        if (v248 != 0) {
            memcpy(v246, *(uint64_u *)&g_149e2cc98, (uint64_t)v248 << 2);
        }
        v249 = *(uint64_u *)&g_149e2cc98;
        if (v249 != 0) {
            sub_144d9c130(v249);
        }
        *(ptr_u *)&g_149e2cc98 = v246;
        *(uint32_u *)&g_149e2cc90 = v247;
        v245 = *(uint32_u *)&g_149e2cc94;
    }
    *(uint32_u *)&g_149e2cc94 = v245 + 1;
    *(uint32_u *)(v246 + ((uint64_t)(uint32_t)v245 << 2)) = 0xc0ecdc9a;
    v250 = *(uint32_u *)&g_149e2cc94;
    if (v250 != *(uint32_u *)&g_149e2cc90) {
        v251 = v250;
        v252 = *(ptr_u *)&g_149e2cc98;
    } else {
        v253 = (v250 > 1 ? v250 >> 1 : 1) + v250;
        v252 = (void *)sub_144d9c140(4, (uint64_t)v253 << 2);
        v254 = *(uint32_u *)&g_149e2cc94;
        if (v254 != 0) {
            memcpy(v252, *(uint64_u *)&g_149e2cc98, (uint64_t)v254 << 2);
        }
        v255 = *(uint64_u *)&g_149e2cc98;
        if (v255 != 0) {
            sub_144d9c130(v255);
        }
        *(ptr_u *)&g_149e2cc98 = v252;
        *(uint32_u *)&g_149e2cc90 = v253;
        v251 = *(uint32_u *)&g_149e2cc94;
    }
    *(uint32_u *)&g_149e2cc94 = v251 + 1;
    *(uint32_u *)(v252 + ((uint64_t)(uint32_t)v251 << 2)) = 0x99896358;
    sub_1420f77d0(2, 0x2e4c04c6);
    v256 = *(uint32_u *)&g_149e2ccd4;
    if (v256 != *(uint32_u *)&g_149e2ccd0) {
        v257 = v256;
        v258 = *(ptr_u *)&g_149e2ccd8;
    } else {
        v259 = (v256 > 1 ? v256 >> 1 : 1) + v256;
        v258 = (void *)sub_144d9c140(4, (uint64_t)v259 << 2);
        v260 = *(uint32_u *)&g_149e2ccd4;
        if (v260 != 0) {
            memcpy(v258, *(uint64_u *)&g_149e2ccd8, (uint64_t)v260 << 2);
        }
        v261 = *(uint64_u *)&g_149e2ccd8;
        if (v261 != 0) {
            sub_144d9c130(v261);
        }
        *(ptr_u *)&g_149e2ccd8 = v258;
        *(uint32_u *)&g_149e2ccd0 = v259;
        v257 = *(uint32_u *)&g_149e2ccd4;
    }
    *(uint32_u *)&g_149e2ccd4 = v257 + 1;
    *(uint32_u *)(v258 + ((uint64_t)(uint32_t)v257 << 2)) = 0x116664b1;
    v262 = *(uint32_u *)&g_149e2ccd4;
    if (v262 != *(uint32_u *)&g_149e2ccd0) {
        v263 = v262;
        v264 = *(ptr_u *)&g_149e2ccd8;
    } else {
        v265 = (v262 > 1 ? v262 >> 1 : 1) + v262;
        v264 = (void *)sub_144d9c140(4, (uint64_t)v265 << 2);
        v266 = *(uint32_u *)&g_149e2ccd4;
        if (v266 != 0) {
            memcpy(v264, *(uint64_u *)&g_149e2ccd8, (uint64_t)v266 << 2);
        }
        v267 = *(uint64_u *)&g_149e2ccd8;
        if (v267 != 0) {
            sub_144d9c130(v267);
        }
        *(ptr_u *)&g_149e2ccd8 = v264;
        *(uint32_u *)&g_149e2ccd0 = v265;
        v263 = *(uint32_u *)&g_149e2ccd4;
    }
    *(uint32_u *)&g_149e2ccd4 = v263 + 1;
    *(uint32_u *)(v264 + ((uint64_t)(uint32_t)v263 << 2)) = 0x6285318f;
    v268 = *(uint32_u *)&g_149e2ccd4;
    if (v268 != *(uint32_u *)&g_149e2ccd0) {
        v269 = v268;
        v270 = *(ptr_u *)&g_149e2ccd8;
    } else {
        v271 = (v268 > 1 ? v268 >> 1 : 1) + v268;
        v270 = (void *)sub_144d9c140(4, (uint64_t)v271 << 2);
        v272 = *(uint32_u *)&g_149e2ccd4;
        if (v272 != 0) {
            memcpy(v270, *(uint64_u *)&g_149e2ccd8, (uint64_t)v272 << 2);
        }
        v273 = *(uint64_u *)&g_149e2ccd8;
        if (v273 != 0) {
            sub_144d9c130(v273);
        }
        *(ptr_u *)&g_149e2ccd8 = v270;
        *(uint32_u *)&g_149e2ccd0 = v271;
        v269 = *(uint32_u *)&g_149e2ccd4;
    }
    *(uint32_u *)&g_149e2ccd4 = v269 + 1;
    *(uint32_u *)(v270 + ((uint64_t)(uint32_t)v269 << 2)) = 0x3bc4fb4;
    v274 = *(uint32_u *)&g_149e2ccd4;
    if (v274 != *(uint32_u *)&g_149e2ccd0) {
        v275 = v274;
        v276 = *(ptr_u *)&g_149e2ccd8;
    } else {
        v277 = (v274 > 1 ? v274 >> 1 : 1) + v274;
        v276 = (void *)sub_144d9c140(4, (uint64_t)v277 << 2);
        v278 = *(uint32_u *)&g_149e2ccd4;
        if (v278 != 0) {
            memcpy(v276, *(uint64_u *)&g_149e2ccd8, (uint64_t)v278 << 2);
        }
        v279 = *(uint64_u *)&g_149e2ccd8;
        if (v279 != 0) {
            sub_144d9c130(v279);
        }
        *(ptr_u *)&g_149e2ccd8 = v276;
        *(uint32_u *)&g_149e2ccd0 = v277;
        v275 = *(uint32_u *)&g_149e2ccd4;
    }
    *(uint32_u *)&g_149e2ccd4 = v275 + 1;
    *(uint32_u *)(v276 + ((uint64_t)(uint32_t)v275 << 2)) = 0x63cb9f3e;
    v280 = *(uint32_u *)&g_149e2ccd4;
    if (v280 != *(uint32_u *)&g_149e2ccd0) {
        v281 = v280;
        v282 = *(ptr_u *)&g_149e2ccd8;
    } else {
        v283 = (v280 > 1 ? v280 >> 1 : 1) + v280;
        v282 = (void *)sub_144d9c140(4, (uint64_t)v283 << 2);
        v284 = *(uint32_u *)&g_149e2ccd4;
        if (v284 != 0) {
            memcpy(v282, *(uint64_u *)&g_149e2ccd8, (uint64_t)v284 << 2);
        }
        v285 = *(uint64_u *)&g_149e2ccd8;
        if (v285 != 0) {
            sub_144d9c130(v285);
        }
        *(ptr_u *)&g_149e2ccd8 = v282;
        *(uint32_u *)&g_149e2ccd0 = v283;
        v281 = *(uint32_u *)&g_149e2ccd4;
    }
    *(uint32_u *)&g_149e2ccd4 = v281 + 1;
    *(uint32_u *)(v282 + ((uint64_t)(uint32_t)v281 << 2)) = 0xc51eb951;
    v286 = *(uint32_u *)&g_149e2ccd4;
    if (v286 != *(uint32_u *)&g_149e2ccd0) {
        v287 = v286;
        v288 = *(ptr_u *)&g_149e2ccd8;
    } else {
        v289 = (v286 > 1 ? v286 >> 1 : 1) + v286;
        v288 = (void *)sub_144d9c140(4, (uint64_t)v289 << 2);
        v290 = *(uint32_u *)&g_149e2ccd4;
        if (v290 != 0) {
            memcpy(v288, *(uint64_u *)&g_149e2ccd8, (uint64_t)v290 << 2);
        }
        v291 = *(uint64_u *)&g_149e2ccd8;
        if (v291 != 0) {
            sub_144d9c130(v291);
        }
        *(ptr_u *)&g_149e2ccd8 = v288;
        *(uint32_u *)&g_149e2ccd0 = v289;
        v287 = *(uint32_u *)&g_149e2ccd4;
    }
    *(uint32_u *)&g_149e2ccd4 = v287 + 1;
    *(uint32_u *)(v288 + ((uint64_t)(uint32_t)v287 << 2)) = 0x2dff622f;
    sub_1420f77d0(4, 0x53baa238);
    v292 = *(uint32_u *)&g_149e2ccf4;
    if (v292 != *(uint32_u *)&g_149e2ccf0) {
        v293 = v292;
        v294 = *(ptr_u *)&g_149e2ccf8;
    } else {
        v295 = (v292 > 1 ? v292 >> 1 : 1) + v292;
        v294 = (void *)sub_144d9c140(4, (uint64_t)v295 << 2);
        v296 = *(uint32_u *)&g_149e2ccf4;
        if (v296 != 0) {
            memcpy(v294, *(uint64_u *)&g_149e2ccf8, (uint64_t)v296 << 2);
        }
        v297 = *(uint64_u *)&g_149e2ccf8;
        if (v297 != 0) {
            sub_144d9c130(v297);
        }
        *(ptr_u *)&g_149e2ccf8 = v294;
        *(uint32_u *)&g_149e2ccf0 = v295;
        v293 = *(uint32_u *)&g_149e2ccf4;
    }
    *(uint32_u *)&g_149e2ccf4 = v293 + 1;
    *(uint32_u *)(v294 + ((uint64_t)(uint32_t)v293 << 2)) = 0x893f08c8;
    sub_1420f77d0(5, 0xe83f06f9);
    v298 = *(uint32_u *)&g_149e2cdb4;
    if (v298 != *(uint32_u *)&g_149e2cdb0) {
        v299 = v298;
        v300 = *(ptr_u *)&g_149e2cdb8;
    } else {
        v301 = (v298 > 1 ? v298 >> 1 : 1) + v298;
        v300 = (void *)sub_144d9c140(4, (uint64_t)v301 << 2);
        v302 = *(uint32_u *)&g_149e2cdb4;
        if (v302 != 0) {
            memcpy(v300, *(uint64_u *)&g_149e2cdb8, (uint64_t)v302 << 2);
        }
        v303 = *(uint64_u *)&g_149e2cdb8;
        if (v303 != 0) {
            sub_144d9c130(v303);
        }
        *(ptr_u *)&g_149e2cdb8 = v300;
        *(uint32_u *)&g_149e2cdb0 = v301;
        v299 = *(uint32_u *)&g_149e2cdb4;
    }
    *(uint32_u *)&g_149e2cdb4 = v299 + 1;
    *(uint32_u *)(v300 + ((uint64_t)(uint32_t)v299 << 2)) = 0x975ac445;
    v304 = *(uint32_u *)&g_149e2cdb4;
    if (v304 != *(uint32_u *)&g_149e2cdb0) {
        v305 = v304;
        v306 = *(ptr_u *)&g_149e2cdb8;
    } else {
        v307 = (v304 > 1 ? v304 >> 1 : 1) + v304;
        v306 = (void *)sub_144d9c140(4, (uint64_t)v307 << 2);
        v308 = *(uint32_u *)&g_149e2cdb4;
        if (v308 != 0) {
            memcpy(v306, *(uint64_u *)&g_149e2cdb8, (uint64_t)v308 << 2);
        }
        v309 = *(uint64_u *)&g_149e2cdb8;
        if (v309 != 0) {
            sub_144d9c130(v309);
        }
        *(ptr_u *)&g_149e2cdb8 = v306;
        *(uint32_u *)&g_149e2cdb0 = v307;
        v305 = *(uint32_u *)&g_149e2cdb4;
    }
    *(uint32_u *)&g_149e2cdb4 = v305 + 1;
    *(uint32_u *)(v306 + ((uint64_t)(uint32_t)v305 << 2)) = 0x1768e45c;
    sub_1420f77d0(11, 0x83f00601);
    v310 = *(uint32_u *)&g_149e2cd14;
    if (v310 != *(uint32_u *)&g_149e2cd10) {
        v311 = v310;
        v312 = *(ptr_u *)&g_149e2cd18;
    } else {
        v313 = (v310 > 1 ? v310 >> 1 : 1) + v310;
        v312 = (void *)sub_144d9c140(4, (uint64_t)v313 << 2);
        v314 = *(uint32_u *)&g_149e2cd14;
        if (v314 != 0) {
            memcpy(v312, *(uint64_u *)&g_149e2cd18, (uint64_t)v314 << 2);
        }
        v315 = *(uint64_u *)&g_149e2cd18;
        if (v315 != 0) {
            sub_144d9c130(v315);
        }
        *(ptr_u *)&g_149e2cd18 = v312;
        *(uint32_u *)&g_149e2cd10 = v313;
        v311 = *(uint32_u *)&g_149e2cd14;
    }
    *(uint32_u *)&g_149e2cd14 = v311 + 1;
    *(uint32_u *)(v312 + ((uint64_t)(uint32_t)v311 << 2)) = 0xf0b1445d;
    sub_1420f77d0(6, 0x1f71f7bd);
    v316 = *(uint32_u *)&g_149e2ce94;
    if (v316 != *(uint32_u *)&g_149e2ce90) {
        v317 = v316;
        v318 = *(ptr_u *)&g_149e2ce98;
    } else {
        v319 = (v316 > 1 ? v316 >> 1 : 1) + v316;
        v318 = (void *)sub_144d9c140(4, (uint64_t)v319 << 2);
        v320 = *(uint32_u *)&g_149e2ce94;
        if (v320 != 0) {
            memcpy(v318, *(uint64_u *)&g_149e2ce98, (uint64_t)v320 << 2);
        }
        v321 = *(uint64_u *)&g_149e2ce98;
        if (v321 != 0) {
            sub_144d9c130(v321);
        }
        *(ptr_u *)&g_149e2ce98 = v318;
        *(uint32_u *)&g_149e2ce90 = v319;
        v317 = *(uint32_u *)&g_149e2ce94;
    }
    *(uint32_u *)&g_149e2ce94 = v317 + 1;
    *(uint32_u *)(v318 + ((uint64_t)(uint32_t)v317 << 2)) = 0xcadd9676;
    v322 = *(uint32_u *)&g_149e2ce94;
    if (v322 != *(uint32_u *)&g_149e2ce90) {
        v323 = v322;
        v324 = *(ptr_u *)&g_149e2ce98;
    } else {
        v325 = (v322 > 1 ? v322 >> 1 : 1) + v322;
        v324 = (void *)sub_144d9c140(4, (uint64_t)v325 << 2);
        v326 = *(uint32_u *)&g_149e2ce94;
        if (v326 != 0) {
            memcpy(v324, *(uint64_u *)&g_149e2ce98, (uint64_t)v326 << 2);
        }
        v327 = *(uint64_u *)&g_149e2ce98;
        if (v327 != 0) {
            sub_144d9c130(v327);
        }
        *(ptr_u *)&g_149e2ce98 = v324;
        *(uint32_u *)&g_149e2ce90 = v325;
        v323 = *(uint32_u *)&g_149e2ce94;
    }
    *(uint32_u *)&g_149e2ce94 = v323 + 1;
    *(uint32_u *)(v324 + ((uint64_t)(uint32_t)v323 << 2)) = 0x288b3da5;
    sub_1420f77d0(18, 0xcadd9676);
    v328 = *(uint32_u *)&g_149e2cd54;
    if (v328 != *(uint32_u *)&g_149e2cd50) {
        v329 = v328;
        v330 = *(ptr_u *)&g_149e2cd58;
    } else {
        v331 = (v328 > 1 ? v328 >> 1 : 1) + v328;
        v330 = (void *)sub_144d9c140(4, (uint64_t)v331 << 2);
        v332 = *(uint32_u *)&g_149e2cd54;
        if (v332 != 0) {
            memcpy(v330, *(uint64_u *)&g_149e2cd58, (uint64_t)v332 << 2);
        }
        v333 = *(uint64_u *)&g_149e2cd58;
        if (v333 != 0) {
            sub_144d9c130(v333);
        }
        *(ptr_u *)&g_149e2cd58 = v330;
        *(uint32_u *)&g_149e2cd50 = v331;
        v329 = *(uint32_u *)&g_149e2cd54;
    }
    *(uint32_u *)&g_149e2cd54 = v329 + 1;
    *(uint32_u *)(v330 + ((uint64_t)(uint32_t)v329 << 2)) = 0x709ac27b;
    v334 = *(uint32_u *)&g_149e2cd54;
    if (v334 != *(uint32_u *)&g_149e2cd50) {
        v335 = v334;
        v336 = *(ptr_u *)&g_149e2cd58;
    } else {
        v337 = (v334 > 1 ? v334 >> 1 : 1) + v334;
        v336 = (void *)sub_144d9c140(4, (uint64_t)v337 << 2);
        v338 = *(uint32_u *)&g_149e2cd54;
        if (v338 != 0) {
            memcpy(v336, *(uint64_u *)&g_149e2cd58, (uint64_t)v338 << 2);
        }
        v339 = *(uint64_u *)&g_149e2cd58;
        if (v339 != 0) {
            sub_144d9c130(v339);
        }
        *(ptr_u *)&g_149e2cd58 = v336;
        *(uint32_u *)&g_149e2cd50 = v337;
        v335 = *(uint32_u *)&g_149e2cd54;
    }
    *(uint32_u *)&g_149e2cd54 = v335 + 1;
    *(uint32_u *)(v336 + ((uint64_t)(uint32_t)v335 << 2)) = 0x49bf041c;
    sub_1420f77d0(8, 0x1c158a61);
    v340 = *(uint32_u *)&g_149e2cd74;
    if (v340 != *(uint32_u *)&g_149e2cd70) {
        v341 = v340;
        v342 = *(ptr_u *)&g_149e2cd78;
    } else {
        v343 = (v340 > 1 ? v340 >> 1 : 1) + v340;
        v342 = (void *)sub_144d9c140(4, (uint64_t)v343 << 2);
        v344 = *(uint32_u *)&g_149e2cd74;
        if (v344 != 0) {
            memcpy(v342, *(uint64_u *)&g_149e2cd78, (uint64_t)v344 << 2);
        }
        v345 = *(uint64_u *)&g_149e2cd78;
        if (v345 != 0) {
            sub_144d9c130(v345);
        }
        *(ptr_u *)&g_149e2cd78 = v342;
        *(uint32_u *)&g_149e2cd70 = v343;
        v341 = *(uint32_u *)&g_149e2cd74;
    }
    *(uint32_u *)&g_149e2cd74 = v341 + 1;
    *(uint32_u *)(v342 + ((uint64_t)(uint32_t)v341 << 2)) = 0xcc927556;
    sub_1420f77d0(9, 0x232ac38c);
    v346 = *(uint32_u *)&g_149e2cd94;
    if (v346 != *(uint32_u *)&g_149e2cd90) {
        v347 = v346;
        v348 = *(ptr_u *)&g_149e2cd98;
    } else {
        v349 = (v346 > 1 ? v346 >> 1 : 1) + v346;
        v348 = (void *)sub_144d9c140(4, (uint64_t)v349 << 2);
        v350 = *(uint32_u *)&g_149e2cd94;
        if (v350 != 0) {
            memcpy(v348, *(uint64_u *)&g_149e2cd98, (uint64_t)v350 << 2);
        }
        v351 = *(uint64_u *)&g_149e2cd98;
        if (v351 != 0) {
            sub_144d9c130(v351);
        }
        *(ptr_u *)&g_149e2cd98 = v348;
        *(uint32_u *)&g_149e2cd90 = v349;
        v347 = *(uint32_u *)&g_149e2cd94;
    }
    *(uint32_u *)&g_149e2cd94 = v347 + 1;
    *(uint32_u *)(v348 + ((uint64_t)(uint32_t)v347 << 2)) = 0x54a69840;
    sub_1420f77d0(10, 0x9a4b8dd3);
    v352 = *(uint32_u *)&g_149e2cdd4;
    if (v352 != *(uint32_u *)&g_149e2cdd0) {
        v353 = v352;
        v354 = *(ptr_u *)&g_149e2cdd8;
    } else {
        v355 = (v352 > 1 ? v352 >> 1 : 1) + v352;
        v354 = (void *)sub_144d9c140(4, (uint64_t)v355 << 2);
        v356 = *(uint32_u *)&g_149e2cdd4;
        if (v356 != 0) {
            memcpy(v354, *(uint64_u *)&g_149e2cdd8, (uint64_t)v356 << 2);
        }
        v357 = *(uint64_u *)&g_149e2cdd8;
        if (v357 != 0) {
            sub_144d9c130(v357);
        }
        *(ptr_u *)&g_149e2cdd8 = v354;
        *(uint32_u *)&g_149e2cdd0 = v355;
        v353 = *(uint32_u *)&g_149e2cdd4;
    }
    *(uint32_u *)&g_149e2cdd4 = v353 + 1;
    *(uint32_u *)(v354 + ((uint64_t)(uint32_t)v353 << 2)) = 0x3180b614;
    v358 = *(uint32_u *)&g_149e2cdd4;
    if (v358 != *(uint32_u *)&g_149e2cdd0) {
        v359 = v358;
        v360 = *(ptr_u *)&g_149e2cdd8;
    } else {
        v361 = (v358 > 1 ? v358 >> 1 : 1) + v358;
        v360 = (void *)sub_144d9c140(4, (uint64_t)v361 << 2);
        v362 = *(uint32_u *)&g_149e2cdd4;
        if (v362 != 0) {
            memcpy(v360, *(uint64_u *)&g_149e2cdd8, (uint64_t)v362 << 2);
        }
        v363 = *(uint64_u *)&g_149e2cdd8;
        if (v363 != 0) {
            sub_144d9c130(v363);
        }
        *(ptr_u *)&g_149e2cdd8 = v360;
        *(uint32_u *)&g_149e2cdd0 = v361;
        v359 = *(uint32_u *)&g_149e2cdd4;
    }
    *(uint32_u *)&g_149e2cdd4 = v359 + 1;
    *(uint32_u *)(v360 + ((uint64_t)(uint32_t)v359 << 2)) = 0xe6de018f;
    v364 = *(uint32_u *)&g_149e2cdd4;
    if (v364 != *(uint32_u *)&g_149e2cdd0) {
        v365 = v364;
        v366 = *(ptr_u *)&g_149e2cdd8;
    } else {
        v367 = (v364 > 1 ? v364 >> 1 : 1) + v364;
        v366 = (void *)sub_144d9c140(4, (uint64_t)v367 << 2);
        v368 = *(uint32_u *)&g_149e2cdd4;
        if (v368 != 0) {
            memcpy(v366, *(uint64_u *)&g_149e2cdd8, (uint64_t)v368 << 2);
        }
        v369 = *(uint64_u *)&g_149e2cdd8;
        if (v369 != 0) {
            sub_144d9c130(v369);
        }
        *(ptr_u *)&g_149e2cdd8 = v366;
        *(uint32_u *)&g_149e2cdd0 = v367;
        v365 = *(uint32_u *)&g_149e2cdd4;
    }
    *(uint32_u *)&g_149e2cdd4 = v365 + 1;
    *(uint32_u *)(v366 + ((uint64_t)(uint32_t)v365 << 2)) = 0x5bd0c3d1;
    v370 = *(uint32_u *)&g_149e2cdd4;
    if (v370 != *(uint32_u *)&g_149e2cdd0) {
        v371 = v370;
        v372 = *(ptr_u *)&g_149e2cdd8;
    } else {
        v373 = (v370 > 1 ? v370 >> 1 : 1) + v370;
        v372 = (void *)sub_144d9c140(4, (uint64_t)v373 << 2);
        v374 = *(uint32_u *)&g_149e2cdd4;
        if (v374 != 0) {
            memcpy(v372, *(uint64_u *)&g_149e2cdd8, (uint64_t)v374 << 2);
        }
        v375 = *(uint64_u *)&g_149e2cdd8;
        if (v375 != 0) {
            sub_144d9c130(v375);
        }
        *(ptr_u *)&g_149e2cdd8 = v372;
        *(uint32_u *)&g_149e2cdd0 = v373;
        v371 = *(uint32_u *)&g_149e2cdd4;
    }
    *(uint32_u *)&g_149e2cdd4 = v371 + 1;
    *(uint32_u *)(v372 + ((uint64_t)(uint32_t)v371 << 2)) = 0x431375e1;
    sub_1420f77d0(12, 0x11ea23b2);
    v376 = *(uint32_u *)&g_149e2ceb4;
    if (v376 != *(uint32_u *)&g_149e2ceb0) {
        v377 = v376;
        v378 = *(ptr_u *)&g_149e2ceb8;
    } else {
        v379 = (v376 > 1 ? v376 >> 1 : 1) + v376;
        v378 = (void *)sub_144d9c140(4, (uint64_t)v379 << 2);
        v380 = *(uint32_u *)&g_149e2ceb4;
        if (v380 != 0) {
            memcpy(v378, *(uint64_u *)&g_149e2ceb8, (uint64_t)v380 << 2);
        }
        v381 = *(uint64_u *)&g_149e2ceb8;
        if (v381 != 0) {
            sub_144d9c130(v381);
        }
        *(ptr_u *)&g_149e2ceb8 = v378;
        *(uint32_u *)&g_149e2ceb0 = v379;
        v377 = *(uint32_u *)&g_149e2ceb4;
    }
    *(uint32_u *)&g_149e2ceb4 = v377 + 1;
    *(uint32_u *)(v378 + ((uint64_t)(uint32_t)v377 << 2)) = 0x4866e845;
    sub_1420f77d0(19, 0x4866e845);
    v382 = *(uint32_u *)&g_149e2ce74;
    if (v382 != *(uint32_u *)&g_149e2ce70) {
        v383 = v382;
        v384 = *(ptr_u *)&g_149e2ce78;
    } else {
        v385 = (v382 > 1 ? v382 >> 1 : 1) + v382;
        v384 = (void *)sub_144d9c140(4, (uint64_t)v385 << 2);
        v386 = *(uint32_u *)&g_149e2ce74;
        if (v386 != 0) {
            memcpy(v384, *(uint64_u *)&g_149e2ce78, (uint64_t)v386 << 2);
        }
        v387 = *(uint64_u *)&g_149e2ce78;
        if (v387 != 0) {
            sub_144d9c130(v387);
        }
        *(ptr_u *)&g_149e2ce78 = v384;
        *(uint32_u *)&g_149e2ce70 = v385;
        v383 = *(uint32_u *)&g_149e2ce74;
    }
    *(uint32_u *)&g_149e2ce74 = v383 + 1;
    *(uint32_u *)(v384 + ((uint64_t)(uint32_t)v383 << 2)) = 0xa91aa87d;
    sub_1420f77d0(17, 0x84000321);
    v388 = *(uint32_u *)&g_149e2cdf4;
    if (v388 != *(uint32_u *)&g_149e2cdf0) {
        v389 = v388;
        v390 = *(ptr_u *)&g_149e2cdf8;
    } else {
        v391 = (v388 > 1 ? v388 >> 1 : 1) + v388;
        v390 = (void *)sub_144d9c140(4, (uint64_t)v391 << 2);
        v392 = *(uint32_u *)&g_149e2cdf4;
        if (v392 != 0) {
            memcpy(v390, *(uint64_u *)&g_149e2cdf8, (uint64_t)v392 << 2);
        }
        v393 = *(uint64_u *)&g_149e2cdf8;
        if (v393 != 0) {
            sub_144d9c130(v393);
        }
        *(ptr_u *)&g_149e2cdf8 = v390;
        *(uint32_u *)&g_149e2cdf0 = v391;
        v389 = *(uint32_u *)&g_149e2cdf4;
    }
    *(uint32_u *)&g_149e2cdf4 = v389 + 1;
    *(uint32_u *)(v390 + ((uint64_t)(uint32_t)v389 << 2)) = 0x3a25339a;
    v394 = *(uint32_u *)&g_149e2cdf4;
    if (v394 != *(uint32_u *)&g_149e2cdf0) {
        v395 = v394;
        v396 = *(ptr_u *)&g_149e2cdf8;
    } else {
        v397 = (v394 > 1 ? v394 >> 1 : 1) + v394;
        v396 = (void *)sub_144d9c140(4, (uint64_t)v397 << 2);
        v398 = *(uint32_u *)&g_149e2cdf4;
        if (v398 != 0) {
            memcpy(v396, *(uint64_u *)&g_149e2cdf8, (uint64_t)v398 << 2);
        }
        v399 = *(uint64_u *)&g_149e2cdf8;
        if (v399 != 0) {
            sub_144d9c130(v399);
        }
        *(ptr_u *)&g_149e2cdf8 = v396;
        *(uint32_u *)&g_149e2cdf0 = v397;
        v395 = *(uint32_u *)&g_149e2cdf4;
    }
    *(uint32_u *)&g_149e2cdf4 = v395 + 1;
    *(uint32_u *)(v396 + ((uint64_t)(uint32_t)v395 << 2)) = 0xb57652de;
    v400 = *(uint32_u *)&g_149e2cdf4;
    if (v400 != *(uint32_u *)&g_149e2cdf0) {
        v401 = v400;
        v402 = *(ptr_u *)&g_149e2cdf8;
    } else {
        v403 = (v400 > 1 ? v400 >> 1 : 1) + v400;
        v402 = (void *)sub_144d9c140(4, (uint64_t)v403 << 2);
        v404 = *(uint32_u *)&g_149e2cdf4;
        if (v404 != 0) {
            memcpy(v402, *(uint64_u *)&g_149e2cdf8, (uint64_t)v404 << 2);
        }
        v405 = *(uint64_u *)&g_149e2cdf8;
        if (v405 != 0) {
            sub_144d9c130(v405);
        }
        *(ptr_u *)&g_149e2cdf8 = v402;
        *(uint32_u *)&g_149e2cdf0 = v403;
        v401 = *(uint32_u *)&g_149e2cdf4;
    }
    *(uint32_u *)&g_149e2cdf4 = v401 + 1;
    *(uint32_u *)(v402 + ((uint64_t)(uint32_t)v401 << 2)) = 0xee42642a;
    sub_1420f77d0(13, 0x3a0a2e8f);
    v406 = *(uint32_u *)&g_149e2ce14;
    if (v406 != *(uint32_u *)&g_149e2ce10) {
        v407 = v406;
        v408 = *(ptr_u *)&g_149e2ce18;
    } else {
        v409 = (v406 > 1 ? v406 >> 1 : 1) + v406;
        v408 = (void *)sub_144d9c140(4, (uint64_t)v409 << 2);
        v410 = *(uint32_u *)&g_149e2ce14;
        if (v410 != 0) {
            memcpy(v408, *(uint64_u *)&g_149e2ce18, (uint64_t)v410 << 2);
        }
        v411 = *(uint64_u *)&g_149e2ce18;
        if (v411 != 0) {
            sub_144d9c130(v411);
        }
        *(ptr_u *)&g_149e2ce18 = v408;
        *(uint32_u *)&g_149e2ce10 = v409;
        v407 = *(uint32_u *)&g_149e2ce14;
    }
    *(uint32_u *)&g_149e2ce14 = v407 + 1;
    *(uint32_u *)(v408 + ((uint64_t)(uint32_t)v407 << 2)) = 0x4abe13ad;
    sub_1420f77d0(14, 0x696b01d8);
    v412 = *(uint32_u *)&g_149e2ccb4;
    if (v412 != *(uint32_u *)&g_149e2ccb0) {
        v413 = v412;
        v414 = *(ptr_u *)&g_149e2ccb8;
    } else {
        v415 = (v412 > 1 ? v412 >> 1 : 1) + v412;
        v414 = (void *)sub_144d9c140(4, (uint64_t)v415 << 2);
        v416 = *(uint32_u *)&g_149e2ccb4;
        if (v416 != 0) {
            memcpy(v414, *(uint64_u *)&g_149e2ccb8, (uint64_t)v416 << 2);
        }
        v417 = *(uint64_u *)&g_149e2ccb8;
        if (v417 != 0) {
            sub_144d9c130(v417);
        }
        *(ptr_u *)&g_149e2ccb8 = v414;
        *(uint32_u *)&g_149e2ccb0 = v415;
        v413 = *(uint32_u *)&g_149e2ccb4;
    }
    *(uint32_u *)&g_149e2ccb4 = v413 + 1;
    *(uint32_u *)(v414 + ((uint64_t)(uint32_t)v413 << 2)) = 0x7d6b4cd6;
    sub_1420f77d0(3, 0x7d6b4cd6);
    v418 = *(uint32_u *)&g_149e2ce54;
    if (v418 != *(uint32_u *)&g_149e2ce50) {
        v419 = v418;
        v420 = *(ptr_u *)&g_149e2ce58;
    } else {
        v421 = (v418 > 1 ? v418 >> 1 : 1) + v418;
        v420 = (void *)sub_144d9c140(4, (uint64_t)v421 << 2);
        v422 = *(uint32_u *)&g_149e2ce54;
        if (v422 != 0) {
            memcpy(v420, *(uint64_u *)&g_149e2ce58, (uint64_t)v422 << 2);
        }
        v423 = *(uint64_u *)&g_149e2ce58;
        if (v423 != 0) {
            sub_144d9c130(v423);
        }
        *(ptr_u *)&g_149e2ce58 = v420;
        *(uint32_u *)&g_149e2ce50 = v421;
        v419 = *(uint32_u *)&g_149e2ce54;
    }
    *(uint32_u *)&g_149e2ce54 = v419 + 1;
    *(uint32_u *)(v420 + ((uint64_t)(uint32_t)v419 << 2)) = 0xe1362d4f;
    v424 = *(uint32_u *)&g_149e2ce54;
    if (v424 != *(uint32_u *)&g_149e2ce50) {
        v425 = v424;
        v426 = *(ptr_u *)&g_149e2ce58;
    } else {
        v427 = (v424 > 1 ? v424 >> 1 : 1) + v424;
        v426 = (void *)sub_144d9c140(4, (uint64_t)v427 << 2);
        v428 = *(uint32_u *)&g_149e2ce54;
        if (v428 != 0) {
            memcpy(v426, *(uint64_u *)&g_149e2ce58, (uint64_t)v428 << 2);
        }
        v429 = *(uint64_u *)&g_149e2ce58;
        if (v429 != 0) {
            sub_144d9c130(v429);
        }
        *(ptr_u *)&g_149e2ce58 = v426;
        *(uint32_u *)&g_149e2ce50 = v427;
        v425 = *(uint32_u *)&g_149e2ce54;
    }
    *(uint32_u *)&g_149e2ce54 = v425 + 1;
    *(uint32_u *)(v426 + ((uint64_t)(uint32_t)v425 << 2)) = 0x4c24277b;
    sub_1420f77d0(16, 0x44734e0f);
    v430 = *(uint32_u *)&g_149e2ce34;
    if (v430 != *(uint32_u *)&g_149e2ce30) {
        v431 = v430;
        v432 = *(ptr_u *)&g_149e2ce38;
    } else {
        v433 = (v430 > 1 ? v430 >> 1 : 1) + v430;
        v432 = (void *)sub_144d9c140(4, (uint64_t)v433 << 2);
        v434 = *(uint32_u *)&g_149e2ce34;
        if (v434 != 0) {
            memcpy(v432, *(uint64_u *)&g_149e2ce38, (uint64_t)v434 << 2);
        }
        v435 = *(uint64_u *)&g_149e2ce38;
        if (v435 != 0) {
            sub_144d9c130(v435);
        }
        *(ptr_u *)&g_149e2ce38 = v432;
        *(uint32_u *)&g_149e2ce30 = v433;
        v431 = *(uint32_u *)&g_149e2ce34;
    }
    *(uint32_u *)&g_149e2ce34 = v431 + 1;
    *(uint32_u *)(v432 + ((uint64_t)(uint32_t)v431 << 2)) = 0xb1b333f3;
    sub_1420f77d0(15, 0xd858364e);
    v436 = *(uint32_u *)&g_149e2cd34;
    if (v436 != *(uint32_u *)&g_149e2cd30) {
        v437 = v436;
        v438 = *(ptr_u *)&g_149e2cd38;
    } else {
        v439 = (v436 > 1 ? v436 >> 1 : 1) + v436;
        v438 = (void *)sub_144d9c140(4, (uint64_t)v439 << 2);
        v440 = *(uint32_u *)&g_149e2cd34;
        if (v440 != 0) {
            memcpy(v438, *(uint64_u *)&g_149e2cd38, (uint64_t)v440 << 2);
        }
        v441 = *(uint64_u *)&g_149e2cd38;
        if (v441 != 0) {
            sub_144d9c130(v441);
        }
        *(ptr_u *)&g_149e2cd38 = v438;
        *(uint32_u *)&g_149e2cd30 = v439;
        v437 = *(uint32_u *)&g_149e2cd34;
    }
    *(uint32_u *)&g_149e2cd34 = v437 + 1;
    *(uint32_u *)(v438 + ((uint64_t)(uint32_t)v437 << 2)) = 0x4873f7ee;
    sub_1420f77d0(7, 0xd6010008);
    *(uint64_u *)&g_149e2cf10 = sub_14592d210(0xc3828b2b, sub_1420f7890, 16, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_149e2eec0 + 12));
    return;
}

void sub_144537b00(void)
{
    sub_145271bd0(&g_149e2ec10, 0xc02b81d7); return;
}
