#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bfbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415bfbe0(void)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f000000bf800000);
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1415bfc30(&local_48, &local_38, &local_28, &local_18);
    return;
}

void sub_1415bfc30(struct s_1415bfc30_0 *a1, struct s_1415bfc30_0 *a2, struct s_1415bfc30_0 *a3, struct s_1415bfc30_0 *a4)
{
    struct s_1415bfc30_0 *r15;
    uint64_t r12;
    struct s_1415bfc30_0 *rbp;
    uint64_t v1, v4, v7, v15, v19, v22, v25, v28, v36, v40, v45, v47, v52, v57, v81, v84, v87, v95, v99,
        v104, v105, v110, v119, v123, v128, v135, v140, v164, v167, v170, v178, v187, v193, v202, v206,
        v211, v218, v223, v228, v246, v250, v251, v255, v259, v260, v267, v272, v276, v279, v280, v281,
        v282, v297, v298, v311, v315, v320, v333, v338, v339, v344;
    void *v2, *v16, *v43, *v44, *v60, *v62, *v82, *v97, *v126, *v127, *v143, *v145, *v165, *v180, *v209,
        *v210, *v226, *v261, *v285, *v293, *v301, *v305, *v331;
    struct s_1415bfc30_34 *v3, *v67, *v83, *v150, *v166, *v233, *v287, *v316, *v319;
    struct s_1415bfc30_52 *v5;
    uint8_t v6, v14, v18, v20, v24, v26, v29, v31, v33, v35, v49, v50, v54, v55, v58, v63, v64, v65, v69,
        v71, v72, v76, v77, v80, v86, v94, v101, v102, v107, v108, v111, v113, v114, v116, v118, v130,
        v132, v133, v137, v138, v141, v146, v147, v148, v152, v154, v155, v159, v160, v163, v169, v177,
        v182, v184, v185, v188, v190, v191, v194, v196, v199, v201, v213, v215, v216, v220, v221, v224,
        v229, v230, v231, v235, v237, v238, v242, v243, v248, v258, v262, v263, v266, v268, v269, v273,
        v274, v275, v277, v278, v283, v288, v289, v291, v295, v296, v299, v302, v304, v307, v308, v309,
        v310, v313, v317, v322, v323, v335, v336, v341, v342;
    struct s_1415bfc30_53 *v8;
    struct s_1415bfc30_54 *v9;
    struct s_1415bfc30_55 *v10;
    struct s_1415bfc30_56 *v11;
    struct s_1415bfc30_57 *v12;
    struct s_1415bfc30_58 *v13;
    struct s_1415bfc30_61 *v17;
    struct s_1415bfc30_62 *v21;
    struct s_1415bfc30_63 *v23;
    struct s_1415bfc30_64 *v27;
    struct s_1415bfc30_60 *v30;
    struct s_1415bfc30_35 *v32;
    struct s_1415bfc30_102 *v34;
    struct s_1415bfc30_36 *v37, *v89, *v120, *v172, *v203, *v252, *v325;
    struct s_1415bfc30_103 *v38;
    struct s_1415bfc30_104 *v39;
    struct s_1415bfc30_37 *v41, *v124, *v175, *v207, *v256, *v328;
    struct s_1415bfc30_105 *v42;
    struct s_1415bfc30_38 *v46;
    struct s_1415bfc30_106 *v48;
    struct s_1415bfc30_107 *v51;
    struct s_1415bfc30_108 *v53;
    struct s_1415bfc30_109 *v56;
    uint32_t v59, v68, v74, v79, v142, v151, v157, v162, v225, v234, v240, v245, v284, v292, v300, v303,
        v312, v314, v318;
    struct s_1415bfc30_111 *v61;
    struct s_1415bfc30_112 *v66;
    struct s_1415bfc30_113 *v70;
    struct s_1415bfc30_114 *v73;
    struct s_1415bfc30_115 *v75;
    struct s_1415bfc30_116 *v78;
    struct s_1415bfc30_66 *v85;
    struct s_1415bfc30_67 *v88;
    struct s_1415bfc30_68 *v90;
    struct s_1415bfc30_69 *v91;
    struct s_1415bfc30_70 *v92;
    struct s_1415bfc30_71 *v93;
    v256_t v96, v179, v330;
    struct s_1415bfc30_72 *v98;
    struct s_1415bfc30_74 *v100;
    struct s_1415bfc30_75 *v103;
    struct s_1415bfc30_76 *v106;
    struct s_1415bfc30_77 *v109;
    struct s_1415bfc30_73 *v112;
    struct s_1415bfc30_41 *v115;
    struct s_1415bfc30_118 *v117;
    struct s_1415bfc30_119 *v121;
    struct s_1415bfc30_120 *v122;
    struct s_1415bfc30_121 *v125;
    struct s_1415bfc30_42 *v129;
    struct s_1415bfc30_122 *v131;
    struct s_1415bfc30_123 *v134;
    struct s_1415bfc30_124 *v136;
    struct s_1415bfc30_125 *v139;
    struct s_1415bfc30_127 *v144;
    struct s_1415bfc30_128 *v149;
    struct s_1415bfc30_129 *v153;
    struct s_1415bfc30_130 *v156;
    struct s_1415bfc30_131 *v158;
    struct s_1415bfc30_132 *v161;
    struct s_1415bfc30_79 *v168;
    struct s_1415bfc30_80 *v171;
    struct s_1415bfc30_81 *v173;
    struct s_1415bfc30_82 *v174;
    struct s_1415bfc30_83 *v176;
    struct s_1415bfc30_84 *v181;
    struct s_1415bfc30_86 *v183;
    struct s_1415bfc30_87 *v186;
    struct s_1415bfc30_88 *v189;
    struct s_1415bfc30_89 *v192;
    struct s_1415bfc30_85 *v195;
    struct s_1415bfc30_0 *v197;
    struct s_1415bfc30_45 *v198;
    struct s_1415bfc30_134 *v200;
    struct s_1415bfc30_135 *v204;
    struct s_1415bfc30_136 *v205;
    struct s_1415bfc30_137 *v208;
    struct s_1415bfc30_46 *v212;
    struct s_1415bfc30_138 *v214;
    struct s_1415bfc30_139 *v217;
    struct s_1415bfc30_140 *v219;
    struct s_1415bfc30_141 *v222;
    struct s_1415bfc30_143 *v227;
    struct s_1415bfc30_144 *v232;
    struct s_1415bfc30_145 *v236;
    struct s_1415bfc30_146 *v239;
    struct s_1415bfc30_147 *v241;
    struct s_1415bfc30_148 *v244;
    struct s_1415bfc30_49 *v247;
    struct s_1415bfc30_150 *v249;
    struct s_1415bfc30_151 *v253;
    struct s_1415bfc30_152 *v254;
    struct s_1415bfc30_153 *v257;
    struct s_1415bfc30_154 *v264;
    struct s_1415bfc30_155 *v265;
    struct s_1415bfc30_158 *v270;
    struct s_1415bfc30_159 *v271;
    struct s_1415bfc30_156 *v286;
    struct s_1415bfc30_157 *v290;
    struct s_1415bfc30_160 *v294;
    struct s_1415bfc30_162 *v306;
    struct s_1415bfc30_91 *v321;
    struct s_1415bfc30_92 *v324;
    struct s_1415bfc30_93 *v326;
    struct s_1415bfc30_94 *v327;
    struct s_1415bfc30_95 *v329;
    struct s_1415bfc30_96 *v332;
    struct s_1415bfc30_97 *v334;
    struct s_1415bfc30_98 *v337;
    struct s_1415bfc30_99 *v340;
    struct s_1415bfc30_100 *v343;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)local_d8 = a1;
        v3 = *(ptr_u *)v2;
        *(v256_u *)local_78 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
        *(ptr_u *)local_b8 = (void *)v3 + 4776;
        *(ptr_u *)local_98 = (void *)v3 + 4360;
        local_e0 = (uint64_t)&v3->f0x1294_8;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = ((uint64_t)v8 & 0xffffffffffffff00) | v8->f0x8_8;
            }
            v9 = *(ptr_u *)*(uint64_u *)local_b8;
            if (v9 != NULL) {
                if ((uint8_t)v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = *(ptr_u *)*(uint64_u *)local_b8;
                    v7 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v7 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0x8_8;
            }
            v12 = *(ptr_u *)*(uint64_u *)local_98;
            if (v12 != NULL) {
                if ((uint8_t)v7 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = *(ptr_u *)*(uint64_u *)local_98;
                    v7 = ((uint64_t)v13 & 0xffffffffffffff00) | v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v7 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7);
            }
            v14 = *(uint8_t *)v1;
            v15 = (v7 & 0xffffffffffffff00) | v14;
            if (__builtin_expect(!!(v14 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v16 = (void *)&g_148fcf8c4;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    v19 = (r12 & 0xffffffffffffff00) | v3->f0x1294_8;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v19 = (r12 & 0xffffffffffffff00) | v3->f0x1294_8;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 4;
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    sub_1455db994();
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = v23->f0x8_8;
                    v25 = (v19 & 0xffffffffffffff00) | v3->f0x1294_8;
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v26 = v24;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v25 = (v19 & 0xffffffffffffff00) | v3->f0x1294_8;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 4;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    sub_1455db994();
                    r12 = (v25 & 0xffffffffffffff00) | v3->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    r12 = (v25 & 0xffffffffffffff00) | v3->f0x1294_8;
                }
                v29 = *(uint8_t *)v1;
                v16 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r12 + (uint32_t)v29) << 2);
                v15 = v29;
            }
            v30 = *(ptr_u *)local_d8;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
            *(uint32_u *)(g_148fca790 + v4) = v30->f0x0_32;
            *(uint32_u *)(g_148fca794 + v4) = v30->f0x4_32;
            *(uint32_u *)(g_148fca798 + v4) = v30->f0x8_32;
            *(uint32_u *)(g_148fca79c + v4) = v30->f0xc_32;
            v4 = v4 + 340;
        } while (v4 != 2040);
        v31 = 192;
        r15 = a4;
    } else {
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v32->f0x8_8;
        if (v33 == 0) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v35 = v34->f0x8_8;
            r15 = a3;
        } else {
            v35 = v33;
        }
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v35 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v35 = v38->f0x8_8;
                r15 = a3;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v35 == 0), 0)) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v35 = v39->f0x8_8;
            r15 = a3;
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (__builtin_expect(!!(v35 == 0), 0)) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = *(ptr_u *)v40;
                v35 = v42->f0x8_8;
                r15 = a3;
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v35 == 0) {
            sub_1455db994();
            r15 = a3;
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v43 = (void *)&g_148fcf8c4;
        } else {
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = *(uint64_u *)v44 + 4756;
            v46 = *(ptr_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v46->f0x8_8 == 0), 1)) {
                sub_1455db994();
                v47 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v45;
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = v48->f0x8_8;
                if (v49 != 0) {
                    v50 = v49;
                } else {
                    sub_1455db994();
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = v51->f0x8_8;
                }
                r15 = a2;
            } else {
                v47 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v45;
                v50 = 1;
            }
            v52 = ((uint64_t)((uint8_t)v47 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v52 = *(uint32_u *)v52 | 4;
            if (__builtin_expect(!!(v50 == 0), 1)) {
                *(ptr_u *)local_d8 = a1;
                sub_1455db994();
                rbp = (struct s_1415bfc30_0 *)((v47 & 0xffffffffffffff00) | *(uint8_t *)v45);
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = v53->f0x8_8;
                if (v54 != 0) {
                    v55 = v54;
                } else {
                    sub_1455db994();
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v56->f0x8_8;
                }
                a1 = *(ptr_u *)local_d8;
                r15 = a4;
            } else {
                rbp = (struct s_1415bfc30_0 *)((v47 & 0xffffffffffffff00) | *(uint8_t *)v45);
                v55 = 1;
            }
            v57 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v57 = *(uint32_u *)v57 | 4;
            if (v55 == 0) {
                sub_1455db994();
                v58 = *(uint8_t *)v45;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                rbp = a4;
                r15 = a1;
            } else {
                v58 = *(uint8_t *)v45;
            }
            v43 = (void *)&g_148fcf8b0 + ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 4;
        v59 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v60 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(ptr_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v62 = (void *)(*(uint64_u *)v60 + 4756);
            v63 = v61->f0x8_8;
            v64 = *(uint8_t *)v62;
            if (v63 != 0) {
                v65 = v63;
            } else {
                sub_1455db994();
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v65 = v66->f0x8_8;
            }
            r15 = a2;
        } else {
            v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v64 = v67->f0x1294_8;
            v65 = 1;
            v62 = (void *)v67 + 4756;
        }
        *(uint32_u *)(g_148fca790 + (*(uint8_t *)v1 + (uint64_t)v64) * 340) = v59;
        v68 = a1->f0x4_32;
        if (v65 == 0) {
            *(ptr_u *)local_d8 = a1;
            sub_1455db994();
            v69 = *(uint8_t *)v62;
            v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v71 = v70->f0x8_8;
            if (v71 != 0) {
                v72 = v71;
            } else {
                sub_1455db994();
                v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v72 = v73->f0x8_8;
            }
            a1 = *(ptr_u *)local_d8;
            r15 = a4;
        } else {
            v69 = *(uint8_t *)v62;
            v72 = 1;
        }
        *(uint32_u *)(g_148fca794 + (*(uint8_t *)v1 + (uint64_t)v69) * 340) = v68;
        v74 = a1->f0x8_32;
        if (v72 == 0) {
            *(ptr_u *)local_d8 = a1;
            sub_1455db994();
            v31 = *(uint8_t *)v62;
            v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v76 = v75->f0x8_8;
            if (v76 != 0) {
                v77 = v76;
            } else {
                sub_1455db994();
                v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v77 = v78->f0x8_8;
            }
            a1 = *(ptr_u *)local_d8;
            r15 = a4;
        } else {
            v31 = *(uint8_t *)v62;
            v77 = 1;
        }
        *(uint32_u *)(g_148fca798 + (*(uint8_t *)v1 + (uint64_t)v31) * 340) = v74;
        v79 = a1->f0xc_32;
        if (v77 == 0) {
            sub_1455db994();
            v80 = *(uint8_t *)v62;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            r15 = a2;
        } else {
            v80 = *(uint8_t *)v62;
        }
        v15 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca79c + (v80 + v15) * 340) = v79;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v81);
        v15 = (v81 & 0xffffffffffffff00) | *(uint8_t *)v1;
        r15 = a3;
    }
    if (((uint8_t)v15 & 1) == 0) {
        v82 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)local_98 = a2;
        v83 = *(ptr_u *)v82;
        *(v256_u *)local_d8 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
        local_e0 = (uint64_t)&v83->f0x12a8_64;
        *(ptr_u *)local_b8 = (void *)v83 + 4360;
        v84 = 0;
        do {
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = v85->f0x8_8;
            if (__builtin_expect(!!(v86 != 0), 1)) {
                v87 = ((uint64_t)v85 & 0xffffffffffffff00) | v86;
            } else {
                sub_1455db994();
                v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v87 = ((uint64_t)v88 & 0xffffffffffffff00) | v88->f0x8_8;
            }
            v89 = (struct s_1415bfc30_36 *)v83->f0x12a8_64;
            if (v89 != NULL) {
                if ((uint8_t)v87 == 0) {
                    sub_1455db994();
                    v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v89 = (struct s_1415bfc30_36 *)v83->f0x12a8_64;
                    v87 = ((uint64_t)v90 & 0xffffffffffffff00) | v90->f0x8_8;
                }
                v89->f0x20_64 = v89->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v87 == 0) {
                sub_1455db994();
                v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v87 = ((uint64_t)v91 & 0xffffffffffffff00) | v91->f0x8_8;
            }
            v92 = *(ptr_u *)*(uint64_u *)local_b8;
            if (v92 != NULL) {
                if ((uint8_t)v87 == 0) {
                    sub_1455db994();
                    v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v92 = *(ptr_u *)*(uint64_u *)local_b8;
                    v87 = ((uint64_t)v93 & 0xffffffffffffff00) | v93->f0x8_8;
                }
                v92->f0x20_64 = v92->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v87 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v87);
            }
            v94 = *(uint8_t *)v1;
            v95 = (v87 & 0xffffffffffffff00) | v94;
            if (v94 != 1) {
                v96 = *(v256_u *)local_d8;
                *(v256_t *)g_148fcf880 = or256(v96, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v96, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v97 = (void *)&g_148fcf8c4;
            } else {
                v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v98->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v99 = ((uint64_t)r15 & 0xffffffffffffff00) | v83->f0x1294_8;
                    v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v100->f0x8_8;
                    if (__builtin_expect(!!(v101 != 0), 0)) {
                        v102 = v101;
                    } else {
                        sub_1455db994();
                        v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v102 = v103->f0x8_8;
                    }
                } else {
                    v99 = ((uint64_t)r15 & 0xffffffffffffff00) | v83->f0x1294_8;
                    v102 = 1;
                }
                v104 = ((uint64_t)((uint8_t)v99 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v104 = *(uint32_u *)v104 | 4;
                if (__builtin_expect(!!(v102 == 0), 0)) {
                    sub_1455db994();
                    v105 = (v99 & 0xffffffffffffff00) | v83->f0x1294_8;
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
                    v105 = (v99 & 0xffffffffffffff00) | v83->f0x1294_8;
                    v108 = 1;
                }
                v110 = ((uint64_t)((uint8_t)v105 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v110 = *(uint32_u *)v110 | 4;
                if (__builtin_expect(!!(v108 == 0), 0)) {
                    sub_1455db994();
                    r15 = (struct s_1415bfc30_0 *)((v105 & 0xffffffffffffff00) | v83->f0x1294_8);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    r15 = (struct s_1415bfc30_0 *)((v105 & 0xffffffffffffff00) | v83->f0x1294_8);
                }
                v111 = *(uint8_t *)v1;
                v97 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)r15 + (uint32_t)v111) << 2);
                v95 = v111;
            }
            v112 = *(ptr_u *)local_98;
            *(uint8_t *)v97 = *(uint8_t *)v97 | 4;
            *(uint32_u *)(g_148fca7a0 + v84) = v112->f0x0_32;
            *(uint32_u *)(g_148fca7a4 + v84) = v112->f0x4_32;
            *(uint32_u *)(g_148fca7a8 + v84) = v112->f0x8_32;
            *(uint32_u *)(g_148fca7ac + v84) = v112->f0xc_32;
            v84 = v84 + 340;
        } while (v84 != 2040);
        v113 = 192;
        v114 = (uint8_t)(uint64_t)a4;
    } else {
        v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v116 = v115->f0x8_8;
        if (v116 == 0) {
            sub_1455db994();
            v117 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v118 = v117->f0x8_8;
        } else {
            v118 = v116;
        }
        v119 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v120 = *(ptr_u *)v119;
        if (v120 != NULL) {
            if (v118 == 0) {
                sub_1455db994();
                v121 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v120 = *(ptr_u *)v119;
                v118 = v121->f0x8_8;
            }
            v120->f0x20_64 = v120->f0x20_64 | 0x10000000000;
        }
        if (v118 == 0) {
            sub_1455db994();
            v122 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v118 = v122->f0x8_8;
        }
        v123 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v124 = *(ptr_u *)v123;
        if (v124 != NULL) {
            if (v118 == 0) {
                sub_1455db994();
                v125 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v124 = *(ptr_u *)v123;
                v118 = v125->f0x8_8;
            }
            v124->f0x20_64 = v124->f0x20_64 | 0x10000000000;
        }
        if (v118 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v126 = (void *)&g_148fcf8c4;
        } else {
            v127 = (void *)*(uint64_t __seg_gs *)0x58;
            v128 = *(uint64_u *)v127 + 4756;
            v129 = *(ptr_u *)(v127 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v129->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v130 = *(uint8_t *)v128;
                v131 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v132 = v131->f0x8_8;
                if (__builtin_expect(!!(v132 != 0), 0)) {
                    v133 = v132;
                } else {
                    sub_1455db994();
                    v134 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v133 = v134->f0x8_8;
                }
            } else {
                v130 = *(uint8_t *)v128;
                v133 = 1;
            }
            v135 = ((uint64_t)(v130 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v135 = *(uint32_u *)v135 | 4;
            if (v133 == 0) {
                sub_1455db994();
                v31 = *(uint8_t *)v128;
                v136 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v137 = v136->f0x8_8;
                if (__builtin_expect(!!(v137 != 0), 0)) {
                    v138 = v137;
                } else {
                    sub_1455db994();
                    v139 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v138 = v139->f0x8_8;
                }
            } else {
                v31 = *(uint8_t *)v128;
                v138 = 1;
            }
            v140 = ((uint64_t)(v31 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v140 = *(uint32_u *)v140 | 4;
            if (v138 == 0) {
                sub_1455db994();
                v141 = *(uint8_t *)v128;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v141 = *(uint8_t *)v128;
            }
            v126 = (void *)&g_148fcf8b0 + ((uint64_t)(v141 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v126 = *(uint8_t *)v126 | 4;
        v142 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v143 = (void *)*(uint64_t __seg_gs *)0x58;
            v144 = *(ptr_u *)(v143 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v145 = (void *)(*(uint64_u *)v143 + 4756);
            v146 = v144->f0x8_8;
            v147 = *(uint8_t *)v145;
            if (__builtin_expect(!!(v146 != 0), 0)) {
                v148 = v146;
            } else {
                sub_1455db994();
                v149 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v148 = v149->f0x8_8;
            }
        } else {
            v150 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v147 = v150->f0x1294_8;
            v148 = 1;
            v145 = (void *)v150 + 4756;
        }
        *(uint32_u *)(g_148fca7a0 + (*(uint8_t *)v1 + (uint64_t)v147) * 340) = v142;
        v151 = a2->f0x4_32;
        if (v148 == 0) {
            sub_1455db994();
            v152 = *(uint8_t *)v145;
            v153 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v154 = v153->f0x8_8;
            if (__builtin_expect(!!(v154 != 0), 0)) {
                v155 = v154;
            } else {
                sub_1455db994();
                v156 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v155 = v156->f0x8_8;
            }
        } else {
            v152 = *(uint8_t *)v145;
            v155 = 1;
        }
        *(uint32_u *)(g_148fca7a4 + (*(uint8_t *)v1 + (uint64_t)v152) * 340) = v151;
        v157 = a2->f0x8_32;
        if (v155 == 0) {
            sub_1455db994();
            v113 = *(uint8_t *)v145;
            v158 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v159 = v158->f0x8_8;
            if (__builtin_expect(!!(v159 != 0), 0)) {
                v160 = v159;
            } else {
                sub_1455db994();
                v161 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v160 = v161->f0x8_8;
            }
        } else {
            v113 = *(uint8_t *)v145;
            v160 = 1;
        }
        *(uint32_u *)(g_148fca7a8 + (*(uint8_t *)v1 + (uint64_t)v113) * 340) = v157;
        v162 = a2->f0xc_32;
        if (v160 == 0) {
            sub_1455db994();
            v163 = *(uint8_t *)v145;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v163 = *(uint8_t *)v145;
        }
        v95 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca7ac + (v163 + v95) * 340) = v162;
        v114 = 192;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v164);
        v95 = (v164 & 0xffffffffffffff00) | *(uint8_t *)v1;
        v114 = (uint8_t)(uint64_t)a3;
    }
    if (((uint8_t)v95 & 1) == 0) {
        v165 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)local_b8 = a3;
        v166 = *(ptr_u *)v165;
        *(v256_u *)local_98 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
        local_e0 = (uint64_t)&v166->f0x12a8_64;
        v167 = 0;
        do {
            v168 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v169 = v168->f0x8_8;
            if (__builtin_expect(!!(v169 != 0), 1)) {
                v170 = ((uint64_t)v168 & 0xffffffffffffff00) | v169;
            } else {
                sub_1455db994();
                v171 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v170 = ((uint64_t)v171 & 0xffffffffffffff00) | v171->f0x8_8;
            }
            v172 = (struct s_1415bfc30_36 *)v166->f0x12a8_64;
            if (v172 != NULL) {
                if ((uint8_t)v170 == 0) {
                    sub_1455db994();
                    v173 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v172 = (struct s_1415bfc30_36 *)v166->f0x12a8_64;
                    v170 = ((uint64_t)v173 & 0xffffffffffffff00) | v173->f0x8_8;
                }
                v172->f0x20_64 = v172->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v170 == 0) {
                sub_1455db994();
                v174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v170 = ((uint64_t)v174 & 0xffffffffffffff00) | v174->f0x8_8;
            }
            v175 = (struct s_1415bfc30_37 *)v166->f0x1108_64;
            if (v175 != NULL) {
                if ((uint8_t)v170 == 0) {
                    sub_1455db994();
                    v176 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v175 = (struct s_1415bfc30_37 *)v166->f0x1108_64;
                    v170 = ((uint64_t)v176 & 0xffffffffffffff00) | v176->f0x8_8;
                }
                v175->f0x20_64 = v175->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v170 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v170);
            }
            v177 = *(uint8_t *)v1;
            v178 = (v170 & 0xffffffffffffff00) | v177;
            if (__builtin_expect(!!(v177 != 1), 0)) {
                v179 = *(v256_u *)local_98;
                *(v256_t *)g_148fcf880 = or256(v179, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v179, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v180 = (void *)&g_148fcf8c4;
            } else {
                v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v181->f0x8_8 == 0) {
                    sub_1455db994();
                    v182 = v166->f0x1294_8;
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
                    v182 = v166->f0x1294_8;
                    v185 = 1;
                }
                v187 = ((uint64_t)(v182 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v187 = *(uint32_u *)v187 | 4;
                if (v185 == 0) {
                    sub_1455db994();
                    v188 = v166->f0x1294_8;
                    v189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v190 = v189->f0x8_8;
                    if (v190 != 0) {
                        v191 = v190;
                    } else {
                        sub_1455db994();
                        v192 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v191 = v192->f0x8_8;
                    }
                } else {
                    v188 = v166->f0x1294_8;
                    v191 = 1;
                }
                v193 = ((uint64_t)(v188 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v193 = *(uint32_u *)v193 | 4;
                if (v191 == 0) {
                    sub_1455db994();
                    v114 = v166->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v114 = v166->f0x1294_8;
                }
                v194 = *(uint8_t *)v1;
                v180 = (void *)&g_148fcf8b0 + ((uint64_t)(v114 + (uint32_t)v194) << 2);
                v178 = v194;
            }
            v195 = *(ptr_u *)local_b8;
            *(uint8_t *)v180 = *(uint8_t *)v180 | 4;
            *(uint32_u *)(g_148fca7b0 + v167) = v195->f0x0_32;
            *(uint32_u *)(g_148fca7b4 + v167) = v195->f0x4_32;
            *(uint32_u *)(g_148fca7b8 + v167) = v195->f0x8_32;
            *(uint32_u *)(g_148fca7bc + v167) = v195->f0xc_32;
            v167 = v167 + 340;
        } while (v167 != 2040);
        v196 = 192;
        v197 = a4;
    } else {
        v198 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v199 = v198->f0x8_8;
        if (v199 == 0) {
            sub_1455db994();
            v200 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v201 = v200->f0x8_8;
        } else {
            v201 = v199;
        }
        v202 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v203 = *(ptr_u *)v202;
        if (v203 != NULL) {
            if (v201 == 0) {
                sub_1455db994();
                v204 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v203 = *(ptr_u *)v202;
                v201 = v204->f0x8_8;
            }
            v203->f0x20_64 = v203->f0x20_64 | 0x10000000000;
        }
        if (v201 == 0) {
            sub_1455db994();
            v205 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v201 = v205->f0x8_8;
        }
        v206 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v207 = *(ptr_u *)v206;
        if (v207 != NULL) {
            if (v201 == 0) {
                sub_1455db994();
                v208 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v207 = *(ptr_u *)v206;
                v201 = v208->f0x8_8;
            }
            v207->f0x20_64 = v207->f0x20_64 | 0x10000000000;
        }
        if (v201 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v209 = (void *)&g_148fcf8c4;
        } else {
            v210 = (void *)*(uint64_t __seg_gs *)0x58;
            v211 = *(uint64_u *)v210 + 4756;
            v212 = *(ptr_u *)(v210 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v212->f0x8_8 == 0) {
                sub_1455db994();
                v213 = *(uint8_t *)v211;
                v214 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v215 = v214->f0x8_8;
                if (v215 != 0) {
                    v216 = v215;
                } else {
                    sub_1455db994();
                    v217 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v216 = v217->f0x8_8;
                }
            } else {
                v213 = *(uint8_t *)v211;
                v216 = 1;
            }
            v218 = ((uint64_t)(v213 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v218 = *(uint32_u *)v218 | 4;
            if (v216 == 0) {
                sub_1455db994();
                v113 = *(uint8_t *)v211;
                v219 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v220 = v219->f0x8_8;
                if (v220 != 0) {
                    v221 = v220;
                } else {
                    sub_1455db994();
                    v222 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v221 = v222->f0x8_8;
                }
            } else {
                v113 = *(uint8_t *)v211;
                v221 = 1;
            }
            v223 = ((uint64_t)(v113 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v223 = *(uint32_u *)v223 | 4;
            if (v221 == 0) {
                sub_1455db994();
                v224 = *(uint8_t *)v211;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v224 = *(uint8_t *)v211;
            }
            v209 = (void *)&g_148fcf8b0 + ((uint64_t)(v224 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v209 = *(uint8_t *)v209 | 4;
        v225 = a3->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v226 = (void *)*(uint64_t __seg_gs *)0x58;
            v227 = *(ptr_u *)(v226 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v228 = *(uint64_u *)v226 + 4756;
            v229 = v227->f0x8_8;
            v230 = *(uint8_t *)v228;
            if (v229 != 0) {
                v231 = v229;
            } else {
                sub_1455db994();
                v232 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v231 = v232->f0x8_8;
            }
        } else {
            v233 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v230 = v233->f0x1294_8;
            v231 = 1;
            v228 = (uint64_t)&v233->f0x1294_8;
        }
        *(uint32_u *)(g_148fca7b0 + (*(uint8_t *)v1 + (uint64_t)v230) * 340) = v225;
        v234 = a3->f0x4_32;
        if (v231 == 0) {
            sub_1455db994();
            v235 = *(uint8_t *)v228;
            v236 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v237 = v236->f0x8_8;
            if (v237 != 0) {
                v238 = v237;
            } else {
                sub_1455db994();
                v239 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v238 = v239->f0x8_8;
            }
        } else {
            v235 = *(uint8_t *)v228;
            v238 = 1;
        }
        *(uint32_u *)(g_148fca7b4 + (*(uint8_t *)v1 + (uint64_t)v235) * 340) = v234;
        v240 = a3->f0x8_32;
        if (v238 == 0) {
            sub_1455db994();
            v196 = *(uint8_t *)v228;
            v241 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v242 = v241->f0x8_8;
            if (v242 != 0) {
                v243 = v242;
            } else {
                sub_1455db994();
                v244 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v243 = v244->f0x8_8;
            }
        } else {
            v196 = *(uint8_t *)v228;
            v243 = 1;
        }
        *(uint32_u *)(g_148fca7b8 + (*(uint8_t *)v1 + (uint64_t)v196) * 340) = v240;
        v245 = a3->f0xc_32;
        if (v243 == 0) {
            sub_1455db994();
            v197 = (struct s_1415bfc30_0 *)((v228 & 0xffffffffffffff00) | *(uint8_t *)v228);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v197 = (struct s_1415bfc30_0 *)((v228 & 0xffffffffffffff00) | *(uint8_t *)v228);
        }
        v178 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca7bc + ((uint8_t)(uint64_t)v197 + v178) * 340) = v245;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v246);
        v178 = (v246 & 0xffffffffffffff00) | *(uint8_t *)v1;
        v197 = a4;
    }
    if (__builtin_expect(!!(((uint8_t)v178 & 1) != 0), 0)) {
        v247 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v248 = v247->f0x8_8;
        if (v248 == 0) {
            sub_1455db994();
            v249 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v250 = ((uint64_t)v249 & 0xffffffffffffff00) | v249->f0x8_8;
            v197 = a4;
        } else {
            v250 = ((uint64_t)v247 & 0xffffffffffffff00) | v248;
        }
        v251 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v252 = *(ptr_u *)v251;
        if (v252 != NULL) {
            if ((uint8_t)v250 == 0) {
                sub_1455db994();
                v253 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v252 = *(ptr_u *)v251;
                v250 = ((uint64_t)v253 & 0xffffffffffffff00) | v253->f0x8_8;
                v197 = a4;
            }
            v252->f0x20_64 = v252->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v250 == 0) {
            sub_1455db994();
            v254 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v250 = ((uint64_t)v254 & 0xffffffffffffff00) | v254->f0x8_8;
            v197 = a4;
        }
        v255 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v256 = *(ptr_u *)v255;
        if (v256 != NULL) {
            if ((uint8_t)v250 == 0) {
                sub_1455db994();
                v257 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v256 = *(ptr_u *)v255;
                v250 = ((uint64_t)v257 & 0xffffffffffffff00) | v257->f0x8_8;
                v197 = a4;
            }
            v256->f0x20_64 = v256->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v250 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v250);
        }
        v258 = *(uint8_t *)v1;
        v259 = (v250 & 0xffffffffffffff00) | v258;
        if (v258 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v260 = (uint64_t)&g_148fcf8c4;
        } else {
            v261 = (void *)*(uint64_t __seg_gs *)0x58;
            v197 = (struct s_1415bfc30_0 *)(*(uint64_u *)v261 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v261 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v262 = *(uint8_t *)v197;
                v263 = v262;
                v264 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v264->f0x8_8 == 0), 1)) {
                    sub_1455db994();
                    v265 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v266 = *(uint8_t *)v1;
                    v267 = ((uint64_t)(v262 + (uint32_t)v266) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v267 = *(uint32_u *)v267 | 4;
                    if (v265->f0x8_8 == 0) {
                        sub_1455db994();
                        v268 = *(uint8_t *)v197;
                        v269 = v268;
                        v270 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v270->f0x8_8 == 0) {
                            sub_1455db994();
                            v271 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v272 = ((uint64_t)(v268 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v272 = *(uint32_u *)v272 | 4;
                            if (v271->f0x8_8 == 0) {
                                sub_1455db994();
                                v273 = *(uint8_t *)v197;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v273 = *(uint8_t *)v197;
                            }
                            v274 = *(uint8_t *)v1;
                            v260 = ((uint64_t)(v273 + (uint32_t)v274) << 2) + (uint64_t)&g_148fcf8b0;
                            v259 = v274;
                            goto L_b101;
                        }
                        v275 = *(uint8_t *)v1;
                    } else {
                        v269 = *(uint8_t *)v197;
                        v275 = v266;
                    }
                    v276 = ((uint64_t)(v275 + (uint32_t)v269) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v276 = *(uint8_t *)v276 | 4;
                    v277 = *(uint8_t *)v1;
                    v260 = ((uint64_t)(v269 + (uint32_t)v277) << 2) + (uint64_t)&g_148fcf8b0;
                    v259 = v277;
                    goto L_b101;
                }
                v278 = *(uint8_t *)v1;
                v279 = ((uint64_t)(v278 + (uint32_t)v263) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v279 = *(uint8_t *)v279 | 4;
                v280 = ((uint64_t)(v278 + (uint32_t)v263) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v280 = *(uint8_t *)v280 | 4;
            } else {
                v263 = *(uint8_t *)v197;
                v281 = ((uint64_t)((uint8_t)v259 + (uint32_t)v263) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v281 = *(uint8_t *)v281 | 4;
                v282 = ((uint64_t)((uint8_t)v259 + (uint32_t)v263) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v282 = *(uint8_t *)v282 | 4;
            }
            v283 = *(uint8_t *)v1;
            v260 = ((uint64_t)(v263 + (uint32_t)v283) << 2) + (uint64_t)&g_148fcf8b0;
            v259 = v283;
        }
    L_b101:
        *(uint8_t *)v260 = *(uint8_t *)v260 | 4;
        v284 = a4->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v285 = (void *)*(uint64_t __seg_gs *)0x58;
            v286 = *(ptr_u *)(v285 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v287 = *(ptr_u *)v285;
            v288 = v287->f0x1294_8;
            v289 = v288;
            if (v286->f0x8_8 == 0) {
                sub_1455db994();
                v290 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v259 = *(uint8_t *)v1;
                v291 = v290->f0x8_8;
                *(uint32_u *)(g_148fca7c0 + (v288 + v259) * 340) = v284;
                v292 = a4->f0x4_32;
                if (v291 == 0) {
                    sub_1455db994();
                    v293 = (void *)*(uint64_t __seg_gs *)0x58;
                    v294 = *(ptr_u *)(v293 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v295 = v287->f0x1294_8;
                    v296 = v295;
                    if (v294->f0x8_8 == 0) {
                        sub_1455db994();
                        v297 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v298 = *(uint8_t *)v1;
                        v299 = *(uint8_t *)(v297 + 8);
                        *(uint32_u *)(g_148fca7c4 + (v295 + v298) * 340) = v292;
                        v300 = a4->f0x8_32;
                        if (v299 != 0) {
                            v301 = (void *)v287 + 4756;
                            v197 = a4;
                            v302 = *(uint8_t *)v301;
                            *(uint32_u *)(g_148fca7c8 + ((uint8_t)v298 + (uint64_t)v302) * 340) = v300;
                            v303 = a4->f0xc_32;
                            v304 = *(uint8_t *)v301;
                            *(uint32_u *)(g_148fca7cc + (*(uint8_t *)v1 + (uint64_t)v304) * 340) = v303;
                            return;
                        }
                        sub_1455db994();
                        v305 = (void *)*(uint64_t __seg_gs *)0x58;
                        v306 = *(ptr_u *)(v305 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v307 = v287->f0x1294_8;
                        v308 = v307;
                        if (v306->f0x8_8 != 0) {
                            v309 = *(uint8_t *)v1;
                            v301 = (void *)v287 + 4756;
                            v197 = a4;
                            *(uint32_u *)(g_148fca7c8 + (v309 + (uint64_t)v308) * 340) = v300;
                            v303 = a4->f0xc_32;
                            v304 = *(uint8_t *)v301;
                            *(uint32_u *)(g_148fca7cc + (*(uint8_t *)v1 + (uint64_t)v304) * 340) = v303;
                            return;
                        }
                        sub_1455db994();
                        v310 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)(g_148fca7c8 + (*(uint8_t *)v1 + (uint64_t)v307) * 340) = v300;
                        v303 = a4->f0xc_32;
                        if (v310 != 0) {
                            v301 = (void *)v287 + 4756;
                            v197 = a4;
                            v304 = *(uint8_t *)v301;
                            *(uint32_u *)(g_148fca7cc + (*(uint8_t *)v1 + (uint64_t)v304) * 340) = v303;
                            return;
                        }
                        sub_1455db994();
                        v304 = v287->f0x1294_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint32_u *)(g_148fca7cc + (*(uint8_t *)v1 + (uint64_t)v304) * 340) = v303;
                            return;
                        }
                        sub_1455db994();
                        *(uint32_u *)(g_148fca7cc + (*(uint8_t *)v1 + (uint64_t)v304) * 340) = v303;
                        return;
                    }
                    v259 = ((uint64_t)v294 & 0xffffffffffffff00) | *(uint8_t *)v1;
                } else {
                    v296 = v287->f0x1294_8;
                }
                v301 = (void *)v287 + 4756;
                v197 = a4;
                v311 = ((uint8_t)v259 + (uint64_t)v296) * 340;
                *(uint32_u *)(g_148fca7c4 + v311) = v292;
                v312 = a4->f0x8_32;
                v313 = *(uint8_t *)v301;
                goto L_b106;
            }
            v259 = ((uint64_t)v286 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v301 = (void *)v287 + 4756;
            v197 = a4;
            *(uint32_u *)(g_148fca7c0 + ((uint8_t)v259 + (uint64_t)v289) * 340) = v284;
            v314 = a4->f0x4_32;
            v315 = ((uint8_t)v259 + (uint64_t)v289) * 340;
            *(uint32_u *)(g_148fca7c4 + v315) = v314;
            v312 = a4->f0x8_32;
        } else {
            v316 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v317 = v316->f0x1294_8;
            v301 = (void *)v316 + 4756;
            *(uint32_u *)(g_148fca7c0 + ((uint8_t)v259 + (uint64_t)v317) * 340) = v284;
            v318 = a4->f0x4_32;
            v315 = ((uint8_t)v259 + (uint64_t)v317) * 340;
            *(uint32_u *)(g_148fca7c4 + v315) = v318;
            v312 = a4->f0x8_32;
        }
        v313 = *(uint8_t *)v301;
    L_b106:
        *(uint32_u *)(g_148fca7c8 + ((uint8_t)v259 + (uint64_t)v313) * 340) = v312;
        v303 = a4->f0xc_32;
        v304 = *(uint8_t *)v301;
        *(uint32_u *)(g_148fca7cc + (*(uint8_t *)v1 + (uint64_t)v304) * 340) = v303;
        return;
    }
    v319 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_b8 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
    v320 = 0;
    do {
        v321 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v322 = v321->f0x8_8;
        if (v322 != 0) {
            v323 = v322;
        } else {
            sub_1455db994();
            v324 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v323 = v324->f0x8_8;
        }
        v325 = (struct s_1415bfc30_36 *)v319->f0x12a8_64;
        if (v325 != NULL) {
            if (v323 == 0) {
                sub_1455db994();
                v326 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v325 = (struct s_1415bfc30_36 *)v319->f0x12a8_64;
                v323 = v326->f0x8_8;
            }
            v325->f0x20_64 = v325->f0x20_64 | 0x10000000000;
        }
        if (v323 == 0) {
            sub_1455db994();
            v327 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v323 = v327->f0x8_8;
        }
        v328 = (struct s_1415bfc30_37 *)v319->f0x1108_64;
        if (v328 != NULL) {
            if (v323 == 0) {
                sub_1455db994();
                v329 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v328 = (struct s_1415bfc30_37 *)v319->f0x1108_64;
                v323 = v329->f0x8_8;
            }
            v328->f0x20_64 = v328->f0x20_64 | 0x10000000000;
        }
        if (v323 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v330 = *(v256_u *)local_b8;
            *(v256_t *)g_148fcf880 = or256(v330, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v330, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v331 = (void *)&g_148fcf8c4;
        } else {
            v332 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v332->f0x8_8 == 0) {
                sub_1455db994();
                v333 = ((uint64_t)v197 & 0xffffffffffffff00) | v319->f0x1294_8;
                v334 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v335 = v334->f0x8_8;
                if (v335 != 0) {
                    v336 = v335;
                } else {
                    sub_1455db994();
                    v337 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v336 = v337->f0x8_8;
                }
            } else {
                v333 = ((uint64_t)v197 & 0xffffffffffffff00) | v319->f0x1294_8;
                v336 = 1;
            }
            v338 = ((uint64_t)((uint8_t)v333 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v338 = *(uint32_u *)v338 | 4;
            if (v336 == 0) {
                sub_1455db994();
                v339 = (v333 & 0xffffffffffffff00) | v319->f0x1294_8;
                v340 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v341 = v340->f0x8_8;
                if (v341 != 0) {
                    v342 = v341;
                } else {
                    sub_1455db994();
                    v343 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v342 = v343->f0x8_8;
                }
            } else {
                v339 = (v333 & 0xffffffffffffff00) | v319->f0x1294_8;
                v342 = 1;
            }
            v344 = ((uint64_t)((uint8_t)v339 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v344 = *(uint32_u *)v344 | 4;
            if (v342 == 0) {
                sub_1455db994();
                v197 = (struct s_1415bfc30_0 *)((v339 & 0xffffffffffffff00) | v319->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v197 = (struct s_1415bfc30_0 *)((v339 & 0xffffffffffffff00) | v319->f0x1294_8);
            }
            v331 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)v197 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v331 = *(uint8_t *)v331 | 4;
        *(uint32_u *)(g_148fca7c0 + v320) = a4->f0x0_32;
        *(uint32_u *)(g_148fca7c4 + v320) = a4->f0x4_32;
        *(uint32_u *)(g_148fca7c8 + v320) = a4->f0x8_32;
        *(uint32_u *)(g_148fca7cc + v320) = a4->f0xc_32;
        v320 = v320 + 340;
    } while (v320 != 2040);
    return;
}
