#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145edec40.h"

struct s_1406eb740_2 *sub_140cd0da0(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v3, v5, v58, v59, v61, v62, v66, v69, v72, v75, v77, v116, v120, v126, v131, v132, v137,
        v162, v209, v210, v211, v212, v213, v215, v217, v218, v220, v222, v224, v227, v228, v230, v232,
        v234, v236, v239, v241, v245, v247, v280, v282;
    int32_t v2, v4, v37, v40, v76, v78, v121, v150, v152, v153, v154, v155, v156, v157, v158, v159, v161,
        v283;
    uint32_t v6, v10, v14, v36, v39, v80, v98, v99, v104, v105, v110, v111, v117, v118, v119, v123, v124,
        v125, v127, v133, v134, v148, v151, v160, v207, v244, v252, v269, v275, v281, v284, v285;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_2 *v9;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_0 *v15;
    struct s_1406eb740_2 *v16;
    struct s_1406eb740_2 *v17;
    uint16_t v18, v19, v24, v25, v30, v31, v38, v41, v79, v85, v86, v92, v93, v268, v274;
    struct class_1461e0498 *v20;
    struct s_140cd0da0_33 *v21;
    struct s_141647630_2 *v22;
    uint8_t v23, v29, v35, v45, v49, v53, v57, v84, v91, v97, v103, v109, v115, v166, v170, v174, v178,
        v182, v186, v190, v194, v198, v202, v206, v226, v238, v249, v273, v279;
    struct class_1461e0498 *v26;
    struct s_140cd0da0_34 *v27;
    struct s_141647630_2 *v28;
    struct class_1461e0498 *v32;
    struct s_140cd0da0_35 *v33;
    struct s_141647630_2 *v34;
    struct class_1461e0498 *v42;
    struct s_140cd0da0_36 *v43;
    struct s_141647630_2 *v44;
    struct class_1461e0498 *v46;
    struct s_140cd0da0_37 *v47;
    struct s_141647630_2 *v48;
    struct class_1461e0498 *v50;
    struct s_140cd0da0_38 *v51;
    struct s_141647630_2 *v52;
    struct class_1461e0498 *v54;
    struct s_140cd0da0_39 *v55;
    struct s_141647630_2 *v56;
    struct s_140cc26b0_3 *v60;
    struct s_140cc26b0_3 *v63;
    struct s_141ce8b90_0 *v64;
    struct s_140f7d260_2 *v65;
    struct s_140cd0da0_40 *v67;
    struct s_1414a6630_2 *v68;
    struct s_141647630_2 *v70;
    struct s_141647200_0 *v71;
    struct s_141647630_2 *v73;
    struct s_141647200_0 *v74;
    struct class_1461e0498 *v81;
    struct s_140cd0da0_41 *v82;
    struct s_141647630_2 *v83;
    struct class_1461e0498 *v87;
    struct s_140cd0da0_42 *v88;
    struct s_140cd0da0_43 *v89;
    struct s_141647630_2 *v90;
    struct class_1461e0498 *v94;
    struct s_140cd0da0_44 *v95;
    struct s_141647630_2 *v96;
    struct class_1461e0498 *v100;
    struct s_140cd0da0_45 *v101;
    struct s_141647630_2 *v102;
    struct class_1461e0498 *v106;
    struct s_140cd0da0_46 *v107;
    struct s_141647630_2 *v108;
    struct class_1461e0498 *v112;
    struct s_140cd0da0_47 *v113;
    struct s_141647630_2 *v114;
    v256_t v122;
    bool v128, v149;
    struct s_1406eb740_0 *v129;
    struct s_1406eb740_2 *v130;
    struct s_1406eb740_0 *v135;
    struct s_1406eb740_2 *v136;
    float v138;
    struct s_1406eb740_0 *v139;
    struct s_1406eb740_2 *v140;
    struct s_1406eb740_0 *v141;
    struct s_1406eb740_2 *v142;
    struct s_1406eb740_0 *v143;
    struct s_1406eb740_2 *v144;
    struct s_1406eb740_0 *v145;
    struct s_1406eb740_2 *v146;
    struct s_1406eb740_2 *v147;
    struct class_1461e0498 *v163;
    struct s_140cd0da0_48 *v164;
    struct s_141647630_2 *v165;
    struct class_1461e0498 *v167;
    struct s_140cd0da0_49 *v168;
    struct s_141647630_2 *v169;
    struct class_1461e0498 *v171;
    struct s_140cd0da0_50 *v172;
    struct s_141647630_2 *v173;
    struct class_1461e0498 *v175;
    struct s_140cd0da0_51 *v176;
    struct s_141647630_2 *v177;
    struct class_1461e0498 *v179;
    struct s_140cd0da0_52 *v180;
    struct s_141647630_2 *v181;
    struct class_1461e0498 *v183;
    struct s_140cd0da0_53 *v184;
    struct s_141647630_2 *v185;
    struct class_1461e0498 *v187;
    struct s_140cd0da0_54 *v188;
    struct s_141647630_2 *v189;
    struct s_140cc26b0_3 *v191;
    struct s_140cd0da0_55 *v192;
    struct s_141647630_2 *v193;
    struct s_140cc26b0_3 *v195;
    struct s_140cd0da0_56 *v196;
    struct s_141647630_2 *v197;
    struct s_140cc26b0_3 *v199;
    struct s_140cd0da0_57 *v200;
    struct s_141647630_2 *v201;
    struct s_140cc26b0_3 *v203;
    struct s_140cd0da0_58 *v204;
    struct s_141647630_2 *v205;
    void *v208;
    struct s_1406eb740_0 *v214;
    struct s_1406eb740_2 *v216;
    struct class_146197d60 *v219;
    struct s_141b78860_0 *v221;
    struct s_140cd0da0_60 *v223;
    struct s_141647630_2 *v225;
    struct s_141b78860_0 *v229;
    struct class_146197d60 *v231;
    struct s_140cc26b0_3 *v233;
    struct s_140cd0da0_61 *v235;
    struct s_141647630_2 *v237;
    struct s_1406eb740_0 *v240;
    struct s_1406eb740_2 *v242;
    struct s_1406eb740_2 *v243;
    struct s_140cd0da0_62 *v246;
    struct s_141647630_2 *v248;
    struct s_1406eb740_0 *v250;
    struct s_1406eb740_2 *v251;
    struct s_1406eb740_0 *v253;
    struct s_1406eb740_2 *v254;
    struct s_1406eb740_0 *v255;
    struct s_1406eb740_2 *v256;
    struct s_1406eb740_0 *v257;
    struct s_1406eb740_2 *v258;
    struct s_1406eb740_0 *v259;
    struct s_1406eb740_2 *v260;
    struct s_1406eb740_0 *v261;
    struct s_1406eb740_2 *v262;
    struct s_1406eb740_0 *v263;
    struct s_1406eb740_2 *v264;
    struct s_1406eb740_0 *v265;
    struct s_1406eb740_2 *v266;
    struct s_1407b4e10_0 *v267;
    struct class_1461e0498 *v270;
    struct s_140cd0da0_63 *v271;
    struct s_141647630_2 *v272;
    struct class_1461e0498 *v276;
    struct s_140cd0da0_64 *v277;
    struct s_141647630_2 *v278;
    struct s_1406eb740_0 *v286;
    struct s_1406eb740_2 *v287;
    struct s_1406eb740_2 *v288;
    uint8_t local_3a8[554];
    uint8_t local_17e[14];
    uint8_t local_170[40];
    uint8_t local_148[56];
    uint8_t local_10e[14];
    uint8_t local_100[24];
    uint8_t local_e8[37];
    uint8_t local_b8[32];
    uint8_t local_98[28];

    v1 = sub_1407b4dc0(a1);
    v2 = v1 + 31;
    *(uint32_u *)&g_146b53200 = (int32_t)(v2 > -1 ? (uint32_t)v2 : (uint32_t)v1 + 62) >> 5;
    v3 = sub_1407b4d80(a1);
    v4 = v3 + 31;
    v5 = *(uint64_u *)&g_148fdc538;
    v6 = (int32_t)(v4 > -1 ? (uint32_t)v4 : (uint32_t)v3 + 62) >> 5;
    *(uint32_u *)&g_146b53204 = v6;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(v6 * *(uint32_u *)&g_146b53200 * 416, 4, 1, 0, 136, 0, 255, 42, v5);
    v8 = *(ptr_u *)&g_148d41eb0;
    *(ptr_u *)&g_148fdc538 = v7;
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(uint32_u *)&local_e8[8] = 0;
    v9 = (struct s_1406eb740_2 *)sub_1406eb740(v7, local_e8, v8);
    v10 = *(uint32_u *)&g_146b53200 * *(uint32_u *)&g_146b53204;
    *(ptr_u *)&g_148d41eb0 = v9;
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(v10 * 416, 4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_148d41eb8);
    v12 = *(ptr_u *)&g_148d41ec0;
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(ptr_u *)&g_148d41eb8 = v11;
    *(uint32_u *)&local_e8[8] = 0;
    v13 = (struct s_1406eb740_2 *)sub_1406eb740(v11, local_e8, v12);
    v14 = *(uint32_u *)&g_146b53200 * *(uint32_u *)&g_146b53204;
    *(ptr_u *)&g_148d41ec0 = v13;
    v15 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)(v14 + ((uint64_t)(v14 * 3) << 2)), 4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_148d41ec8);
    v16 = *(ptr_u *)&g_148d41ed0;
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(ptr_u *)&g_148d41ec8 = v15;
    *(uint32_u *)&local_e8[8] = 0;
    v17 = (struct s_1406eb740_2 *)sub_1406eb740(v15, local_e8, v16);
    v18 = *(uint32_u *)&g_146b53204;
    v19 = *(uint32_u *)&g_146b53200;
    *(ptr_u *)&g_148d41ed0 = v17;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 62, v19, v18, 1, 0, 255, 1, 1);
    v20 = *(ptr_u *)&g_148d41f38;
    *(uint64_u *)local_b8 = 0;
    v21 = (struct s_140cd0da0_33 *)sub_141647940(0x460046, local_b8, v20, local_98, local_148, 0, 136, 0);
    if (v21 != NULL) {
        v22 = *(ptr_u *)&g_148d41f40;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v23 = v21->f0x13_8;
        if ((v23 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v23 & 0x3f)) & 1) || v23 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f40 = sub_141647200(v21, local_e8, v22);
    }
    v24 = *(uint32_u *)&g_146b53204;
    v25 = *(uint32_u *)&g_146b53200;
    *(ptr_u *)&g_148d41f38 = v21;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 16, v25, v24, 1, 0, 255, 1, 1);
    v26 = *(ptr_u *)&g_148fdc548;
    *(uint64_u *)local_b8 = 0;
    v27 = (struct s_140cd0da0_34 *)sub_141647940(0x96003e, local_b8, v26, local_98, local_148, 0, 136, 0);
    if (v27 != NULL) {
        v28 = *(ptr_u *)&g_148d41f48;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v29 = v27->f0x13_8;
        if ((v29 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v29 & 0x3f)) & 1) || v29 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f48 = sub_141647200(v27, local_e8, v28);
    }
    v30 = *(uint32_u *)&g_146b53204;
    v31 = *(uint32_u *)&g_146b53200;
    *(ptr_u *)&g_148fdc548 = v27;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 42, v31, v30, 1, 0, 255, 1, 1);
    v32 = *(ptr_u *)&g_148d41ed8;
    *(uint64_u *)local_b8 = 0;
    v33 = (struct s_140cd0da0_35 *)sub_141647940(0x960046, local_b8, v32, local_98, local_148, 0, 136, 0);
    if (v33 != NULL) {
        v34 = *(ptr_u *)&g_148d41ee0;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v35 = v33->f0x13_8;
        if ((v35 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v35 & 0x3f)) & 1) || v35 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41ee0 = sub_141647200(v33, local_e8, v34);
    }
    *(ptr_u *)&g_148d41ed8 = v33;
    v36 = (uint32_t)sub_1407b4dc0(a1);
    v37 = v36 + 7;
    v38 = (int32_t)(v37 > -1 ? (uint32_t)v37 : v36 + 14) >> 3;
    v39 = (uint32_t)sub_1407b4d80(a1);
    *(uint128_t *)local_148 = 0;
    v40 = v39 + 7;
    v41 = (int32_t)(v40 > -1 ? (uint32_t)v40 : v39 + 14) >> 3;
    sub_14501f4a0(local_98, 42, v38, v41, 1, 0, 255, 1, 1);
    v42 = *(ptr_u *)&g_148d41ef8;
    *(uint64_u *)local_b8 = 0;
    v43 = (struct s_140cd0da0_36 *)sub_141647940(0x460046, local_b8, v42, local_98, local_148, 0, 136, 0);
    if (v43 != NULL) {
        v44 = *(ptr_u *)&g_148d41f00;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v45 = v43->f0x13_8;
        if ((v45 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v45 & 0x3f)) & 1) || v45 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f00 = sub_141647200(v43, local_e8, v44);
    }
    *(ptr_u *)&g_148d41ef8 = v43;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 57, v38, v41, 1, 0, 255, 1, 1);
    v46 = *(ptr_u *)&g_148d41f08;
    *(uint64_u *)local_b8 = 0;
    v47 = (struct s_140cd0da0_37 *)sub_141647940(0x460046, local_b8, v46, local_98, local_148, 0, 136, 0);
    if (v47 != NULL) {
        v48 = *(ptr_u *)&g_148d41f10;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v49 = v47->f0x13_8;
        if ((v49 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v49 & 0x3f)) & 1) || v49 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f10 = sub_141647200(v47, local_e8, v48);
    }
    *(ptr_u *)&g_148d41f08 = v47;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 57, v38, v41, 1, 0, 255, 1, 1);
    v50 = *(ptr_u *)&g_148d41f18;
    *(uint64_u *)local_b8 = 0;
    v51 = (struct s_140cd0da0_38 *)sub_141647940(0x460046, local_b8, v50, local_98, local_148, 0, 136, 0);
    if (v51 != NULL) {
        v52 = *(ptr_u *)&g_148d41f20;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v53 = v51->f0x13_8;
        if ((v53 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v53 & 0x3f)) & 1) || v53 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f20 = sub_141647200(v51, local_e8, v52);
    }
    *(ptr_u *)&g_148d41f18 = v51;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 42, v38, v41, 1, 0, 255, 13, 3);
    v54 = *(ptr_u *)&g_148d41f28;
    *(uint64_u *)local_b8 = 0;
    v55 = (struct s_140cd0da0_39 *)sub_141647940(0x500046, local_b8, v54, local_98, local_148, 0, 136, 0);
    if (v55 != NULL) {
        v56 = *(ptr_u *)&g_148d41f30;
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v57 = v55->f0x13_8;
        if ((v57 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v57 & 0x3f)) & 1) || v57 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f30 = sub_141647200(v55, local_e8, v56);
    }
    *(ptr_u *)&g_148d41f28 = v55;
    v58 = sub_1407b4d80(a1);
    v59 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_17e, 61, (uint16_t)v59, (uint16_t)v58, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_17e[13] = *(uint8_t *)&local_17e[13] | 3;
    v60 = *(ptr_u *)&g_148fdc550;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&g_148fdc550 = sub_140cc24a0(0x530046, 0, v60, local_17e, local_e8, 0, 0, 1, 0);
    v61 = sub_1407b4d80(a1);
    v62 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_98, (uint8_t)(*(uint8_t *)&g_148d42aa8 != 0 ? (uint32_t)118 : 55), (uint16_t)v62, (uint16_t)v61, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_98[11] = *(uint8_t *)&local_98[11] & 0xfe;
    *(uint8_t *)&local_98[12] = *(uint8_t *)&local_98[12] & 0xfe;
    v63 = *(ptr_u *)&g_148d41f58;
    *(uint128_t *)local_e8 = 0;
    v64 = (struct s_141ce8b90_0 *)sub_141d962a0(0x550046, 0, v63, local_98, local_e8, 200);
    v65 = *(ptr_u *)&g_148d41f78;
    *(ptr_u *)&g_148d41f58 = v64;
    *(uint64_u *)local_e8 = 2;
    *(uint64_u *)&local_e8[8] = 15;
    *(uint32_u *)&local_e8[16] = 4095;
    *(uint64_u *)&local_e8[20] = 0x200000000;
    *(uint8_t *)&local_e8[26] = *(uint8_t *)&local_98[7];
    v66 = sub_141ce8b90(v64, local_e8, v65);
    v67 = *(ptr_u *)&g_148d41f58;
    *(uint64_u *)&g_148d41f78 = v66;
    v68 = *(ptr_u *)&g_148d41f60;
    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 4095;
    *(uint8_t *)&local_148[12] = 0;
    *(uint16_u *)&local_148[16] = 257;
    v69 = sub_145708f40(v67->f0x8_64, local_148, v68);
    v70 = *(ptr_u *)&g_148d41f68;
    v71 = *(ptr_u *)&g_148d41f58;
    *(uint64_u *)&g_148d41f60 = v69;
    *(uint8_t *)&local_e8[24] = 1;
    v72 = sub_141647200(v71, local_e8, v70);
    v73 = *(ptr_u *)&g_148d41f70;
    v74 = *(ptr_u *)&g_148d41f58;
    *(uint64_u *)&g_148d41f68 = v72;
    *(uint8_t *)&local_e8[24] = 2;
    *(uint64_u *)&g_148d41f70 = sub_141647200(v74, local_e8, v73);
    v75 = sub_1407b4dc0(a1);
    v76 = v75 + 15;
    *(uint32_u *)&g_148d42aa4 = (int32_t)(v76 > -1 ? (uint32_t)v76 : (uint32_t)v75 + 30) >> 4;
    *(ptr_u *)&local_170[24] = a1;
    v77 = sub_1407b4d80(a1);
    v78 = v77 + 15;
    v79 = *(uint32_u *)&g_148d42aa4;
    *(uint128_t *)local_148 = 0;
    v80 = (int32_t)(v78 > -1 ? (uint32_t)v78 : (uint32_t)(v77 + 30)) >> 4;
    *(uint32_u *)&g_148d42aa0 = v80;
    sub_14501f4a0(local_98, 42, v79, (uint16_t)v80, 1, 0, 255, 1, 1);
    v81 = *(ptr_u *)&g_148d41f80;
    *(uint64_u *)local_b8 = 0;
    v82 = (struct s_140cd0da0_41 *)sub_141647940(0x55003e, local_b8, v81, local_98, local_148, 0, 136, 0);
    if (v82 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v83 = *(ptr_u *)&g_148d41f88;
        v84 = v82->f0x13_8;
        if ((v84 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v84 & 0x3f)) & 1) || v84 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f88 = sub_141647200(v82, local_e8, v83);
    }
    v85 = *(uint32_u *)&g_148d42aa0;
    v86 = *(uint32_u *)&g_148d42aa4;
    *(ptr_u *)&g_148d41f80 = v82;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 62, v86, v85, 1, 0, 255, 1, 1);
    v87 = *(ptr_u *)&g_148d41fb0;
    *(uint64_u *)local_b8 = 0;
    v88 = (struct s_140cd0da0_42 *)sub_141647940(0x460046, local_b8, v87, local_98, local_148, 0, 136, 0);
    v89 = *(ptr_u *)&local_170[24];
    if (v88 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v90 = *(ptr_u *)&g_148d41fb8;
        v91 = v88->f0x13_8;
        if ((v91 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v91 & 0x3f)) & 1) || v91 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41fb8 = sub_141647200(v88, local_e8, v90);
    }
    v92 = *(uint32_u *)&g_148d42aa0;
    v93 = *(uint32_u *)&g_148d42aa4;
    *(ptr_u *)&g_148d41fb0 = v88;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 61, v93, v92, 1, 0, 255, 1, 1);
    v94 = *(ptr_u *)&g_148d41fd0;
    *(uint64_u *)local_b8 = 0;
    v95 = (struct s_140cd0da0_44 *)sub_141647940(0x4e004e, local_b8, v94, local_98, local_148, 0, 136, 0);
    if (v95 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v96 = *(ptr_u *)&g_148d41fd8;
        v97 = v95->f0x13_8;
        if ((v97 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v97 & 0x3f)) & 1) || v97 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41fd8 = sub_141647200(v95, local_e8, v96);
    }
    v98 = *(uint32_u *)&g_148d42aa0;
    v99 = *(uint32_u *)&g_148d42aa4;
    *(ptr_u *)&g_148d41fd0 = v95;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 42, (uint16_t)((v99 + 7) >> 3), (uint16_t)((v98 + 7) >> 3), 1, 0, 255, 1, 1);
    v100 = *(ptr_u *)&g_148d41f90;
    *(uint64_u *)local_b8 = 0;
    v101 = (struct s_140cd0da0_45 *)sub_141647940(0x550046, local_b8, v100, local_98, local_148, 0, 136, 0);
    if (v101 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v102 = *(ptr_u *)&g_148d41f98;
        v103 = v101->f0x13_8;
        if ((v103 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v103 & 0x3f)) & 1) || v103 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41f98 = sub_141647200(v101, local_e8, v102);
    }
    v104 = *(uint32_u *)&g_148d42aa0;
    v105 = *(uint32_u *)&g_148d42aa4;
    *(ptr_u *)&g_148d41f90 = v101;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 62, (uint16_t)((v105 + 7) >> 3), (uint16_t)((v104 + 7) >> 3), 1, 0, 255, 1, 1);
    v106 = *(ptr_u *)&g_148d41fc0;
    *(uint64_u *)local_b8 = 0;
    v107 = (struct s_140cd0da0_46 *)sub_141647940(0x550046, local_b8, v106, local_98, local_148, 0, 136, 0);
    if (v107 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v108 = *(ptr_u *)&g_148d41fc8;
        v109 = v107->f0x13_8;
        if ((v109 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v109 & 0x3f)) & 1) || v109 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41fc8 = sub_141647200(v107, local_e8, v108);
    }
    v110 = *(uint32_u *)&g_148d42aa0;
    v111 = *(uint32_u *)&g_148d42aa4;
    *(ptr_u *)&g_148d41fc0 = v107;
    *(uint128_t *)local_148 = 0;
    sub_14501f4a0(local_98, 61, (uint16_t)((v111 + 7) >> 3), (uint16_t)((v110 + 7) >> 3), 1, 0, 255, 1, 1);
    v112 = *(ptr_u *)&g_148d41fe0;
    *(uint64_u *)local_b8 = 0;
    v113 = (struct s_140cd0da0_47 *)sub_141647940(0x55004e, local_b8, v112, local_98, local_148, 0, 136, 0);
    if (v113 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v114 = *(ptr_u *)&g_148d41fe8;
        v115 = v113->f0x13_8;
        if ((v115 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v115 & 0x3f)) & 1) || v115 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d41fe8 = sub_141647200(v113, local_e8, v114);
    }
    *(ptr_u *)&g_148d41fe0 = v113;
    v116 = sub_1407b4dc0(v89);
    v117 = ((int32_t)v116 > -1 ? (uint32_t)v116 : (uint32_t)(v116 + 7)) >> 3;
    v118 = v117 * 48;
    v119 = (uint32_t)((uint64_t)(v117 << 4) * 3 + 0x3fff) >> 14;
    v120 = sub_1407b4d80(v89);
    v121 = v120 + 7;
    v122 = *(v256_u *)&g_146520a60;
    v123 = (int32_t)(v121 > -1 ? (uint32_t)v121 : (uint32_t)v120 + 14) >> 3;
    v124 = v118 < 0x4000 ? v118 : 0x4000;
    *(uint32_u *)&g_146b531fc = v123;
    v125 = v119 * v123;
    v126 = *(uint64_u *)&g_148d42198;
    *(uint32_u *)&g_146b531f8 = v124;
    v127 = v89->f0x13c_32;
    *(ptr_u *)local_e8 = local_148;
    *(uint64_u *)&local_e8[8] = 32;
    *(uint128_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[29] = 0;
    *(v256_u *)local_148 = v122;
    v128 = v127 == 0;
    v129 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, local_e8, 144, 0, 39, 0, v126);
    v130 = *(ptr_u *)&g_148d42190;
    *(ptr_u *)&g_148d42198 = v129;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_148d42190 = sub_1406eb740(v129, local_98, v130);
    v131 = *(uint64_u *)&g_148d42160;
    *(uint32_u *)&local_b8[28] = v124;
    v132 = (uint64_t)v128 * 9 + 0x4f0046;
    *(uint32_u *)&local_b8[24] = v125;
    v133 = v125 * v124;
    *(uint32_u *)&local_170[20] = v133;
    v134 = v133 >> 2;
    v135 = (struct s_1406eb740_0 *)sub_141d47da0(v132, v134, 12, 0, 136, 45, v131);
    v136 = *(ptr_u *)&g_148d42168;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_148d42160 = v135;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_148d42168 = sub_1406eb740(v135, local_98, v136);
    *(uint32_u *)&local_100[20] = v127;
    if (v128) {
        v137 = 1;
        v138 = 1.0f;
    } else {
        v139 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f004f, v134, 12, 0, 136, 45, *(uint64_u *)&g_148d42170);
        v140 = *(ptr_u *)&g_148d42178;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(ptr_u *)&g_148d42170 = v139;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)&g_148d42178 = sub_1406eb740(v139, local_98, v140);
        v141 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, local_e8, 144, 0, 39, 0, *(uint64_u *)&g_148d421b8);
        v142 = *(ptr_u *)&g_148d421c0;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(ptr_u *)&g_148d421b8 = v141;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)&g_148d421c0 = sub_1406eb740(v141, local_98, v142);
        v137 = 2;
        v138 = 1.5f;
    }
    *(uint64_u *)&local_170[32] = v137;
    v143 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, local_e8, 144, 0, 39, 0, *(uint64_u *)&g_148d421a8);
    v144 = *(ptr_u *)&g_148d421a0;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_148d421a8 = v143;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_148d421a0 = sub_1406eb740(v143, local_98, v144);
    v145 = (struct s_1406eb740_0 *)sub_141d47da0(v132, v134, 8, 0, 136, 45, *(uint64_u *)&g_148d42180);
    v146 = *(ptr_u *)&g_148d42188;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_148d42180 = v145;
    *(uint32_u *)&local_98[8] = 0;
    v147 = (struct s_1406eb740_2 *)sub_1406eb740(v145, local_98, v146);
    v148 = *(uint32_u *)&local_100[20];
    *(ptr_u *)&g_148d42188 = v147;
    v149 = v148 == 0;
    *(uint8_t *)&g_146b53208 = v149;
    v150 = f32_to_i32_trunc(v138 * (float)(int32_t)sub_1407b4d80(*(uint64_u *)&local_170[24])) << 12;
    v151 = v150 + mulhi_s32((uint32_t)v150, 0xf2b9d649);
    v152 = (uint32_t)((int32_t)v151 >> 10) + (uint64_t)(v151 >> 31) - 1;
    v153 = v150 / 2160 * (v150 / 1080);
    v154 = (v152 >> 1) | v152;
    v155 = (v154 >> 2) | v154;
    v156 = (v155 >> 4) | v155;
    v157 = (v156 >> 8) | v156;
    v158 = (((v157 >> 16) | v157) + 1) >> 1;
    *(uint64_u *)&local_148[40] = (uint32_t)v158;
    v159 = v153 / v158;
    *(uint32_u *)&g_148d42238 = 0;
    v160 = v159 * ((uint32_t)(v158 + 16383) >> 14);
    v161 = v160 + 7;
    *(uint64_u *)&local_148[48] = (v161 > -1 ? (uint32_t)v161 : v160 + 14) & 0xfffffff8;
    if (v149) {
        v162 = 0x50004e;
    } else {
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v163 = *(ptr_u *)&g_148d42040;
        *(uint64_u *)local_100 = 0;
        v164 = (struct s_140cd0da0_48 *)sub_141647940(0, local_100, v163, local_10e, local_b8, 0, 136, 0);
        if (v164 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v165 = *(ptr_u *)&g_148d42048;
            v166 = v164->f0x13_8;
            if ((v166 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v166 & 0x3f)) & 1) || v166 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42048 = sub_141647200(v164, local_98, v165);
        }
        *(ptr_u *)&g_148d42040 = v164;
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v167 = *(ptr_u *)&g_148d42000;
        *(uint64_u *)local_100 = 0;
        v168 = (struct s_140cd0da0_49 *)sub_141647940(0x50004f, local_100, v167, local_10e, local_b8, 0, 136, 0);
        if (v168 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v169 = *(ptr_u *)&g_148d42008;
            v170 = v168->f0x13_8;
            if ((v170 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v170 & 0x3f)) & 1) || v170 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42008 = sub_141647200(v168, local_98, v169);
        }
        *(ptr_u *)&g_148d42000 = v168;
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v171 = *(ptr_u *)&g_148d42050;
        *(uint64_u *)local_100 = 0;
        v172 = (struct s_140cd0da0_50 *)sub_141647940(0, local_100, v171, local_10e, local_b8, 0, 136, 0);
        if (v172 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v173 = *(ptr_u *)&g_148d42058;
            v174 = v172->f0x13_8;
            if ((v174 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v174 & 0x3f)) & 1) || v174 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42058 = sub_141647200(v172, local_98, v173);
        }
        *(ptr_u *)&g_148d42050 = v172;
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v175 = *(ptr_u *)&g_148d42010;
        *(uint64_u *)local_100 = 0;
        v176 = (struct s_140cd0da0_51 *)sub_141647940(0x50004f, local_100, v175, local_10e, local_b8, 0, 136, 0);
        if (v176 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v177 = *(ptr_u *)&g_148d42018;
            v178 = v176->f0x13_8;
            if ((v178 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v178 & 0x3f)) & 1) || v178 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42018 = sub_141647200(v176, local_98, v177);
        }
        *(ptr_u *)&g_148d42010 = v176;
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 57, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v179 = *(ptr_u *)&g_148d42060;
        *(uint64_u *)local_100 = 0;
        v180 = (struct s_140cd0da0_52 *)sub_141647940(0x50004f, local_100, v179, local_10e, local_b8, 0, 136, 0);
        if (v180 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v181 = *(ptr_u *)&g_148d42068;
            v182 = v180->f0x13_8;
            if ((v182 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v182 & 0x3f)) & 1) || v182 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42068 = sub_141647200(v180, local_98, v181);
        }
        *(ptr_u *)&g_148d42060 = v180;
        *(uint64_u *)local_b8 = 0x7f8000007f800000;
        *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
        sub_14501f4a0(local_10e, 42, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v183 = *(ptr_u *)&g_148d42020;
        *(uint64_u *)local_100 = 0;
        v184 = (struct s_140cd0da0_53 *)sub_141647940(0x50004f, local_100, v183, local_10e, local_b8, 0, 392, 0);
        if (v184 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v185 = *(ptr_u *)&g_148d42028;
            v186 = v184->f0x13_8;
            if ((v186 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v186 & 0x3f)) & 1) || v186 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42028 = sub_141647200(v184, local_98, v185);
        }
        *(ptr_u *)&g_148d42020 = v184;
        *(uint64_u *)local_b8 = 0x7f8000007f800000;
        *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
        sub_14501f4a0(local_10e, 62, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v187 = *(ptr_u *)&g_148d42030;
        *(uint64_u *)local_100 = 0;
        v188 = (struct s_140cd0da0_54 *)sub_141647940(0x50004f, local_100, v187, local_10e, local_b8, 0, 392, 0);
        if (v188 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v189 = *(ptr_u *)&g_148d42038;
            v190 = v188->f0x13_8;
            if ((v190 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v190 & 0x3f)) & 1) || v190 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42038 = sub_141647200(v188, local_98, v189);
        }
        *(ptr_u *)&g_148d42030 = v188;
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, *(uint64_u *)&local_148[40], *(uint64_u *)&local_148[48], 1, 0, 255, 1, 1);
        v191 = *(ptr_u *)&g_148d42070;
        *(uint64_u *)local_100 = 0;
        v192 = (struct s_140cd0da0_55 *)sub_140cc2520(0x50004f, local_100, v191, local_10e, local_b8, 1, 0, 168, 0, 0);
        if (v192 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v193 = *(ptr_u *)&g_148d42078;
            v194 = v192->f0x13_8;
            if ((v194 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v194 & 0x3f)) & 1) || v194 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42078 = sub_141647200(v192, local_98, v193);
        }
        *(ptr_u *)&g_148d42070 = v192;
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, *(uint64_u *)&local_148[40], *(uint64_u *)&local_148[48], 1, 0, 255, 1, 1);
        v195 = *(ptr_u *)&g_148d42080;
        *(uint64_u *)local_100 = 0;
        v196 = (struct s_140cd0da0_56 *)sub_140cc2520(0x50004f, local_100, v195, local_10e, local_b8, 1, 0, 168, 0, 0);
        if (v196 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v197 = *(ptr_u *)&g_148d42088;
            v198 = v196->f0x13_8;
            if ((v198 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v198 & 0x3f)) & 1) || v198 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d42088 = sub_141647200(v196, local_98, v197);
        }
        *(ptr_u *)&g_148d42080 = v196;
        *(uint64_u *)local_b8 = 0x7f8000007f800000;
        *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
        sub_14501f4a0(local_10e, 42, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        v199 = *(ptr_u *)&g_148d420d0;
        *(uint64_u *)local_100 = 0;
        v200 = (struct s_140cd0da0_57 *)sub_140cc2520(0x50004f, local_100, v199, local_10e, local_b8, 1, 0, 424, 0, 0);
        if (v200 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v201 = *(ptr_u *)&g_148d420d8;
            v202 = v200->f0x13_8;
            if ((v202 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v202 & 0x3f)) & 1) || v202 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_148d420d8 = sub_141647200(v200, local_98, v201);
        }
        *(ptr_u *)&g_148d420d0 = v200;
        v162 = 0x500046;
    }
    *(uint128_t *)local_b8 = 0;
    sub_14501f4a0(local_10e, 62, *(uint64_u *)&local_148[40], *(uint64_u *)&local_148[48], 1, 0, 255, 1, 1);
    v203 = *(ptr_u *)&g_148d41ff0;
    *(uint64_u *)local_100 = 0;
    v204 = (struct s_140cd0da0_58 *)sub_140cc2520(v162, local_100, v203, local_10e, local_b8, 1, 0, 168, 0, 0);
    if (v204 != NULL) {
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v205 = *(ptr_u *)&g_148d41ff8;
        v206 = v204->f0x13_8;
        if ((v206 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v206 & 0x3f)) & 1) || v206 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)&g_148d41ff8 = sub_141647200(v204, local_98, v205);
    }
    v207 = *(uint32_u *)&local_100[20];
    *(ptr_u *)&g_148d41ff0 = v204;
    v208 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_170[8] = v207 != 0 ? (uint64_t)0 : 0x50004e;
    *(uint64_u *)&local_148[32] = *(uint64_u *)v208 + 5176;
    v209 = 0;
    v210 = 0;
    v211 = v127;
    for (;;) {
        v212 = v209 << 3;
        v213 = v212 + (uint64_t)g_148d42120;
        v214 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 8, 1, 0, 136, 0, 45, 0, *(uint64_u *)v213);
        *(ptr_u *)v213 = v214;
        v215 = v212 + (uint64_t)g_148d42130;
        v216 = *(ptr_u *)v215;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v215 = sub_1406eb740(v214, local_98, v216);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v217 = sub_1400063f0();
            *(uint64_u *)*(uint64_u *)&local_148[32] = v217;
        } else {
            v217 = *(uint64_u *)*(uint64_u *)&local_148[32];
        }
        v218 = v212 + (uint64_t)g_148d42090;
        v219 = *(ptr_u *)v218;
        if (((v217 == -1) | (*(uint32_u *)&local_100[20] == 0)) == 0) {
            if (v219 != NULL) {
                v220 = v212 + (uint64_t)g_148d420a0;
                v221 = *(ptr_u *)v220;
                if (v221 != NULL) {
                    sub_141b78860(v221);
                }
                sub_14529c130(v219);
                *(uint64_u *)v220 = 0;
                *(uint64_u *)v218 = 0;
            }
            v219 = NULL;
        }
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_10e, 62, *(uint64_u *)&local_148[40], *(uint64_u *)&local_148[48], 1, 0, 255, 1, 1);
        v222 = sub_145edec40(v219);
        *(uint64_u *)local_100 = 0;
        v210 = (uint8_t)v222 != 0 ? *(uint64_u *)&local_170[8] : v210 & 0xffffffff00000000;
        v223 = (struct s_140cd0da0_60 *)sub_140cc2520(v210, local_100, v219, local_10e, local_b8, 1, 0, 168, 0, 0);
        if (v223 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v224 = v212 + (uint64_t)g_148d420a0;
            v225 = *(ptr_u *)v224;
            v226 = v223->f0x13_8;
            if ((v226 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v226 & 0x3f)) & 1) || v226 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v224 = sub_141647200(v223, local_98, v225);
        }
        *(ptr_u *)v218 = v223;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v227 = sub_1400063f0();
            *(uint64_u *)*(uint64_u *)&local_148[32] = v227;
        } else {
            v227 = *(uint64_u *)*(uint64_u *)&local_148[32];
        }
        if (((v227 == -1) | (*(uint32_u *)&local_100[20] == 0)) == 0 && *(uint64_u *)v218 != 0) {
            v228 = v212 + (uint64_t)g_148d420c0;
            v229 = *(ptr_u *)v228;
            v230 = v212 + (uint64_t)g_148d420b0;
            v231 = *(ptr_u *)v230;
            if (v229 != NULL) {
                ((void (*)(FD_ANYARGS))sub_141b78860)(v229, 176);
            }
            if (v231 != NULL) {
                sub_14529c130(v231);
            }
            *(uint64_u *)v228 = 0;
            *(uint64_u *)v230 = 0;
        }
        sub_14501f4a0(local_10e, 42, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
        *(uint8_t *)&local_10e[13] = *(uint8_t *)&local_10e[13] | 3;
        *(uint64_u *)local_b8 = 0x7f8000007f800000;
        *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
        v232 = v212 + (uint64_t)g_148d420b0;
        v233 = *(ptr_u *)v232;
        v234 = sub_145edec40(v233);
        *(uint64_u *)local_100 = 0;
        v211 = (uint8_t)v234 != 0 ? *(uint64_u *)&local_170[8] : v211 & 0xffffffff00000000;
        v235 = (struct s_140cd0da0_61 *)sub_140cc2520(v211, local_100, v233, local_10e, local_b8, 1, 0, 424, 0, 0);
        if (v235 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v236 = v212 + (uint64_t)g_148d420c0;
            v237 = *(ptr_u *)v236;
            v238 = v235->f0x13_8;
            if ((v238 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v238 & 0x3f)) & 1) || v238 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v236 = sub_141647200(v235, local_98, v237);
        }
        *(ptr_u *)v232 = v235;
        v239 = v212 + (uint64_t)g_148d42100;
        v240 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 8, 1, 0, 136, 0, 45, 0, *(uint64_u *)v239);
        *(ptr_u *)v239 = v240;
        v241 = v212 + (uint64_t)g_148d42110;
        v242 = *(ptr_u *)v241;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v243 = (struct s_1406eb740_2 *)sub_1406eb740(v240, local_98, v242);
        v244 = *(uint32_u *)&local_100[20];
        *(ptr_u *)v241 = v243;
        if (v244 == 0) {
            v209 = v209 + 1;
            if (v209 == *(uint64_u *)&local_170[32]) break;
        } else {
            *(uint128_t *)local_b8 = 0;
            sub_14501f4a0(local_100, 62, (uint16_t)*(uint32_u *)&local_b8[28], (uint16_t)*(uint32_u *)&local_b8[24], 1, 0, 255, 1, 1);
            *(uint64_u *)local_170 = 0;
            v245 = v212 + (uint64_t)g_148d420e0;
            v246 = (struct s_140cd0da0_62 *)sub_141647940(0, local_170, *(uint64_u *)v245, local_100, local_b8, 0, 392, 0);
            if (v246 != NULL) {
                *(uint64_u *)local_98 = 2;
                *(uint64_u *)&local_98[8] = 15;
                *(uint32_u *)&local_98[16] = 4095;
                *(uint64_u *)&local_98[20] = 0;
                v247 = v212 + (uint64_t)g_148d420f0;
                v248 = *(ptr_u *)v247;
                v249 = v246->f0x13_8;
                if ((v249 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v249 & 0x3f)) & 1) || v249 == 118) {
                    *(uint8_t *)&local_98[24] = 1;
                }
                *(uint64_u *)v247 = sub_141647200(v246, local_98, v248);
            }
            *(ptr_u *)v245 = v246;
            v209 = v209 + 1;
            if (v209 == *(uint64_u *)&local_170[32]) {
                v250 = (struct s_1406eb740_0 *)sub_1406ebaa0(48, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_148d421c8);
                v251 = *(ptr_u *)&g_148d421d0;
                *(ptr_u *)&g_148d421c8 = v250;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d421d0 = sub_1406eb740(v250, local_98, v251);
                v252 = *(uint32_u *)&local_170[20];
                v253 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f0046, v252, 4, 0, 136, 45, *(uint64_u *)&g_148d421d8);
                v254 = *(ptr_u *)&g_148d42208;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(ptr_u *)&g_148d421d8 = v253;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d42208 = sub_1406eb740(v253, local_98, v254);
                v255 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f0046, v252, 4, 0, 136, 45, *(uint64_u *)&g_148d421e0);
                v256 = *(ptr_u *)&g_148d42210;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(ptr_u *)&g_148d421e0 = v255;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d42210 = sub_1406eb740(v255, local_98, v256);
                v257 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f0046, v252, 4, 0, 136, 45, *(uint64_u *)&g_148d421e8);
                v258 = *(ptr_u *)&g_148d42218;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(ptr_u *)&g_148d421e8 = v257;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d42218 = sub_1406eb740(v257, local_98, v258);
                v259 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f0046, v252, 4, 0, 136, 45, *(uint64_u *)&g_148d421f0);
                v260 = *(ptr_u *)&g_148d42220;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(ptr_u *)&g_148d421f0 = v259;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d42220 = sub_1406eb740(v259, local_98, v260);
                v261 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f0046, v252, 4, 0, 136, 45, *(uint64_u *)&g_148d421f8);
                v262 = *(ptr_u *)&g_148d42228;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(ptr_u *)&g_148d421f8 = v261;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d42228 = sub_1406eb740(v261, local_98, v262);
                v263 = (struct s_1406eb740_0 *)sub_141d47da0(0x4f0046, v252, 4, 0, 136, 45, *(uint64_u *)&g_148d42200);
                v264 = *(ptr_u *)&g_148d42230;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(ptr_u *)&g_148d42200 = v263;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)&g_148d42230 = sub_1406eb740(v263, local_98, v264);
                break;
            }
        }
    }
    v265 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x5dc00, 4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_148d422d8);
    v266 = *(ptr_u *)&g_148d422e0;
    *(ptr_u *)&g_148d422d8 = v265;
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&g_148d422e0 = sub_1406eb740(v265, local_e8, v266);
    *(uint128_t *)local_148 = 0;
    v267 = *(ptr_u *)&local_170[24];
    v268 = (int32_t)sub_1407b4d80(v267) >> 1;
    v269 = (int32_t)sub_1407b4dc0(v267) >> 1;
    sub_14501f4a0(local_98, 26, (uint16_t)v269, v268, 1, 0, 255, 1, 1);
    v270 = *(ptr_u *)&g_148d42a80;
    *(uint64_u *)local_b8 = 0;
    v271 = (struct s_140cd0da0_63 *)sub_141647940(0, local_b8, v270, local_98, local_148, 0, 136, 0);
    if (v271 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v272 = *(ptr_u *)&g_148d42a88;
        v273 = v271->f0x13_8;
        if ((v273 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v273 & 0x3f)) & 1) || v273 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d42a88 = sub_141647200(v271, local_e8, v272);
    }
    *(ptr_u *)&g_148d42a80 = v271;
    *(uint128_t *)local_148 = 0;
    v274 = (int32_t)sub_1407b4d80(v267) >> 2;
    v275 = (int32_t)sub_1407b4dc0(v267) >> 2;
    sub_14501f4a0(local_98, 26, (uint16_t)v275, v274, 1, 0, 255, 1, 1);
    v276 = *(ptr_u *)&g_148d42a90;
    *(uint64_u *)local_b8 = 0;
    v277 = (struct s_140cd0da0_64 *)sub_141647940(0, local_b8, v276, local_98, local_148, 0, 136, 0);
    if (v277 != NULL) {
        *(uint64_u *)local_e8 = 2;
        *(uint64_u *)&local_e8[8] = 15;
        *(uint32_u *)&local_e8[16] = 4095;
        *(uint64_u *)&local_e8[20] = 0;
        v278 = *(ptr_u *)&g_148d42a98;
        v279 = v277->f0x13_8;
        if ((v279 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v279 & 0x3f)) & 1) || v279 == 118) {
            *(uint8_t *)&local_e8[24] = 1;
        }
        *(uint64_u *)&g_148d42a98 = sub_141647200(v277, local_e8, v278);
    }
    *(ptr_u *)&g_148d42a90 = v277;
    *(uint128_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[29] = 0;
    *(uint64_u *)&local_e8[8] = 544;
    __chkstk();
    *(ptr_u *)local_e8 = local_3a8;
    sub_140b69420(&g_148d42258, 34, 16, 1, local_e8, 260, 0);
    v280 = sub_1407b4dc0(v267);
    v281 = (uint32_t)v280 * (uint32_t)sub_1407b4d80(v267);
    v282 = *(uint64_u *)&g_148d42240;
    v283 = v281 + 31;
    v284 = (int32_t)(v283 > -1 ? (uint32_t)v283 : v281 + 62) >> 5;
    v285 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v286 = (struct s_1406eb740_0 *)sub_141d47da0(0x77002a, v284, (uint16_t)v285, 42, 136, 255, v282);
    v287 = *(ptr_u *)&g_148d42248;
    *(ptr_u *)&g_148d42240 = v286;
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(uint32_u *)&local_e8[8] = 0;
    v288 = (struct s_1406eb740_2 *)sub_1406eb740(v286, local_e8, v287);
    *(ptr_u *)&g_148d42248 = v288;
    return v288;
}
