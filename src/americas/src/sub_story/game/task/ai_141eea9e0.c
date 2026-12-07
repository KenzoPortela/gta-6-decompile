#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141eea9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140279e60.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_145451e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145579890.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d0070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"

void sub_141eea9e0(struct s_141eea9e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v24, v25, v29, v30, v38, v43, v44, v45, v104, v106, v113, v173, v174, v187, v188,
        v206, v207, v224, v236, v239, v244, v273, v274, v284, v285, v308, v309;
    struct s_141eea9e0_33 *v2;
    uint8_t v4, v5, v6, v7, v37, v55, v63, v68, v75, v82, v94, v178, v182, v196, v202, v217, v222, v233,
        v243, v282, v283, v289, v293, v297, v306;
    int32_t v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23;
    uint64_t v9, v12, v21, v26, v27, v28, v31, v32, v35, v39, v40, v41, v42, v47, v49, v50, v53, v58,
        v59, v61, v64, v66, v69, v70, v71, v73, v76, v77, v80, v83, v84, v86, v88, v89, v92, v95, v96,
        v98, v100, v101, v102, v103, v105, v109, v111, v112, v115, v120, v121, v129, v130, v134, v135,
        v139, v140, v148, v149, v153, v154, v158, v159, v184, v185, v186, v189, v191, v192, v194, v197,
        v198, v200, v203, v204, v211, v212, v215, v218, v220, v223, v226, v227, v228, v231, v245, v246,
        v248, v261, v264, v266, v269, v271, v275, v276, v277, v280, v303, v305, v310, v311, v312, v313,
        v315, v316;
    struct s_140cc26b0_3 *v33;
    struct s_141eea9e0_34 *v34;
    struct s_141647630_2 *v36;
    struct s_1406eb740_0 *v46;
    struct s_1406eb740_2 *v48;
    struct class_1461e0498 *v51;
    struct s_141eea9e0_35 *v52;
    struct s_141647630_2 *v54;
    bool v56, v210, v250;
    uint16_t v57, v107, v122, v208, v209, v225, v235, v237;
    struct s_141eea9e0_36 *v60;
    struct s_141647630_2 *v62;
    struct s_141eea9e0_37 *v65;
    struct s_141647630_2 *v67;
    struct s_141eea9e0_38 *v72;
    struct s_141647630_2 *v74;
    struct class_1461e0498 *v78;
    struct s_141eea9e0_39 *v79;
    struct s_141647630_2 *v81;
    struct s_1406eb740_0 *v85;
    struct s_1406eb740_2 *v87;
    struct class_1461e0498 *v90;
    struct s_141eea9e0_40 *v91;
    struct s_141647630_2 *v93;
    struct s_1406eb740_0 *v97;
    struct s_1406eb740_2 *v99;
    struct s_1406eb740_0 *v108;
    struct s_1406eb740_2 *v110;
    struct s_1406eb740_0 *v114;
    struct s_1406eb740_2 *v116;
    struct s_1406eb740_0 *v117;
    struct s_1406eb740_2 *v118;
    struct s_1406eb740_2 *v119;
    struct s_1406eb740_0 *v123;
    struct s_1406eb740_2 *v124;
    struct s_1406eb740_0 *v125;
    struct s_1406eb740_2 *v126;
    struct s_1406eb740_0 *v127;
    struct s_1406eb740_2 *v128;
    struct s_1406eb740_0 *v131;
    struct s_1406eb740_2 *v132;
    struct s_1406eb740_2 *v133;
    struct s_1406eb740_0 *v136;
    struct s_1406eb740_2 *v137;
    struct s_1406eb740_2 *v138;
    struct s_1406eb740_0 *v141;
    struct s_1406eb740_2 *v142;
    struct s_1406eb740_0 *v143;
    struct s_1406eb740_2 *v144;
    struct s_1406eb740_0 *v145;
    struct s_1406eb740_2 *v146;
    struct s_1406eb740_2 *v147;
    struct s_1406eb740_0 *v150;
    struct s_1406eb740_2 *v151;
    struct s_1406eb740_2 *v152;
    struct s_1406eb740_0 *v155;
    struct s_1406eb740_2 *v156;
    struct s_1406eb740_2 *v157;
    struct s_1406eb740_0 *v160;
    struct s_1406eb740_2 *v161;
    struct s_1406eb740_0 *v162;
    struct s_1406eb740_2 *v163;
    struct s_1406eb740_0 *v164;
    struct s_1406eb740_2 *v165;
    struct s_1406eb740_0 *v166;
    struct s_1406eb740_2 *v167;
    struct s_1406eb740_0 *v168;
    struct s_1406eb740_2 *v169;
    struct s_1406eb740_0 *v170;
    struct s_1406eb740_2 *v171;
    struct s_1406eb740_2 *v172;
    struct class_1461e0498 *v175;
    struct s_141eea9e0_41 *v176;
    struct s_141647630_2 *v177;
    struct class_1461e0498 *v179;
    struct s_141eea9e0_42 *v180;
    struct s_141647630_2 *v181;
    struct s_141eea9e0_43 *v183;
    struct class_1461e0498 *v190;
    struct s_141eea9e0_44 *v193;
    struct s_141647630_2 *v195;
    struct s_141eea9e0_45 *v199;
    struct s_141647630_2 *v201;
    struct s_140f7d260_2 *v205;
    struct class_1461e0498 *v213;
    struct s_141eea9e0_46 *v214;
    struct s_141647630_2 *v216;
    struct s_141eea9e0_47 *v219;
    struct s_141647630_2 *v221;
    struct class_1461e0498 *v229;
    struct s_141eea9e0_48 *v230;
    struct s_141647630_2 *v232;
    struct s_141eea9e0_49 *v234;
    struct s_141eea9e0_51 *v238;
    struct class_1461e0498 *v240;
    struct s_141eea9e0_53 *v241;
    struct s_141647630_2 *v242;
    struct s_1406eb740_0 *v247;
    struct s_1406eb740_2 *v249;
    struct s_1406eb740_0 *v251;
    struct s_1406eb740_2 *v252;
    struct s_1406eb740_0 *v253;
    struct s_1406eb740_2 *v254;
    struct s_1406eb740_0 *v255;
    struct s_1406eb740_2 *v256;
    struct s_1406eb740_0 *v257;
    struct s_1406eb740_2 *v258;
    struct s_1406eb740_2 *v259;
    void *v260, *v307;
    struct s_1406eb740_0 *v262;
    struct s_1406eb740_2 *v263;
    struct s_1406eb740_0 *v265;
    struct s_1406eb740_0 *v267;
    struct s_1406eb740_2 *v268;
    struct s_1406eb740_0 *v270;
    struct s_1406eb740_2 *v272;
    struct class_1461e0498 *v278;
    struct s_141eea9e0_54 *v279;
    struct s_141647630_2 *v281;
    struct class_1461e0498 *v286;
    struct s_141eea9e0_55 *v287;
    struct s_141647630_2 *v288;
    struct class_1461e0498 *v290;
    struct s_141eea9e0_56 *v291;
    struct s_141647630_2 *v292;
    struct class_1461e0498 *v294;
    struct s_141eea9e0_57 *v295;
    struct s_141647630_2 *v296;
    struct s_1406eb740_0 *v298;
    struct s_1406eb740_2 *v299;
    struct s_1406eb740_0 *v300;
    struct s_1406eb740_2 *v301;
    struct s_141eea9e0_58 *v302;
    struct s_141eea9e0_59 *v304;
    struct s_141d40f90_0 *v314;
    uint8_t local_288[120];
    uint8_t local_208[152];
    uint8_t local_170[120];
    uint8_t local_f8[24];
    uint8_t local_de[38];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[37];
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
    local_58 = xmm7;
    local_68 = xmm6;
    if (*(uint8_t *)&g_14876e10c != 1) {
        return;
    }
    v1 = a1->f0x58_32;
    *(uint32_u *)&local_170[68] = v1;
    v2 = (struct s_141eea9e0_33 *)sub_145451e10(v1);
    v3 = v2->f0x38_32;
    v4 = v2->f0x20_8;
    v5 = v2->f0x24_8;
    v6 = v2->f0x28_8;
    *(ptr_u *)&local_170[24] = v2;
    v7 = v2->f0x3c_8;
    *(uint32_u *)&local_de[14] = v3;
    *(uint8_t *)&local_b8[14] = v7;
    *(uint32_u *)&local_170[44] = (uint32_t)sub_1407b4dc0(a1);
    *(uint32_u *)&local_170[48] = (uint32_t)sub_1407b4dc0(a1);
    *(uint32_u *)&local_170[52] = (uint32_t)sub_1407b4dc0(a1);
    *(uint32_u *)&local_170[56] = (uint32_t)sub_1407b4d80(a1);
    *(uint32_u *)&local_170[60] = (uint32_t)sub_1407b4d80(a1);
    *(uint32_u *)&local_170[64] = (uint32_t)sub_1407b4d80(a1);
    v8 = (uint32_t)1 << (v4 & 0x1f);
    v9 = sub_1407b4dc0(a1);
    v10 = (uint32_t)1 << (v5 & 0x1f);
    v11 = (int32_t)((uint32_t)v8 + v9 - 1) / v8;
    *(uint32_u *)&local_170[32] = v11;
    v12 = ((int32_t (*)(FD_ANYARGS))sub_1407b4dc0)(a1, __noarg);
    v13 = (uint32_t)1 << (v6 & 0x1f);
    v14 = (int32_t)((uint32_t)v10 + v12 - 1) / v10;
    *(uint32_u *)&local_170[36] = v14;
    v15 = (int32_t)((uint32_t)v13 + ((int32_t (*)(FD_ANYARGS))sub_1407b4dc0)(a1, __noarg)   - 1) / v13;
    *(uint32_u *)&local_170[40] = v15;
    v16 = (int32_t)((uint32_t)v8 + ((int32_t (*)(FD_ANYARGS))sub_1407b4d80)(a1, __noarg)   - 1) / v8;
    *(uint32_u *)&local_170[12] = v16;
    v17 = (int32_t)((uint32_t)v10 + ((int32_t (*)(FD_ANYARGS))sub_1407b4d80)(a1, __noarg)   - 1) / v10;
    *(uint32_u *)&local_170[16] = v17;
    v18 = (int32_t)((uint32_t)v13 + ((int32_t (*)(FD_ANYARGS))sub_1407b4d80)(a1, __noarg)   - 1) / v13;
    *(uint64_u *)&local_208[128] = 0x4c0046;
    *(uint64_u *)&local_288[32] = 0x470046;
    *(uint64_u *)&local_288[40] = 0x79006c;
    *(uint64_u *)&local_288[96] = 0x4c004a;
    *(uint64_u *)local_208 = 0x6f004b;
    *(uint64_u *)local_288 = 0x4a0046;
    *(uint64_u *)&local_288[8] = 0x6e006c;
    *(uint64_u *)&local_208[136] = 0x6f006c;
    *(uint64_u *)&local_208[32] = 0x490049;
    *(uint64_u *)&local_208[64] = 0x490046;
    v19 = v11 > v14 ? v11 : v14;
    *(uint64_u *)&local_288[16] = 0x670067;
    v20 = v19 <= v15 ? v15 : v19;
    v21 = (uint64_t)((uint32_t)(*(int32_u *)&local_de[14] > 0) << 19) + 0x4c0046;
    v22 = v16 > v17 ? v16 : v17;
    *(uint64_u *)&local_208[96] = v21;
    *(uint64_u *)&local_288[64] = v21;
    *(uint64_u *)&local_208[104] = 0x79006c;
    *(uint64_u *)&local_288[72] = 0x6f006d;
    *(uint64_u *)&local_208[112] = 0x670067;
    *(uint64_u *)&local_288[80] = 0x670067;
    *(uint64_u *)&local_288[104] = 0x6f006f;
    *(uint64_u *)&local_208[8] = 0x6f006f;
    *(uint64_u *)&local_288[48] = 0x7a0062;
    *(uint64_u *)&local_288[112] = 0x670067;
    *(uint64_u *)&local_208[16] = 0x670067;
    *(uint64_u *)&local_208[144] = 0x7a0062;
    *(uint64_u *)&local_208[40] = 0x6d006d;
    *(uint64_u *)&local_208[72] = 0x6d006d;
    *(uint64_u *)&local_208[48] = 0x670067;
    *(uint64_u *)&local_208[80] = 0x670067;
    *(uint32_u *)&local_170[20] = v18;
    v23 = v22 <= v18 ? v18 : v22;
    v24 = *(uint32_u *)&g_148420a54;
    v25 = ((uint32_t)((~(v23 >> 31) & v23) + 127) >> 7) * ((uint32_t)((~(v20 >> 31) & v20) + 127) >> 7);
    *(uint64_u *)&local_170[88] = v25;
    *(uint32_u *)&local_f8[16] = (v24 > 5 ? v24 : 5) + 2;
    *(uint32_u *)&local_de[18] = v25 << 14;
    v26 = 0;
    v27 = 0;
    do {
        v28 = (uint64_t)local_208 + v26;
        v29 = *(uint32_u *)(v28 + 164);
        v30 = *(uint32_u *)(v28 + 184);
        *(uint64_u *)&local_170[112] = v26;
        *(uint32_u *)&local_de[22] = v30;
        sub_14501f4a0(local_de, 26, (uint16_t)v30, (uint16_t)v29, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_de[13] = *(uint8_t *)&local_de[13] | 3;
        local_a8 = 0;
        if (v27 != 8) {
            v31 = *(uint64_u *)(local_208 + v27 + 96);
        } else {
            v31 = (*(uint64_u *)&local_170[80] & 0xffffffff00000000) | 0x6f006d;
        }
        v32 = v27 + (uint64_t)g_14876e210;
        v33 = *(ptr_u *)v32;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_170[80] = v31;
        v34 = (struct s_141eea9e0_34 *)sub_140cc2520(v31, local_b8, v33, local_de, &local_a8, 1, 0, 168, 0, 0);
        if (v34 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v35 = v27 + (uint64_t)g_14876e230;
            v36 = *(ptr_u *)v35;
            v37 = v34->f0x13_8;
            if ((v37 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v37 & 0x3f)) & 1) || v37 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v35 = sub_141647200(v34, local_98, v36);
        }
        v38 = *(uint32_u *)&local_de[22];
        *(ptr_u *)v32 = v34;
        v39 = (uint64_t)local_208 + v27;
        v40 = *(uint64_u *)(v39 + 96);
        v41 = v27 + (uint64_t)g_14876e350;
        v42 = *(uint64_u *)v41;
        v43 = v29 * v38;
        v44 = v43 * 3;
        *(uint64_u *)&local_170[96] = v43;
        v45 = (uint32_t)sub_144d9f3c0(42) >> 3;
        *(uint64_u *)&local_170[104] = v40;
        *(uint32_u *)&local_de[34] = v45;
        v46 = (struct s_1406eb740_0 *)sub_141d47da0(v40, v44, (uint16_t)v45, 42, 136, 255, v42);
        *(ptr_u *)v41 = v46;
        v47 = v27 + (uint64_t)g_14876e370;
        v48 = *(ptr_u *)v47;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v47 = sub_1406eb740(v46, local_98, v48);
        local_a8 = 0;
        sub_14501f4a0(local_b8, 34, (uint16_t)v38, (uint16_t)v29, 1, 0, 255, 1, 1);
        v49 = *(uint64_u *)(v39 - 64);
        v50 = v27 + (uint64_t)g_14876e250;
        v51 = *(ptr_u *)v50;
        *(uint64_u *)local_f8 = 0;
        v52 = (struct s_141eea9e0_35 *)sub_141647940(v49, local_f8, v51, local_b8, &local_a8, 0, 136, 0);
        if (v52 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v53 = v27 + (uint64_t)g_14876e270;
            v54 = *(ptr_u *)v53;
            v55 = v52->f0x13_8;
            if ((v55 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v55 & 0x3f)) & 1) || v55 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v53 = sub_141647200(v52, local_98, v54);
        }
        local_a8 = 0;
        v56 = v27 == 0;
        v57 = v56 ? *(uint32_u *)&local_de[22] : 1;
        *(ptr_u *)v50 = v52;
        sub_14501f4a0(local_b8, 42, v57, (uint16_t)(v56 ? v29 : 1), 1, 0, 255, 1, 1);
        v58 = *(uint64_u *)(v39 + 128);
        *(uint64_u *)local_f8 = 0;
        v59 = v27 + (uint64_t)g_14876e290;
        v60 = (struct s_141eea9e0_36 *)sub_141647940(v58, local_f8, *(uint64_u *)v59, local_b8, &local_a8, 0, 136, 0);
        if (v60 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v61 = v27 + (uint64_t)g_14876e2b0;
            v62 = *(ptr_u *)v61;
            v63 = v60->f0x13_8;
            if ((v63 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v63 & 0x3f)) & 1) || v63 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v61 = sub_141647200(v60, local_98, v62);
        }
        local_a8 = 0;
        *(ptr_u *)v59 = v60;
        sub_14501f4a0(local_b8, 41, (uint16_t)*(uint32_u *)&local_de[22], (uint16_t)v29, 1, 0, 255, 1, 1);
        *(uint64_u *)local_f8 = 0;
        v64 = v27 + (uint64_t)g_14876e2d0;
        v65 = (struct s_141eea9e0_37 *)sub_141647940(v49, local_f8, *(uint64_u *)v64, local_b8, &local_a8, 0, 136, 0);
        if (v65 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v66 = v27 + (uint64_t)g_14876e2f0;
            v67 = *(ptr_u *)v66;
            v68 = v65->f0x13_8;
            if ((v68 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v68 & 0x3f)) & 1) || v68 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v66 = sub_141647200(v65, local_98, v67);
        }
        local_a8 = 0;
        *(ptr_u *)v64 = v65;
        v69 = (uint64_t)local_208 + *(uint64_u *)&local_170[112];
        sub_14501f4a0(local_b8, 26, (uint16_t)*(uint32_u *)(v69 + 196), (uint16_t)*(uint32_u *)(v69 + 208), 1, 0, 255, 1, 1);
        v70 = *(uint64_u *)(v39 - 32);
        *(uint64_u *)local_f8 = 0;
        v71 = v27 + (uint64_t)g_14876e310;
        v72 = (struct s_141eea9e0_38 *)sub_140cc2520(v70, local_f8, *(uint64_u *)v71, local_b8, &local_a8, 1, 0, 168, 0, 0);
        if (v72 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v73 = v27 + (uint64_t)g_14876e330;
            v74 = *(ptr_u *)v73;
            v75 = v72->f0x13_8;
            if ((v75 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v75 & 0x3f)) & 1) || v75 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v73 = sub_141647200(v72, local_98, v74);
        }
        *(ptr_u *)v71 = v72;
        sub_14501f4a0(local_b8, 42, (uint16_t)*(uint32_u *)&local_de[22], (uint16_t)v29, 1, 0, 255, 1, 1);
        if (v56) {
            v76 = (*(uint64_u *)&local_170[72] & 0xffffffff00000000) | 0x6f0046;
        } else if (v27 != 16) {
            v76 = *(uint64_u *)&local_170[104];
        } else {
            v76 = (*(uint64_u *)&local_170[72] & 0xffffffff00000000) | 0x670062;
        }
        local_a8 = 0;
        *(uint64_u *)local_f8 = 0;
        v77 = v27 + (uint64_t)g_14876e3a0;
        v78 = *(ptr_u *)v77;
        *(uint64_u *)&local_170[104] = v76;
        v79 = (struct s_141eea9e0_39 *)sub_141647940(v76, local_f8, v78, local_b8, &local_a8, 0, 136, 0);
        if (v79 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v80 = v27 + (uint64_t)g_14876e3c0;
            v81 = *(ptr_u *)v80;
            v82 = v79->f0x13_8;
            if ((v82 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v82 & 0x3f)) & 1) || v82 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v80 = sub_141647200(v79, local_98, v81);
        }
        v83 = *(uint64_u *)(v39 + 64);
        *(ptr_u *)v77 = v79;
        v84 = v27 + (uint64_t)g_14876e3e0;
        v85 = (struct s_1406eb740_0 *)sub_141d47da0(v83, *(uint64_u *)&local_170[96], (uint16_t)*(uint32_u *)&local_de[34], 42, 136, 255, *(uint64_u *)v84);
        *(ptr_u *)v84 = v85;
        v86 = v27 + (uint64_t)g_14876e400;
        v87 = *(ptr_u *)v86;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v86 = sub_1406eb740(v85, local_98, v87);
        local_a8 = 0;
        sub_14501f4a0(local_f8, 57, (uint16_t)*(uint32_u *)&local_de[22], (uint16_t)v29, 1, 0, 255, 1, 1);
        v88 = *(uint64_u *)(v39 - 128);
        v89 = v27 + (uint64_t)g_14876e5e0;
        v90 = *(ptr_u *)v89;
        *(uint64_u *)local_170 = 0;
        v91 = (struct s_141eea9e0_40 *)sub_141647940(v88, local_170, v90, local_f8, &local_a8, 0, 136, 0);
        if (v91 == NULL) goto continue_b45;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v92 = v27 + (uint64_t)g_14876e600;
        v93 = *(ptr_u *)v92;
        v94 = v91->f0x13_8;
        if ((v94 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v94 & 0x3f)) & 1) || v94 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)v92 = sub_141647200(v91, local_98, v93);
    continue_b45:
        v95 = *(uint64_u *)(v39 - 96);
        *(ptr_u *)v89 = v91;
        v96 = v27 + (uint64_t)g_14876e480;
        v97 = (struct s_1406eb740_0 *)sub_141d47da0(v95, *(uint32_u *)&local_de[18], (uint16_t)*(uint32_u *)&local_de[34], 42, 136, 255, *(uint64_u *)v96);
        *(ptr_u *)v96 = v97;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        v98 = v27 + (uint64_t)g_14876e4a0;
        v99 = *(ptr_u *)v98;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v98 = sub_1406eb740(v97, local_98, v99);
        v100 = v27 << 1;
        v101 = v100 + (uint64_t)g_14876e570;
        v102 = *(uint64_u *)v101;
        v103 = sub_145579890();
        v104 = *(uint32_u *)&local_f8[16];
        v105 = *(uint64_u *)(v39 + 32);
        v106 = (uint32_t)v103 * v104;
        v107 = (uint32_t)sub_144d9f3c0(57) >> 3;
        v108 = (struct s_1406eb740_0 *)sub_141d47da0(v105, v106, v107, 57, 136, 255, v102);
        *(ptr_u *)v101 = v108;
        v109 = v100 + (uint64_t)g_14876e5a0;
        v110 = *(ptr_u *)v109;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v109 = sub_1406eb740(v108, local_98, v110);
        v111 = v100 + (uint64_t)g_14876e578;
        v112 = *(uint64_u *)v111;
        v113 = (uint32_t)sub_145579890() * v104;
        v114 = (struct s_1406eb740_0 *)sub_141d47da0(v105, v113, v107, 57, 136, 255, v112);
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v115 = v100 + (uint64_t)g_14876e5a8;
        v116 = *(ptr_u *)v115;
        *(ptr_u *)v111 = v114;
        *(uint64_u *)v115 = sub_1406eb740(v114, local_98, v116);
        v26 = *(uint64_u *)&local_170[112] + 4;
        *(uint64_u *)&local_170[72] = *(uint64_u *)&local_170[104];
        v27 = v27 + 8;
    } while (v27 != 24);
    v117 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e388);
    v118 = *(ptr_u *)&g_14876e390;
    *(ptr_u *)&g_14876e388 = v117;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    v119 = (struct s_1406eb740_2 *)sub_1406eb740(v117, local_98, v118);
    v120 = *(uint64_u *)&local_170[88];
    *(ptr_u *)&g_14876e390 = v119;
    v121 = v120 << 3;
    v122 = *(uint32_u *)&local_de[34];
    v123 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v121, v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e458);
    v124 = *(ptr_u *)&g_14876e460;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e458 = v123;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e460 = sub_1406eb740(v123, local_98, v124);
    v125 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)((((uint32_t)v120 << 9) & 0x7fffe00) + v121), v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e468);
    v126 = *(ptr_u *)&g_14876e470;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e468 = v125;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e470 = sub_1406eb740(v125, local_98, v126);
    v127 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v121, v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e4b8);
    v128 = *(ptr_u *)&g_14876e4c0;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4b8 = v127;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e4c0 = sub_1406eb740(v127, local_98, v128);
    v129 = *(uint64_u *)&g_14876e4d0;
    *(uint32_u *)&local_f8[16] = *(uint32_u *)&local_f8[16] << 3;
    v130 = sub_145579890();
    v131 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v130, v122, 1, 0, 136, 0, 255, 42, v129);
    v132 = *(ptr_u *)&g_14876e4e0;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4d0 = v131;
    *(uint32_u *)&local_98[8] = 0;
    v133 = (struct s_1406eb740_2 *)sub_1406eb740(v131, local_98, v132);
    v134 = *(uint64_u *)&g_14876e4f0;
    *(ptr_u *)&g_14876e4e0 = v133;
    v135 = sub_145579890();
    v136 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v135, v122, 1, 0, 136, 0, 255, 42, v134);
    v137 = *(ptr_u *)&g_14876e500;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4f0 = v136;
    *(uint32_u *)&local_98[8] = 0;
    v138 = (struct s_1406eb740_2 *)sub_1406eb740(v136, local_98, v137);
    v139 = *(uint64_u *)&g_14876e510;
    *(ptr_u *)&g_14876e500 = v138;
    v140 = sub_145579890();
    v141 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v140, v122, 1, 0, 136, 0, 255, 42, v139);
    v142 = *(ptr_u *)&g_14876e520;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e510 = v141;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e520 = sub_1406eb740(v141, local_98, v142);
    v143 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_f8[16], 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e530);
    v144 = *(ptr_u *)&g_14876e540;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e530 = v143;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e540 = sub_1406eb740(v143, local_98, v144);
    v145 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_de[18], v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e550);
    v146 = *(ptr_u *)&g_14876e560;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e550 = v145;
    *(uint32_u *)&local_98[8] = 0;
    v147 = (struct s_1406eb740_2 *)sub_1406eb740(v145, local_98, v146);
    v148 = *(uint64_u *)&g_14876e4d8;
    *(ptr_u *)&g_14876e560 = v147;
    v149 = sub_145579890();
    v150 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v149, v122, 1, 0, 136, 0, 255, 42, v148);
    v151 = *(ptr_u *)&g_14876e4e8;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4d8 = v150;
    *(uint32_u *)&local_98[8] = 0;
    v152 = (struct s_1406eb740_2 *)sub_1406eb740(v150, local_98, v151);
    v153 = *(uint64_u *)&g_14876e4f8;
    *(ptr_u *)&g_14876e4e8 = v152;
    v154 = sub_145579890();
    v155 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v154, v122, 1, 0, 136, 0, 255, 42, v153);
    v156 = *(ptr_u *)&g_14876e508;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4f8 = v155;
    *(uint32_u *)&local_98[8] = 0;
    v157 = (struct s_1406eb740_2 *)sub_1406eb740(v155, local_98, v156);
    v158 = *(uint64_u *)&g_14876e518;
    *(ptr_u *)&g_14876e508 = v157;
    v159 = sub_145579890();
    v160 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v159, v122, 1, 0, 136, 0, 255, 42, v158);
    v161 = *(ptr_u *)&g_14876e528;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e518 = v160;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e528 = sub_1406eb740(v160, local_98, v161);
    v162 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_f8[16], 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e538);
    v163 = *(ptr_u *)&g_14876e548;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e538 = v162;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e548 = sub_1406eb740(v162, local_98, v163);
    v164 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_de[18], v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e558);
    v165 = *(ptr_u *)&g_14876e568;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e558 = v164;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e568 = sub_1406eb740(v164, local_98, v165);
    v166 = (struct s_1406eb740_0 *)sub_1406ebaa0(2, v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e5d0);
    v167 = *(ptr_u *)&g_14876e5d8;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e5d0 = v166;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e5d8 = sub_1406eb740(v166, local_98, v167);
    v168 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint64_u *)&local_170[88], v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e618);
    v169 = *(ptr_u *)&g_14876e620;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e618 = v168;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e620 = sub_1406eb740(v168, local_98, v169);
    v170 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v122, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e628);
    v171 = *(ptr_u *)&g_14876e630;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e628 = v170;
    *(uint32_u *)&local_98[8] = 0;
    v172 = (struct s_1406eb740_2 *)sub_1406eb740(v170, local_98, v171);
    v173 = *(uint32_u *)&local_170[56];
    v174 = *(uint32_u *)&local_170[44];
    *(ptr_u *)&g_14876e630 = v172;
    *(uint8_t *)&g_14876e1b0 = 1;
    local_a8 = 0;
    sub_14501f4a0(local_de, 87, (uint16_t)v174, (uint16_t)v173, 1, 0, 255, 1, 1);
    v175 = *(ptr_u *)&g_14876e980;
    *(uint64_u *)local_b8 = 0;
    v176 = (struct s_141eea9e0_41 *)sub_141647940(0, local_b8, v175, local_de, &local_a8, 0, 136, 0);
    if (v176 != NULL) {
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v177 = *(ptr_u *)&g_14876e990;
        v178 = v176->f0x13_8;
        if ((v178 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v178 & 0x3f)) & 1) || v178 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)&g_14876e990 = sub_141647200(v176, local_98, v177);
    }
    *(ptr_u *)&g_14876e980 = v176;
    local_a8 = 0;
    sub_14501f4a0(local_de, 87, (uint16_t)v174, (uint16_t)v173, 1, 0, 255, 1, 1);
    v179 = *(ptr_u *)&g_14876e988;
    *(uint64_u *)local_b8 = 0;
    v180 = (struct s_141eea9e0_42 *)sub_141647940(0, local_b8, v179, local_de, &local_a8, 0, 136, 0);
    if (v180 != NULL) {
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v181 = *(ptr_u *)&g_14876e998;
        v182 = v180->f0x13_8;
        if ((v182 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v182 & 0x3f)) & 1) || v182 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)&g_14876e998 = sub_141647200(v180, local_98, v181);
    }
    v183 = *(ptr_u *)&local_170[24];
    *(ptr_u *)&g_14876e988 = v180;
    *(uint32_u *)local_f8 = 0x43000000;
    *(uint32_u *)&local_170[88] = v174;
    *(uint32_u *)&local_de[18] = v173;
    *(uint8_t *)&local_b8[15] = v183->f0x34_8;
    v184 = 0;
    v185 = 0;
    do {
        v186 = (uint64_t)local_208 + v184;
        v187 = *(uint32_u *)(v186 + 208);
        v188 = *(uint32_u *)(v186 + 196);
        local_a8 = 0;
        *(uint64_u *)&local_de[22] = v188;
        sub_14501f4a0(local_de, 10, (uint16_t)v188, (uint16_t)v187, 1, 0, 255, 1, 1);
        v189 = v185 + (uint64_t)g_14876e880;
        v190 = *(ptr_u *)v189;
        v191 = (uint64_t)local_208 + v185;
        v192 = *(uint64_u *)v191;
        *(uint64_u *)local_b8 = 0;
        v193 = (struct s_141eea9e0_44 *)sub_141647940(v192, local_b8, v190, local_de, &local_a8, 0, 136, 0);
        if (v193 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v194 = v185 + (uint64_t)g_14876e8a0;
            v195 = *(ptr_u *)v194;
            v196 = v193->f0x13_8;
            if ((v196 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v196 & 0x3f)) & 1) || v196 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v194 = sub_141647200(v193, local_98, v195);
        }
        *(ptr_u *)v189 = v193;
        local_a8 = 0;
        sub_14501f4a0(local_de, 42, *(uint64_u *)&local_de[22], (uint16_t)v187, 1, 0, 255, 1, 1);
        v197 = v185 << 1;
        *(uint64_u *)local_b8 = 0;
        v198 = v197 + (uint64_t)g_14876e8c0;
        v199 = (struct s_141eea9e0_45 *)sub_140cc2520(0, local_b8, *(uint64_u *)v198, local_de, &local_a8, 1, 0, 168, 0, local_f8);
        if (v199 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v200 = v197 + (uint64_t)g_14876e8f0;
            v201 = *(ptr_u *)v200;
            v202 = v199->f0x13_8;
            if ((v202 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v202 & 0x3f)) & 1) || v202 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v200 = sub_141647200(v199, local_98, v201);
        }
        v203 = *(uint64_u *)&local_de[22];
        *(uint64_u *)&local_170[104] = v187;
        *(uint64_u *)&local_170[96] = v184;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        v204 = v197 + (uint64_t)g_14876e920;
        v205 = *(ptr_u *)v204;
        v206 = (uint32_t)(v203 + 15) >> 4;
        v207 = (v187 + 15) >> 4;
        *(uint64_u *)&local_170[80] = v207;
        *(uint64_u *)&local_f8[16] = v206;
        *(uint32_u *)&local_98[23] = 0;
        *(uint32_u *)&local_98[20] = 0;
        *(ptr_u *)v198 = v199;
        *(uint8_t *)&local_98[27] = 1;
        v208 = (v207 + 3) >> 2;
        v209 = (v206 + 7) >> 3;
        *(uint64_u *)v204 = sub_140f7d260(v199->f0x8_64, local_98, v205);
        v210 = v185 == 0;
        if (!v210) {
            local_a8 = 0;
            sub_14501f4a0(local_de, 42, v209, v208, 1, 0, 255, 1, 1);
            v211 = *(uint64_u *)&local_170[112];
            *(uint64_u *)local_b8 = 0;
            v212 = v197 + (uint64_t)g_14876e7e0;
            v213 = *(ptr_u *)v212;
            *(uint64_u *)&local_170[112] = v211 & 0xffffffff00000000;
            v214 = (struct s_141eea9e0_46 *)sub_141647940(0, local_b8, v213, local_de, &local_a8, 0, 136, 0);
            if (v214 != NULL) {
                *(uint64_u *)local_98 = 2;
                *(uint64_u *)&local_98[8] = 15;
                *(uint32_u *)&local_98[16] = 4095;
                *(uint64_u *)&local_98[20] = 0;
                v215 = v197 + (uint64_t)g_14876e810;
                v216 = *(ptr_u *)v215;
                v217 = v214->f0x13_8;
                if ((v217 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v217 & 0x3f)) & 1) || v217 == 118) {
                    *(uint8_t *)&local_98[24] = 1;
                }
                *(uint64_u *)v215 = sub_141647200(v214, local_98, v216);
            }
            *(ptr_u *)v212 = v214;
        }
        local_a8 = 0;
        sub_14501f4a0(local_de, 42, *(uint64_u *)&local_de[22], *(uint64_u *)&local_170[104], 1, 0, 255, 1, 1);
        *(uint64_u *)local_b8 = 0;
        v218 = v197 + (uint64_t)g_14876e8c8;
        v219 = (struct s_141eea9e0_47 *)sub_140cc2520(0, local_b8, *(uint64_u *)v218, local_de, &local_a8, 1, 0, 168, 0, local_f8);
        if (v219 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v220 = v197 + (uint64_t)g_14876e8f8;
            v221 = *(ptr_u *)v220;
            v222 = v219->f0x13_8;
            if ((v222 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v222 & 0x3f)) & 1) || v222 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v220 = sub_141647200(v219, local_98, v221);
        }
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint32_u *)&local_98[23] = 0;
        *(uint32_u *)&local_98[20] = 0;
        *(ptr_u *)v218 = v219;
        *(uint8_t *)&local_98[27] = 1;
        v223 = v197 + (uint64_t)g_14876e928;
        *(uint64_u *)v223 = sub_140f7d260(v219->f0x8_64, local_98, *(uint64_u *)v223);
        if (v210) {
            v224 = *(uint64_u *)&local_170[80];
            v225 = *(uint32_u *)&local_de[34];
            v226 = *(uint64_u *)&local_170[96];
        } else {
            local_a8 = 0;
            sub_14501f4a0(local_de, 42, v209, v208, 1, 0, 255, 1, 1);
            v227 = *(uint64_u *)&local_170[112];
            *(uint64_u *)local_b8 = 0;
            v228 = v197 + (uint64_t)g_14876e7e8;
            v229 = *(ptr_u *)v228;
            *(uint64_u *)&local_170[112] = v227 & 0xffffffff00000000;
            v230 = (struct s_141eea9e0_48 *)sub_141647940(0, local_b8, v229, local_de, &local_a8, 0, 136, 0);
            v225 = *(uint32_u *)&local_de[34];
            v226 = *(uint64_u *)&local_170[96];
            v224 = *(uint64_u *)&local_170[80];
            if (v230 != NULL) {
                *(uint64_u *)local_98 = 2;
                *(uint64_u *)&local_98[8] = 15;
                *(uint32_u *)&local_98[16] = 4095;
                *(uint64_u *)&local_98[20] = 0;
                v231 = v197 + (uint64_t)g_14876e818;
                v232 = *(ptr_u *)v231;
                v233 = v230->f0x13_8;
                if ((v233 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v233 & 0x3f)) & 1) || v233 == 118) {
                    *(uint8_t *)&local_98[24] = 1;
                }
                *(uint64_u *)v231 = sub_141647200(v230, local_98, v232);
            }
            *(ptr_u *)v228 = v230;
        }
        local_a8 = 0;
        v234 = (struct s_141eea9e0_49 *)sub_144e6b070();
        v235 = *(uint16_u *)(v234->f0x8_64 + 58);
        v236 = (uint32_t)v235 >> ((v234->f0x12_8 >> 1) & 0xf);
        v237 = v236 + (v236 == 0);
        v238 = (struct s_141eea9e0_51 *)((void * (*)(FD_ANYARGS))sub_144e6b070)((uint8_t)v235);
        v239 = (uint32_t)*(uint16_u *)(v238->f0x8_64 + 56) >> ((v238->f0x12_8 >> 1) & 0xf);
        sub_14501f4a0(local_de, 41, (uint16_t)(v239 + (v239 == 0)), v237, 1, 0, 255, 1, 1);
        v240 = *(ptr_u *)&g_14876e9a0;
        *(uint64_u *)local_b8 = 0;
        v241 = (struct s_141eea9e0_53 *)sub_141647940(0x8b006f, local_b8, v240, local_de, &local_a8, 0, 136, 0);
        if (v241 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v242 = *(ptr_u *)&g_14876e9a8;
            v243 = v241->f0x13_8;
            if ((v243 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v243 & 0x3f)) & 1) || v243 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e9a8 = sub_141647200(v241, local_98, v242);
        }
        v244 = v224 * *(uint32_u *)&local_f8[16];
        v245 = *(uint64_u *)(v191 + 128);
        *(ptr_u *)&g_14876e9a0 = v241;
        v246 = v185 + (uint64_t)g_14876e680;
        v247 = (struct s_1406eb740_0 *)sub_141d47da0(v245, v244, v225, 42, 136, 255, *(uint64_u *)v246);
        *(ptr_u *)v246 = v247;
        v248 = v185 + (uint64_t)g_14876e6a0;
        v249 = *(ptr_u *)v248;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v248 = sub_1406eb740(v247, local_98, v249);
        v250 = v185 != 0;
        if (!v250) {
            v251 = (struct s_1406eb740_0 *)sub_141d47da0(v245, v244, v225, 42, 136, 255, *(uint64_u *)&g_14876e710);
            v252 = *(ptr_u *)&g_14876e730;
            *(ptr_u *)&g_14876e710 = v251;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e730 = sub_1406eb740(v251, local_98, v252);
            v253 = (struct s_1406eb740_0 *)sub_141d47da0(v245, v244, v225, 42, 136, 255, *(uint64_u *)&g_14876e750);
            v254 = *(ptr_u *)&g_14876e760;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e750 = v253;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e760 = sub_1406eb740(v253, local_98, v254);
            v255 = (struct s_1406eb740_0 *)sub_141d47da0(v245, v244, v225, 42, 136, 255, *(uint64_u *)&g_14876e720);
            v256 = *(ptr_u *)&g_14876e740;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e720 = v255;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e740 = sub_1406eb740(v255, local_98, v256);
            v226 = *(uint64_u *)&local_170[96];
            v257 = (struct s_1406eb740_0 *)sub_141d47da0(v245, v244, v225, 42, 136, 255, *(uint64_u *)&g_14876e758);
            v258 = *(ptr_u *)&g_14876e770;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e758 = v257;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e770 = sub_1406eb740(v257, local_98, v258);
        }
        if (*(uint32_u *)(local_208 + v226 + 184) >= (uint32_t)*(uint64_u *)&local_de[22]) {
            *(uint64_u *)(g_14876e640 + v185) = *(uint64_u *)v246;
            v259 = *(ptr_u *)v248;
            v260 = (void *)g_14876e660;
        } else {
            v261 = v185 + (uint64_t)g_14876e640;
            v262 = (struct s_1406eb740_0 *)sub_141d47da0(v245, v244, v225, 42, 136, 255, *(uint64_u *)v261);
            *(ptr_u *)v261 = v262;
            v263 = *(ptr_u *)(g_14876e660 + v185);
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            v259 = (struct s_1406eb740_2 *)sub_1406eb740(v262, local_98, v263);
            v260 = (void *)g_14876e660;
        }
        *(ptr_u *)(v260 + v185) = v259;
        v264 = v185 + (uint64_t)g_14876e6c0;
        v265 = (struct s_1406eb740_0 *)sub_1406ebaa0(32, 4, 1, 0, 152, 0, 39, 0, *(uint64_u *)v264);
        *(ptr_u *)v264 = v265;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v266 = v185 + (uint64_t)g_14876e6e0;
        *(uint64_u *)v266 = sub_1406eb740(v265, local_98, *(uint64_u *)v266);
        if (!v250) {
            v267 = (struct s_1406eb740_0 *)sub_1406ebaa0(32, 4, 1, 0, 152, 0, 39, 0, *(uint64_u *)&g_14876e6f8);
            v268 = *(ptr_u *)&g_14876e700;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e6f8 = v267;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e700 = sub_1406eb740(v267, local_98, v268);
        }
        v269 = v185 + (uint64_t)g_14876e7a0;
        v270 = (struct s_1406eb740_0 *)sub_1406ebaa0(4, 4, 1, 0, 152, 0, 39, 0, *(uint64_u *)v269);
        *(ptr_u *)v269 = v270;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v271 = v185 + (uint64_t)g_14876e7c0;
        v272 = (struct s_1406eb740_2 *)sub_1406eb740(v270, local_98, *(uint64_u *)v271);
        v273 = *(uint64_u *)&local_de[22];
        v274 = *(uint64_u *)&local_170[104];
        v275 = *(uint64_u *)&local_170[72];
        *(ptr_u *)v271 = v272;
        local_a8 = 0;
        v276 = v250 ? v245 : (v275 & 0xffffffff00000000) | 0x460046;
        sub_14501f4a0(local_de, 42, (uint16_t)((((v273 + 127) >> 7) + 7) >> 3), (uint16_t)((((v274 + 127) >> 7) + 3) >> 2), 1, 0, 255, 1, 1);
        *(uint64_u *)local_b8 = 0;
        v277 = v185 + (uint64_t)g_14876e840;
        v278 = *(ptr_u *)v277;
        *(uint64_u *)&local_170[72] = v276;
        v279 = (struct s_141eea9e0_54 *)sub_141647940(v276, local_b8, v278, local_de, &local_a8, 0, 136, 0);
        if (v279 == NULL) goto continue_b111;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v280 = v185 + (uint64_t)g_14876e860;
        v281 = *(ptr_u *)v280;
        v282 = v279->f0x13_8;
        if ((v282 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v282 & 0x3f)) & 1) || v282 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)v280 = sub_141647200(v279, local_98, v281);
    continue_b111:
        *(ptr_u *)v277 = v279;
        v184 = v226 + 4;
        v185 = v185 + 8;
    } while (v185 != 24);
    v283 = *(uint8_t *)&local_b8[14];
    v284 = *(uint32_u *)&local_de[18];
    v285 = *(uint32_u *)&local_170[88];
    if (((*(int32_u *)&local_de[14] > 0) | v283) != 0) {
        local_a8 = 0;
        sub_14501f4a0(local_de, 49, (uint16_t)v285, (uint16_t)v284, 1, 0, 255, 1, 1);
        v286 = *(ptr_u *)&g_14876e950;
        *(uint64_u *)local_b8 = 0;
        v287 = (struct s_141eea9e0_55 *)sub_141647940(0x4c004b, local_b8, v286, local_de, &local_a8, 0, 136, 0);
        if (v287 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v288 = *(ptr_u *)&g_14876e958;
            v289 = v287->f0x13_8;
            if ((v289 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v289 & 0x3f)) & 1) || v289 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e958 = sub_141647200(v287, local_98, v288);
        }
        *(ptr_u *)&g_14876e950 = v287;
        local_a8 = 0;
        sub_14501f4a0(local_de, 57, (uint16_t)v285, (uint16_t)v284, 1, 0, 255, 1, 1);
        v290 = *(ptr_u *)&g_14876e960;
        *(uint64_u *)local_b8 = 0;
        v291 = (struct s_141eea9e0_56 *)sub_141647940(0, local_b8, v290, local_de, &local_a8, 0, 136, 0);
        if (v291 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v292 = *(ptr_u *)&g_14876e970;
            v293 = v291->f0x13_8;
            if ((v293 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v293 & 0x3f)) & 1) || v293 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e970 = sub_141647200(v291, local_98, v292);
        }
        *(ptr_u *)&g_14876e960 = v291;
        local_a8 = 0;
        sub_14501f4a0(local_de, 57, (uint16_t)v285, (uint16_t)v284, 1, 0, 255, 1, 1);
        v294 = *(ptr_u *)&g_14876e968;
        *(uint64_u *)local_b8 = 0;
        v295 = (struct s_141eea9e0_57 *)sub_141647940(0, local_b8, v294, local_de, &local_a8, 0, 136, 0);
        if (v295 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v296 = *(ptr_u *)&g_14876e978;
            v297 = v295->f0x13_8;
            if ((v297 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v297 & 0x3f)) & 1) || v297 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e978 = sub_141647200(v295, local_98, v296);
        }
        *(ptr_u *)&g_14876e968 = v295;
        if (((*(int32_u *)&local_de[14] < 1) | (v283 == 0)) == 0) {
            v298 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e778);
            v299 = *(ptr_u *)&g_14876e780;
            *(ptr_u *)&g_14876e778 = v298;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e780 = sub_1406eb740(v298, local_98, v299);
            v300 = (struct s_1406eb740_0 *)sub_141d47da0(0x4b004b, ((v284 + 7) >> 3) * ((v285 + 7) >> 3), (uint16_t)*(uint32_u *)&local_de[34], 42, 136, 255, *(uint64_u *)&g_14876e788);
            v301 = *(ptr_u *)&g_14876e790;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            *(ptr_u *)&g_14876e788 = v300;
            *(uint64_u *)&g_14876e790 = sub_1406eb740(v300, local_98, v301);
        }
    }
    sub_1456d0070();
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v302 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v302->f0x1440_8 = 1;
        v303 = sub_1400063f0();
        v302->f0x1438_64 = v303;
    } else {
        v303 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v303 == -1) {
        return;
    }
    v304 = *(ptr_u *)&local_170[24];
    v305 = *(uint64_u *)&g_14876e9b0;
    v306 = *(uint8_t *)&local_b8[15];
    *(uint32_u *)&g_146b4def4 = *(uint32_u *)&local_170[68];
    *(uint32_u *)&g_146b4df18 = v304->f0x2c_32;
    *(uint32_u *)&g_146b4df1c = v304->f0x30_32;
    *(uint128_t *)&g_146b4df60 = *(uint128_t *)((void *)v304 + 80);
    v307 = (void *)v304 + 96;
    *(uint128_t *)&g_146b4df80 = *(uint128_t *)v307;
    *(uint128_t *)&g_146b4df70 = *(uint128_t *)v307;
    *(uint128_t *)&g_146b4df90 = *(uint128_t *)((void *)v304 + 112);
    *(uint128_t *)&g_14876e160 = *(uint128_t *)((void *)v304 + 128);
    *(uint128_t *)&g_14876e170 = *(uint128_t *)((void *)v304 + 144);
    *(uint128_t *)&g_14876e180 = *(uint128_t *)((void *)v304 + 160);
    *(uint64_u *)&g_146b4dff8 = v304->f0xb0_64;
    *(uint32_u *)&g_146b4e000 = v304->f0xb8_32;
    v308 = v304->f0x40_32;
    v309 = *(uint32_u *)&local_de[14];
    *(uint8_t *)&g_146b4e020 = v306;
    *(uint8_t *)&g_146b4df28 = v283;
    *(uint32_u *)&g_14876e124 = v308;
    *(uint32_u *)&g_146b4e030 = v309;
    if (v305 == 0) {
        v310 = (uint32_t)((sub_145b286d0() << 3) + 15) & 0xfffffff0;
        __chkstk();
        v311 = (uint64_t)local_288 - v310;
        v312 = v311 - 32;
        memset(v311, 0, (uint32_t)(sub_145b286d0() << 3));
        v313 = (uint32_t)sub_145b286d0() << 3;
        *(uint64_u *)local_98 = v311;
        *(uint64_u *)&local_98[8] = v313;
        *(uint128_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[29] = 0;
        v314 = (struct s_141d40f90_0 *)sub_144f97130(120);
        if (v314 != NULL) {
            sub_141c86e30(v314);
            *(v256_u *)((void *)v314 + 88) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_14876e9b0 = v314;
        v315 = (uint32_t)sub_145b286d0();
        *(ptr_u *)(v311 - 40) = local_98;
        *(uint32_u *)(v311 - 8) = 0;
        *(uint8_t *)(v311 - 16) = 0;
        *(uint8_t *)(v311 - 24) = 45;
        *(uint8_t *)v312 = 2;
        *(uint8_t *)(v311 - 48) = 2;
        sub_141d40f90(v314, 2, v315, 8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    }
    v316 = sub_145b286d0();
    if (*(uint32_u *)&g_14876e9b8 < (uint32_t)v316) {
        sub_14571fe80(&g_14876e9b8, (uint32_t)v316);
    }
    return;
}
