#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9760.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a766a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/peds/peds_141304dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a80.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9c0.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c60.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145766970.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f590.h"
#include "americas/src/sub_story/game/renderer/renderer_145c43870.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

struct class_1463de920 *class_1463de920::ctor(uint64_t a2, struct class_1463ddb40 *a3)
{
    v256_t v1, v3;
    uint64_t v2;
    uint32_t v4;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[64];
    uint8_t local_a8[68];
    uint8_t local_64[68];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor_2(a2, 10);
    this->vt = ((struct class_1463de920_vtbl *)((void *)&g_1463de920));
    this->f0x7b0_64 = 0;
    this->f0x7b8_32 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1984)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 3824)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 5664)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 7504)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 9344)));
    *(ptr_u *)&g_14855f4a8 = this;
    this->f0x7a4_32 = 106;
    this->f0x2bd0_64 = (uint64_t)a3;
    *(uint32_u *)local_100 = 0x1070101;
    *(uint8_t *)&local_100[4] = 255;
    *(uint64_u *)&local_100[14] = 0;
    *(uint16_u *)&local_100[22] = 257;
    *(uint64_u *)&local_100[5] = 0x301010802010140;
    *(uint8_t *)&local_100[13] = 8;
    sub_1411bc610(((struct s_140001830_35 *)(local_100)));
    v1 = *(v256_t *)&g_14616ea40;
    *(uint64_u *)local_64 = 0x105020100000100;
    *(uint64_u *)&local_64[40] = 0x10102000f010102;
    *(uint64_u *)&local_64[48] = 0x10102000f010102;
    *(uint64_u *)&local_64[56] = 0x10102000f010102;
    *(uint32_u *)&local_64[64] = 0xf010102;
    *(v256_u *)&local_64[8] = v1;
    *(uint16_u *)&g_14855f4b0 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_64)));
    *(uint8_t *)&local_64[11] = 15;
    v2 = sub_141819250(((struct s_1400df830_33 *)(local_64)));
    v3 = *(v256_t *)&g_14616ea60;
    *(uint16_u *)&g_14855f4b2 = v2;
    *(uint32_u *)local_a8 = 256;
    *(v256_u *)&local_a8[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_a8[4] = v3;
    *(uint16_u *)&g_14855f4b4 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_a8)));
    local_108 = (uint64_t)"FPWeaponRedDot";
    sub_144dac8f0(local_e8, &local_108, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v4 = (uint8_t)sub_1415f2230(local_e8);
    local_108 = (uint64_t)"FPWeaponRedDotMotionBlurMask";
    *(uint32_u *)&g_146ade848 = v4;
    sub_144dac8f0(local_e8, &local_108, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    *(uint32_u *)&g_146ade84c = (uint8_t)sub_1415f2230(local_e8);
    sub_1432b5e50();
    return this;
}

void sub_1432b5e50(void)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v12, v13, v18, v22, v44, v75, v79, v83, v91, v97, v99, v103,
        v104, v109, v113, v114, v118, v122, v124, v125, v128, v129, v130, v133, v135, v138, v139, v142,
        v143, v146, v147, v150, v151, v155, v156, v158, v161, v162, v165, v166, v169, v170, v173, v174,
        v177, v178, v181, v182, v185, v186, v189, v190, v193, v194, v198, v199, v201, v203, v204, v205,
        v206, v209, v210, v211, v214, v215, v216, v217, v220, v221, v222, v223, v226, v227, v228, v231,
        v232, v233, v234, v235, v238, v239, v242, v243, v246, v247, v250, v251, v252, v253, v255, v257,
        v259, v263, v265, v266, v267, v270, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283,
        v284, v285;
    struct s_1432b5e50_40 *v4;
    struct s_1432b5e50_41 *v8;
    struct s_1432b5e50_42 *v11;
    uint16_t v14, v16, v19, v23, v26, v28, v29, v30, v32, v37, v39, v40, v45, v48, v49, v51, v52, v54,
        v56, v58, v60, v62, v64, v66, v67, v69, v70, v72;
    struct s_1432b5e50_43 *v15;
    struct s_1432b5e50_44 *v17;
    uint32_t v20, v24, v33, v46, v53, v76, v80, v84, v92, v98, v110, v115, v123, v134, v157, v195, v200,
        v254, v256, v264, v271;
    struct s_1432b5e50_45 *v21;
    struct s_1432b5e50_46 *v25;
    struct s_1432b5e50_47 *v27;
    struct s_1432b5e50_48 *v31;
    uint8_t v34, v35, v41, v42, v50, v85, v88, v93, v260;
    struct s_1432b5e50_49 *v36;
    struct s_1432b5e50_50 *v38;
    struct s_1432b5e50_51 *v43;
    struct s_1432b5e50_52 *v47;
    struct s_1432b5e50_53 *v55;
    struct s_1432b5e50_54 *v57;
    struct s_1432b5e50_55 *v59;
    struct s_1432b5e50_56 *v61;
    struct s_1432b5e50_57 *v63;
    struct s_1432b5e50_58 *v65;
    struct s_1432b5e50_59 *v68;
    struct s_1432b5e50_60 *v71;
    struct s_1432b5e50_62 *v73;
    struct s_1432b5e50_63 *v74;
    struct s_1432b5e50_65 *v77;
    struct s_1432b5e50_66 *v78;
    struct s_1432b5e50_68 *v81;
    struct s_1432b5e50_69 *v82;
    struct s_1432b5e50_71 *v86;
    struct s_1432b5e50_72 *v87;
    struct s_1432b5e50_74 *v89;
    struct s_1432b5e50_75 *v90;
    struct s_1432b5e50_76 *v94;
    struct s_1432b5e50_77 *v95;
    struct s_1432b5e50_78 *v96;
    struct s_1432b5e50_79 *v100;
    struct s_1432b5e50_80 *v101;
    struct s_1432b5e50_81 *v102;
    struct s_1432b5e50_83 *v105;
    struct s_1432b5e50_84 *v106;
    struct s_1432b5e50_86 *v107;
    struct s_1432b5e50_87 *v108;
    struct s_1432b5e50_89 *v111;
    struct s_1432b5e50_90 *v112;
    struct s_1432b5e50_92 *v116;
    struct s_1432b5e50_93 *v117;
    struct s_1432b5e50_94 *v119;
    struct s_1432b5e50_95 *v120;
    struct s_1432b5e50_96 *v121;
    struct s_1432b5e50_98 *v126;
    struct s_1432b5e50_99 *v127;
    struct s_1432b5e50_101 *v131;
    struct s_1432b5e50_102 *v132;
    struct s_1432b5e50_104 *v136;
    struct s_1432b5e50_105 *v137;
    struct s_1432b5e50_107 *v140;
    struct s_1432b5e50_108 *v141;
    struct s_1432b5e50_110 *v144;
    struct s_1432b5e50_111 *v145;
    struct s_1432b5e50_113 *v148;
    struct s_1432b5e50_114 *v149;
    struct s_1432b5e50_115 *v152;
    struct s_1432b5e50_116 *v153;
    struct s_1432b5e50_117 *v154;
    struct s_1432b5e50_119 *v159;
    struct s_1432b5e50_120 *v160;
    struct s_1432b5e50_122 *v163;
    struct s_1432b5e50_123 *v164;
    struct s_1432b5e50_125 *v167;
    struct s_1432b5e50_126 *v168;
    struct s_1432b5e50_128 *v171;
    struct s_1432b5e50_129 *v172;
    struct s_1432b5e50_131 *v175;
    struct s_1432b5e50_132 *v176;
    struct s_1432b5e50_134 *v179;
    struct s_1432b5e50_135 *v180;
    struct s_1432b5e50_137 *v183;
    struct s_1432b5e50_138 *v184;
    struct s_1432b5e50_140 *v187;
    struct s_1432b5e50_141 *v188;
    struct s_1432b5e50_143 *v191;
    struct s_1432b5e50_144 *v192;
    struct s_1432b5e50_146 *v196;
    struct s_1432b5e50_147 *v197;
    struct s_1432b5e50_149 *v202;
    struct s_1432b5e50_151 *v207;
    struct s_1432b5e50_152 *v208;
    struct s_1432b5e50_154 *v212;
    struct s_1432b5e50_155 *v213;
    struct s_1432b5e50_157 *v218;
    struct s_1432b5e50_158 *v219;
    struct s_1432b5e50_160 *v224;
    struct s_1432b5e50_161 *v225;
    struct s_1432b5e50_163 *v229;
    struct s_1432b5e50_164 *v230;
    struct s_1432b5e50_166 *v236;
    struct s_1432b5e50_167 *v237;
    struct s_1432b5e50_169 *v240;
    struct s_1432b5e50_170 *v241;
    struct s_1432b5e50_172 *v244;
    struct s_1432b5e50_173 *v245;
    struct s_1432b5e50_175 *v248;
    struct s_1432b5e50_176 *v249;
    struct s_1432b5e50_178 *v258;
    struct s_1432b5e50_180 *v261;
    struct s_1432b5e50_181 *v262;
    struct s_1432b5e50_183 *v268;
    struct s_1432b5e50_184 *v269;
    struct s_1432b5e50_186 *v272;
    struct s_1432b5e50_187 *v273;
    uint8_t local_468[12];
    uint8_t local_458[16];
    uint8_t local_410[24];
    uint8_t local_3f8[40];
    uint64_t local_3d0;
    uint8_t local_3c8[56];
    uint32_t local_390;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint32_t local_37c;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_370;
    uint32_t local_36c;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint32_t local_32c;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_244[24];
    uint8_t local_22c[36];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[96];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    sub_140b5b6b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)local_458 = ((uint64_u)(sub_144e6b070()));
    *(uint64_u *)local_1f8 = ((uint64_u)(sub_1452b8c10()));
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_1e8)), local_1f8, local_458);
    *(uint128_t *)local_1f8 = 0;
    *(uint64_u *)local_458 = ((uint64_u)(sub_144e6b070()));
    *(uint64_u *)local_208 = ((uint64_u)(sub_14131e9c0()));
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_1f8)), local_208, local_458);
    *(uint128_t *)local_208 = 0;
    *(uint64_u *)local_458 = sub_14578f4a0();
    *(uint64_u *)local_68 = ((uint64_u)(sub_1452b8c10()));
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_208)), local_68, local_458);
    v1 = ((uint64_t)(sub_1415f22f0()));
    v2 = ((uint64_t)(sub_1415f2300()));
    v3 = *(uint64_u *)&g_149188c40;
    v4 = (struct s_1432b5e50_40 *)sub_144d9c140(8, 24);
    *(ptr_u *)&local_68[8] = v4;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        __trap("bp");
    }
    *(uint32_u *)local_68 = 3;
    v4->f0x0_64 = v1;
    v4->f0x8_64 = v2;
    v4->f0x10_64 = v3;
    *(uint32_u *)&local_68[4] = 3;
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)local_458 = ((uint64_u)(sub_144e6b070()));
    sub_14578f590(((struct s_140003fc0_0 *)(local_a8)), ((struct s_1400095e0_32 *)(local_68)), local_458);
    v5 = ((uint64_t)(sub_1415f22f0()));
    v6 = ((uint64_t)(sub_140a9d480()));
    v7 = ((uint64_t)(sub_14359e9c0()));
    v8 = (struct s_1432b5e50_41 *)sub_144d9c140(8, 24);
    *(ptr_u *)&local_78[8] = v8;
    if (v8 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)local_78 = 3;
    v8->f0x0_64 = v5;
    v8->f0x8_64 = v6;
    v8->f0x10_64 = v7;
    *(uint32_u *)&local_78[4] = 3;
    *(uint128_t *)local_b8 = 0;
    sub_145d44d90(((struct s_140003fc0_0 *)(local_b8)), ((struct s_1400095e0_32 *)(local_78)));
    v9 = *(uint64_u *)&g_14855f4c0;
    v10 = sub_144d9c140(8, 8);
    *(uint64_u *)&local_88[8] = v10;
    if (v10 == 0) {
        __trap("bp");
    }
    *(uint32_u *)local_88 = 1;
    *(uint64_u *)v10 = v9;
    *(uint32_u *)&local_88[4] = 1;
    *(uint128_t *)local_1c8 = 0;
    sub_145d44d90(((struct s_140003fc0_0 *)(local_1c8)), ((struct s_1400095e0_32 *)(local_88)));
    v11 = (struct s_1432b5e50_42 *)sub_144d9c140(1, 10);
    v11->f0x0_8 = 67;
    v11->f0x1_64 = 0;
    v11->f0x9_8 = 0;
    v12 = *(uint64_u *)&g_1492c7468;
    v13 = sub_144d9c140(8, 8);
    *(uint64_u *)&local_98[8] = v13;
    if (v13 == 0) {
        __trap("bp");
    }
    *(uint32_u *)local_98 = 1;
    *(uint64_u *)v13 = v12;
    *(uint32_u *)&local_98[4] = 1;
    *(uint128_t *)local_1d8 = 0;
    sub_145d44d90(((struct s_140003fc0_0 *)(local_1d8)), ((struct s_1400095e0_32 *)(local_98)));
    *(uint16_u *)&g_14855f454 = (uint16_t)sub_144fb0900();
    *(uint16_u *)&g_14855f456 = *(uint16_u *)&g_1490a2e78;
    *(uint8_t *)&g_14855f458 = *(uint8_t *)&g_149c3d7e4;
    v14 = *(uint16_u *)&g_14855f458;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f454;
    *(uint16_u *)&local_458[4] = v14;
    v15 = (struct s_1432b5e50_43 *)sub_144d9c140(2, 6);
    if (v15 == NULL) {
        __trap("bp");
    }
    v15->f0x4_16 = *(uint16_u *)&local_458[4];
    v15->f0x0_32 = *(uint32_u *)local_458;
    *(uint32_u *)&g_14855f45a = *(uint32_u *)&g_14855f454;
    *(uint16_u *)&g_14855f45e = *(uint16_u *)&g_14855f458;
    *(uint16_u *)&g_14855f45a = *(uint16_u *)&g_1490a2e7a;
    *(uint16_u *)&g_14855f45c = (uint16_t)sub_145eb6fa0();
    *(uint8_t *)&g_14855f45e = (uint8_t)sub_145eb6fb0();
    v16 = *(uint16_u *)&g_14855f45e;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f45a;
    *(uint16_u *)&local_458[4] = v16;
    v17 = (struct s_1432b5e50_44 *)sub_144d9c140(2, 6);
    if (v17 == NULL) {
        __trap("bp");
    }
    v17->f0x4_16 = *(uint16_u *)&local_458[4];
    v17->f0x0_32 = *(uint32_u *)local_458;
    *(uint32_u *)&g_14855f460 = *(uint32_u *)&g_14855f454;
    *(uint16_u *)&g_14855f464 = *(uint16_u *)&g_14855f458;
    *(uint16_u *)&g_14855f462 = (uint16_t)sub_145eb6f90();
    v18 = sub_14010a0b0();
    v19 = *(uint16_u *)&g_14855f464;
    *(uint16_u *)&g_14855f460 = v18;
    v20 = *(uint32_u *)&g_14855f460;
    *(uint16_u *)&local_458[4] = v19;
    *(uint32_u *)local_458 = v20;
    v21 = (struct s_1432b5e50_45 *)sub_144d9c140(2, 6);
    if (v21 == NULL) {
        __trap("bp");
    }
    v21->f0x4_16 = *(uint16_u *)&local_458[4];
    v21->f0x0_32 = *(uint32_u *)local_458;
    *(uint32_u *)&g_14855f466 = *(uint32_u *)&g_14855f454;
    *(uint16_u *)&g_14855f46a = *(uint16_u *)&g_14855f458;
    *(uint16_u *)&g_14855f468 = (uint16_t)sub_145eb6fe0();
    v22 = sub_145eb6fc0();
    v23 = *(uint16_u *)&g_14855f46a;
    *(uint16_u *)&g_14855f466 = v22;
    v24 = *(uint32_u *)&g_14855f466;
    *(uint16_u *)&local_458[4] = v23;
    *(uint32_u *)local_458 = v24;
    v25 = (struct s_1432b5e50_46 *)sub_144d9c140(2, 6);
    if (v25 == NULL) {
        __trap("bp");
    }
    v25->f0x4_16 = *(uint16_u *)&local_458[4];
    v25->f0x0_32 = *(uint32_u *)local_458;
    v26 = *(uint16_u *)&g_14855f458;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f454;
    *(uint16_u *)&local_458[4] = v26;
    v27 = (struct s_1432b5e50_47 *)sub_144d9c140(2, 6);
    if (v27 == NULL) {
        __trap("bp");
    }
    v28 = *(uint16_u *)&local_458[4];
    *(ptr_u *)&local_1c8[72] = v27;
    v27->f0x4_16 = v28;
    v27->f0x0_32 = *(uint32_u *)local_458;
    v29 = *(uint16_u *)&g_14855f458;
    *(uint32_u *)&g_14855f46c = *(uint32_u *)&g_14855f454;
    v30 = *(uint16_u *)&g_149dd6f42;
    *(uint16_u *)&g_14855f470 = v29;
    *(uint16_u *)&local_458[4] = v29;
    *(uint16_u *)&g_14855f46c = v30;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f46c;
    v31 = (struct s_1432b5e50_48 *)sub_144d9c140(2, 6);
    if (v31 == NULL) {
        __trap("bp");
    }
    v32 = *(uint16_u *)&local_458[4];
    *(ptr_u *)&local_244[12] = v31;
    v31->f0x4_16 = v32;
    v31->f0x0_32 = *(uint32_u *)local_458;
    v33 = *(uint32_u *)&g_14855f454;
    v34 = *(uint8_t *)&g_14855f459;
    v35 = *(uint8_t *)&g_14a9583d8;
    v36 = (struct s_1432b5e50_49 *)sub_144d9c140(2, 6);
    if (v36 == NULL) {
        __trap("bp");
    }
    v36->f0x0_32 = v33;
    v36->f0x4_8 = v35;
    v36->f0x5_8 = v34;
    *(ptr_u *)&local_3c8[40] = v21;
    *(ptr_u *)&local_3f8[32] = v25;
    *(ptr_u *)&local_1c8[64] = v36;
    v37 = *(uint16_u *)&g_1490a2e78;
    v38 = (struct s_1432b5e50_50 *)sub_144d9c140(2, 6);
    if (v38 == NULL) {
        __trap("bp");
    }
    v38->f0x0_16 = v33;
    v38->f0x2_16 = v37;
    v38->f0x4_8 = v35;
    v38->f0x5_8 = v34;
    *(ptr_u *)&local_1c8[56] = v38;
    v39 = *(uint16_u *)&g_14855f454;
    v40 = *(uint16_u *)&g_1490a2e78;
    v41 = *(uint8_t *)&g_14855f459;
    v42 = *(uint8_t *)&g_14a9583d8;
    v43 = (struct s_1432b5e50_51 *)sub_144d9c140(2, 6);
    if (v43 == NULL) {
        __trap("bp");
    }
    v43->f0x0_16 = v39;
    v43->f0x2_16 = v40;
    v43->f0x4_8 = v42;
    v43->f0x5_8 = v41;
    *(ptr_u *)&local_22c[28] = v43;
    *(uint8_t *)&g_14855f476 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_14855f474 = *(uint16_u *)&g_148fcf8ca;
    v44 = sub_144fb0900();
    v45 = *(uint16_u *)&g_14855f476;
    *(uint16_u *)&g_14855f472 = v44;
    v46 = *(uint32_u *)&g_14855f472;
    *(uint16_u *)&local_458[4] = v45;
    *(uint32_u *)local_458 = v46;
    v47 = (struct s_1432b5e50_52 *)sub_144d9c140(2, 6);
    if (v47 == NULL) {
        __trap("bp");
    }
    v48 = *(uint16_u *)&local_458[4];
    *(ptr_u *)&local_1c8[48] = v47;
    v47->f0x4_16 = v48;
    v47->f0x0_32 = *(uint32_u *)local_458;
    *(uint16_u *)&g_14855f478 = (uint16_t)sub_144fb0900();
    v49 = *(uint16_u *)&g_148fcfa00;
    v50 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_14855f47e = *(uint16_u *)&g_14855f4b0;
    v51 = *(uint16_u *)&g_14855f4b2;
    *(uint16_u *)&g_14855f47a = v49;
    *(uint16_u *)&g_14855f480 = v49;
    *(uint8_t *)&g_14855f47c = v50;
    *(uint8_t *)&g_14855f482 = v50;
    *(uint16_u *)&g_14855f484 = v51;
    v52 = *(uint16_u *)&g_14855f4b4;
    *(uint16_u *)&g_14855f486 = v49;
    *(uint8_t *)&g_14855f488 = v50;
    *(uint16_u *)&g_14855f48a = v52;
    *(uint16_u *)&g_14855f48c = v49;
    *(uint8_t *)&g_14855f48e = v50;
    *(uint16_u *)&g_14855f496 = (uint16_t)sub_14010a0b0();
    *(uint16_u *)&g_14855f498 = v49;
    *(uint8_t *)&g_14855f49a = v50;
    *(uint16_u *)&g_14855f490 = (uint16_t)sub_145eb6fc0();
    v53 = *(uint32_u *)&g_14855f45a;
    *(uint16_u *)&g_14855f492 = v49;
    *(uint8_t *)&g_14855f494 = v50;
    *(uint32_u *)&g_14855f49c = v53;
    *(uint16_u *)&g_14855f4a0 = *(uint16_u *)&g_14855f45e;
    *(uint16_u *)&g_14855f49e = v49;
    *(uint16_u *)&g_14855f4a2 = (uint16_t)sub_145eb6fd0();
    *(uint16_u *)&g_14855f4a4 = *(uint16_u *)&g_149dd6f40;
    *(uint8_t *)&g_14855f4a6 = v50;
    v54 = *(uint16_u *)&g_14855f4a6;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f4a2;
    *(uint16_u *)&local_458[4] = v54;
    v55 = (struct s_1432b5e50_53 *)sub_144d9c140(2, 6);
    if (v55 == NULL) {
        __trap("bp");
    }
    v55->f0x4_16 = *(uint16_u *)&local_458[4];
    v55->f0x0_32 = *(uint32_u *)local_458;
    v56 = *(uint16_u *)&g_14855f47c;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f478;
    *(uint16_u *)&local_458[4] = v56;
    v57 = (struct s_1432b5e50_54 *)sub_144d9c140(2, 6);
    if (v57 == NULL) {
        __trap("bp");
    }
    v57->f0x4_16 = *(uint16_u *)&local_458[4];
    v57->f0x0_32 = *(uint32_u *)local_458;
    v58 = *(uint16_u *)&g_14855f482;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f47e;
    *(uint16_u *)&local_458[4] = v58;
    v59 = (struct s_1432b5e50_55 *)sub_144d9c140(2, 6);
    if (v59 == NULL) {
        __trap("bp");
    }
    v59->f0x4_16 = *(uint16_u *)&local_458[4];
    v59->f0x0_32 = *(uint32_u *)local_458;
    v60 = *(uint16_u *)&g_14855f488;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f484;
    *(uint16_u *)&local_458[4] = v60;
    v61 = (struct s_1432b5e50_56 *)sub_144d9c140(2, 6);
    if (v61 == NULL) {
        __trap("bp");
    }
    v61->f0x4_16 = *(uint16_u *)&local_458[4];
    v61->f0x0_32 = *(uint32_u *)local_458;
    v62 = *(uint16_u *)&g_14855f48e;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f48a;
    *(uint16_u *)&local_458[4] = v62;
    v63 = (struct s_1432b5e50_57 *)sub_144d9c140(2, 6);
    if (v63 == NULL) {
        __trap("bp");
    }
    v63->f0x4_16 = *(uint16_u *)&local_458[4];
    v63->f0x0_32 = *(uint32_u *)local_458;
    v64 = *(uint16_u *)&g_14855f49a;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f496;
    *(uint16_u *)&local_458[4] = v64;
    v65 = (struct s_1432b5e50_58 *)sub_144d9c140(2, 6);
    if (v65 == NULL) {
        __trap("bp");
    }
    v66 = *(uint16_u *)&local_458[4];
    *(ptr_u *)&local_22c[20] = v65;
    v65->f0x4_16 = v66;
    v65->f0x0_32 = *(uint32_u *)local_458;
    v67 = *(uint16_u *)&g_14855f494;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f490;
    *(uint16_u *)&local_458[4] = v67;
    v68 = (struct s_1432b5e50_59 *)sub_144d9c140(2, 6);
    if (v68 == NULL) {
        __trap("bp");
    }
    v69 = *(uint16_u *)&local_458[4];
    *(ptr_u *)&local_3c8[16] = v68;
    v68->f0x4_16 = v69;
    v68->f0x0_32 = *(uint32_u *)local_458;
    v70 = *(uint16_u *)&g_14855f4a0;
    *(uint32_u *)local_458 = *(uint32_u *)&g_14855f49c;
    *(uint16_u *)&local_458[4] = v70;
    v71 = (struct s_1432b5e50_60 *)sub_144d9c140(2, 6);
    if (v71 == NULL) {
        __trap("bp");
    }
    v72 = *(uint16_u *)&local_458[4];
    *(ptr_u *)&local_244[4] = v71;
    v71->f0x4_16 = v72;
    v71->f0x0_32 = *(uint32_u *)local_458;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        *(uint32_u *)local_244 = 4096;
        local_248 = 0x10000;
    } else {
        sub_1455db994();
        v73 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_244 = 4096;
        if (__builtin_expect(!!(v73->f0x8_8 != 0), 0)) {
            local_248 = 0x10000;
        } else {
            sub_1455db994();
            v74 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_248 = 0x10000;
            if (v74->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v75 = *(uint64_u *)&local_1e8[8];
    v76 = *(uint32_u *)&local_1e8[4];
    *(ptr_u *)local_458 = v15;
    local_bc = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_3c8 = v75;
    *(uint64_u *)&local_3c8[48] = v75;
    *(uint32_u *)&local_410[20] = v76;
    *(uint32_u *)&local_3c8[8] = v76;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_bc)), ((uint64_t)(&local_248)), ((uint64_t)(local_244)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_24c = 4096;
        local_250 = 0x10000;
    } else {
        sub_1455db994();
        v77 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_24c = 4096;
        if (__builtin_expect(!!(v77->f0x8_8 != 0), 0)) {
            local_250 = 0x10000;
        } else {
            sub_1455db994();
            v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_250 = 0x10000;
            if (v78->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v79 = *(uint64_u *)&local_3c8[48];
    v80 = *(uint32_u *)&local_410[20];
    *(ptr_u *)local_458 = v57;
    local_c0 = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_3c8 = v79;
    *(uint32_u *)&local_3c8[8] = v80;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_c0)), ((uint64_t)(&local_250)), ((uint64_t)(&local_24c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_254 = 4096;
        local_258 = 0x10000;
    } else {
        sub_1455db994();
        v81 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_254 = 4096;
        if (__builtin_expect(!!(v81->f0x8_8 != 0), 0)) {
            local_258 = 0x10000;
        } else {
            sub_1455db994();
            v82 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_258 = 0x10000;
            if (v82->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v83 = *(uint64_u *)&local_1c8[8];
    v84 = *(uint32_u *)&local_1c8[4];
    *(ptr_u *)local_458 = v59;
    local_c4 = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_3c8 = v83;
    v85 = *(uint8_t *)&g_146ade848;
    *(uint32_u *)&local_3c8[8] = v84;
    sub_1419f4070(v85, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_c4)), ((uint64_t)(&local_258)), ((uint64_t)(&local_254)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_25c = 4096;
        local_260 = 0x10000;
    } else {
        sub_1455db994();
        v86 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_25c = 4096;
        if (__builtin_expect(!!(v86->f0x8_8 != 0), 0)) {
            local_260 = 0x10000;
        } else {
            sub_1455db994();
            v87 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_260 = 0x10000;
            if (v87->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(ptr_u *)local_458 = v61;
    *(ptr_u *)local_3c8 = v11;
    *(uint32_u *)&local_458[8] = 1;
    *(uint32_u *)&local_3c8[8] = 1;
    v88 = *(uint8_t *)&g_146ade848;
    local_c8 = 2;
    sub_1419f4070(v88, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_260)), ((uint64_t)(&local_25c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_264 = 4096;
        local_268 = 0x10000;
    } else {
        sub_1455db994();
        v89 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_264 = 4096;
        if (__builtin_expect(!!(v89->f0x8_8 != 0), 0)) {
            local_268 = 0x10000;
        } else {
            sub_1455db994();
            v90 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_268 = 0x10000;
            if (v90->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v91 = *(uint64_u *)&local_1d8[8];
    v92 = *(uint32_u *)&local_1d8[4];
    *(ptr_u *)local_458 = v63;
    local_cc = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_3c8 = v91;
    v93 = *(uint8_t *)&g_146ade84c;
    *(uint32_u *)&local_3c8[8] = v92;
    sub_1419f4070(v93, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_cc)), ((uint64_t)(&local_268)), ((uint64_t)(&local_264)), 0);
    v94 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_1c8[32] = v61;
    *(ptr_u *)&local_1c8[24] = v63;
    if (__builtin_expect(!!(v94->f0x8_8 != 0), 0)) {
        local_26c = 4096;
        local_270 = 0x10000;
    } else {
        sub_1455db994();
        v95 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_26c = 4096;
        if (__builtin_expect(!!(v95->f0x8_8 != 0), 0)) {
            local_270 = 0x10000;
        } else {
            sub_1455db994();
            v96 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_270 = 0x10000;
            if (v96->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v97 = *(uint64_u *)&local_1f8[8];
    v98 = *(uint32_u *)&local_1f8[4];
    *(ptr_u *)local_458 = v15;
    local_d0 = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_3c8 = v97;
    *(uint32_u *)&local_3c8[8] = v98;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_d0)), ((uint64_t)(&local_270)), ((uint64_t)(&local_26c)), 0);
    v99 = *(uint64_t __seg_gs *)0x58;
    v100 = ((struct s_140003a10_33 *)(*(ptr_u *)(v99 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_3c8[32] = v57;
    *(ptr_u *)&local_1c8[88] = v11;
    *(ptr_u *)&local_1c8[40] = v59;
    if (__builtin_expect(!!(v100->f0x8_8 != 0), 0)) {
        local_274 = 4096;
        local_278 = 0x10000;
    } else {
        sub_1455db994();
        v99 = *(uint64_t __seg_gs *)0x58;
        v101 = ((struct s_140003a10_33 *)(*(ptr_u *)(v99 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_274 = 4096;
        if (__builtin_expect(!!(v101->f0x8_8 != 0), 0)) {
            local_278 = 0x10000;
        } else {
            sub_1455db994();
            v99 = *(uint64_t __seg_gs *)0x58;
            v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(v99 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_278 = 0x10000;
            if (v102->f0x8_8 == 0) {
                sub_1455db994();
                v99 = __clobbered_rcx;
            }
        }
    }
    *(ptr_u *)local_458 = v15;
    *(uint64_u *)local_3c8 = v97;
    local_d4 = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint32_u *)&local_3c8[8] = v98;
    v103 = sub_145523f70((v99 & 0xffffffffffffff00) | 2);
    sub_1419f4070((uint8_t)v103, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_d4)), ((uint64_t)(&local_278)), ((uint64_t)(&local_274)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        v104 = *(uint64_u *)&local_3c8[32];
        local_27c = 4096;
        local_280 = 0x10000;
    } else {
        sub_1455db994();
        v104 = *(uint64_u *)&local_3c8[32];
        v105 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_27c = 4096;
        if (__builtin_expect(!!(v105->f0x8_8 != 0), 0)) {
            local_280 = 0x10000;
        } else {
            sub_1455db994();
            v106 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_280 = 0x10000;
            if (v106->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)local_458 = v104;
    *(uint64_u *)local_3c8 = v97;
    local_d8 = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint32_u *)&local_3c8[8] = v98;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_280)), ((uint64_t)(&local_27c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_284 = 4096;
        local_288 = 0x10000;
    } else {
        sub_1455db994();
        v107 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_284 = 4096;
        if (__builtin_expect(!!(v107->f0x8_8 != 0), 0)) {
            local_288 = 0x10000;
        } else {
            sub_1455db994();
            v108 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_288 = 0x10000;
            if (v108->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v109 = *(uint64_u *)&local_208[8];
    v110 = *(uint32_u *)&local_208[4];
    *(ptr_u *)local_458 = v15;
    local_dc = 2;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_3c8 = v109;
    *(uint32_u *)&local_3c8[8] = v110;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_dc)), ((uint64_t)(&local_288)), ((uint64_t)(&local_284)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_28c = 4096;
        local_290 = 0x10000;
    } else {
        sub_1455db994();
        v111 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_28c = 4096;
        if (__builtin_expect(!!(v111->f0x8_8 != 0), 0)) {
            local_290 = 0x10000;
        } else {
            sub_1455db994();
            v112 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_290 = 0x10000;
            if (v112->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v113 = *(uint64_u *)&local_244[12];
    v114 = *(uint64_u *)&local_3c8[48];
    local_e0 = 1;
    *(uint64_u *)local_458 = v113;
    v115 = *(uint32_u *)&local_410[20];
    *(uint64_u *)local_3c8 = v114;
    *(uint32_u *)&local_458[8] = 1;
    *(uint32_u *)&local_3c8[8] = v115;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_e0)), ((uint64_t)(&local_290)), ((uint64_t)(&local_28c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_294 = 4096;
        local_298 = 0x10000;
    } else {
        sub_1455db994();
        v116 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_294 = 4096;
        if (__builtin_expect(!!(v116->f0x8_8 != 0), 0)) {
            local_298 = 0x10000;
        } else {
            sub_1455db994();
            v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_298 = 0x10000;
            if (v117->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v118 = *(uint64_u *)&local_244[12];
    local_e4 = 1;
    *(uint64_u *)local_3c8 = v97;
    *(uint32_u *)&local_3c8[8] = v98;
    *(uint64_u *)local_458 = v118;
    *(uint32_u *)&local_458[8] = 1;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3c8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_e4)), ((uint64_t)(&local_298)), ((uint64_t)(&local_294)), 0);
    *(uint128_t *)local_3c8 = 0;
    *(uint64_u *)local_458 = ((uint64_u)(sub_144e6b070()));
    sub_145d44e20(((struct s_140003fc0_0 *)(local_3c8)), local_458);
    v119 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_22c[4] = v55;
    if (__builtin_expect(!!(v119->f0x8_8 != 0), 0)) {
        local_29c = 4096;
        local_2a0 = 0x10000;
    } else {
        sub_1455db994();
        v120 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_29c = 4096;
        if (__builtin_expect(!!(v120->f0x8_8 != 0), 0)) {
            local_2a0 = 0x10000;
        } else {
            sub_1455db994();
            v121 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2a0 = 0x10000;
            if (v121->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v122 = *(uint64_u *)&local_3c8[8];
    v123 = *(uint32_u *)&local_3c8[4];
    *(ptr_u *)&local_1c8[80] = v17;
    *(ptr_u *)local_3f8 = v17;
    local_e8 = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmissionLiquidMask"));
    *(uint64_u *)local_468 = v122;
    *(uint32_u *)&local_468[8] = v123;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v124 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v124, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_2a0)), ((uint64_t)(&local_29c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2a4 = 4096;
        local_2a8 = 0x10000;
        v125 = *(uint64_u *)&local_244[4];
    } else {
        sub_1455db994();
        v126 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2a4 = 4096;
        if (__builtin_expect(!!(v126->f0x8_8 != 0), 0)) {
            local_2a8 = 0x10000;
            v125 = *(uint64_u *)&local_244[4];
        } else {
            sub_1455db994();
            v127 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2a8 = 0x10000;
            if (v127->f0x8_8 != 0) {
                v125 = *(uint64_u *)&local_244[4];
            } else {
                sub_1455db994();
                v125 = *(uint64_u *)&local_244[4];
            }
        }
    }
    *(uint64_u *)local_3f8 = v125;
    *(uint64_u *)local_468 = v122;
    local_ec = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint32_u *)&local_468[8] = v123;
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmissionLiquidMask"));
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v128 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v128, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_ec)), ((uint64_t)(&local_2a8)), ((uint64_t)(&local_2a4)), 0);
    if (v122 != 0) {
        sub_144d9c130(v122);
    }
    *(uint128_t *)local_3c8 = 0;
    *(uint64_u *)local_458 = sub_14578f4a0();
    *(uint64_u *)local_3f8 = ((uint64_u)(sub_1452b8c10()));
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_3c8)), local_3f8, local_458);
    v129 = *(uint64_u *)&local_3c8[40];
    v130 = *(uint64_u *)&local_22c[20];
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2ac = 4096;
        local_2b0 = 0x10000;
    } else {
        sub_1455db994();
        v131 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2ac = 4096;
        if (__builtin_expect(!!(v131->f0x8_8 != 0), 0)) {
            local_2b0 = 0x10000;
        } else {
            sub_1455db994();
            v132 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2b0 = 0x10000;
            if (v132->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v133 = *(uint64_u *)&local_3c8[8];
    v134 = *(uint32_u *)&local_3c8[4];
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmission"));
    *(uint64_u *)local_3f8 = v129;
    local_f0 = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint64_u *)local_468 = v133;
    *(uint64_u *)&local_3f8[24] = v133;
    *(uint32_u *)&local_468[8] = v134;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v135 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v135, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_f0)), ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2ac)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2b4 = 4096;
        local_2b8 = 0x10000;
    } else {
        sub_1455db994();
        v136 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2b4 = 4096;
        if (__builtin_expect(!!(v136->f0x8_8 != 0), 0)) {
            local_2b8 = 0x10000;
        } else {
            sub_1455db994();
            v137 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2b8 = 0x10000;
            if (v137->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v138 = *(uint64_u *)&local_3f8[24];
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmissionSpatter"));
    *(uint64_u *)local_3f8 = v129;
    local_f4 = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint64_u *)local_468 = v138;
    *(uint32_u *)&local_468[8] = v134;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v139 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v139, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_f4)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2b4)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2bc = 4096;
        local_2c0 = 0x10000;
    } else {
        sub_1455db994();
        v140 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2bc = 4096;
        if (__builtin_expect(!!(v140->f0x8_8 != 0), 0)) {
            local_2c0 = 0x10000;
        } else {
            sub_1455db994();
            v141 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2c0 = 0x10000;
            if (v141->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v142 = *(uint64_u *)&local_3f8[24];
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmission"));
    *(uint64_u *)local_3f8 = v130;
    local_f8 = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint64_u *)local_468 = v142;
    *(uint32_u *)&local_468[8] = v134;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v143 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v143, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_2c0)), ((uint64_t)(&local_2bc)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2c4 = 4096;
        local_2c8 = 0x10000;
    } else {
        sub_1455db994();
        v144 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2c4 = 4096;
        if (__builtin_expect(!!(v144->f0x8_8 != 0), 0)) {
            local_2c8 = 0x10000;
        } else {
            sub_1455db994();
            v145 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2c8 = 0x10000;
            if (v145->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v146 = *(uint64_u *)&local_3f8[24];
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmissionSpatter"));
    *(uint64_u *)local_3f8 = v130;
    local_fc = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint64_u *)local_468 = v146;
    *(uint32_u *)&local_468[8] = v134;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v147 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v147, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_fc)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2c4)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2cc = 4096;
        local_2d0 = 0x10000;
    } else {
        sub_1455db994();
        v148 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2cc = 4096;
        if (__builtin_expect(!!(v148->f0x8_8 != 0), 0)) {
            local_2d0 = 0x10000;
        } else {
            sub_1455db994();
            v149 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2d0 = 0x10000;
            if (v149->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v150 = *(uint64_u *)&local_3f8[24];
    *(ptr_u *)local_410 = ((ptr_u)("alphaTransmissiondecal"));
    *(uint64_u *)local_3f8 = v129;
    local_100 = 2;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint64_u *)local_468 = v150;
    *(uint32_u *)&local_468[8] = v134;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v151 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v151, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_100)), ((uint64_t)(&local_2d0)), ((uint64_t)(&local_2cc)), 0);
    v152 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_3c8[24] = v15;
    if (__builtin_expect(!!(v152->f0x8_8 != 0), 0)) {
        local_2d4 = 4096;
        local_2d8 = 0x10000;
    } else {
        sub_1455db994();
        v153 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2d4 = 4096;
        if (__builtin_expect(!!(v153->f0x8_8 != 0), 0)) {
            local_2d8 = 0x10000;
        } else {
            sub_1455db994();
            v154 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2d8 = 0x10000;
            if (v154->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v155 = *(uint64_u *)&local_3f8[32];
    v156 = *(uint64_u *)&local_a8[8];
    v157 = *(uint32_u *)&local_a8[4];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepass"));
    local_104 = 2;
    *(uint64_u *)local_3f8 = v155;
    *(uint64_u *)local_468 = v156;
    *(uint32_u *)&local_3f8[8] = 1;
    *(uint32_u *)&local_468[8] = v157;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v158 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v158, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_104)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2d4)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2dc = 4096;
        local_2e0 = 0x10000;
    } else {
        sub_1455db994();
        v159 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2dc = 4096;
        if (__builtin_expect(!!(v159->f0x8_8 != 0), 0)) {
            local_2e0 = 0x10000;
        } else {
            sub_1455db994();
            v160 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2e0 = 0x10000;
            if (v160->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v161 = *(uint64_u *)&local_3f8[32];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepassSpatter"));
    *(uint64_u *)local_468 = v156;
    local_108 = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v161;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v162 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v162, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_108)), ((uint64_t)(&local_2e0)), ((uint64_t)(&local_2dc)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2e4 = 4096;
        local_2e8 = 0x10000;
    } else {
        sub_1455db994();
        v163 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2e4 = 4096;
        if (__builtin_expect(!!(v163->f0x8_8 != 0), 0)) {
            local_2e8 = 0x10000;
        } else {
            sub_1455db994();
            v164 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2e8 = 0x10000;
            if (v164->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v165 = *(uint64_u *)&local_3f8[32];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepass_backface"));
    *(uint64_u *)local_468 = v156;
    local_10c = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v165;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v166 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v166, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_10c)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2e4)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2ec = 4096;
        local_2f0 = 0x10000;
    } else {
        sub_1455db994();
        v167 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2ec = 4096;
        if (v167->f0x8_8 != 0) {
            local_2f0 = 0x10000;
        } else {
            sub_1455db994();
            v168 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2f0 = 0x10000;
            if (v168->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v169 = *(uint64_u *)&local_3f8[32];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepassSpatter_backface"));
    *(uint64_u *)local_468 = v156;
    local_110 = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v169;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v170 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v170, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_110)), ((uint64_t)(&local_2f0)), ((uint64_t)(&local_2ec)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2f4 = 4096;
        local_2f8 = 0x10000;
    } else {
        sub_1455db994();
        v171 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2f4 = 4096;
        if (__builtin_expect(!!(v171->f0x8_8 != 0), 0)) {
            local_2f8 = 0x10000;
        } else {
            sub_1455db994();
            v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_2f8 = 0x10000;
            if (v172->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v173 = *(uint64_u *)&local_3c8[16];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepass"));
    *(uint64_u *)local_468 = v156;
    local_114 = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v173;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v174 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v174, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_114)), ((uint64_t)(&local_2f8)), ((uint64_t)(&local_2f4)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_2fc = 4096;
        local_300 = 0x10000;
    } else {
        sub_1455db994();
        v175 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2fc = 4096;
        if (__builtin_expect(!!(v175->f0x8_8 != 0), 0)) {
            local_300 = 0x10000;
        } else {
            sub_1455db994();
            v176 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_300 = 0x10000;
            if (v176->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v177 = *(uint64_u *)&local_3c8[16];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepassSpatter"));
    *(uint64_u *)local_468 = v156;
    local_118 = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v177;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v178 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v178, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_118)), ((uint64_t)(&local_300)), ((uint64_t)(&local_2fc)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_304 = 4096;
        local_308 = 0x10000;
    } else {
        sub_1455db994();
        v179 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_304 = 4096;
        if (v179->f0x8_8 != 0) {
            local_308 = 0x10000;
        } else {
            sub_1455db994();
            v180 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_308 = 0x10000;
            if (v180->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v181 = *(uint64_u *)&local_3c8[16];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepass_backface"));
    *(uint64_u *)local_468 = v156;
    local_11c = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v181;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v182 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v182, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_11c)), ((uint64_t)(&local_308)), ((uint64_t)(&local_304)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_30c = 4096;
        local_310 = 0x10000;
    } else {
        sub_1455db994();
        v183 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_30c = 4096;
        if (v183->f0x8_8 != 0) {
            local_310 = 0x10000;
        } else {
            sub_1455db994();
            v184 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_310 = 0x10000;
            if (v184->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v185 = *(uint64_u *)&local_3c8[16];
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepassSpatter_backface"));
    *(uint64_u *)local_468 = v156;
    local_120 = 2;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v185;
    *(uint32_u *)&local_3f8[8] = 1;
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v186 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v186, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_120)), ((uint64_t)(&local_310)), ((uint64_t)(&local_30c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_314 = 4096;
        local_318 = 0x10000;
    } else {
        sub_1455db994();
        v187 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_314 = 4096;
        if (__builtin_expect(!!(v187->f0x8_8 != 0), 0)) {
            local_318 = 0x10000;
        } else {
            sub_1455db994();
            v188 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_318 = 0x10000;
            if (v188->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v189 = *(uint64_u *)&local_3f8[32];
    *(uint64_u *)local_468 = v156;
    local_124 = 1;
    *(uint32_u *)&local_468[8] = v157;
    *(uint64_u *)local_3f8 = v189;
    *(uint32_u *)&local_3f8[8] = 1;
    *(ptr_u *)local_410 = ((ptr_u)("alphaPrepass"));
    sub_144dac8f0(local_458, local_410, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v190 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v190, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_3f8)), ((uint64_t)(&local_124)), ((uint64_t)(&local_318)), ((uint64_t)(&local_314)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_31c = 4096;
        local_320 = 0x10000;
    } else {
        sub_1455db994();
        v191 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_31c = 4096;
        if (__builtin_expect(!!(v191->f0x8_8 != 0), 0)) {
            local_320 = 0x10000;
        } else {
            sub_1455db994();
            v192 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_320 = 0x10000;
            if (v192->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v193 = *(uint64_u *)&local_3c8[24];
    v194 = *(uint64_u *)&local_3c8[48];
    v195 = *(uint32_u *)&local_410[20];
    local_128 = 2;
    *(uint64_u *)local_458 = v193;
    *(uint64_u *)local_3f8 = v194;
    *(uint32_u *)&local_3f8[8] = v195;
    *(uint32_u *)&local_458[8] = 1;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_3f8)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_128)), ((uint64_t)(&local_320)), ((uint64_t)(&local_31c)), 0);
    *(uint128_t *)local_3f8 = 0;
    *(uint64_u *)local_458 = sub_14578f4a0();
    *(uint64_u *)local_468 = ((uint64_u)(sub_1452b8c10()));
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_3f8)), local_468, local_458);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_324 = 4096;
        local_328 = 0x10000;
    } else {
        sub_1455db994();
        v196 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_324 = 4096;
        if (__builtin_expect(!!(v196->f0x8_8 != 0), 0)) {
            local_328 = 0x10000;
        } else {
            sub_1455db994();
            v197 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_328 = 0x10000;
            if (v197->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v198 = *(uint64_u *)&local_3c8[24];
    v199 = *(uint64_u *)&local_3f8[8];
    v200 = *(uint32_u *)&local_3f8[4];
    local_12c = 2;
    *(uint64_u *)local_458 = v198;
    *(uint64_u *)local_468 = v199;
    *(uint32_u *)&local_244[20] = v200;
    *(uint32_u *)&local_468[8] = v200;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)&local_22c[12] = v199;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_12c)), ((uint64_t)(&local_328)), ((uint64_t)(&local_324)), 0);
    *(ptr_u *)local_468 = ((ptr_u)("alphaOit"));
    sub_144dac8f0(local_458, local_468, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    sub_1415f2230(local_458);
    *(uint32_u *)local_22c = 0;
    v201 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v201 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_32c = 0x10000;
    } else {
        sub_1455db994();
        v201 = *(uint64_t __seg_gs *)0x58;
        v202 = ((struct s_140003a10_33 *)(*(ptr_u *)(v201 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_32c = 0x10000;
        if (v202->f0x8_8 == 0) {
            sub_1455db994();
            v201 = __clobbered_rcx;
        }
    }
    v203 = *(uint64_u *)&local_3c8[24];
    local_130 = 2;
    *(uint64_u *)local_458 = v203;
    v204 = *(uint64_u *)&local_3c8[48];
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_468 = v204;
    *(uint32_u *)&local_468[8] = *(uint32_u *)&local_410[20];
    v205 = sub_145523f70((v201 & 0xffffffffffffff00) | 2);
    sub_1419f4070((uint8_t)v205, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_130)), ((uint64_t)(&local_32c)), ((uint64_t)(local_22c)), 0);
    v206 = *(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v206 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_330 = 4096;
        local_334 = 0x10000;
    } else {
        sub_1455db994();
        v206 = *(uint64_t __seg_gs *)0x58;
        v207 = ((struct s_140003a10_33 *)(*(ptr_u *)(v206 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_330 = 4096;
        if (__builtin_expect(!!(v207->f0x8_8 != 0), 0)) {
            local_334 = 0x10000;
        } else {
            sub_1455db994();
            v206 = *(uint64_t __seg_gs *)0x58;
            v208 = ((struct s_140003a10_33 *)(*(ptr_u *)(v206 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_334 = 0x10000;
            if (v208->f0x8_8 == 0) {
                sub_1455db994();
                v206 = __clobbered_rcx;
            }
        }
    }
    v209 = *(uint64_u *)&local_3c8[32];
    local_134 = 2;
    *(uint64_u *)local_458 = v209;
    v210 = *(uint64_u *)&local_3c8[48];
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_468 = v210;
    *(uint32_u *)&local_468[8] = *(uint32_u *)&local_410[20];
    v211 = sub_145523f70((v206 & 0xffffffffffffff00) | 2);
    sub_1419f4070((uint8_t)v211, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_134)), ((uint64_t)(&local_334)), ((uint64_t)(&local_330)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_338 = 4096;
        local_33c = 0x10000;
    } else {
        sub_1455db994();
        v212 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_338 = 4096;
        if (__builtin_expect(!!(v212->f0x8_8 != 0), 0)) {
            local_33c = 0x10000;
        } else {
            sub_1455db994();
            v213 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_33c = 0x10000;
            if (v213->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v214 = *(uint64_u *)&local_3f8[24];
    v215 = *(uint64_u *)&local_3c8[40];
    local_138 = 2;
    *(uint64_u *)local_410 = v214;
    *(uint64_u *)local_468 = v215;
    *(uint32_u *)&local_468[8] = 1;
    *(uint32_u *)&local_410[8] = v134;
    local_3d0 = (uint64_t)"alphaTransmission";
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v216 = sub_1415f2230(local_458);
    v217 = sub_145523f70((uint32_t)v216);
    sub_1419f4070((uint8_t)v217, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_138)), ((uint64_t)(&local_33c)), ((uint64_t)(&local_338)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_340 = 4096;
        local_344 = 0x10000;
    } else {
        sub_1455db994();
        v218 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_340 = 4096;
        if (__builtin_expect(!!(v218->f0x8_8 != 0), 0)) {
            local_344 = 0x10000;
        } else {
            sub_1455db994();
            v219 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_344 = 0x10000;
            if (v219->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v220 = *(uint64_u *)&local_3f8[24];
    v221 = *(uint64_u *)&local_3c8[40];
    local_13c = 2;
    *(uint64_u *)local_410 = v220;
    *(uint64_u *)local_468 = v221;
    *(uint32_u *)&local_468[8] = 1;
    *(uint32_u *)&local_410[8] = v134;
    local_3d0 = (uint64_t)"alphaTransmissionSpatter";
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v222 = sub_1415f2230(local_458);
    v223 = sub_145523f70((uint32_t)v222);
    sub_1419f4070((uint8_t)v223, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_13c)), ((uint64_t)(&local_344)), ((uint64_t)(&local_340)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_348 = 4096;
        local_34c = 0x10000;
    } else {
        sub_1455db994();
        v224 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_348 = 4096;
        if (__builtin_expect(!!(v224->f0x8_8 != 0), 0)) {
            local_34c = 0x10000;
        } else {
            sub_1455db994();
            v225 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_34c = 0x10000;
            if (v225->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v226 = *(uint64_u *)&local_3f8[24];
    local_3d0 = (uint64_t)"alphaTransmission";
    *(uint64_u *)local_468 = v130;
    local_140 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint64_u *)local_410 = v226;
    *(uint32_u *)&local_410[8] = v134;
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v227 = sub_1415f2230(local_458);
    v228 = sub_145523f70((uint32_t)v227);
    sub_1419f4070((uint8_t)v228, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_140)), ((uint64_t)(&local_34c)), ((uint64_t)(&local_348)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_350 = 4096;
        local_354 = 0x10000;
    } else {
        sub_1455db994();
        v229 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_350 = 4096;
        if (v229->f0x8_8 != 0) {
            local_354 = 0x10000;
        } else {
            sub_1455db994();
            v230 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_354 = 0x10000;
            if (v230->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v231 = *(uint64_u *)&local_3f8[24];
    local_3d0 = (uint64_t)"alphaTransmissionSpatter";
    *(uint64_u *)local_468 = v130;
    local_144 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint64_u *)local_410 = v231;
    *(uint32_u *)&local_410[8] = v134;
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v232 = sub_1415f2230(local_458);
    v233 = sub_145523f70((uint32_t)v232);
    sub_1419f4070((uint8_t)v233, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_144)), ((uint64_t)(&local_354)), ((uint64_t)(&local_350)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        v234 = *(uint64_u *)&local_3f8[32];
        v235 = *(uint64_u *)&local_3c8[16];
        local_358 = 4096;
        local_35c = 0x10000;
    } else {
        sub_1455db994();
        v234 = *(uint64_u *)&local_3f8[32];
        v235 = *(uint64_u *)&local_3c8[16];
        v236 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_358 = 4096;
        if (__builtin_expect(!!(v236->f0x8_8 != 0), 0)) {
            local_35c = 0x10000;
        } else {
            sub_1455db994();
            v237 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_35c = 0x10000;
            if (v237->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)local_468 = v234;
    *(uint64_u *)local_410 = v156;
    local_148 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint32_u *)&local_410[8] = v157;
    local_3d0 = (uint64_t)"alphaPrepass";
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v238 = sub_1415f2230(local_458);
    v239 = sub_145523f70((uint32_t)v238);
    sub_1419f4070((uint8_t)v239, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_148)), ((uint64_t)(&local_35c)), ((uint64_t)(&local_358)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_360 = 4096;
        local_364 = 0x10000;
    } else {
        sub_1455db994();
        v240 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_360 = 4096;
        if (__builtin_expect(!!(v240->f0x8_8 != 0), 0)) {
            local_364 = 0x10000;
        } else {
            sub_1455db994();
            v241 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_364 = 0x10000;
            if (v241->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)local_468 = v234;
    *(uint64_u *)local_410 = v156;
    local_14c = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint32_u *)&local_410[8] = v157;
    local_3d0 = (uint64_t)"alphaPrepassSpatter";
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v242 = sub_1415f2230(local_458);
    v243 = sub_145523f70((uint32_t)v242);
    sub_1419f4070((uint8_t)v243, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_14c)), ((uint64_t)(&local_364)), ((uint64_t)(&local_360)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_368 = 4096;
        local_36c = 0x10000;
    } else {
        sub_1455db994();
        v244 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_368 = 4096;
        if (__builtin_expect(!!(v244->f0x8_8 != 0), 0)) {
            local_36c = 0x10000;
        } else {
            sub_1455db994();
            v245 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_36c = 0x10000;
            if (v245->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)local_468 = v235;
    *(uint64_u *)local_410 = v156;
    local_150 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint32_u *)&local_410[8] = v157;
    local_3d0 = (uint64_t)"alphaPrepass";
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v246 = sub_1415f2230(local_458);
    v247 = sub_145523f70((uint32_t)v246);
    sub_1419f4070((uint8_t)v247, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_150)), ((uint64_t)(&local_36c)), ((uint64_t)(&local_368)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_370 = 4096;
        local_374 = 0x10000;
    } else {
        sub_1455db994();
        v248 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_370 = 4096;
        if (__builtin_expect(!!(v248->f0x8_8 != 0), 0)) {
            local_374 = 0x10000;
        } else {
            sub_1455db994();
            v249 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_374 = 0x10000;
            if (v249->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)local_468 = v235;
    *(uint64_u *)local_410 = v156;
    local_154 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint32_u *)&local_410[8] = v157;
    local_3d0 = (uint64_t)"alphaPrepassSpatter";
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v250 = sub_1415f2230(local_458);
    v251 = sub_145523f70((uint32_t)v250);
    sub_1419f4070((uint8_t)v251, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_154)), ((uint64_t)(&local_374)), ((uint64_t)(&local_370)), 0);
    v252 = *(uint64_u *)&local_22c[28];
    v253 = *(uint64_u *)&local_1e8[8];
    v254 = *(uint32_u *)&local_1e8[4];
    *(uint64_u *)local_458 = v252;
    *(uint64_u *)local_468 = v253;
    *(uint32_u *)&local_458[8] = 1;
    *(uint32_u *)&local_468[8] = v254;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(sub_141adcc20(((void *)("standard_vehicle_glass_crack")), 0))), 2, 0xfffff, ((uint64_t)(local_468)), ((uint64_t)(local_458)));
    v255 = *(uint64_u *)&local_22c[12];
    v256 = *(uint32_u *)&local_244[20];
    *(uint64_u *)local_458 = v252;
    *(uint32_u *)&local_458[8] = 1;
    *(uint64_u *)local_468 = v255;
    *(uint32_u *)&local_468[8] = v256;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(sub_141adcc20(((void *)("standard_vehicle_glass_crack")), 0))), 2, 0xfffff, ((uint64_t)(local_468)), ((uint64_t)(local_458)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v257 = *(uint64_u *)&local_22c[4];
        local_378 = 4096;
    } else {
        sub_1455db994();
        v257 = *(uint64_u *)&local_22c[4];
        v258 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_378 = 4096;
        if (v258->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v259 = *(uint64_u *)&local_3c8[24];
    local_15c = 0xffffffff;
    *(uint64_u *)local_468 = v253;
    local_158 = 0x10000;
    *(uint32_u *)&local_468[8] = v254;
    *(uint64_u *)local_458 = v259;
    v260 = *(uint8_t *)&g_14ab1a4ec;
    *(uint32_u *)&local_458[8] = 1;
    sub_1419f4070(v260, 0xfffff, ((uint64_t)(local_468)), ((struct s_140004ce0_1 *)(local_458)), ((uint64_t)(&local_15c)), ((uint64_t)(&local_158)), ((uint64_t)(&local_378)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_37c = 4096;
        local_380 = 0x10000;
    } else {
        sub_1455db994();
        v261 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_37c = 4096;
        if (__builtin_expect(!!(v261->f0x8_8 != 0), 0)) {
            local_380 = 0x10000;
        } else {
            sub_1455db994();
            v262 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_380 = 0x10000;
            if (v262->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v263 = *(uint64_u *)&local_b8[8];
    v264 = *(uint32_u *)&local_b8[4];
    local_3d0 = (uint64_t)"windshieldwipermask";
    *(uint64_u *)local_468 = v257;
    local_160 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint64_u *)local_410 = v263;
    *(uint32_u *)&local_410[8] = v264;
    sub_144dac8f0(local_458, &local_3d0, 64);
    sub_1419f4000(local_458, ((void *)("_draw")), 64);
    v265 = sub_1415f2230(local_458);
    sub_1419f4070((uint8_t)v265, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_160)), ((uint64_t)(&local_380)), ((uint64_t)(&local_37c)), 0);
    *(uint128_t *)local_458 = 0;
    *(uint64_u *)local_468 = ((uint64_u)(sub_144e6b070()));
    *(uint64_u *)local_410 = ((uint64_u)(sub_14131e9c0()));
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_458)), local_410, local_468);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        v266 = *(uint64_u *)&local_3c8[24];
        v267 = *(uint64_u *)&local_3c8[40];
        local_384 = 4096;
        local_388 = 0x10000;
    } else {
        sub_1455db994();
        v266 = *(uint64_u *)&local_3c8[24];
        v267 = *(uint64_u *)&local_3c8[40];
        v268 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_384 = 4096;
        if (__builtin_expect(!!(v268->f0x8_8 != 0), 0)) {
            local_388 = 0x10000;
        } else {
            sub_1455db994();
            v269 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_388 = 0x10000;
            if (v269->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v270 = *(uint64_u *)&local_458[8];
    v271 = *(uint32_u *)&local_458[4];
    *(uint64_u *)local_468 = v266;
    local_164 = 2;
    *(uint32_u *)&local_468[8] = 1;
    *(uint64_u *)local_410 = v270;
    *(uint32_u *)&local_410[8] = v271;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_164)), ((uint64_t)(&local_388)), ((uint64_t)(&local_384)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        local_38c = 4096;
        local_390 = 0x10000;
    } else {
        sub_1455db994();
        v272 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_38c = 4096;
        if (__builtin_expect(!!(v272->f0x8_8 != 0), 0)) {
            local_390 = 0x10000;
        } else {
            sub_1455db994();
            v273 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_390 = 0x10000;
            if (v273->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    v274 = *(uint64_u *)&local_3c8[32];
    *(uint64_u *)local_410 = v270;
    local_168 = 2;
    *(uint32_u *)&local_410[8] = v271;
    *(uint64_u *)local_468 = v274;
    *(uint32_u *)&local_468[8] = 1;
    sub_1419f4070(2, 0xfffff, ((uint64_t)(local_410)), ((struct s_140004ce0_1 *)(local_468)), ((uint64_t)(&local_168)), ((uint64_t)(&local_390)), ((uint64_t)(&local_38c)), 0);
    if (v270 != 0) {
        sub_144d9c130(v270);
    }
    sub_145c43870();
    sub_14222d390(12);
    sub_140b5b6f0();
    v275 = *(uint64_u *)&local_22c[12];
    if (v275 != 0) {
        sub_144d9c130(v275);
    }
    v276 = *(uint64_u *)&local_3f8[24];
    v277 = *(uint64_u *)&local_1c8[80];
    if (v276 != 0) {
        sub_144d9c130(v276);
    }
    sub_144d9c130(*(uint64_u *)&local_244[4]);
    sub_144d9c130(*(uint64_u *)&local_3c8[16]);
    sub_144d9c130(*(uint64_u *)&local_22c[20]);
    sub_144d9c130(*(uint64_u *)&local_1c8[24]);
    sub_144d9c130(*(uint64_u *)&local_1c8[32]);
    sub_144d9c130(*(uint64_u *)&local_1c8[40]);
    sub_144d9c130(*(uint64_u *)&local_3c8[32]);
    sub_144d9c130(v257);
    sub_144d9c130(*(uint64_u *)&local_1c8[48]);
    sub_144d9c130(*(uint64_u *)&local_22c[28]);
    sub_144d9c130(*(uint64_u *)&local_1c8[56]);
    sub_144d9c130(*(uint64_u *)&local_1c8[64]);
    sub_144d9c130(*(uint64_u *)&local_244[12]);
    sub_144d9c130(*(uint64_u *)&local_1c8[72]);
    sub_144d9c130(*(uint64_u *)&local_3f8[32]);
    sub_144d9c130(v267);
    sub_144d9c130(v277);
    sub_144d9c130(v266);
    v278 = *(uint64_u *)&local_1d8[8];
    if (v278 != 0) {
        sub_144d9c130(v278);
    }
    v279 = *(uint64_u *)&local_98[8];
    if (v279 != 0) {
        sub_144d9c130(v279);
    }
    sub_144d9c130(*(uint64_u *)&local_1c8[88]);
    v280 = *(uint64_u *)&local_1c8[8];
    if (v280 != 0) {
        sub_144d9c130(v280);
    }
    v281 = *(uint64_u *)&local_88[8];
    if (v281 != 0) {
        sub_144d9c130(v281);
    }
    if (v263 != 0) {
        sub_144d9c130(v263);
    }
    v282 = *(uint64_u *)&local_78[8];
    if (v282 != 0) {
        sub_144d9c130(v282);
    }
    if (v156 != 0) {
        sub_144d9c130(v156);
    }
    v283 = *(uint64_u *)&local_68[8];
    if (v283 != 0) {
        sub_144d9c130(v283);
    }
    v284 = *(uint64_u *)&local_208[8];
    if (v284 != 0) {
        sub_144d9c130(v284);
    }
    v285 = *(uint64_u *)&local_1f8[8];
    if (v285 != 0) {
        sub_144d9c130(v285);
    }
    if (v253 != 0) {
        sub_144d9c130(v253);
    }
    return;
}

struct class_1463de920 *class_1463de920::deleting_dtor(uint32_t a2)
{
    sub_1432ba0e0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t sub_1432b9e50(struct s_140369a80_0 *a1)
{
    return sub_1432ba0c0(a1);
}

void sub_1432b9e60(struct s_140369a80_0 *a1)
{
    struct s_1432b9e60_36 *v1;
    struct s_1432b9e60_37 *v2;
    uint64_t v3, v5, v9, v10;
    struct s_1432b9e60_38 *v4, *v6;
    struct s_1432b9e60_41 *v7;
    struct s_1432b9e60_42 *v8;
    uint8_t local_10[6];

    sub_1402e6e70(a1, 12);
    sub_1403c9760(2);
    sub_140a689a0();
    sub_140205d30(0, 0);
    sub_145215520();
    sub_140a766a0(0);
    sub_140369e10(19);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9253c8 + 40)));
    v2 = (struct s_1432b9e60_37 *)v1->f0x8_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if ((uint16_t)((uint32_t)v2->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v5 = (uint64_t)local_10;
    } else {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        *(uint32_u *)local_10 = v1->f0x12_32;
        v4->f0x121a4_8 = 1;
        v5 = (uint64_t)local_10;
    }
    sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(v5)), 259);
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a92d4b0 + 40)));
    v8 = (struct s_1432b9e60_42 *)v7->f0x8_64;
    if ((uint16_t)((uint32_t)v8->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v9 = (uint64_t)local_10;
    } else {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_10[4] = v7->f0x16_16;
        *(uint32_u *)local_10 = v7->f0x12_32;
        v6->f0x121a4_8 = 1;
        v9 = (uint64_t)local_10;
    }
    sub_144dbce00(v6, 0, v8, ((struct s_140037f30_1 *)(v9)), 259);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v3)), 27);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v10 == 1) {
        *(uint8_t *)v10 = 0;
    }
    sub_142030a80(0);
    sub_1425cfcd0();
    sub_1425d1230();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_142622e60();
    sub_14200f610(__noarg, __noarg); return;
}

int8_t sub_1432ba0c0(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 10, 1);
    sub_143373eb0();
    return sub_145004160();
}

void sub_1432ba0e0(struct class_1463de920 *a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14855f4a8 = 0;
    if (a1->f0x7ba_16 != 0) {
        v1 = a1->f0x7b0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}

int8_t sub_1432ba120(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;

    v1 = (void *)a7;
    if (*(uint8_t *)(((char *)(v1)) + 312) != 25) {
        return 0;
    }
    return (*(uint8_t *)(((char *)(v1)) + 1732) & 0x40) >> 6;
}

void sub_1432ba140(struct class_1463de920 *a1, struct s_1432ba140_1 *a2)
{
    uint64_t v1, v3, v7, v9, v14, v16, v17, v18, v25, v29, v30, v34, v35, v36, v41, v46, v47, v53;
    uint32_t v2;
    uint8_t v4, v11, v22, v23, v26, v28, v33, v38, v39, v40, v43, v45, v50, v51, v55, v56, v57, v58;
    struct s_1432ba140_39 *v5;
    struct s_1432ba140_40 *v6;
    struct s_1432ba140_41 *v8, *v10, *v19, *v42, *v52, *v54;
    struct s_1432ba140_33 *v12;
    struct s_145003f30_0 *v13;
    struct class_14641ce20 *v15;
    void *v20;
    struct s_1432ba140_48 *v21;
    struct s_1432ba140_49 *v24;
    uint16_t v27, v31, v32, v44, v48;
    int32_t v37, v49;
    uint8_t local_7d1;
    uint64_t local_7d0;
    uint8_t local_7c8[77];
    uint8_t local_778[6];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d59bd8 + 40)));
    v6 = (struct s_1432ba140_40 *)v5->f0x8_64;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    if ((uint16_t)((uint32_t)v6->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v6->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_778 = 0xffffffff;
        *(uint16_u *)&local_778[4] = 0xffff;
        v9 = (uint64_t)local_778;
    } else {
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        *(uint16_u *)&local_778[4] = v5->f0x16_16;
        *(uint32_u *)local_778 = v5->f0x12_32;
        v8->f0x121a4_8 = 1;
        v9 = (uint64_t)local_778;
    }
    sub_144dbce00(v8, 0, v6, ((struct s_140037f30_1 *)(v9)), 259);
L_b14:
    sub_145338c60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v7)), 27);
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    if (v10->f0x12368_32 != 255) {
        v10->f0x12368_32 = 255;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123e8_32 != 255) << 25) | (v10->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    v11 = *(uint8_t *)&g_149c3d7e4;
    if (v10->f0x1236c_8 != v11) {
        v10->f0x1236c_8 = v11;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ec_8 != v11) << 19) | (v10->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_144fc6c00();
    sub_1437510c0(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_1432ba140_33 *)*(uint64_t __seg_gs *)0x58;
    v13 = ((struct s_140031a00_35 *)(*(ptr_u *)(v12->f0x0_64 + 4792)));
    memcpy(local_778, v13, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_778)), 0.0, 0.0);
    v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(((struct s_140031a00_35 *)(local_778)), v14);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_7c8)));
    *(ptr_u *)&local_7c8[8] = (void *)sub_145383100;
    v15 = ((struct class_14641ce20 *)(*(ptr_u *)&g_149c3b740));
    *(uint8_t *)&local_7c8[56] = 1;
    *(uint32_u *)&local_7c8[68] = 0;
    *(uint8_t *)&local_7c8[76] = 0;
    *(ptr_u *)local_7c8 = (void *)sub_1432ba120;
    v16 = (uint32_t)sub_1450e52e0(((void *)(v15->f0x520_64)), 35);
    v17 = a1->f0xc_32;
    v18 = *(int32_u *)&g_14a210d14;
    if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    v20 = ((char *)((void *)v19)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v20 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v20)) + 8) = 0x3f8000003f800000;
        v19->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v19)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v19->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    if (v19->f0x12360_64 != -1) {
        v19->f0x12360_64 = 0xffffffffffffffff;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v22 = v21->f0x8_8;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = v22;
    } else {
        sub_1455db994();
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v23 = v24->f0x8_8;
    }
    v25 = v18 * 1352;
    v26 = a2->f0x13_8;
    local_7d1 = v19->f0x12742_8;
    if (v26 != 67) {
        if (v23 == 0) {
            sub_1455db994();
            v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        }
        v27 = *(uint16_u *)&g_14855f480;
        if (__builtin_expect(!!(v19->f0x1236e_16 != v27), 0)) {
            v19->f0x1236e_16 = v27;
            v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v27) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
        }
        v28 = *(uint8_t *)&g_14855f482;
        if (v19->f0x1236c_8 != v28) {
            v19->f0x1236c_8 = v28;
            v29 = v19->f0x12520_64;
            if (__builtin_expect(!!(v19->f0x123ec_8 == v28), 0)) {
                v30 = v29 & 0xfffffffffff7ffff;
            } else {
                v30 = v29 | 0x80000;
            }
            v19->f0x12520_64 = v30;
        }
        v31 = *(uint16_u *)&g_14855f47e;
    } else {
        if (v23 == 0) {
            sub_1455db994();
            v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        }
        v32 = *(uint16_u *)&g_14855f486;
        if (__builtin_expect(!!(v19->f0x1236e_16 != v32), 0)) {
            v19->f0x1236e_16 = v32;
            v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v32) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
        }
        v33 = *(uint8_t *)&g_14855f488;
        if (v19->f0x1236c_8 != v33) {
            v19->f0x1236c_8 = v33;
            v34 = v19->f0x12520_64;
            if (v19->f0x123ec_8 == v33) {
                v35 = v34 & 0xfffffffffff7ffff;
            } else {
                v35 = v34 | 0x80000;
            }
            v19->f0x12520_64 = v35;
        }
        v31 = *(uint16_u *)&g_14855f484;
    }
    if (__builtin_expect(!!(v19->f0x12378_16 != v31), 0)) {
        v19->f0x12378_16 = v31;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    v36 = v25 + 0x1497e0060;
    v37 = *(uint32_u *)&g_146ade848;
    v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v37 < 0), 0)) {
        if (v38 != 0) {
            v19->f0x12741_16 = 512;
            goto L_b58;
        }
        sub_1455db994();
        v39 = 2;
    } else if (v38 == 0) {
        sub_1455db994();
        v39 = v37;
    } else {
        v39 = v37;
    }
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v19->f0x12741_8 = 0;
    v19->f0x12742_8 = v39;
    if (v40 == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
L_b58:
    local_7d0 = (uint64_t)a2;
    sub_1450a5da0(v19, 1, &local_7d0, 0, 0, 0, 0, 0);
    v41 = v36 + v17 * 24 + 8;
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v41 + 1584)), 1, 1, v16, 1, 0xffffffff, ((uint64_t)(local_7c8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v43 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v42->f0x1237c_8 = 0;
        if (v43 == 0) {
            sub_1455db994();
            v42 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        }
    } else {
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v42->f0x1237c_8 = 0;
    }
    v44 = *(uint16_u *)&g_14855f48c;
    if (__builtin_expect(!!(v42->f0x1236e_16 != v44), 0)) {
        v42->f0x1236e_16 = v44;
        v42->f0x12520_64 = ((uint32_t)(v42->f0x123ee_16 != v44) << 20) | (v42->f0x12520_64 & 0xffffffffffefffff);
    }
    v45 = *(uint8_t *)&g_14855f48e;
    if (v42->f0x1236c_8 != v45) {
        v42->f0x1236c_8 = v45;
        v46 = v42->f0x12520_64;
        if (__builtin_expect(!!(v42->f0x123ec_8 == v45), 0)) {
            v47 = v46 & 0xfffffffffff7ffff;
        } else {
            v47 = v46 | 0x80000;
        }
        v42->f0x12520_64 = v47;
    }
    v48 = *(uint16_u *)&g_14855f48a;
    if (v42->f0x12378_16 != v48) {
        v42->f0x12378_16 = v48;
        v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
    }
    v49 = *(uint32_u *)&g_146ade84c;
    v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v49 < 0) {
        v51 = 2;
    } else {
        v51 = v49;
    }
    if (v50 == 0) {
        sub_1455db994();
    }
    v52 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    v52->f0x12741_8 = 0;
    v52->f0x12742_8 = v51;
    v53 = *(uint64_u *)&g_1492c7468;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    local_7d0 = v53;
    sub_1450a5da0(v52, v53 != 0, &local_7d0, 0, 0, 0, 0, 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v41 + 1584)), 1, 1, v16, 1, 0xffffffff, ((uint64_t)(local_7c8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v55 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v54->f0x1237c_8 = 0;
        if (__builtin_expect(!!(v55 == 0), 0)) {
            sub_1455db994();
            v54 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
            v56 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v57 = local_7d1;
            v54->f0x12741_8 = 0;
            v54->f0x12742_8 = v57;
            if (v56 != 0) goto L_b76;
            sub_1455db994();
            v54 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
            goto L_b76;
        }
    } else {
        v54 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v54->f0x1237c_8 = 0;
    }
    v58 = local_7d1;
    v54->f0x12741_8 = 0;
    v54->f0x12742_8 = v58;
L_b76:
    if (v54->f0x12360_64 != -1) {
        v54->f0x12360_64 = 0xffffffffffffffff;
        v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v7)));
    sub_1437510c0(0);
    sub_145003f30(v13, v14);
    sub_1400c4de0(1);
    return;
}
