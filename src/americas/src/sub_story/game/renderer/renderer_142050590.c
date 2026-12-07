#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142050590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142050590(struct s_142050590_0 *a1, struct s_142050590_1 *a2, struct s_142050590_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t r13;
    struct s_142050590_1 *rbp;
    void *v1, *v30, *v62, *v77, *v96, *v128, *v143, *v145, *v173, *v207, *v222, *v224, *v279, *v296, *v327,
        *v379, *v398, *v408, *v412;
    float v2, v239, v295;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v79, v81, v158;
    uint32_t v10, v11, v155, v234, v237, v294, v353, v354;
    uint64_t v13, v17, v29, v31, v37, v38, v39, v44, v46, v47, v48, v49, v54, v58, v63, v65, v70, v75,
        v78, v80, v83, v95, v97, v103, v104, v105, v110, v112, v113, v114, v115, v120, v124, v129, v131,
        v136, v141, v147, v157, v160, v172, v174, v180, v181, v187, v190, v191, v192, v193, v199, v203,
        v208, v210, v215, v220, v236, v240, v243, v251, v259, v265, v271, v275, v280, v287, v293, v298,
        v300, v317, v323, v326, v329, v333, v335, v339, v349, v350, v352, v358, v360, v361, v362, v363,
        v364, v365, v367, v380, v382, v387, v392, v394, v397, v400, v406, v422, v423, v425, v429, v431,
        v432, v433, v434, v435;
    v256_t v14, v16, v368, v369, v404, v405;
    struct s_142050590_34 *v15, *v82, *v150, *v159, *v229, *v238, *v299, *v366;
    struct s_142050590_60 *v18;
    uint8_t v19, v20, v27, v32, v34, v36, v41, v42, v45, v51, v53, v67, v68, v72, v73, v76, v85, v86,
        v93, v98, v100, v102, v107, v108, v111, v117, v119, v133, v134, v138, v139, v142, v146, v148,
        v152, v153, v156, v162, v163, v170, v175, v177, v179, v182, v184, v185, v188, v189, v194, v196,
        v198, v212, v213, v217, v218, v221, v225, v226, v227, v231, v232, v235, v242, v250, v254, v256,
        v257, v260, v262, v263, v266, v268, v270, v282, v284, v285, v288, v290, v291, v297, v302, v303,
        v312, v314, v315, v318, v320, v321, v325, v330, v331, v342, v343, v344, v345, v348, v351, v355,
        v357, v371, v372, v384, v385, v389, v390, v393, v396, v401, v402, v415, v416, v417, v418, v421,
        v424, v426, v428;
    struct s_142050590_61 *v21;
    struct s_142050590_36 *v22, *v55, *v88, *v121, *v165, *v200, *v245, *v272, *v305, *v336, *v374, *v409;
    struct s_142050590_62 *v23;
    struct s_142050590_63 *v24;
    struct s_142050590_37 *v25, *v59, *v91, *v125, *v168, *v204, *v248, *v276, *v308, *v340, *v377, *v413;
    struct s_142050590_64 *v26;
    struct s_142050590_66 *v28;
    struct s_142050590_68 *v33;
    struct s_142050590_87 *v35;
    struct s_142050590_88 *v40;
    struct s_142050590_89 *v43;
    struct s_142050590_35 *v50;
    struct s_142050590_171 *v52;
    struct s_142050590_172 *v56;
    struct s_142050590_173 *v57;
    struct s_142050590_174 *v60;
    struct s_142050590_39 *v61;
    struct s_142050590_38 *v64;
    struct s_142050590_175 *v66;
    struct s_142050590_176 *v69;
    struct s_142050590_177 *v71;
    struct s_142050590_178 *v74;
    struct s_142050590_69 *v84;
    struct s_142050590_70 *v87;
    struct s_142050590_71 *v89;
    struct s_142050590_72 *v90;
    struct s_142050590_73 *v92;
    struct s_142050590_75 *v94;
    struct s_142050590_77 *v99;
    struct s_142050590_90 *v101;
    struct s_142050590_91 *v106;
    struct s_142050590_92 *v109;
    struct s_142050590_42 *v116;
    struct s_142050590_158 *v118;
    struct s_142050590_181 *v122;
    struct s_142050590_159 *v123;
    struct s_142050590_170 *v126;
    struct s_142050590_44 *v127;
    struct s_142050590_43 *v130;
    struct s_142050590_160 *v132;
    struct s_142050590_161 *v135;
    struct s_142050590_162 *v137;
    struct s_142050590_163 *v140;
    struct s_142050590_165 *v144;
    struct s_142050590_166 *v149;
    struct s_142050590_167 *v151;
    struct s_142050590_168 *v154;
    struct s_142050590_78 *v161;
    struct s_142050590_79 *v164;
    struct s_142050590_80 *v166;
    struct s_142050590_81 *v167;
    struct s_142050590_82 *v169;
    struct s_142050590_84 *v171;
    struct s_142050590_86 *v176;
    struct s_142050590_93 *v178;
    struct s_142050590_94 *v183;
    struct s_142050590_95 *v186;
    struct s_142050590_47 *v195;
    struct s_142050590_144 *v197;
    struct s_142050590_157 *v201;
    struct s_142050590_145 *v202;
    struct s_142050590_146 *v205;
    struct s_142050590_49 *v206;
    struct s_142050590_48 *v209;
    struct s_142050590_147 *v211;
    struct s_142050590_148 *v214;
    struct s_142050590_149 *v216;
    struct s_142050590_150 *v219;
    struct s_142050590_152 *v223;
    struct s_142050590_153 *v228;
    struct s_142050590_154 *v230;
    struct s_142050590_155 *v233;
    struct s_142050590_108 *v241;
    struct s_142050590_109 *v244;
    struct s_142050590_110 *v246;
    struct s_142050590_111 *v247;
    struct s_142050590_112 *v249;
    struct s_142050590_114 *v252;
    struct s_142050590_113 *v253;
    struct s_142050590_115 *v255;
    struct s_142050590_116 *v258;
    struct s_142050590_117 *v261;
    struct s_142050590_118 *v264;
    struct s_142050590_52 *v267;
    struct s_142050590_126 *v269;
    struct s_142050590_143 *v273;
    struct s_142050590_127 *v274;
    struct s_142050590_128 *v277;
    struct s_142050590_54 *v278;
    struct s_142050590_53 *v281;
    struct s_142050590_129 *v283;
    struct s_142050590_130 *v286;
    struct s_142050590_131 *v289;
    struct s_142050590_132 *v292;
    struct s_142050590_182 *v301;
    struct s_142050590_183 *v304;
    struct s_142050590_184 *v306;
    struct s_142050590_185 *v307;
    struct s_142050590_186 *v309;
    struct s_142050590_102 *v310;
    struct s_142050590_187 *v311;
    struct s_142050590_189 *v313;
    struct s_142050590_190 *v316;
    struct s_142050590_191 *v319;
    struct s_142050590_192 *v322;
    struct s_142050590_120 *v324;
    struct s_142050590_194 *v328;
    struct s_142050590_195 *v332;
    struct s_142050590_121 *v334;
    struct s_142050590_122 *v337;
    struct s_142050590_123 *v338;
    struct s_142050590_124 *v341;
    struct s_142050590_196 *v346;
    struct s_142050590_197 *v347;
    struct s_142050590_198 *v356;
    struct s_142050590_199 *v359;
    struct s_142050590_96 *v370;
    struct s_142050590_97 *v373;
    struct s_142050590_98 *v375;
    struct s_142050590_99 *v376;
    struct s_142050590_100 *v378;
    struct s_142050590_101 *v381;
    struct s_142050590_103 *v383;
    struct s_142050590_104 *v386;
    struct s_142050590_105 *v388;
    struct s_142050590_106 *v391;
    struct s_142050590_57 *v395;
    struct s_142050590_135 *v399;
    struct s_142050590_136 *v403;
    struct s_142050590_137 *v407;
    struct s_142050590_142 *v410;
    struct s_142050590_138 *v411;
    struct s_142050590_141 *v414;
    struct s_142050590_139 *v419;
    struct s_142050590_140 *v420;
    struct s_142050590_201 *v427;
    struct s_142050590_202 *v430;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (void *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a1;
    v6 = a1->f0x4_32;
    v7 = a1->f0x8_32;
    v8 = *(uint128_t *)((void *)a1 + 16);
    v9 = *(uint128_t *)((void *)a1 + 32);
    v10 = a1->f0x24_32;
    v11 = a1->f0x28_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = (uint128_t)as_u32(a4);
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (!(*(uint8_t *)v13 == 0)) {
        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v51 = v50->f0x8_8;
        if (v51 == 0) {
            sub_1455db994();
            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v53 = v52->f0x8_8;
        } else {
            v53 = v51;
        }
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v55 = *(ptr_u *)v54;
        if (v55 != NULL) {
            if (v53 == 0) {
                sub_1455db994();
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = *(ptr_u *)v54;
                v53 = v56->f0x8_8;
            }
            v55->f0x20_64 = v55->f0x20_64 | 0x10000000000;
        }
        if (v53 == 0) {
            sub_1455db994();
            v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v53 = v57->f0x8_8;
        }
        v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v59 = *(ptr_u *)v58;
        if (v59 != NULL) {
            if (v53 == 0) {
                sub_1455db994();
                v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v59 = *(ptr_u *)v58;
                v53 = v60->f0x8_8;
            }
            v59->f0x20_64 = v59->f0x20_64 | 0x10000000000;
        }
        if (v53 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v61 = (struct s_142050590_39 *)&g_148fcf8c4;
        } else {
            v62 = (void *)*(uint64_t __seg_gs *)0x58;
            v63 = *(uint64_u *)v62 + 4756;
            v64 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v64->f0x8_8 == 0) {
                sub_1455db994();
                v65 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v63;
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = v66->f0x8_8;
                if (v67 != 0) {
                    v68 = v67;
                } else {
                    sub_1455db994();
                    v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v68 = v69->f0x8_8;
                }
            } else {
                v65 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v63;
                v68 = 1;
            }
            v70 = ((uint64_t)((uint8_t)v65 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v70 = *(uint32_u *)v70 | 0x800;
            if (v68 == 0) {
                sub_1455db994();
                rbp = (struct s_142050590_1 *)((v65 & 0xffffffffffffff00) | *(uint8_t *)v63);
                v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v72 = v71->f0x8_8;
                if (v72 != 0) {
                    v73 = v72;
                } else {
                    sub_1455db994();
                    v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v73 = v74->f0x8_8;
                }
            } else {
                rbp = (struct s_142050590_1 *)((v65 & 0xffffffffffffff00) | *(uint8_t *)v63);
                v73 = 1;
            }
            v75 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v75 = *(uint32_u *)v75 | 0x800;
            if (v73 == 0) {
                sub_1455db994();
                v76 = *(uint8_t *)v63;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v76 = *(uint8_t *)v63;
            }
            v61 = (void *)&g_148fcf8b0 + ((uint64_t)(v76 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v61->f0x1_8 = v61->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v77 = (void *)*(uint64_t __seg_gs *)0x58;
            rbp = (struct s_142050590_1 *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v77 + 4756));
            if (*(uint8_t *)(*(uint64_u *)(v77 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (struct s_142050590_1 *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756));
        }
        v29 = *(uint8_t *)v13;
        v78 = (uint32_t)(((uint8_t)(uint64_t)rbp + v29) * 9) << 5;
        *(uint32_u *)(g_148fceedc + v78) = v5;
        *(uint128_t *)(g_148fceef0 + v78) = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 0, 4, 4), v9, 0, 2, 5, 6);
        *(uint128_t *)(g_148fceee0 + v78) = v_shuffle32x4(insert128(v6, (uint64_t)v8, 64, 64), v7, 0, 4, 2, 3);
    } else {
        v14 = zext256_32((uint32_t)v9);
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v8, v8, 1, 2, 6, 7), v_shuffle32x4(v5, v8, 0, 1, 2, 4)), v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(zext256_32(v10), zext256_32(v10), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
        *(v256_u *)local_128 = v16;
        *(v256_u *)local_108 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v17 = 156;
        for (;;) {
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = v18->f0x8_8;
            if (v19 != 0) {
                v20 = v19;
            } else {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v21->f0x8_8;
                rbp = a2;
            }
            v22 = (struct s_142050590_36 *)v15->f0x12a8_64;
            if (v22 != NULL) {
                if (v20 == 0) {
                    sub_1455db994();
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = (struct s_142050590_36 *)v15->f0x12a8_64;
                    v20 = v23->f0x8_8;
                    rbp = a2;
                }
                v22->f0x20_64 = v22->f0x20_64 | 0x10000000000;
            }
            if (v20 == 0) {
                sub_1455db994();
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v24->f0x8_8;
                rbp = a2;
            }
            v25 = (struct s_142050590_37 *)v15->f0x1108_64;
        if (__builtin_expect(!!(v53 == 0), 0)) {
                if (v20 == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = (struct s_142050590_37 *)v15->f0x1108_64;
                    v20 = v26->f0x8_8;
                    rbp = a2;
                }
                v25->f0x20_64 = v25->f0x20_64 | 0x10000000000;
            }
            if (v20 == 0) {
                sub_1455db994();
                rbp = a2;
            }
            v27 = *(uint8_t *)v13;
            if (v27 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v28 = (struct s_142050590_66 *)&g_148fcf8c4;
                v29 = v27;
            } else {
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_130 = (uint64_t)a2;
                    local_138 = (uint64_t)a3;
                    sub_1455db994();
                    v32 = *(uint8_t *)v31;
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v34 = v33->f0x8_8;
                    if (v34 == 0) {
                        sub_1455db994();
                        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v36 = v35->f0x8_8;
                    } else {
                        v36 = v34;
                    }
                    v37 = v32 + (uint32_t)*(uint8_t *)v13;
                    v38 = (v37 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v38 = *(uint32_u *)v38 | 0x800;
                    if (v36 == 0) {
                        sub_1455db994();
                        v39 = (v37 & 0xffffffffffffff00) | *(uint8_t *)v31;
                        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v41 = v40->f0x8_8;
                        if (v41 != 0) {
                            v42 = v41;
                        } else {
                            sub_1455db994();
                            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v42 = v43->f0x8_8;
                        }
                    } else {
                        v39 = (v37 & 0xffffffffffffff00) | *(uint8_t *)v31;
                        v42 = 1;
                    }
                    v44 = ((uint64_t)((uint8_t)v39 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 0x800;
                    if (v42 != 0) {
                        rbp = (struct s_142050590_1 *)((v39 & 0xffffffffffffff00) | *(uint8_t *)v31);
                    } else {
                        sub_1455db994();
                        rbp = (struct s_142050590_1 *)((v39 & 0xffffffffffffff00) | *(uint8_t *)v31);
            if (__builtin_expect(!!(v73 == 0), 0)) {
                            sub_1455db994();
                        }
                    }
                    v45 = *(uint8_t *)v13;
                    v28 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)v45) << 2);
                    v29 = v45;
                } else {
                    v46 = (uint64_t)(v27 + (uint32_t)*(uint8_t *)v31) << 2;
                    v47 = v46 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | 0x800;
                    v48 = v46 + (uint64_t)g_148fcf899;
                    *(uint8_t *)v48 = *(uint8_t *)v48 | 8;
                    v28 = (void *)&g_148fcf8b0 + v46;
                    v29 = v27;
                }
            }
            v28->f0x1_8 = v28->f0x1_8 | 8;
            *(v256_u *)(g_148fcee40 + v17) = v16;
            *(uint32_u *)(g_148fcee60 + v17) = v11;
            v49 = v17 + 288;
            if (v17 == 1596) {
                r13 = (uint64_t)g_148fcee60;
                break;
            }
            v17 = v49;
        }
    }
    v79 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fsub32x4(v4, v3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v80);
        v29 = (v80 & 0xffffffffffffff00) | *(uint8_t *)v13;
    }
    v81 = v_fadd32x4(v3, v79);
    if (((uint8_t)v29 & 1) == 0) {
        v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_128 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v83 = 108;
        for (;;) {
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v85 = v84->f0x8_8;
            if (v85 != 0) {
                v86 = v85;
            } else {
                sub_1455db994();
                v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = v87->f0x8_8;
                rbp = a2;
            }
            v88 = (struct s_142050590_36 *)v82->f0x12a8_64;
            if (__builtin_expect(!!(v88 != NULL), 1)) {
                if (v86 == 0) {
                    sub_1455db994();
                    v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v88 = (struct s_142050590_36 *)v82->f0x12a8_64;
                    v86 = v89->f0x8_8;
                    rbp = a2;
                }
                v88->f0x20_64 = v88->f0x20_64 | 0x10000000000;
            }
            if (v86 == 0) {
                sub_1455db994();
                v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = v90->f0x8_8;
                rbp = a2;
            }
            v91 = (struct s_142050590_37 *)v82->f0x1108_64;
            if (v91 != NULL) {
                if (v86 == 0) {
                    sub_1455db994();
                    v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v91 = (struct s_142050590_37 *)v82->f0x1108_64;
                    v86 = v92->f0x8_8;
                    rbp = a2;
                }
                v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
            }
            if (v86 == 0) {
                sub_1455db994();
                rbp = a2;
            }
            v93 = *(uint8_t *)v13;
            if (v93 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v94 = (struct s_142050590_75 *)&g_148fcf8c4;
                v95 = v93;
            } else {
                v96 = (void *)*(uint64_t __seg_gs *)0x58;
                v97 = *(uint64_u *)v96 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v96 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_130 = (uint64_t)a2;
                    local_138 = (uint64_t)a3;
                    sub_1455db994();
                    v98 = *(uint8_t *)v97;
                    v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v100 = v99->f0x8_8;
                    if (__builtin_expect(!!(v100 == 0), 0)) {
                        sub_1455db994();
                        v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v102 = v101->f0x8_8;
                    } else {
                        v102 = v100;
                    }
                    v103 = v98 + (uint32_t)*(uint8_t *)v13;
                    v104 = (v103 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v104 = *(uint32_u *)v104 | 0x800;
                    if (v102 == 0) {
                        sub_1455db994();
                        v105 = (v103 & 0xffffffffffffff00) | *(uint8_t *)v97;
                        v106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v107 = v106->f0x8_8;
                        if (__builtin_expect(!!(v107 != 0), 0)) {
                            v108 = v107;
                        } else {
                            sub_1455db994();
                            v109 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v108 = v109->f0x8_8;
                        }
                    } else {
                        v105 = (v103 & 0xffffffffffffff00) | *(uint8_t *)v97;
                        v108 = 1;
                    }
                    v110 = ((uint64_t)((uint8_t)v105 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v110 = *(uint32_u *)v110 | 0x800;
                    if (v108 != 0) {
                        rbp = (struct s_142050590_1 *)((v105 & 0xffffffffffffff00) | *(uint8_t *)v97);
                    } else {
                        sub_1455db994();
                        rbp = (struct s_142050590_1 *)((v105 & 0xffffffffffffff00) | *(uint8_t *)v97);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v111 = *(uint8_t *)v13;
                    v94 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)v111) << 2);
                    v95 = v111;
                } else {
                    v112 = (uint64_t)(v93 + (uint32_t)*(uint8_t *)v97) << 2;
                    v113 = v112 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v113 = *(uint32_u *)v113 | 0x800;
                    v114 = v112 + (uint64_t)g_148fcf899;
                    *(uint8_t *)v114 = *(uint8_t *)v114 | 8;
                    v94 = (void *)&g_148fcf8b0 + v112;
                    v95 = v93;
                }
            }
            v94->f0x1_8 = v94->f0x1_8 | 8;
            *(uint64_u *)(g_148fcee58 + v83) = v81;
            *(uint32_u *)(g_148fcee60 + v83) = a2->f0x8_32;
            v115 = v83 + 288;
            if (v83 == 1548) {
                r13 = (uint64_t)g_148fcee60;
                break;
            }
            v83 = v115;
        }
    } else {
        v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v117 = v116->f0x8_8;
        if (v117 == 0) {
            sub_1455db994();
            v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v119 = v118->f0x8_8;
        } else {
            v119 = v117;
        }
        v120 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v121 = *(ptr_u *)v120;
        if (v121 != NULL) {
            if (v119 == 0) {
                sub_1455db994();
                v122 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v121 = *(ptr_u *)v120;
                v119 = v122->f0x8_8;
            }
            v121->f0x20_64 = v121->f0x20_64 | 0x10000000000;
        }
        if (v119 == 0) {
            sub_1455db994();
            v123 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v119 = v123->f0x8_8;
        }
        v124 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v125 = *(ptr_u *)v124;
        if (v125 != NULL) {
            if (v119 == 0) {
                sub_1455db994();
                v126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v125 = *(ptr_u *)v124;
                v119 = v126->f0x8_8;
            }
            v125->f0x20_64 = v125->f0x20_64 | 0x10000000000;
        }
        if (v119 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v127 = (struct s_142050590_44 *)&g_148fcf8c4;
        } else {
            v128 = (void *)*(uint64_t __seg_gs *)0x58;
            v129 = *(uint64_u *)v128 + 4756;
            v130 = *(ptr_u *)(v128 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v130->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v131 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v129;
                v132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v133 = v132->f0x8_8;
                if (__builtin_expect(!!(v133 != 0), 0)) {
                    v134 = v133;
                } else {
                    sub_1455db994();
                    v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v134 = v135->f0x8_8;
                }
            } else {
                v131 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v129;
                v134 = 1;
            }
            v136 = ((uint64_t)((uint8_t)v131 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v136 = *(uint32_u *)v136 | 0x800;
            if (v134 == 0) {
                sub_1455db994();
                rbp = (struct s_142050590_1 *)((v131 & 0xffffffffffffff00) | *(uint8_t *)v129);
                v137 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v138 = v137->f0x8_8;
                if (__builtin_expect(!!(v138 != 0), 0)) {
                    v139 = v138;
                } else {
                    sub_1455db994();
                    v140 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v139 = v140->f0x8_8;
                }
            } else {
                rbp = (struct s_142050590_1 *)((v131 & 0xffffffffffffff00) | *(uint8_t *)v129);
                v139 = 1;
            }
            v141 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v141 = *(uint32_u *)v141 | 0x800;
            if (__builtin_expect(!!(v139 == 0), 0)) {
                sub_1455db994();
                v142 = *(uint8_t *)v129;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v142 = *(uint8_t *)v129;
            }
            v127 = (void *)&g_148fcf8b0 + ((uint64_t)(v142 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v127->f0x1_8 = v127->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v143 = (void *)*(uint64_t __seg_gs *)0x58;
            v144 = *(ptr_u *)(v143 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v145 = (void *)(*(uint64_u *)v143 + 4756);
            v146 = v144->f0x8_8;
            v147 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v145;
            if (__builtin_expect(!!(v146 != 0), 1)) {
                v148 = v146;
            } else {
                sub_1455db994();
                v149 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v148 = v149->f0x8_8;
            }
        } else {
            v150 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v147 = ((uint64_t)rbp & 0xffffffffffffff00) | v150->f0x1294_8;
            v148 = 1;
            v145 = (void *)v150 + 4756;
        }
        *(uint32_u *)(g_148fceec4 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)(uint8_t)v147) * 9) << 5)) = v81;
        if (v148 == 0) {
            sub_1455db994();
            rbp = (struct s_142050590_1 *)((v147 & 0xffffffffffffff00) | *(uint8_t *)v145);
            v151 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v152 = v151->f0x8_8;
            if (v152 != 0) {
                v153 = v152;
            } else {
                sub_1455db994();
                v154 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v153 = v154->f0x8_8;
            }
        } else {
            rbp = (struct s_142050590_1 *)((v147 & 0xffffffffffffff00) | *(uint8_t *)v145);
            v153 = 1;
        }
        *(uint32_u *)(g_148fceec8 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)(uint8_t)(uint64_t)rbp) * 9) << 5)) = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        v155 = a2->f0x8_32;
        if (v153 == 0) {
            sub_1455db994();
            v156 = *(uint8_t *)v145;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v156 = *(uint8_t *)v145;
        }
        v95 = *(uint8_t *)v13;
        *(uint32_u *)(g_148fceecc + ((uint32_t)((v156 + v95) * 9) << 5)) = v155;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v157);
        v95 = (v157 & 0xffffffffffffff00) | *(uint8_t *)v13;
    }
    v158 = v_fsub32x4(v4, v79);
    if (((uint8_t)v95 & 1) == 0) {
        v159 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_128 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v160 = 120;
        for (;;) {
            v161 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v162 = v161->f0x8_8;
            if (v162 != 0) {
                v163 = v162;
            } else {
                sub_1455db994();
                v164 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v163 = v164->f0x8_8;
            }
            v165 = (struct s_142050590_36 *)v159->f0x12a8_64;
            if (v165 != NULL) {
                if (v163 == 0) {
                    sub_1455db994();
                    v166 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v165 = (struct s_142050590_36 *)v159->f0x12a8_64;
                    v163 = v166->f0x8_8;
                }
                v165->f0x20_64 = v165->f0x20_64 | 0x10000000000;
            }
            if (v163 == 0) {
                sub_1455db994();
                v167 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v163 = v167->f0x8_8;
            }
            v168 = (struct s_142050590_37 *)v159->f0x1108_64;
            if (v168 != NULL) {
                if (v163 == 0) {
                    sub_1455db994();
                    v169 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v168 = (struct s_142050590_37 *)v159->f0x1108_64;
                    v163 = v169->f0x8_8;
                }
                v168->f0x20_64 = v168->f0x20_64 | 0x10000000000;
            }
            if (v163 == 0) {
                sub_1455db994();
            }
            v170 = *(uint8_t *)v13;
            if (__builtin_expect(!!(v170 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v171 = (struct s_142050590_84 *)&g_148fcf8c4;
                v172 = v170;
            } else {
                v173 = (void *)*(uint64_t __seg_gs *)0x58;
                v174 = *(uint64_u *)v173 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v173 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_138 = (uint64_t)a3;
                    sub_1455db994();
                    v175 = *(uint8_t *)v174;
                    v176 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v177 = v176->f0x8_8;
                    if (v177 == 0) {
                        sub_1455db994();
                        v178 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v179 = v178->f0x8_8;
                    } else {
                        v179 = v177;
                    }
                    v180 = v175 + (uint32_t)*(uint8_t *)v13;
                    v181 = (v180 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v181 = *(uint32_u *)v181 | 0x800;
                    if (v179 == 0) {
                        sub_1455db994();
                        v182 = *(uint8_t *)v174;
                        v183 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v184 = v183->f0x8_8;
                        if (__builtin_expect(!!(v184 != 0), 0)) {
                            v185 = v184;
                        } else {
                            sub_1455db994();
                            v186 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v185 = v186->f0x8_8;
                        }
                    } else {
                        v182 = *(uint8_t *)v174;
                        v185 = 1;
                    }
                    v187 = ((uint64_t)(v182 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v187 = *(uint32_u *)v187 | 0x800;
                    if (v185 != 0) {
                        v188 = *(uint8_t *)v174;
                    } else {
                        sub_1455db994();
                        v188 = *(uint8_t *)v174;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v189 = *(uint8_t *)v13;
                    v171 = (void *)&g_148fcf8b0 + ((uint64_t)(v188 + (uint32_t)v189) << 2);
                    v172 = v189;
                } else {
                    v190 = (uint64_t)(v170 + (uint32_t)*(uint8_t *)v174) << 2;
                    v191 = v190 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v191 = *(uint32_u *)v191 | 0x800;
                    v192 = v190 + (uint64_t)g_148fcf899;
                    *(uint8_t *)v192 = *(uint8_t *)v192 | 8;
                    v171 = (void *)&g_148fcf8b0 + v190;
                    v172 = v170;
                }
            }
            v171->f0x1_8 = v171->f0x1_8 | 8;
            *(uint64_u *)(g_148fcee58 + v160) = v158;
            *(uint32_u *)(g_148fcee60 + v160) = a3->f0x8_32;
            v193 = v160 + 288;
            if (v160 == 1560) {
                v194 = 128;
                r13 = (uint64_t)g_148fcee60;
                break;
            }
            v160 = v193;
        }
    } else {
        v195 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v196 = v195->f0x8_8;
        if (v196 == 0) {
            sub_1455db994();
            v197 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v198 = v197->f0x8_8;
        } else {
            v198 = v196;
        }
        v199 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v200 = *(ptr_u *)v199;
        if (v200 != NULL) {
            if (v198 == 0) {
                sub_1455db994();
                v201 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v200 = *(ptr_u *)v199;
                v198 = v201->f0x8_8;
            }
            v200->f0x20_64 = v200->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v198 == 0), 1)) {
            sub_1455db994();
            v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v198 = v202->f0x8_8;
        }
        v203 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v204 = *(ptr_u *)v203;
        if (v204 != NULL) {
            if (v198 == 0) {
                sub_1455db994();
                v205 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v204 = *(ptr_u *)v203;
                v198 = v205->f0x8_8;
            }
            v204->f0x20_64 = v204->f0x20_64 | 0x10000000000;
        }
        if (v198 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v206 = (struct s_142050590_49 *)&g_148fcf8c4;
        } else {
            v207 = (void *)*(uint64_t __seg_gs *)0x58;
            v208 = *(uint64_u *)v207 + 4756;
            v209 = *(ptr_u *)(v207 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v209->f0x8_8 == 0) {
                sub_1455db994();
                v210 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v208;
                v211 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v212 = v211->f0x8_8;
                if (__builtin_expect(!!(v212 != 0), 0)) {
                    v213 = v212;
                } else {
                    sub_1455db994();
                    v214 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v213 = v214->f0x8_8;
                }
            } else {
                v210 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v208;
                v213 = 1;
            }
            v215 = ((uint64_t)((uint8_t)v210 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v215 = *(uint32_u *)v215 | 0x800;
            if (v213 == 0) {
                sub_1455db994();
                rbp = (struct s_142050590_1 *)((v210 & 0xffffffffffffff00) | *(uint8_t *)v208);
                v216 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v217 = v216->f0x8_8;
                if (__builtin_expect(!!(v217 != 0), 0)) {
                    v218 = v217;
                } else {
                    sub_1455db994();
                    v219 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v218 = v219->f0x8_8;
                }
            } else {
                rbp = (struct s_142050590_1 *)((v210 & 0xffffffffffffff00) | *(uint8_t *)v208);
                v218 = 1;
            }
            v220 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v220 = *(uint32_u *)v220 | 0x800;
            if (v218 == 0) {
                sub_1455db994();
                v221 = *(uint8_t *)v208;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v221 = *(uint8_t *)v208;
            }
            v206 = (void *)&g_148fcf8b0 + ((uint64_t)(v221 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v206->f0x1_8 = v206->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v222 = (void *)*(uint64_t __seg_gs *)0x58;
            v223 = *(ptr_u *)(v222 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v224 = (void *)(*(uint64_u *)v222 + 4756);
            v225 = v223->f0x8_8;
            v226 = *(uint8_t *)v224;
            if (v225 != 0) {
                v227 = v225;
            } else {
                sub_1455db994();
                v228 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v227 = v228->f0x8_8;
            }
        } else {
            v229 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v226 = v229->f0x1294_8;
            v227 = 1;
            v224 = (void *)v229 + 4756;
        }
        *(uint32_u *)(g_148fceed0 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)v226) * 9) << 5)) = v158;
        if (v227 == 0) {
            sub_1455db994();
            v194 = *(uint8_t *)v224;
            v230 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v231 = v230->f0x8_8;
            if (v231 != 0) {
                v232 = v231;
            } else {
                sub_1455db994();
                v233 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v232 = v233->f0x8_8;
            }
        } else {
            v194 = *(uint8_t *)v224;
            v232 = 1;
        }
        *(uint32_u *)(g_148fceed4 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)v194) * 9) << 5)) = v_shuffle32x4(v158, v158, 1, 1, 3, 3);
        v234 = a3->f0x8_32;
        if (v232 == 0) {
            sub_1455db994();
            v235 = *(uint8_t *)v224;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v235 = *(uint8_t *)v224;
        }
        v172 = *(uint8_t *)v13;
        *(uint32_u *)(g_148fceed8 + ((uint32_t)((v235 + v172) * 9) << 5)) = v234;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v236);
        v172 = (v236 & 0xffffffffffffff00) | *(uint8_t *)v13;
    }
    if (((uint8_t)v172 & 1) == 0) {
        v237 = -(int32_t)(v2 != 0.0f);
        v238 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v239 = 1.0f / v2;
        *(v256_u *)local_128 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v240 = 96;
        for (;;) {
            v241 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v242 = v241->f0x8_8;
            if (v242 != 0) {
                v243 = ((uint64_t)v241 & 0xffffffffffffff00) | v242;
            } else {
                sub_1455db994();
                v244 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v243 = ((uint64_t)v244 & 0xffffffffffffff00) | v244->f0x8_8;
            }
            v245 = (struct s_142050590_36 *)v238->f0x12a8_64;
            if (v245 != NULL) {
                if ((uint8_t)v243 == 0) {
                    sub_1455db994();
                    v246 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v245 = (struct s_142050590_36 *)v238->f0x12a8_64;
                    v243 = ((uint64_t)v246 & 0xffffffffffffff00) | v246->f0x8_8;
                }
                v245->f0x20_64 = v245->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v243 == 0) {
                sub_1455db994();
                v247 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v243 = ((uint64_t)v247 & 0xffffffffffffff00) | v247->f0x8_8;
            }
            v248 = (struct s_142050590_37 *)v238->f0x1108_64;
            if (v248 != NULL) {
                if ((uint8_t)v243 == 0) {
                    sub_1455db994();
                    v249 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v248 = (struct s_142050590_37 *)v238->f0x1108_64;
                    v243 = ((uint64_t)v249 & 0xffffffffffffff00) | v249->f0x8_8;
                }
                v248->f0x20_64 = v248->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v243 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v243);
            }
            v250 = *(uint8_t *)v13;
            v251 = (v243 & 0xffffffffffffff00) | v250;
            if (__builtin_expect(!!(v250 != 1), 1)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v252 = (struct s_142050590_114 *)&g_148fcf8c4;
            } else {
                v253 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v253->f0x8_8 == 0) {
                    sub_1455db994();
                    v254 = v238->f0x1294_8;
                    v255 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v256 = v255->f0x8_8;
                    if (__builtin_expect(!!(v256 != 0), 0)) {
                        v257 = v256;
                    } else {
                        sub_1455db994();
                        v258 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v257 = v258->f0x8_8;
                    }
                } else {
                    v254 = v238->f0x1294_8;
                    v257 = 1;
                }
                v259 = ((uint64_t)(v254 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v259 = *(uint32_u *)v259 | 0x800;
                if (v257 == 0) {
                    sub_1455db994();
                    v260 = v238->f0x1294_8;
                    v261 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v262 = v261->f0x8_8;
                    if (v262 != 0) {
                        v263 = v262;
                    } else {
                        sub_1455db994();
                        v264 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v263 = v264->f0x8_8;
                    }
                } else {
                    v260 = v238->f0x1294_8;
                    v263 = 1;
                }
                v265 = ((uint64_t)(v260 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v265 = *(uint32_u *)v265 | 0x800;
                if (v263 == 0) {
                    sub_1455db994();
                    v194 = v238->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v194 = v238->f0x1294_8;
                }
                v266 = *(uint8_t *)v13;
                v252 = (void *)&g_148fcf8b0 + ((uint64_t)(v194 + (uint32_t)v266) << 2);
                v251 = v266;
            }
            v252->f0x1_8 = v252->f0x1_8 | 8;
            *(uint32_u *)(g_148fcee60 + v240) = v237 & as_u32(v239);
            r13 = v240 + 288;
            if (v240 != 1536) {
                v240 = r13;
            } else {
                break;
            }
        }
    } else {
        v267 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v268 = v267->f0x8_8;
        if (v268 == 0) {
            sub_1455db994();
            v269 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v270 = v269->f0x8_8;
        } else {
            v270 = v268;
        }
        v271 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v272 = *(ptr_u *)v271;
        if (v272 != NULL) {
            if (v270 == 0) {
                sub_1455db994();
                v273 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v272 = *(ptr_u *)v271;
                v270 = v273->f0x8_8;
            }
            v272->f0x20_64 = v272->f0x20_64 | 0x10000000000;
        }
        if (v270 == 0) {
            sub_1455db994();
            v274 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v270 = v274->f0x8_8;
        }
        v275 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v276 = *(ptr_u *)v275;
        if (v276 != NULL) {
            if (v270 == 0) {
                sub_1455db994();
                v277 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v276 = *(ptr_u *)v275;
                v270 = v277->f0x8_8;
            }
            v276->f0x20_64 = v276->f0x20_64 | 0x10000000000;
        }
        if (v270 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v278 = (struct s_142050590_54 *)&g_148fcf8c4;
        } else {
            v279 = (void *)*(uint64_t __seg_gs *)0x58;
            v280 = *(uint64_u *)v279 + 4756;
            v281 = *(ptr_u *)(v279 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v281->f0x8_8 == 0) {
                sub_1455db994();
                v282 = *(uint8_t *)v280;
                v283 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v284 = v283->f0x8_8;
                if (v284 != 0) {
                    v285 = v284;
                } else {
                    sub_1455db994();
                    v286 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v285 = v286->f0x8_8;
                }
            } else {
                v282 = *(uint8_t *)v280;
                v285 = 1;
            }
            v287 = ((uint64_t)(v282 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v287 = *(uint32_u *)v287 | 0x800;
            if (v285 == 0) {
                sub_1455db994();
                v288 = *(uint8_t *)v280;
                v289 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v290 = v289->f0x8_8;
                if (v290 != 0) {
                    v291 = v290;
                } else {
                    sub_1455db994();
                    v292 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v291 = v292->f0x8_8;
                }
            } else {
                v288 = *(uint8_t *)v280;
                v291 = 1;
            }
            v293 = ((uint64_t)(v288 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v293 = *(uint32_u *)v293 | 0x800;
            if (v291 == 0) {
                sub_1455db994();
                v194 = *(uint8_t *)v280;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v194 = *(uint8_t *)v280;
            }
            v278 = (void *)&g_148fcf8b0 + ((uint64_t)(v194 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v278->f0x1_8 = v278->f0x1_8 | 8;
        v294 = -(int32_t)(v2 != 0.0f);
        v295 = 1.0f / v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v296 = (void *)*(uint64_t __seg_gs *)0x58;
            v194 = *(uint8_t *)(*(uint64_u *)v296 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v296 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v194 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v251 = *(uint8_t *)v13;
        *(uint32_u *)(g_148fceec0 + ((uint32_t)((v194 + v251) * 9) << 5)) = v294 & as_u32(v295);
    }
    v297 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == NULL) {
        if (v297 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v298);
            v251 = (v298 & 0xffffffffffffff00) | *(uint8_t *)v13;
        }
        if (((uint8_t)v251 & 1) == 0) {
            v299 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v300 = 160;
            do {
                *(v256_u *)(g_148fcee90 + v300) = v256(0, 0, 0, 0);
                *(v256_u *)(g_148fcee80 + v300) = v256(0, 0, 0, 0);
                *(v256_u *)(g_148fcee60 + v300) = v256(0, 0, 0, 0);
                v301 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v302 = v301->f0x8_8;
                if (v302 != 0) {
                    v303 = v302;
                } else {
                    sub_1455db994();
                    v304 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v303 = v304->f0x8_8;
                }
                v305 = (struct s_142050590_36 *)v299->f0x12a8_64;
                if (v305 != NULL) {
                    if (v303 == 0) {
                        sub_1455db994();
                        v306 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v305 = (struct s_142050590_36 *)v299->f0x12a8_64;
                        v303 = v306->f0x8_8;
                    }
                    v305->f0x20_64 = v305->f0x20_64 | 0x10000000000;
                }
                if (v303 == 0) {
                    sub_1455db994();
                    v307 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v303 = v307->f0x8_8;
                }
                v308 = (struct s_142050590_37 *)v299->f0x1108_64;
                if (v308 != NULL) {
                    if (v303 == 0) {
                        sub_1455db994();
                        v309 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v308 = (struct s_142050590_37 *)v299->f0x1108_64;
                        v303 = v309->f0x8_8;
                    }
                    v308->f0x20_64 = v308->f0x20_64 | 0x10000000000;
                }
                if (v303 == 0) {
                    sub_1455db994();
                }
                if (*(uint8_t *)v13 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                    v310 = (struct s_142050590_102 *)&g_148fcf8c4;
                } else {
                    v311 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v311->f0x8_8 == 0) {
                        sub_1455db994();
                        v312 = v299->f0x1294_8;
                        v313 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v314 = v313->f0x8_8;
                        if (v314 != 0) {
                            v315 = v314;
                        } else {
                            sub_1455db994();
                            v316 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v315 = v316->f0x8_8;
                        }
                    } else {
                        v312 = v299->f0x1294_8;
                        v315 = 1;
                    }
                    v317 = ((uint64_t)(v312 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v317 = *(uint32_u *)v317 | 0x800;
                    if (v315 == 0) {
                        sub_1455db994();
                        v318 = v299->f0x1294_8;
                        v319 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v320 = v319->f0x8_8;
                        if (v320 != 0) {
                            v321 = v320;
                        } else {
                            sub_1455db994();
                            v322 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v321 = v322->f0x8_8;
                        }
                    } else {
                        v318 = v299->f0x1294_8;
                        v321 = 1;
                    }
                    v323 = ((uint64_t)(v318 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v323 = *(uint32_u *)v323 | 0x800;
                    if (v321 == 0) {
                        sub_1455db994();
                        v194 = v299->f0x1294_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v194 = v299->f0x1294_8;
                    }
                    v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v194 + (uint32_t)*(uint8_t *)v13) << 2);
                }
                v310->f0x1_8 = v310->f0x1_8 | 8;
                v300 = v300 + 288;
            } while (v300 != 1888);
            return (uint64_t)v310;
        }
        v324 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v325 = v324->f0x8_8;
        v326 = ((uint64_t)v324 & 0xffffffffffffff00) | v325;
        if (v325 == 0) {
            sub_1455db994();
            v327 = (void *)*(uint64_t __seg_gs *)0x58;
            v328 = *(ptr_u *)(v327 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v329 = *(uint64_u *)v327 + 4756;
            v330 = v328->f0x8_8;
            v331 = *(uint8_t *)v329;
            if (v330 != 0) {
                v326 = ((uint64_t)v328 & 0xffffffffffffff00) | v330;
            } else {
                sub_1455db994();
                v332 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v326 = ((uint64_t)v332 & 0xffffffffffffff00) | v332->f0x8_8;
            }
        } else {
            v329 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v331 = *(uint8_t *)v329;
        }
        v333 = (uint32_t)((*(uint8_t *)v13 + (uint64_t)v331) * 9) << 5;
        *(v256_u *)(g_148fcef30 + v333) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148fcef20 + v333) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148fcef00 + v333) = v256(0, 0, 0, 0);
        if ((uint8_t)v326 == 0) {
            sub_1455db994();
            v334 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v326 = ((uint64_t)v334 & 0xffffffffffffff00) | v334->f0x8_8;
        }
        v335 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v336 = *(ptr_u *)v335;
        if (v336 != NULL) {
            if ((uint8_t)v326 == 0) {
                sub_1455db994();
                v337 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v336 = *(ptr_u *)v335;
                v326 = ((uint64_t)v337 & 0xffffffffffffff00) | v337->f0x8_8;
            }
            v336->f0x20_64 = v336->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v326 == 0) {
            sub_1455db994();
            v338 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v326 = ((uint64_t)v338 & 0xffffffffffffff00) | v338->f0x8_8;
        }
        v339 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v340 = *(ptr_u *)v339;
        if (v340 != NULL) {
            if ((uint8_t)v326 == 0) {
                sub_1455db994();
                v341 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v340 = *(ptr_u *)v339;
                v326 = ((uint64_t)v341 & 0xffffffffffffff00) | v341->f0x8_8;
            }
            v340->f0x20_64 = v340->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v326 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v326);
        }
        v342 = *(uint8_t *)v13;
        v343 = v342;
        if (v342 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v344 = *(uint8_t *)v329;
                v345 = v344;
                v346 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v346->f0x8_8 == 0) {
                    sub_1455db994();
                    v347 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v348 = *(uint8_t *)v13;
                    v349 = v344 + (uint32_t)v348;
                    v350 = (v349 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v350 = *(uint32_u *)v350 | 0x800;
                    if (v347->f0x8_8 != 0) {
                        v345 = *(uint8_t *)v329;
                        v351 = v348;
                        v352 = ((uint64_t)(v351 + (uint32_t)v345) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v352 = *(uint8_t *)v352 | 8;
                        v353 = v345;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v355 = *(uint8_t *)v329;
                    v345 = v355;
                    v356 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v356->f0x8_8 != 0) {
                        v357 = *(uint8_t *)v13;
                        v358 = ((uint64_t)(v357 + (uint32_t)v345) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v358 = *(uint8_t *)v358 | 8;
                        v353 = v345;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v359 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v360 = v355 + (uint32_t)*(uint8_t *)v13;
                    v361 = (v360 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v361 = *(uint32_u *)v361 | 0x800;
                    if (v359->f0x8_8 != 0) {
                        v345 = *(uint8_t *)v329;
                        v353 = v345;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v345 = *(uint8_t *)v329;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v353 = v345;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v353 = v345;
                    v354 = *(uint8_t *)v13;
                    v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                    v310->f0x1_8 = v310->f0x1_8 | 8;
                    return (uint64_t)v310;
                }
                v343 = *(uint8_t *)v13;
                v362 = ((uint64_t)(v343 + (uint32_t)v345) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v362 = *(uint8_t *)v362 | 8;
            } else {
                v345 = *(uint8_t *)v329;
                v363 = ((uint64_t)(v343 + (uint32_t)v345) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v363 = *(uint8_t *)v363 | 8;
            }
            v364 = ((uint64_t)(v343 + (uint32_t)v345) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v364 = *(uint8_t *)v364 | 8;
            v353 = v345;
            v354 = *(uint8_t *)v13;
            v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
            v310->f0x1_8 = v310->f0x1_8 | 8;
            return (uint64_t)v310;
        }
    } else {
        if (v297 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v365);
            v251 = (v365 & 0xffffffffffffff00) | *(uint8_t *)v13;
        }
        if (((uint8_t)v251 & 1) == 0) {
            v366 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v367 = 160;
            for (;;) {
                v368 = *(v256_u *)v1;
                v369 = *(v256_u *)(v1 + 32);
                *(v256_u *)(g_148fcee90 + v367) = *(v256_u *)(v1 + 48);
                *(v256_u *)(g_148fcee80 + v367) = v369;
                *(v256_u *)(g_148fcee60 + v367) = v368;
                v370 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v371 = v370->f0x8_8;
                if (v371 != 0) {
                    v372 = v371;
                } else {
                    sub_1455db994();
                    v373 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v372 = v373->f0x8_8;
                }
                v374 = (struct s_142050590_36 *)v366->f0x12a8_64;
                if (v374 != NULL) {
                    if (v372 == 0) {
                        sub_1455db994();
                        v375 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v374 = (struct s_142050590_36 *)v366->f0x12a8_64;
                        v372 = v375->f0x8_8;
                    }
                    v374->f0x20_64 = v374->f0x20_64 | 0x10000000000;
                }
                if (v372 == 0) {
                    sub_1455db994();
                    v376 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v372 = v376->f0x8_8;
                }
                v377 = (struct s_142050590_37 *)v366->f0x1108_64;
                if (v377 != NULL) {
                    if (v372 == 0) {
                        sub_1455db994();
                        v378 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v377 = (struct s_142050590_37 *)v366->f0x1108_64;
                        v372 = v378->f0x8_8;
                    }
                    v377->f0x20_64 = v377->f0x20_64 | 0x10000000000;
                }
                if (v372 == 0) {
                    sub_1455db994();
                }
                if (*(uint8_t *)v13 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                    v310 = (struct s_142050590_102 *)&g_148fcf8c4;
                } else {
                    v379 = (void *)*(uint64_t __seg_gs *)0x58;
                    v380 = *(uint64_u *)v379 + 4756;
                    v381 = *(ptr_u *)(v379 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v381->f0x8_8 == 0) {
                        sub_1455db994();
                        v382 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v380;
                        v383 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v384 = v383->f0x8_8;
                        if (v384 != 0) {
                            v385 = v384;
                        } else {
                            sub_1455db994();
                            v386 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v385 = v386->f0x8_8;
                        }
                    } else {
                        v382 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v380;
                        v385 = 1;
                    }
                    v387 = ((uint64_t)((uint8_t)v382 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v387 = *(uint32_u *)v387 | 0x800;
                    if (v385 == 0) {
                        sub_1455db994();
                        r13 = (v382 & 0xffffffffffffff00) | *(uint8_t *)v380;
                        v388 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v389 = v388->f0x8_8;
                        if (v389 != 0) {
                            v390 = v389;
                        } else {
                            sub_1455db994();
                            v391 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v390 = v391->f0x8_8;
                        }
                    } else {
                        r13 = (v382 & 0xffffffffffffff00) | *(uint8_t *)v380;
                        v390 = 1;
                    }
                    v392 = ((uint64_t)((uint8_t)r13 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v392 = *(uint32_u *)v392 | 0x800;
                    if (v390 == 0) {
                        sub_1455db994();
                        v393 = *(uint8_t *)v380;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v393 = *(uint8_t *)v380;
                    }
                    v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v393 + (uint32_t)*(uint8_t *)v13) << 2);
                }
                v310->f0x1_8 = v310->f0x1_8 | 8;
                v394 = v367 + 288;
                if (v367 == 1600) {
                    return (uint64_t)v310;
                }
                v367 = v394;
            }
        }
        v395 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v396 = v395->f0x8_8;
        v397 = ((uint64_t)v395 & 0xffffffffffffff00) | v396;
        if (v396 == 0) {
            sub_1455db994();
            v398 = (void *)*(uint64_t __seg_gs *)0x58;
            v399 = *(ptr_u *)(v398 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v400 = *(uint64_u *)v398 + 4756;
            v401 = v399->f0x8_8;
            v402 = *(uint8_t *)v400;
            if (v401 != 0) {
                v397 = ((uint64_t)v399 & 0xffffffffffffff00) | v401;
            } else {
                sub_1455db994();
                v403 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v397 = ((uint64_t)v403 & 0xffffffffffffff00) | v403->f0x8_8;
            }
        } else {
            v400 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v402 = *(uint8_t *)v400;
        }
        v404 = *(v256_u *)v1;
        v405 = *(v256_u *)(v1 + 32);
        v406 = (uint32_t)((*(uint8_t *)v13 + (uint64_t)v402) * 9) << 5;
        *(v256_u *)(g_148fcef30 + v406) = *(v256_u *)(v1 + 48);
        *(v256_u *)(g_148fcef20 + v406) = v405;
        *(v256_u *)(g_148fcef00 + v406) = v404;
        if ((uint8_t)v397 == 0) {
            sub_1455db994();
            v407 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v397 = ((uint64_t)v407 & 0xffffffffffffff00) | v407->f0x8_8;
        }
        v408 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v409 = *(ptr_u *)v408;
        if (v409 != NULL) {
            if ((uint8_t)v397 == 0) {
                sub_1455db994();
                v410 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v409 = *(ptr_u *)v408;
                v397 = ((uint64_t)v410 & 0xffffffffffffff00) | v410->f0x8_8;
                v1 = v408;
            }
            v409->f0x20_64 = v409->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v397 == 0) {
            sub_1455db994();
            v411 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v397 = ((uint64_t)v411 & 0xffffffffffffff00) | v411->f0x8_8;
        }
        v412 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v413 = *(ptr_u *)v412;
        if (v413 != NULL) {
            if ((uint8_t)v397 == 0) {
                sub_1455db994();
                v414 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v413 = *(ptr_u *)v412;
                v397 = ((uint64_t)v414 & 0xffffffffffffff00) | v414->f0x8_8;
                v1 = v412;
            }
            v413->f0x20_64 = v413->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v397 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v397);
        }
        v415 = *(uint8_t *)v13;
        v416 = v415;
        if (v415 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v417 = *(uint8_t *)v400;
                v418 = v417;
                v419 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v419->f0x8_8 == 0) {
                    sub_1455db994();
                    v420 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v421 = *(uint8_t *)v13;
                    v422 = v417 + (uint32_t)v421;
                    v423 = (v422 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v423 = *(uint32_u *)v423 | 0x800;
                    if (v420->f0x8_8 != 0) {
                        v418 = *(uint8_t *)v400;
                        v424 = v421;
                        v425 = ((uint64_t)(v424 + (uint32_t)v418) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v425 = *(uint8_t *)v425 | 8;
                        v353 = v418;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v426 = *(uint8_t *)v400;
                    v418 = v426;
                    v427 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v427->f0x8_8 != 0) {
                        v428 = *(uint8_t *)v13;
                        v429 = ((uint64_t)(v428 + (uint32_t)v418) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v429 = *(uint8_t *)v429 | 8;
                        v353 = v418;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v430 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v431 = v426 + (uint32_t)*(uint8_t *)v13;
                    v432 = (v431 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v432 = *(uint32_u *)v432 | 0x800;
                    if (v430->f0x8_8 != 0) {
                        v418 = *(uint8_t *)v400;
                        v353 = v418;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v418 = *(uint8_t *)v400;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v353 = v418;
                        v354 = *(uint8_t *)v13;
                        v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                        v310->f0x1_8 = v310->f0x1_8 | 8;
                        return (uint64_t)v310;
                    }
                    sub_1455db994();
                    v353 = v418;
                    v354 = *(uint8_t *)v13;
                    v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
                    v310->f0x1_8 = v310->f0x1_8 | 8;
                    return (uint64_t)v310;
                }
                v416 = *(uint8_t *)v13;
                v433 = ((uint64_t)(v416 + (uint32_t)v418) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v433 = *(uint8_t *)v433 | 8;
            } else {
                v418 = *(uint8_t *)v400;
                v434 = ((uint64_t)(v416 + (uint32_t)v418) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v434 = *(uint8_t *)v434 | 8;
            }
            v435 = ((uint64_t)(v416 + (uint32_t)v418) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v435 = *(uint8_t *)v435 | 8;
            v353 = v418;
            v354 = *(uint8_t *)v13;
            v310 = (void *)&g_148fcf8b0 + ((uint64_t)(v353 + v354) << 2);
            v310->f0x1_8 = v310->f0x1_8 | 8;
            return (uint64_t)v310;
        }
    }
    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
    v310 = (struct s_142050590_102 *)&g_148fcf8c4;
    v310->f0x1_8 = v310->f0x1_8 | 8;
    return (uint64_t)v310;
}
