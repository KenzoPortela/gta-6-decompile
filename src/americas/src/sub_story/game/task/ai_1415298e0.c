#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140055e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/streaming/streaming_1407a01a0.h"
#include "americas/src/sub_story/game/control/control_1409eba00.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3e7e0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_144e72110.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/peds/peds_145047c40.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/network_1455db820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415298e0(struct s_1415298e0_0 *a1)
{
    void *v1, *v5, *v7, *v14, *v23, *v30, *v40, *v76, *v85, *v94, *v98, *v121, *v126, *v130, *v132, *v136,
        *v137, *v141, *v164, *v166, *v167, *v168, *v169, *v170, *v171, *v173, *v176, *v182, *v192, *v198,
        *v204, *v229, *v230, *v231, *v255, *v279, *v281, *v282, *v283, *v284, *v285, *v286, *v288, *v291,
        *v303, *v310, *v312, *v313, *v315;
    uint64_t v2, v4, v6, v10, v13, v15, v20, v22, v25, v28, v29, v33, v34, v35, v54, v55, v68, v70, v78,
        v81, v82, v83, v84, v88, v91, v92, v103, v104, v106, v107, v109, v110, v116, v117, v120, v124,
        v128, v129, v133, v135, v150, v151, v157, v158, v160, v163, v165, v172, v181, v184, v185, v187,
        v188, v191, v195, v196, v209, v210, v212, v213, v215, v216, v220, v221, v222, v225, v226, v235,
        v236, v238, v239, v241, v242, v244, v245, v247, v248, v251, v252, v259, v260, v264, v266, v267,
        v273, v275, v278, v280, v287, v292, v294, v296, v297, v298, v300, v307, v311, v322, v323;
    struct s_1415298e0_35 *v3;
    uint32_t v8, v12, v24, v37, v46, v53, v60, v66, v108, v118, v119, v122, v123, v125, v134, v149, v174,
        v175, v214, v240, v256, v257, v258, v289, v290, v305, v309, v324;
    struct s_1415298e0_37 *v9;
    struct s_1415298e0_38 *v11;
    struct s_1415298e0_40 *v16;
    struct s_145047c40_0 *v17;
    uint8_t v18, v32, v45, v59, v61, v62, v71, v72, v79, v90, v101, v102, v112, v131, v143, v153, v194,
        v201, v207, v208, v218, v224, v233, v234, v250, v254, v261, v263, v268, v317;
    struct s_1415298e0_42 *v19;
    struct s_1415298e0_43 *v21;
    struct s_1415298e0_44 *v26;
    int32_t v27, v31, v41, v115;
    struct s_1415298e0_45 *v36;
    struct s_1415298e0_46 *v38;
    struct s_1415298e0_47 *v39;
    struct s_1415298e0_48 *v42;
    struct s_1415298e0_49 *v43;
    struct s_1415298e0_50 *v44;
    struct s_1415298e0_51 *v47;
    struct s_1415298e0_52 *v48;
    struct s_1415298e0_53 *v49;
    struct s_1415298e0_54 *v50;
    struct s_1415298e0_55 *v51;
    struct s_1415298e0_56 *v52;
    struct s_1415298e0_57 *v56;
    struct s_1415298e0_58 *v57;
    struct s_1415298e0_59 *v58;
    uint16_t v63, v67, v69, v80, v87, v89, v93, v105, v111, v144, v148, v154, v155, v156, v180, v183,
        v186, v190, v193, v197, v211, v217, v219, v223, v227, v237, v243, v246, v249, v253, v265, v269,
        v272, v318, v319, v320, v321, v325, v326;
    struct s_1415298e0_60 *v64;
    struct s_1415298e0_61 *v65;
    float v73, v74, v75;
    struct s_1415298e0_63 *v77;
    struct s_1415298e0_65 *v86;
    struct s_1415298e0_68 *v95;
    struct s_144da8830_0 *v96;
    struct s_140055e50_0 *v97;
    struct s_1415298e0_70 *v99;
    struct s_1415298e0_72 *v100;
    struct s_1415298e0_75 *v113;
    struct s_1415298e0_76 *v114;
    bool v127;
    struct s_1415298e0_80 *v138;
    struct s_1415298e0_81 *v139;
    struct s_1415298e0_82 *v140;
    struct s_1415298e0_83 *v142;
    struct s_1415298e0_84 *v145;
    struct s_1415298e0_85 *v146;
    struct s_1415298e0_86 *v147;
    struct s_1415298e0_87 *v152;
    struct s_1415298e0_88 *v159, *v228, *v274;
    struct s_1415298e0_89 *v161, *v162, *v276, *v277;
    struct s_1415298e0_91 *v177;
    struct s_1415298e0_92 *v178;
    struct s_1415298e0_93 *v179;
    struct s_1415298e0_96 *v189;
    struct s_1415298e0_99 *v199;
    struct s_1415298e0_100 *v200;
    struct s_144da8830_0 *v202;
    struct s_140055e50_0 *v203;
    struct s_1415298e0_102 *v205;
    struct s_1415298e0_104 *v206;
    struct s_1415298e0_94 *v232;
    struct s_1415298e0_108 *v262;
    struct s_1415298e0_109 *v270;
    struct s_1415298e0_110 *v271;
    struct s_1415298e0_111 *v293;
    struct s_1411c0020_0 *v295;
    struct s_1402aac10_0 *v299;
    struct s_1415298e0_114 *v301;
    struct s_1415298e0_115 *v302;
    struct s_1415298e0_116 *v304;
    struct s_1415298e0_119 *v306;
    struct s_1415298e0_120 *v308;
    struct s_1415298e0_121 *v314;
    struct s_1415298e0_122 *v316;
    uint8_t local_ae8[108];
    uint8_t local_a7c[6];
    uint8_t local_a76[146];
    uint8_t local_9e4[100];
    uint8_t local_980[40];
    uint8_t local_958[64];
    uint8_t local_840[56];
    uint8_t local_808[1832];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_14249d0f0(1, v3, 0xfb6d2b63);
    *(uint32_u *)&local_a76[138] = (uint32_t)sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 1);
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_9e4[92] = (void *)v3 + 0x12420;
    *(ptr_u *)&local_9e4[84] = (void *)v3 + 0x12538;
    *(uint64_u *)&local_a76[86] = 0;
    *(uint64_u *)&local_a76[22] = v2;
    *(ptr_u *)&local_9e4[28] = (void *)a1 + 1120;
    *(uint64_u *)&local_9e4[36] = v4 + 4608;
    *(uint64_u *)&local_9e4[4] = v4 + 4640;
    v5 = (void *)a1 + 1068;
    *(ptr_u *)&local_9e4[20] = v5;
    *(uint32_u *)&local_a76[2] = (uint32_t)(uint64_t)v5;
    *(ptr_u *)&local_a76[62] = (void *)a1 + 776;
    v6 = 48;
    do {
        v7 = (void *)a1 + v6;
        v8 = *(uint32_u *)(v7 + 4);
        if (v8 == 0) goto continue_b391;
        v9 = *(ptr_u *)(v7 + 8);
        *(uint64_u *)&local_a76[102] = v6;
        v10 = (uint64_t)v8 * 272 + (uint64_t)v9;
        *(uint64_u *)&local_a76[94] = v10;
        do {
            if (v9->f0xd8_8 != 0) goto continue_b383;
            if (v9->f0xe0_64 != 0) {
                v11 = (struct s_1415298e0_38 *)v9->f0xe8_64;
                if (v11 == NULL || v11->f0x8_32 != 2) {
                    v12 = v9->f0xf4_32;
                    *(ptr_u *)&local_ae8[72] = v9;
                    if (v12 != 0) {
                        v13 = (uint64_t)v12 << 4;
                        v14 = *(ptr_u *)(*(uint64_u *)&local_ae8[72] + 248);
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)&local_ae8[72];
                            v17 = *(ptr_u *)(v14 + v15);
                            v18 = v16->f0xd9_8;
                            sub_1425da160(local_808, (uint8_t)v16->f0xbc_32, (void *)v17 + 150);
                            if ((uint8_t)sub_145047c40(v17, local_808, v18) == 0) {
                                v9 = *(ptr_u *)&local_ae8[72];
                                v10 = *(uint64_u *)&local_a76[94];
                                v6 = *(uint64_u *)&local_a76[102];
                                v2 = *(uint64_u *)&local_a76[22];
                                goto L_b21;
                            }
                            v15 = v15 + 16;
                        } while (v13 != v15);
                    }
                    v9 = *(ptr_u *)&local_ae8[72];
                    if (v9->f0xc0_32 > (uint16_t)((uint32_t)1 << (*(uint8_t *)(*(uint64_u *)&g_148f05d50 + 1672) & 0x1f))) {
                        v2 = *(uint64_u *)&local_a76[22];
                    } else {
                        if ((*(uint8_t *)&local_a76[86] & 1) == 0) {
                            *(uint64_u *)&local_a76[86] = (sub_1452d22e0(v3, 56) & 0xffffffffffffff00) | 1;
                        }
                        v19 = (struct s_1415298e0_42 *)v9->f0xb0_64;
                        *(uint16_u *)&local_a7c[4] = 0;
                        *(uint32_u *)local_a7c = 0;
                        *(uint16_u *)&local_a76[18] = 0;
                        *(uint32_u *)&local_a76[14] = 0;
                        *(uint16_u *)&local_a76[42] = 0;
                        *(uint32_u *)&local_a76[38] = 0;
                        if (v19 == NULL) {
                            *(uint64_u *)&local_a76[46] = 0;
                            v20 = 0;
                        } else {
                            v21 = (struct s_1415298e0_43 *)v19->f0x10_64;
                            v22 = v9->f0xcc_32;
                            v23 = (void *)v21->f0x10_64;
                            *(ptr_u *)&local_a76[46] = v21;
                            v20 = *(uint64_u *)(v23 + (v22 << 3));
                        }
                        v24 = v9->f0xa4_32;
                        *(uint64_u *)&local_a76[118] = v20;
                        if (v24 == 0) {
                            v25 = 0;
                        } else {
                            v26 = (struct s_1415298e0_44 *)v9->f0xa8_64;
                            v27 = v9->f0xc8_32;
                            v28 = (uint64_t)v24 * 304;
                            v29 = 0;
                            v25 = 0;
                            do {
                                v30 = (void *)v26 + v29;
                                v31 = *(uint32_u *)(v30 + 84);
                                v32 = *(uint32_u *)(v30 + 80);
                                if ((v32 & 2) != 0) {
                                    v33 = (uint64_t)local_ae8 + v31;
                                    *(uint8_t *)(v33 + 108) = 1;
                                    v34 = v33 + 128;
                                    *(uint8_t *)v34 = 1;
                                } else if ((v32 & 0x40) != 0) {
                                    v35 = (uint64_t)local_ae8 + v31 + 152;
                                    *(uint8_t *)v35 = 1;
                                }
                                if (v31 != v27) {
                                    *(uint8_t *)(local_ae8 + v27 + 108) = 1;
                                    v25 = (v25 & 0xffffffffffffff00) | 1;
                                }
                                v29 = v29 + 304;
                            } while (v28 != v29);
                        }
                        v36 = (struct s_1415298e0_45 *)a1->f0xe8_64;
                        v37 = ctz32(v9->f0xc0_32);
                        *(uint32_u *)&local_a76[142] = v25;
                        v38 = (struct s_1415298e0_46 *)a1->f0x110_64;
                        *(ptr_u *)&local_a76[70] = v19;
                        v39 = (struct s_1415298e0_47 *)v36->f0x8_64;
                        *(ptr_u *)&local_9e4[76] = v36;
                        v40 = (void *)v36->f0x88_64;
                        *(ptr_u *)&local_9e4[52] = v38;
                        v41 = 11 - v37;
                        *(uint64_u *)local_980 = *(uint64_u *)(v40 + ((uint64_t)((v39->f0x3e_8 == 3 ? 1 : (uint32_t)v39->f0x3c_16) * v41) << 3));
                        v42 = (struct s_1415298e0_48 *)v38->f0x8_64;
                        v43 = (struct s_1415298e0_49 *)a1->f0xf0_64;
                        v44 = (struct s_1415298e0_50 *)v43->f0x8_64;
                        v45 = v44->f0x3e_8;
                        v46 = v44->f0x3c_16;
                        *(uint64_u *)&local_9e4[44] = *(uint64_u *)(v38->f0x88_64 + ((uint64_t)((v42->f0x3e_8 == 3 ? 1 : (uint32_t)v42->f0x3c_16) * v41) << 3));
                        *(uint64_u *)&local_980[8] = *(uint64_u *)(v43->f0x88_64 + ((uint64_t)((v45 == 3 ? 1 : v46) * v41) << 3));
                        v47 = (struct s_1415298e0_51 *)a1->f0xf8_64;
                        v48 = (struct s_1415298e0_52 *)v47->f0x8_64;
                        *(uint64_u *)&local_980[16] = *(uint64_u *)(v47->f0x88_64 + ((uint64_t)((v48->f0x3e_8 == 3 ? 1 : (uint32_t)v48->f0x3c_16) * v41) << 3));
                        v49 = (struct s_1415298e0_53 *)a1->f0x100_64;
                        v50 = (struct s_1415298e0_54 *)v49->f0x8_64;
                        *(uint64_u *)&local_980[24] = *(uint64_u *)(v49->f0x88_64 + ((uint64_t)((v50->f0x3e_8 == 3 ? 1 : (uint32_t)v50->f0x3c_16) * v41) << 3));
                        v51 = (struct s_1415298e0_55 *)a1->f0x108_64;
                        v52 = (struct s_1415298e0_56 *)v51->f0x8_64;
                        v53 = 12 - v37;
                        *(uint64_u *)&local_980[32] = *(uint64_u *)(v51->f0x88_64 + ((uint64_t)((v52->f0x3e_8 == 3 ? 1 : (uint32_t)v52->f0x3c_16) * v41) << 3));
                        *(uint64_u *)&local_a76[110] = v41;
                        *(uint64_u *)&local_ae8[88] = *(uint64_u *)((void *)a1 + ((int64_t)v41 << 3) + 312);
                        v54 = 0;
                        do {
                            if (!((v9->f0xbc_32 >> ((uint32_t)v54 & 0x1f)) & 1)) goto continue_b48;
                            v55 = v54 << 3;
                            v56 = *(ptr_u *)(local_ae8 + v55 + 360);
                            if (v56 != NULL) {
                                v57 = (struct s_1415298e0_58 *)v56->f0x8_64;
                                if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                    *(uint16_u *)&local_808[4] = v56->f0x1c_16;
                                    *(uint32_u *)local_808 = v56->f0x18_32;
                                    v3->f0x121a4_8 = 1;
                                    ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v57, local_808, 270,   &v56);
                                }
                            }
                            v58 = *(ptr_u *)((void *)a1 + v55 + 232);
                            v59 = v58->f0x7a_8;
                            if (v53 >= v59) goto continue_b48;
                            v60 = v53;
                            v61 = v59;
                            do {
                                v62 = v58->f0x76_8;
                                if (v62 == 3) {
                                    v63 = 1;
                                } else {
                                    v63 = v58->f0x74_16;
                                }
                                v64 = *(ptr_u *)(v58->f0x48_64 + ((uint64_t)(v63 / (uint16_t)((uint64_t)(v62 == 2) * 5 + 1) * v60) << 3));
                                if (v64 == NULL) goto continue_b47;
                                v65 = (struct s_1415298e0_61 *)v64->f0x8_64;
                                if ((uint16_t)((uint32_t)v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                    *(uint16_u *)&local_808[4] = v64->f0x16_16;
                                    *(uint32_u *)local_808 = v64->f0x12_32;
                                    v3->f0x121a4_8 = 1;
                                    sub_144dbce00(v3, 0, v65, local_808, 261);
                                    v61 = v58->f0x7a_8;
                                }
                            continue_b47:
                                v66 = v60 + 1;
                                v56 = (struct s_1415298e0_57 *)(uint64_t)v61;
                                v60 = v66;
                            } while (v60 < v61);
                        continue_b48:
                            v9 = *(ptr_u *)&local_ae8[72];
                            v54 = v54 + 1;
                        } while (v54 != 5);
                        v67 = a1->f0x646_16;
                        if (v67 != 0) {
                            v68 = (uint32_t)v67 >> 2;
                            sub_144da8e20(v3, v67, sub_144e3d460(v3, v67, (void *)v9 + 16, 144));
                            *(uint16_u *)((void *)v3 + (v68 << 1) + 0x70c0) = 0;
                        }
                        v69 = a1->f0x648_16;
                        *(ptr_u *)&local_a76[78] = (void *)v9 + 16;
                        if (v69 != 0) {
                            v70 = (uint32_t)v69 >> 2;
                            sub_144d9dcb0(v3, v69, sub_144e51990(v3, v69, v9->f0xa8_64, (uint64_t)v9->f0x10_32 * 304, 304, 0));
                            *(uint16_u *)((void *)v3 + (v70 << 1) + 0x6200) = 0;
                        }
                        v71 = a1->f0x65c_8;
                        v3->f0x12741_8 = 0;
                        v72 = v3->f0x12742_8;
                        v3->f0x12742_8 = v71;
                        *(uint8_t *)&local_ae8[83] = v72;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint64_u *)&local_9e4[60] = *(uint64_u *)*(uint64_u *)&local_9e4[36];
                        sub_1455db820();
                        sub_1451d17a0(local_808);
                        v73 = (float)(int32_t)v9->f0xc0_32;
                        *(uint64_u *)local_958 = 0;
                        *(float_u *)&local_958[8] = v73;
                        *(float_u *)&local_958[12] = v73;
                        *(uint64_u *)&local_958[16] = 0x3f80000000000000;
                        sub_1451d1b40(local_808, local_958);
                        v74 = *(float_u *)&local_808[1820];
                        v75 = *(float_u *)&local_808[1816];
                        sub_145432060(local_808, v75, v75 + *(float_u *)&local_808[1824], v74 + *(float_u *)&local_808[1828], v74, 0, 0x3f800000);
                        sub_145432060(local_808, -0.5f, 0.5f, -0.5f, 0x3f000000, 0xbf800000, 0x3f800000);
                        if (*(uint8_t *)&local_808[1813] == 0) {
                            *(uint64_u *)local_958 = 0x3f800000;
                            *(uint64_u *)&local_958[8] = 0;
                            *(uint64_u *)&local_958[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_958[24] = 0;
                            *(uint64_u *)&local_958[32] = 0;
                            *(uint64_u *)&local_958[40] = 0x3f800000;
                            *(uint128_t *)&local_958[48] = 0;
                            sub_144e3d5c0(local_808, local_958, 0);
                        }
                        *(uint64_u *)local_958 = 0x3f800000;
                        *(uint64_u *)&local_958[8] = 0;
                        *(uint64_u *)&local_958[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_958[24] = 0;
                        *(uint64_u *)&local_958[32] = 0;
                        *(uint64_u *)&local_958[40] = 0x3f800000;
                        *(uint8_t *)&local_808[1813] = 1;
                        *(uint128_t *)&local_958[48] = 0;
                        sub_144fa32f0(local_808, local_958, 0);
                        *(uint64_u *)&local_9e4[68] = sub_145003f30(local_808, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        v76 = (void *)memchr(local_a7c, 1, 6);
                        v77 = *(ptr_u *)&local_ae8[88];
                        if (((v76 != NULL) & ((void *)v76 != local_a76)) != 0) {
                            v78 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            sub_144fc6a50(v3, 0, 0, 1);
                            if (v77 != NULL) {
                                v79 = *(uint8_t *)(v77->f0x8_64 + 65);
                                if (v3->f0x1237a_8 != v79) {
                                    v3->f0x1237a_8 = v79;
                                    v3->f0x12523_8 = v3->f0x12523_8 | 0x80;
                                }
                            }
                            sub_144fc69b0(v3, v77, 1, 0);
                            v3->f0x1237c_8 = 1;
                            v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
                            v3->f0x121a4_8 = 1;
                            sub_1450a5e80(v3, 0, 0, v78, 255);
                            v80 = a1->f0x64a_16;
                            if (v80 != 0) {
                                v81 = (uint32_t)v80 >> 2;
                                v82 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
                                v83 = (uint64_t)v3 + (v81 << 3) + 64;
                                if (*(uint64_u *)v83 != v82) {
                                    *(uint64_u *)v83 = v82;
                                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v80 & 3));
                                    sub_144d9dcb0(v3, v80, 0);
                                    *(uint16_u *)((void *)v3 + (v81 << 1) + 0x6200) = 0;
                                }
                            }
                            v84 = 0;
                            v85 = *(ptr_u *)&local_9e4[20];
                            do {
                                if (*(uint8_t *)(local_ae8 + v84 + 108) != 1) goto continue_b96;
                                v86 = *(ptr_u *)&local_ae8[72];
                                v86->f0x80_32 = v84;
                                v86->f0x84_32 = v84;
                                v87 = a1->f0x646_16;
                                if (v87 != 0) {
                                    v88 = (uint32_t)v87 >> 2;
                                    sub_144da8e20(v3, v87, sub_144e3d460(v3, v87, *(uint64_u *)&local_a76[78], 144));
                                    *(uint16_u *)((void *)v3 + (v88 << 1) + 0x70c0) = 0;
                                }
                                v89 = *(uint16_u *)(v85 - 2);
                                if (v3->f0x1236e_16 != v89) {
                                    v3->f0x1236e_16 = v89;
                                    v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v89) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
                                }
                                v90 = *(uint8_t *)v85;
                                if (v3->f0x1236c_8 != v90) {
                                    v3->f0x1236c_8 = v90;
                                    v91 = v3->f0x12520_64;
                                    if (v3->f0x123ec_8 == v90) {
                                        v92 = v91 & 0xfffffffffff7ffff;
                                    } else {
                                        v92 = v91 | 0x80000;
                                    }
                                    v3->f0x12520_64 = v92;
                                }
                                v93 = *(uint16_u *)(v85 - 4);
                                if (v3->f0x12378_16 != v93) {
                                    v3->f0x12378_16 = v93;
                                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                                }
                                if (v3->f0x12368_32 != 255) {
                                    v3->f0x12368_32 = 255;
                                    v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
                                }
                                if (*(uint64_u *)&local_a76[70] == 0) goto continue_b96;
                                v94 = *(ptr_u *)(*(uint64_u *)&local_a76[70] + 80);
                                if (v94 == NULL || *(uint16_u *)(*(uint64_u *)&local_a76[46] + 24) == 0) goto continue_b96;
                                v95 = *(ptr_u *)*(uint64_u *)v94;
                                if (v95 == NULL || v95->f0x36_16 == 0) goto continue_b96;
                                v96 = *(ptr_u *)&local_a76[118];
                                v97 = *(ptr_u *)v95->f0x8_64;
                                sub_145387c70(v96, 8, 1);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v98 = *(ptr_u *)&local_a76[22];
                                sub_144da8830(v96, *(uint64_u *)v98, 0);
                                sub_140055e50(v97);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v99 = *(ptr_u *)v98;
                                v100 = (struct s_1415298e0_72 *)v99->f0x12748_64;
                                if (v100 != NULL) {
                                    v101 = v100->f0xa_8;
                                    if ((v101 & 0xf) != 0) {
                                        if ((v101 & 1) != 0) {
                                            v102 = v99->f0x12750_8;
                                            if (v99->f0x1236c_8 != v102) {
                                                v99->f0x1236c_8 = v102;
                                                v103 = v99->f0x12520_64;
                                                if (v99->f0x123ec_8 == v102) {
                                                    v104 = v103 & 0xfffffffffff7ffff;
                                                } else {
                                                    v104 = v103 | 0x80000;
                                                }
                                                v99->f0x12520_64 = v104;
                                            }
                                        }
                                        if ((v101 & 2) != 0) {
                                            v105 = v99->f0x12752_16;
                                            if (v99->f0x1236e_16 != v105) {
                                                v99->f0x1236e_16 = v105;
                                                v106 = v99->f0x12520_64;
                                                if (v99->f0x123ee_16 == v105) {
                                                    v107 = v106 & 0xffffffffffefffff;
                                                } else {
                                                    v107 = v106 | 0x100000;
                                                }
                                                v99->f0x12520_64 = v107;
                                            }
                                        }
                                        if ((v101 & 8) != 0) {
                                            v108 = v99->f0x12758_32;
                                            if (v99->f0x12368_32 != v108) {
                                                v99->f0x12368_32 = v108;
                                                v109 = v99->f0x12520_64;
                                                if (v99->f0x123e8_32 == v108) {
                                                    v110 = v109 & 0xfffffffffdffffff;
                                                } else {
                                                    v110 = v109 | 0x2000000;
                                                }
                                                v99->f0x12520_64 = v110;
                                            }
                                        }
                                        if ((v101 & 4) != 0) {
                                            v111 = v99->f0x12754_16;
                                            if (v99->f0x12378_16 != v111) {
                                                v99->f0x12378_16 = v111;
                                                v99->f0x12522_8 = v99->f0x12522_8 | 0x20;
                                            }
                                        }
                                    }
                                }
                                v99->f0x12748_64 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint8_t *)(*(uint64_u *)v98 + 0x12743) = 0;
                                    if (v112 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    v99->f0x12743_8 = 0;
                                }
                                *(uint64_u *)*(uint64_u *)&local_9e4[4] = 0;
                            continue_b96:
                                v84 = v84 + 1;
                                v85 = v85 + 6;
                            } while (v84 != 6);
                            v113 = *(ptr_u *)&local_ae8[88];
                            v3->f0x1237c_8 = 0;
                            v9 = *(ptr_u *)&local_ae8[72];
                            v114 = (struct s_1415298e0_76 *)v113->f0x8_64;
                            if ((uint16_t)(v114->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                *(uint16_u *)&local_958[4] = v113->f0x1c_16;
                                *(uint32_u *)local_958 = v113->f0x18_32;
                                v3->f0x121a4_8 = 1;
                                sub_144dbce00(v3, 0, v114, local_958, 259);
                            }
                        }
                        if (v9->f0xa4_32 == 0) {
                            v115 = 0;
                        } else {
                            v115 = *(uint32_u *)(v9->f0xa8_64 + 84);
                        }
                        if ((uint32_t)v115 != v9->f0xc8_32) {
                            *(uint32_u *)&local_ae8[84] = 0;
                        } else {
                            v116 = v115;
                            v117 = (uint64_t)local_ae8 + v116;
                            if (*(uint8_t *)(v117 + 128) == 0) {
                                *(uint32_u *)&local_ae8[84] = (v116 & 0xffffffffffffff00) | (*(uint8_t *)(v117 + 152) ^ 1);
                            } else {
                                *(uint32_u *)&local_ae8[84] = 0;
                            }
                        }
                        if (v9->f0x104_32 == 0) {
                            *(uint64_u *)&local_ae8[88] = 0;
                        } else {
                            *(uint64_u *)&local_ae8[88] = *(uint64_u *)v9->f0x108_64;
                        }
                        sub_144fc6a50(v3, 5, local_980, 1);
                        sub_144fc69b0(v3, 0, 1, 0);
                        v118 = v9->f0xbc_32;
                        v3->f0x1237c_8 = 1;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
                        v3->f0x121a4_8 = 1;
                        sub_1450a5e80(v3, 1, 0, 0, v118);
                        v119 = v9->f0xa4_32;
                        if (v119 != 0) {
                            v120 = *(uint64_u *)&local_ae8[88];
                            v121 = (void *)v9 + 48;
                            *(uint32_u *)&local_ae8[100] = v115;
                            *(uint32_u *)&local_a76[54] = 0;
                            v122 = v119;
                            v123 = 1;
                            do {
                                *(uint64_u *)&local_ae8[88] = v120;
                                *(uint32_u *)&local_a76[126] = v122;
                                if (v123 != v122) {
                                    v124 = v123;
                                    v125 = *(uint32_u *)(v9->f0xa8_64 + v124 * 304 + 84);
                                    *(uint32_u *)&local_ae8[104] = v125;
                                    if (v125 != v9->f0xc8_32) {
                                        v126 = (void *)v9->f0x108_64;
                                        v127 = (*(uint8_t *)&local_ae8[84] & 1) == 0;
                                        *(uint32_u *)&local_a76[2] = 0;
                                        v128 = *(uint64_u *)(v126 + (v124 << 3));
                                    } else {
                                        v129 = (uint64_t)local_ae8 + *(int32_u *)&local_ae8[104];
                                        if (*(uint8_t *)(v129 + 128) != 0) {
                                            v130 = (void *)v9->f0x108_64;
                                            v127 = (*(uint8_t *)&local_ae8[84] & 1) == 0;
                                            *(uint32_u *)&local_a76[2] = 0;
                                            v128 = *(uint64_u *)(v130 + (v124 << 3));
                                        } else if (*(uint8_t *)(v129 + 152) != 1) {
                                            v128 = *(uint64_u *)(v9->f0x108_64 + (v124 << 3));
                                            v131 = v128 == 0;
                                            *(uint32_u *)&local_a76[2] = (v124 & 0xffffffffffffff00) | v131;
                                            v127 = ((v131 ^ *(uint8_t *)&local_ae8[84]) & 1) == 0;
                                        } else {
                                            v132 = (void *)v9->f0x108_64;
                                            v127 = (*(uint8_t *)&local_ae8[84] & 1) == 0;
                                            *(uint32_u *)&local_a76[2] = 0;
                                            v128 = *(uint64_u *)(v132 + (v124 << 3));
                                        }
                                    }
                                    if (v127 && *(uint32_u *)&local_ae8[104] == *(uint32_u *)&local_ae8[100] && v128 == 0 && *(uint64_u *)&local_ae8[88] == 0) {
                                        *(uint32_u *)&local_ae8[104] = *(uint32_u *)&local_ae8[100];
                                        v120 = 0;
                                        goto continue_b239;
                                    }
                                    *(uint64_u *)&local_a76[30] = v128;
                                } else {
                                    *(uint64_u *)&local_a76[30] = 0;
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint32_u *)local_9e4 = v9->f0xbc_32;
                                *(uint32_u *)&local_a76[10] = (uint32_t)sub_1409eba00(local_9e4);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v133 = sub_1409eba40(v9->f0xbc_32);
                                v134 = *(uint32_u *)&local_a76[54];
                                *(uint32_u *)&local_a76[6] = v133;
                                v9->f0x88_32 = v134;
                                v9->f0x8c_32 = v123;
                                if (v134 != 0) {
                                    v3->f0x1237c_8 = 0;
                                    v135 = 0;
                                    do {
                                        if (!((*(uint32_u *)(*(uint64_u *)&local_ae8[72] + 188) >> ((uint32_t)v135 & 0x1f)) & 1)) goto continue_b190;
                                        v136 = (void *)a1 + (v135 << 3);
                                        v137 = v136 + 232;
                                        v138 = *(ptr_u *)v137;
                                        v139 = *(ptr_u *)(v138->f0x38_64 + ((uint64_t)((v138->f0x76_8 == 3 ? 1 : (uint32_t)v138->f0x74_16) * v41) << 3));
                                        if (v139 != NULL) {
                                            v140 = (struct s_1415298e0_82 *)v139->f0x8_64;
                                            if ((uint16_t)(v140->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                                *(uint16_u *)&local_958[4] = v139->f0x16_16;
                                                *(uint32_u *)local_958 = v139->f0x12_32;
                                                v3->f0x121a4_8 = 1;
                                                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v140, local_958, 257,   &v139);
                                            }
                                        }
                                        v141 = v136 + 272;
                                        v142 = *(ptr_u *)v141;
                                        v143 = v142->f0x76_8;
                                        if (v143 == 3) {
                                            v144 = 1;
                                        } else {
                                            v144 = v142->f0x74_16;
                                        }
                                        v145 = *(ptr_u *)(v142->f0x48_64 + ((uint64_t)(v144 / (uint16_t)((uint64_t)(v143 == 2) * 5 + 1) * (uint32_t)v41) << 3));
                                        if (v145 != NULL) {
                                            v146 = (struct s_1415298e0_85 *)v145->f0x8_64;
                                            if ((uint16_t)(v146->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                                *(uint16_u *)&local_958[4] = v145->f0x16_16;
                                                *(uint32_u *)local_958 = v145->f0x12_32;
                                                v3->f0x121a4_8 = 1;
                                                sub_144dbce00(v3, 1, v146, local_958, 261);
                                            }
                                        }
                                        v147 = *(ptr_u *)v137;
                                        v148 = a1->f0x64c_16;
                                        v149 = v147->f0x76_8 == 3 ? 1 : (uint32_t)v147->f0x74_16;
                                        if (v148 != 0) {
                                            v150 = (uint32_t)v148 >> 2;
                                            v147 = *(ptr_u *)(v147->f0x38_64 + ((uint64_t)(v149 * v41) << 3));
                                            v151 = (uint64_t)v3 + (v150 << 3) + 64;
                                            if (*(uint64_u *)v151 != (uint64_t)v147) {
                                                *(ptr_u *)v151 = v147;
                                                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v148 & 3));
                                                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v148, 0,   &v147);
                                                *(uint16_u *)((void *)v3 + (v150 << 1) + 0x6200) = 0;
                                            }
                                        }
                                        v152 = *(ptr_u *)v141;
                                        v153 = v152->f0x76_8;
                                        if (v153 == 3) {
                                            v154 = 1;
                                        } else {
                                            v154 = v152->f0x74_16;
                                        }
                                        v155 = v154 / (uint16_t)((uint64_t)(v153 == 2) * 5 + 1);
                                        v156 = a1->f0x64e_16;
                                        if (v156 != 0) {
                                            v157 = *(uint64_u *)(v152->f0x48_64 + ((uint64_t)(v155 * (uint32_t)v41) << 3));
                                            v158 = (uint64_t)v3 + ((uint64_t)((uint32_t)v156 >> 2) << 3) + 0x39c0;
                                            if (*(uint64_u *)v158 != v157) {
                                                *(uint64_u *)v158 = v157;
                                                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v156 & 3));
                                            }
                                        }
                                        v159 = (struct s_1415298e0_88 *)a1->f0x650_64;
                                        v160 = v159->f0xc70_64 + (uint64_t)((*(uint32_u *)(v159->f0xc68_64 + ((uint64_t)a1->f0x65a_8 << 2)) >> 15) & 0x1ff) * 24;
                                        v3->f0x12298_64 = v160;
                                        v161 = *(ptr_u *)(v159->f0xc60_64 + ((uint64_t)*(uint8_t *)(v160 + 5) << 3));
                                        v162 = (struct s_1415298e0_89 *)v3->f0x10_64;
                                        if (v162 != v161) {
                                            if (v161 == NULL || v162 == NULL) {
                                                v163 = 0x700002f0ff;
                                            } else {
                                                v164 = (void *)v162->f0xe8_64;
                                                if (v164 == NULL) {
                                                    v165 = 4113;
                                                } else {
                                                    v166 = (void *)v161->f0xe8_64;
                                                    if (v166 == NULL) {
                                                        v165 = 4113;
                                                    } else if (*(uint64_u *)v164 != *(uint64_u *)v166) {
                                                        v165 = 4113;
                                                    } else if (v161->f0x108_8 != v162->f0x108_8) {
                                                        v165 = 4113;
                                                    } else {
                                                        v165 = 0;
                                                    }
                                                }
                                                v167 = (void *)v162->f0xf0_64;
                                                if (v167 == NULL) {
                                                    v165 = v165 | 0x2022;
                                                } else {
                                                    v168 = (void *)v161->f0xf0_64;
                                                    if (v168 == NULL) {
                                                        v165 = v165 | 0x2022;
                                                    } else if (*(uint64_u *)v167 != *(uint64_u *)v168) {
                                                        v165 = v165 | 0x2022;
                                                    } else if (v161->f0x109_8 != v162->f0x109_8) {
                                                        v165 = v165 | 0x2022;
                                                    }
                                                }
                                                v169 = (void *)v162->f0xf8_64;
                                                if (v169 == NULL) {
                                                    v165 = v165 | 0x4044;
                                                } else {
                                                    v170 = (void *)v161->f0xf8_64;
                                                    if (v170 == NULL) {
                                                        v165 = v165 | 0x4044;
                                                    } else if (*(uint64_u *)v169 != *(uint64_u *)v170) {
                                                        v165 = v165 | 0x4044;
                                                    } else if (v161->f0x10a_8 != v162->f0x10a_8) {
                                                        v165 = v165 | 0x4044;
                                                    }
                                                }
                                                v171 = (void *)v162->f0x100_64;
                                                if (v171 == NULL) {
                                                    v172 = v165 | 0x8088;
                                                    v163 = v172 | 0x20000;
                                                } else {
                                                    v173 = (void *)v161->f0x100_64;
                                                    if (v173 == NULL) {
                                                        v165 = v165 | 0x8088;
                                                    } else if (*(uint64_u *)v171 != *(uint64_u *)v173) {
                                                        v165 = v165 | 0x8088;
                                                    } else if (v161->f0x10b_8 != v162->f0x10b_8) {
                                                        v165 = v165 | 0x8088;
                                                    }
                                                    v163 = v165 | 0x20000;
                                                }
                                            }
                                            v3->f0x10_64 = (uint64_t)v161;
                                            v3->f0x20_64 = v3->f0x20_64 | v163;
                                        }
                                        v174 = *(uint32_u *)(*(uint64_u *)&local_ae8[72] + 192);
                                        v3->f0x121a4_8 = 1;
                                        v175 = v174 >> 3;
                                        sub_140056a20(v3, v175, v175, 1);
                                        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                                            if ((uint8_t)sub_144e88f60(v3) != 0) {
                                                v176 = (void *)v3->f0x12198_64;
                                                while ((*(uint32_u *)v176 & 0xe000000) != 0x2000000) {
                                                    *(ptr_u *)&local_9e4[12] = v176;
                                                    sub_140037a50(v176, 0, 1);
                                                    v176 = *(ptr_u *)&local_9e4[12];
                                                }
                                                sub_140056cb0(v3, __noarg, __noarg);
                                            }
                                        }
                                        v3->f0x12748_64 = 0;
                                        v177 = *(ptr_u *)v141;
                                        v178 = *(ptr_u *)(v177->f0x28_64 + ((uint64_t)((v177->f0x76_8 == 3 ? 1 : (uint32_t)v177->f0x74_16) * v41) << 3));
                                        *(uint32_u *)(v121 + (v135 << 4)) = (uint32_t)((v178->f0x18_64 - *(uint64_u *)&g_14a943aa8) >> 5);
                                        v179 = (struct s_1415298e0_93 *)v178->f0x8_64;
                                        if ((uint16_t)(v179->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                            *(uint16_u *)&local_958[4] = v178->f0x16_16;
                                            *(uint32_u *)local_958 = v178->f0x12_32;
                                            v3->f0x121a4_8 = 1;
                                            sub_144dbce00(v3, 0, v179, local_958, 257);
                                        }
                                    continue_b190:
                                        v135 = v135 + 1;
                                    } while (v135 != 5);
                                    v3->f0x1237c_8 = 1;
                                    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
                                    v3->f0x121a4_8 = 1;
                                    sub_1450a5e80(v3, 0, 0, 0, 255);
                                    v9 = *(ptr_u *)&local_ae8[72];
                                }
                                if (*(uint64_u *)&local_ae8[88] == 0) {
                                    if ((*(uint8_t *)&local_ae8[84] & 1) == 0) {
                                        v9->f0x80_32 = *(uint32_u *)&local_ae8[100];
                                        v9->f0x84_32 = v9->f0xc8_32;
                                        v180 = a1->f0x646_16;
                                        if (v180 != 0) {
                                            v181 = (uint32_t)v180 >> 2;
                                            sub_144da8e20(v3, v180, sub_144e3d460(v3, v180, *(uint64_u *)&local_a76[78], 144));
                                            *(uint16_u *)((void *)v3 + (v181 << 1) + 0x70c0) = 0;
                                        }
                                        v182 = *(ptr_u *)&local_a76[62];
                                        if (*(uint8_t *)(local_ae8 + *(int32_u *)&local_ae8[100] + 128) != 1) {
                                            v183 = a1->f0x64a_16;
                                            if (v183 == 0) goto L_b250;
                                            v184 = v183;
                                            v185 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
                                        } else {
                                            v186 = a1->f0x64a_16;
                                            if (v186 == 0) goto L_b250;
                                            v184 = v186;
                                            v185 = *(uint64_u *)((void *)a1 + (*(uint64_u *)&local_a76[110] << 3) + 352);
                                        }
                                        v187 = (uint32_t)v184 >> 2;
                                        v188 = (uint64_t)v3 + (v187 << 3) + 64;
                                        if (*(uint64_u *)v188 != v185) {
                                            *(uint64_u *)v188 = v185;
                                            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v184 & 3));
                                            sub_144d9dcb0(v3, v184, 0);
                                            *(uint16_u *)((void *)v3 + (v187 << 1) + 0x6200) = 0;
                                        }
                                    L_b250:
                                        if (*(uint64_u *)&local_a76[46] != 0) {
                                            v189 = *(ptr_u *)&local_a76[46];
                                            if ((uint8_t)sub_1401d7580(v189->f0x10_64, v189->f0x18_16, 0x99177ad3) != 0) {
                                                v190 = *(uint16_u *)&g_1487703b8;
                                                *(uint32_u *)&local_958[28] = 0;
                                                if (v190 != 0) {
                                                    v191 = (uint32_t)v190 >> 2;
                                                    sub_144da8e20(v3, v190, sub_144e3d460(v3, v190, local_958, 48));
                                                    *(uint16_u *)((void *)v3 + (v191 << 1) + 0x70c0) = 0;
                                                    v182 = *(ptr_u *)&local_a76[62];
                                                }
                                            }
                                        }
                                        v192 = v182 + (uint64_t)*(uint32_u *)&local_a76[10] * 6;
                                        v193 = *(uint16_u *)(v192 + 2);
                                        if (v3->f0x1236e_16 != v193) {
                                            v3->f0x1236e_16 = v193;
                                            v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v193) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
                                        }
                                        v9 = *(ptr_u *)&local_ae8[72];
                                        v194 = *(uint8_t *)(v192 + 4);
                                        if (v3->f0x1236c_8 != v194) {
                                            v3->f0x1236c_8 = v194;
                                            v195 = v3->f0x12520_64;
                                            if (v3->f0x123ec_8 == v194) {
                                                v196 = v195 & 0xfffffffffff7ffff;
                                            } else {
                                                v196 = v195 | 0x80000;
                                            }
                                            v3->f0x12520_64 = v196;
                                        }
                                        v197 = *(uint16_u *)v192;
                                        if (v3->f0x12378_16 != v197) {
                                            v3->f0x12378_16 = v197;
                                            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                                        }
                                        if (*(uint64_u *)&local_a76[70] != 0) {
                                            v198 = *(ptr_u *)(*(uint64_u *)&local_a76[70] + 80);
                                            if (v198 != NULL && *(uint16_u *)(*(uint64_u *)&local_a76[46] + 24) != 0) {
                                                v199 = *(ptr_u *)*(uint64_u *)v198;
                                                if (v199 != NULL && v199->f0x36_16 != 0) {
                                                    v200 = *(ptr_u *)*(uint64_u *)&local_a76[118];
                                                    v201 = *(uint8_t *)((void *)v200 + (uint64_t)a1->f0x65c_8 * 20 + 16);
                                                    if (v201 != 255) {
                                                        if (*(uint32_u *)&local_a76[6] < *(uint8_t *)(v200->f0xc68_64 + ((uint64_t)v201 << 2) + 3)) {
                                                            v202 = *(ptr_u *)&local_a76[118];
                                                            v203 = *(ptr_u *)v199->f0x8_64;
                                                            sub_145387c70(v202, 8, 1);
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                            }
                                                            v204 = *(ptr_u *)&local_a76[22];
                                                            sub_144da8830(v202, *(uint64_u *)v204, *(uint32_u *)&local_a76[6]);
                                                            sub_140055e50(v203);
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                            }
                                                            v205 = *(ptr_u *)v204;
                                                            v9 = *(ptr_u *)&local_ae8[72];
                                                            v206 = (struct s_1415298e0_104 *)v205->f0x12748_64;
                                                            if (v206 != NULL) {
                                                                v207 = v206->f0xa_8;
                                                                if ((v207 & 0xf) != 0) {
                                                                    if ((v207 & 1) != 0) {
                                                                        v208 = v205->f0x12750_8;
                                                                        if (v205->f0x1236c_8 != v208) {
                                                                            v205->f0x1236c_8 = v208;
                                                                            v209 = v205->f0x12520_64;
                                                                            if (v205->f0x123ec_8 == v208) {
                                                                                v210 = v209 & 0xfffffffffff7ffff;
                                                                            } else {
                                                                                v210 = v209 | 0x80000;
                                                                            }
                                                                            v205->f0x12520_64 = v210;
                                                                        }
                                                                    }
                                                                    if ((v207 & 2) != 0) {
                                                                        v211 = v205->f0x12752_16;
                                                                        if (v205->f0x1236e_16 != v211) {
                                                                            v205->f0x1236e_16 = v211;
                                                                            v212 = v205->f0x12520_64;
                                                                            if (v205->f0x123ee_16 == v211) {
                                                                                v213 = v212 & 0xffffffffffefffff;
                                                                            } else {
                                                                                v213 = v212 | 0x100000;
                                                                            }
                                                                            v205->f0x12520_64 = v213;
                                                                        }
                                                                    }
                                                                    if ((v207 & 8) != 0) {
                                                                        v214 = v205->f0x12758_32;
                                                                        if (v205->f0x12368_32 != v214) {
                                                                            v205->f0x12368_32 = v214;
                                                                            v215 = v205->f0x12520_64;
                                                                            if (v205->f0x123e8_32 == v214) {
                                                                                v216 = v215 & 0xfffffffffdffffff;
                                                                            } else {
                                                                                v216 = v215 | 0x2000000;
                                                                            }
                                                                            v205->f0x12520_64 = v216;
                                                                        }
                                                                    }
                                                                    if ((v207 & 4) != 0) {
                                                                        v217 = v205->f0x12754_16;
                                                                        if (v205->f0x12378_16 != v217) {
                                                                            v205->f0x12378_16 = v217;
                                                                            v205->f0x12522_8 = v205->f0x12522_8 | 0x20;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            v205->f0x12748_64 = 0;
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                                v218 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                                *(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_a76[22] + 0x12743) = 0;
                                                                if (v218 == 0) {
                                                                    sub_1455db994();
                                                                }
                                                            } else {
                                                                v205->f0x12743_8 = 0;
                                                            }
                                                            *(uint64_u *)*(uint64_u *)&local_9e4[4] = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v219 = a1->f0x646_16;
                                        if (v219 != 0) {
                                            v220 = (uint32_t)v219 >> 2;
                                            sub_144da8e20(v3, v219, sub_144e3d460(v3, v219, *(uint64_u *)&local_a76[78], 144));
                                            *(uint16_u *)((void *)v3 + (v220 << 1) + 0x70c0) = 0;
                                        }
                                        v221 = *(uint32_u *)&local_a76[10];
                                        v222 = *(uint64_u *)&local_a76[62] + v221 * 6;
                                        v223 = *(uint16_u *)(v222 + 2);
                                        if (v3->f0x1236e_16 != v223) {
                                            v3->f0x1236e_16 = v223;
                                            v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v223) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
                                        }
                                        v9 = *(ptr_u *)&local_ae8[72];
                                        v224 = *(uint8_t *)(v222 + 4);
                                        if (v3->f0x1236c_8 != v224) {
                                            v3->f0x1236c_8 = v224;
                                            v225 = v3->f0x12520_64;
                                            if (v3->f0x123ec_8 == v224) {
                                                v226 = v225 & 0xfffffffffff7ffff;
                                            } else {
                                                v226 = v225 | 0x80000;
                                            }
                                            v3->f0x12520_64 = v226;
                                        }
                                        v227 = *(uint16_u *)v222;
                                        if (v3->f0x12378_16 != v227) {
                                            v3->f0x12378_16 = v227;
                                            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                                        }
                                        v228 = (struct s_1415298e0_88 *)a1->f0x650_64;
                                        sub_14517acd0(v228->f0xc68_64, v228->f0xc70_64, v3, *(uint64_u *)((void *)a1 + (v221 << 3) + 392), a1->f0x658_8, *(uint32_u *)&local_a76[6]);
                                        if (v3->f0x12320_64 != 0) {
                                            v3->f0x12320_64 = 0;
                                            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
                                        }
                                        if (v3->f0x12530_32 != 0) {
                                            v229 = *(ptr_u *)&local_9e4[92];
                                            v230 = *(ptr_u *)&local_9e4[84];
                                            *(v256_t *)(v229 + 224) = v256(0, 0, 0, 0);
                                            *(v256_t *)(v229 + 192) = v256(0, 0, 0, 0);
                                            *(v256_t *)(v229 + 160) = v256(0, 0, 0, 0);
                                            *(v256_t *)(v229 + 128) = v256(0, 0, 0, 0);
                                            *(v256_t *)(v229 + 96) = v256(0, 0, 0, 0);
                                            *(v256_t *)(v229 + 64) = v256(0, 0, 0, 0);
                                            *(v256_t *)(v229 + 32) = v256(0, 0, 0, 0);
                                            *(v256_t *)v229 = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 224) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 192) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 160) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 128) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 96) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 64) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v230 + 32) = v256(0, 0, 0, 0);
                                            *(v256_u *)v230 = v256(0, 0, 0, 0);
                                            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
                                        }
                                        v3->f0x12530_32 = 0;
                                        sub_14517acc0(v3, 3, 0);
                                        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                                            if ((uint8_t)sub_144e88f60(v3) != 0) {
                                                v231 = (void *)v3->f0x12198_64;
                                                while ((*(uint32_u *)v231 & 0xe000000) != 0x2000000) {
                                                    sub_140037a50(v231, 0, 1);
                                                }
                                                sub_140056cb0(v3, __noarg, __noarg);
                                            }
                                        }
                                        v232 = (struct s_1415298e0_94 *)v3->f0x12748_64;
                                        if (v232 != NULL) {
                                            v233 = v232->f0xa_8;
                                            if ((v233 & 0xf) != 0) {
                                                if ((v233 & 1) != 0) {
                                                    v234 = v3->f0x12750_8;
                                                    if (v3->f0x1236c_8 != v234) {
                                                        v3->f0x1236c_8 = v234;
                                                        v235 = v3->f0x12520_64;
                                                        if (v3->f0x123ec_8 == v234) {
                                                            v236 = v235 & 0xfffffffffff7ffff;
                                                        } else {
                                                            v236 = v235 | 0x80000;
                                                        }
                                                        v3->f0x12520_64 = v236;
                                                    }
                                                }
                                                if ((v233 & 2) != 0) {
                                                    v237 = v3->f0x12752_16;
                                                    if (v3->f0x1236e_16 != v237) {
                                                        v3->f0x1236e_16 = v237;
                                                        v238 = v3->f0x12520_64;
                                                        if (v3->f0x123ee_16 == v237) {
                                                            v239 = v238 & 0xffffffffffefffff;
                                                        } else {
                                                            v239 = v238 | 0x100000;
                                                        }
                                                        v3->f0x12520_64 = v239;
                                                    }
                                                }
                                                if ((v233 & 8) != 0) {
                                                    v240 = v3->f0x12758_32;
                                                    if (v3->f0x12368_32 != v240) {
                                                        v3->f0x12368_32 = v240;
                                                        v241 = v3->f0x12520_64;
                                                        if (v3->f0x123e8_32 == v240) {
                                                            v242 = v241 & 0xfffffffffdffffff;
                                                        } else {
                                                            v242 = v241 | 0x2000000;
                                                        }
                                                        v3->f0x12520_64 = v242;
                                                    }
                                                }
                                                if ((v233 & 4) != 0) {
                                                    v243 = v3->f0x12754_16;
                                                    if (v3->f0x12378_16 != v243) {
                                                        v3->f0x12378_16 = v243;
                                                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                                                    }
                                                }
                                            }
                                        }
                                        v3->f0x12748_64 = 0;
                                        if (v3->f0x12330_64 != 0) {
                                            v3->f0x12330_64 = 0;
                                            v244 = v3->f0x12520_64;
                                            if (v3->f0x123b0_64 == 0) {
                                                v245 = v244 & 0xfffffff37f46ffff;
                                            } else {
                                                v245 = v244 | 0x480b90000;
                                            }
                                            v3->f0x12520_64 = v245;
                                        }
                                    }
                                } else {
                                    v246 = a1->f0x646_16;
                                    if (v246 != 0) {
                                        v247 = (uint32_t)v246 >> 2;
                                        sub_144da8e20(v3, v246, sub_144e3d460(v3, v246, *(uint64_u *)&local_a76[78], 144));
                                        *(uint16_u *)((void *)v3 + (v247 << 1) + 0x70c0) = 0;
                                        v9 = *(ptr_u *)&local_ae8[72];
                                    }
                                    v248 = *(uint64_u *)&local_a76[62] + (uint64_t)*(uint32_u *)&local_a76[10] * 6;
                                    v249 = *(uint16_u *)(v248 + 2);
                                    if (v3->f0x1236e_16 != v249) {
                                        v3->f0x1236e_16 = v249;
                                        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v249) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
                                    }
                                    v250 = *(uint8_t *)(v248 + 4);
                                    if (v3->f0x1236c_8 != v250) {
                                        v3->f0x1236c_8 = v250;
                                        v251 = v3->f0x12520_64;
                                        if (v3->f0x123ec_8 == v250) {
                                            v252 = v251 & 0xfffffffffff7ffff;
                                        } else {
                                            v252 = v251 | 0x80000;
                                        }
                                        v3->f0x12520_64 = v252;
                                    }
                                    v253 = *(uint16_u *)v248;
                                    if (v3->f0x12378_16 != v253) {
                                        v3->f0x12378_16 = v253;
                                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                                    }
                                    v254 = v3->f0x12742_8;
                                    v3->f0x12741_16 = 512;
                                    *(uint64_u *)local_958 = 0x3f800000;
                                    *(uint64_u *)&local_958[8] = 0;
                                    *(uint64_u *)&local_958[16] = 0x3f80000000000000;
                                    *(uint64_u *)&local_958[24] = 0;
                                    *(uint64_u *)&local_958[32] = 0;
                                    *(uint64_u *)&local_958[40] = 0x3f800000;
                                    *(uint128_t *)&local_958[48] = 0;
                                    v255 = *(ptr_u *)(v9->f0x108_64 + ((uint64_t)*(uint32_u *)&local_a76[54] << 3));
                                    VCALL(v255, 2)(v255, local_958, local_958, 0xff01, 0, 0, 0);
                                    v3->f0x12741_8 = 0;
                                    v3->f0x12742_8 = v254;
                                }
                                if (v123 != *(uint32_u *)&local_a76[126]) {
                                    *(uint32_u *)&local_ae8[84] = *(uint32_u *)&local_a76[2];
                                    v256 = *(uint32_u *)&local_ae8[104];
                                    v120 = *(uint64_u *)&local_a76[30];
                                    *(uint32_u *)&local_a76[54] = v123;
                                    *(uint32_u *)&local_ae8[100] = v256;
                                } else {
                                    v120 = *(uint64_u *)&local_ae8[88];
                                }
                            continue_b239:
                                v257 = v9->f0xa4_32;
                                v258 = v123 + 1;
                                v122 = v257;
                                v123 = v258;
                            } while (v123 <= v122);
                        }
                        v259 = *(uint64_u *)&local_9e4[60];
                        v3->f0x1237c_8 = 0;
                        ((void (*)(FD_ANYARGS))sub_144e72110)(v259,   &v260);
                        v261 = *(uint8_t *)&local_a76[142] & 1;
                        v262 = *(ptr_u *)&local_9e4[76];
                        v263 = *(uint8_t *)&local_ae8[83];
                        v264 = (v260 & 0xffffffffffffff00) | v263;
                        v3->f0x12741_8 = 0;
                        v3->f0x12742_8 = v263;
                        if (v261 != 0) {
                            v265 = a1->f0x64a_16;
                            if (v265 != 0) {
                                v266 = (uint32_t)v265 >> 2;
                                v264 = *(uint64_u *)((void *)a1 + (*(uint64_u *)&local_a76[110] << 3) + 352);
                                v267 = (uint64_t)v3 + (v266 << 3) + 64;
                                if (*(uint64_u *)v267 != v264) {
                                    *(uint64_u *)v267 = v264;
                                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v265 & 3));
                                    ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v265, 0,   &v264);
                                    *(uint16_u *)((void *)v3 + (v266 << 1) + 0x6200) = 0;
                                }
                            }
                            v268 = v262->f0x76_8;
                            if (v268 == 3) {
                                v269 = 1;
                            } else {
                                v269 = v262->f0x74_16;
                            }
                            v270 = *(ptr_u *)(v262->f0x48_64 + ((uint64_t)(v269 / (uint16_t)((uint64_t)(v268 == 2) * 5 + 1) * (uint32_t)v41) << 3));
                            if (v270 != NULL) {
                                v271 = (struct s_1415298e0_110 *)v270->f0x8_64;
                                if ((uint16_t)(v271->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                    *(uint16_u *)&local_958[4] = v270->f0x16_16;
                                    *(uint32_u *)local_958 = v270->f0x12_32;
                                    v3->f0x121a4_8 = 1;
                                    sub_144dbce00(v3, 0, v271, local_958, 261);
                                }
                            }
                            v272 = a1->f0x64e_16;
                            if (v272 != 0) {
                                v273 = (uint64_t)v3 + ((uint64_t)((uint32_t)v272 >> 2) << 3) + 0x39c0;
                                if (*(uint64_u *)v273 != (uint64_t)v270) {
                                    *(ptr_u *)v273 = v270;
                                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v272 & 3));
                                }
                            }
                            v274 = (struct s_1415298e0_88 *)a1->f0x650_64;
                            v275 = v274->f0xc70_64 + (uint64_t)((*(uint32_u *)(v274->f0xc68_64 + ((uint64_t)a1->f0x659_8 << 2)) >> 15) & 0x1ff) * 24;
                            v3->f0x12298_64 = v275;
                            v276 = *(ptr_u *)(v274->f0xc60_64 + ((uint64_t)*(uint8_t *)(v275 + 5) << 3));
                            v277 = (struct s_1415298e0_89 *)v3->f0x10_64;
                            if (v277 != v276) {
                                if (v276 == NULL || v277 == NULL) {
                                    v278 = 0x700002f0ff;
                                } else {
                                    v279 = (void *)v277->f0xe8_64;
                                    if (v279 == NULL) {
                                        v280 = 4113;
                                    } else {
                                        v281 = (void *)v276->f0xe8_64;
                                        if (v281 == NULL) {
                                            v280 = 4113;
                                        } else if (*(uint64_u *)v279 != *(uint64_u *)v281) {
                                            v280 = 4113;
                                        } else if (v276->f0x108_8 != v277->f0x108_8) {
                                            v280 = 4113;
                                        } else {
                                            v280 = 0;
                                        }
                                    }
                                    v282 = (void *)v277->f0xf0_64;
                                    if (v282 == NULL) {
                                        v280 = v280 | 0x2022;
                                    } else {
                                        v283 = (void *)v276->f0xf0_64;
                                        if (v283 == NULL) {
                                            v280 = v280 | 0x2022;
                                        } else if (*(uint64_u *)v282 != *(uint64_u *)v283) {
                                            v280 = v280 | 0x2022;
                                        } else if (v276->f0x109_8 != v277->f0x109_8) {
                                            v280 = v280 | 0x2022;
                                        }
                                    }
                                    v284 = (void *)v277->f0xf8_64;
                                    if (v284 == NULL) {
                                        v280 = v280 | 0x4044;
                                    } else {
                                        v285 = (void *)v276->f0xf8_64;
                                        if (v285 == NULL) {
                                            v280 = v280 | 0x4044;
                                        } else if (*(uint64_u *)v284 != *(uint64_u *)v285) {
                                            v280 = v280 | 0x4044;
                                        } else if (v276->f0x10a_8 != v277->f0x10a_8) {
                                            v280 = v280 | 0x4044;
                                        }
                                    }
                                    v286 = (void *)v277->f0x100_64;
                                    if (v286 == NULL) {
                                        v287 = v280 | 0x8088;
                                        v278 = v287 | 0x20000;
                                    } else {
                                        v288 = (void *)v276->f0x100_64;
                                        if (v288 == NULL) {
                                            v280 = v280 | 0x8088;
                                        } else if (*(uint64_u *)v286 != *(uint64_u *)v288) {
                                            v280 = v280 | 0x8088;
                                        } else if (v276->f0x10b_8 != v277->f0x10b_8) {
                                            v280 = v280 | 0x8088;
                                        }
                                        v278 = v280 | 0x20000;
                                    }
                                }
                                v3->f0x10_64 = (uint64_t)v276;
                                v3->f0x20_64 = v3->f0x20_64 | v278;
                            }
                            v289 = v9->f0xc0_32;
                            v3->f0x121a4_8 = 1;
                            v290 = v289 >> 3;
                            sub_140056a20(v3, v290, v290, 1);
                            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                                if ((uint8_t)sub_144e88f60(v3) != 0) {
                                    v291 = (void *)v3->f0x12198_64;
                                    while ((*(uint32_u *)v291 & 0xe000000) != 0x2000000) {
                                        sub_140037a50(v291, 0, 1);
                                    }
                                    sub_140056cb0(v3, __noarg, __noarg);
                                }
                            }
                            v3->f0x12748_64 = 0;
                        }
                        if (!(29.0f * v9->f0xd4_f32 / (float)(int32_t)((uint32_t)1 << ((uint8_t)*(uint64_u *)&local_a76[110] & 0x1f)) > 2.0f)) {
                            v292 = 1;
                        } else {
                            *(v256_u *)&local_840[24] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_840[8] = v256(0, 0, 0, 0);
                            *(uint64_u *)local_840 = *(uint64_u *)local_980;
                            *(uint64_u *)&local_840[24] = *(uint64_u *)&local_9e4[44];
                            v293 = *(ptr_u *)&local_9e4[52];
                            *(uint64_u *)&local_840[16] = *(uint64_u *)(v262->f0x28_64 + ((uint64_t)((v262->f0x76_8 == 3 ? 1 : (uint32_t)v262->f0x74_16) * v41) << 3));
                            *(uint64_u *)&local_840[40] = *(uint64_u *)(v293->f0x28_64 + ((uint64_t)((v293->f0x76_8 == 3 ? 1 : (uint32_t)v293->f0x74_16) * v41) << 3));
                            sub_14522e0b0(local_958);
                            v294 = *(uint64_u *)&local_9e4[28];
                            v295 = *(ptr_u *)&g_149188c60;
                            *(uint32_u *)&local_958[4] = v9->f0xd4_32;
                            *(uint32_u *)&local_958[16] = 5;
                            sub_1411c0020(v295, 0, local_840, 0, 0, local_958, v294, 0);
                            v292 = __clobbered_rdx;
                        }
                        sub_145003f30(*(uint64_u *)&local_9e4[68], (v292 & 0xffffffffffffff00) | 1);
                        v296 = 0;
                        v297 = 0;
                        do {
                            if (!((*(uint32_u *)(*(uint64_u *)&local_ae8[72] + 188) >> ((uint32_t)v296 & 0x1f)) & 1)) goto continue_b380;
                            v298 = v296 << 3;
                            v299 = *(ptr_u *)((void *)a1 + v298 + 232);
                            sub_1402aac10(v299, (uint32_t)v41);
                            v300 = sub_1407a01a0(*(uint64_u *)(*(uint64_u *)&local_ae8[72] + 224));
                            if (v300 == 0) goto continue_b380;
                            v301 = *(ptr_u *)(local_ae8 + v298 + 360);
                            v302 = (struct s_1415298e0_115 *)v301->f0x8_64;
                            if ((uint16_t)(v302->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                *(uint16_u *)&local_958[4] = v301->f0x1c_16;
                                *(uint32_u *)local_958 = v301->f0x18_32;
                                v3->f0x121a4_8 = 1;
                                sub_144dbce00(v3, 0, v302, local_958, 259);
                            }
                            v303 = (void *)(v300 + v297);
                            sub_140c3e7e0(v303 + 24, v299, (uint32_t)v41);
                            v304 = *(ptr_u *)(v303 + ((uint64_t)*(uint8_t *)(v303 + 112) << 3) + 48);
                            if ((uint16_t)(v304->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                v3->f0x121a4_8 = 1;
                                *(uint32_u *)local_958 = 0xffffffff;
                                *(uint16_u *)&local_958[4] = 0xffff;
                                sub_144dbce00(v3, 0, v304, local_958, 259);
                            }
                        continue_b380:
                            v296 = v296 + 1;
                            v297 = v297 + 96;
                        } while (v297 != 480);
                        v9 = *(ptr_u *)&local_ae8[72];
                        v2 = *(uint64_u *)&local_a76[22];
                    }
                    v9->f0xd8_8 = 1;
                    v9->f0xd0_32 = *(uint32_u *)&g_14a9437ac;
                    v10 = *(uint64_u *)&local_a76[94];
                    v6 = *(uint64_u *)&local_a76[102];
                    goto continue_b383;
                }
            }
        L_b21:
            v9->f0xd8_8 = 1;
            v9->f0xd0_32 = *(uint32_u *)&g_14a9437ac;
        continue_b383:
            v9 = (void *)v9 + 272;
        } while ((uint64_t)v9 != v10);
    continue_b391:
        v6 = v6 + 16;
    } while (v6 != 128);
    if ((*(uint8_t *)&local_a76[86] & 1) != 0) {
        sub_144fa7ab0(v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 2);
    sub_144f5da20(*(uint32_u *)&local_a76[138]);
    sub_14249d1a0(v3, 0xfb6d2b63);
    v305 = a1->f0xb4_32;
    if (v305 == 0) {
        return;
    }
    v306 = (struct s_1415298e0_119 *)a1->f0xb8_64;
    v307 = (uint64_t)v305 * 48 + (uint64_t)v306;
    *(uint64_u *)&local_a76[126] = v307;
    do {
        if (v306->f0x4_8 != 0) goto continue_b417;
        v308 = (struct s_1415298e0_120 *)v306->f0x28_64;
        if (v308 != NULL && (int32_t)v308->f0x8_32 >= 3) {
            *(ptr_u *)&local_a76[54] = v306;
            v309 = 0;
            do {
                v310 = (void *)v306->f0x10_64;
                v311 = v309;
                if (VCALL(v310, 5)(v310, v311)   == 0) goto continue_b415;
                v312 = (void *)v306->f0x20_64;
                if (VCALL(v312, 5)(v312, v311)   == 0) goto continue_b415;
                v313 = (void *)v306->f0x20_64;
                v314 = (struct s_1415298e0_121 *)VCALL(v313, 5)(v313, v311);
                v315 = (void *)v306->f0x10_64;
                v316 = (struct s_1415298e0_122 *)VCALL(v315, 5)(v315, v311);
                v317 = v316->f0x42_8;
                v318 = v314->f0x12_16;
                *(uint32_u *)&local_ae8[88] = v314->f0x42_8;
                v319 = *(uint16_u *)&g_14a943ab8;
                if ((uint16_t)(v318 - 1) >= v319) {
                    v320 = v319;
                } else {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_808 = 0xffffffff;
                    *(uint16_u *)&local_808[4] = 0xffff;
                    sub_144dbce00(v3, 0, v314, local_808, 281);
                    v320 = *(uint16_u *)&g_14a943ab8;
                }
                v321 = v316->f0x12_16;
                *(uint32_u *)&local_ae8[72] = v309;
                if ((uint16_t)(v321 - 1) < v320) {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_808 = 0xffffffff;
                    *(uint16_u *)&local_808[4] = 0xffff;
                    sub_144dbce00(v3, 0, v316, local_808, 280);
                }
                if (v314->f0x42_8 != 0) {
                    v322 = v317 - *(uint32_u *)&local_ae8[88];
                    v323 = 0;
                    do {
                        v3->f0x121a4_8 = 1;
                        *(uint32_u *)local_808 = 0;
                        *(ptr_u *)&local_808[8] = v316;
                        *(uint32_u *)local_958 = 0;
                        *(ptr_u *)&local_958[8] = v314;
                        *(uint32_u *)&local_958[56] = v323;
                        *(uint64_u *)&local_958[16] = 0;
                        *(uint64_u *)&local_958[48] = 0;
                        *(uint128_u *)&local_958[32] = 0;
                        *(uint64_u *)&local_958[24] = 0xffffffffffffffff;
                        *(uint32_u *)&local_808[56] = v322 + v323;
                        *(uint64_u *)&local_808[16] = 0;
                        *(uint64_u *)&local_808[48] = 0;
                        *(uint128_u *)&local_808[32] = 0;
                        *(uint64_u *)&local_808[24] = 0xffffffffffffffff;
                        sub_1452dd400(v3, local_958, local_808);
                        v324 = (uint32_t)v323 + 1;
                        v323 = v324;
                    } while (v324 < v314->f0x42_8);
                }
                v325 = *(uint16_u *)&g_14a943ab8;
                v309 = *(uint32_u *)&local_ae8[72];
                if ((uint16_t)(v314->f0x12_16 - 1) >= v325) {
                    v326 = v325;
                } else {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_808 = 0xffffffff;
                    *(uint16_u *)&local_808[4] = 0xffff;
                    sub_144dbce00(v3, 0, v314, local_808, 257);
                    v326 = *(uint16_u *)&g_14a943ab8;
                }
                v306 = *(ptr_u *)&local_a76[54];
                if ((uint16_t)(v316->f0x12_16 - 1) < v326) {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_808 = 0xffffffff;
                    *(uint16_u *)&local_808[4] = 0xffff;
                    sub_144dbce00(v3, 0, v316, local_808, 257);
                }
            continue_b415:
                v309 = v309 + 1;
            } while (v309 != 5);
        }
        v306->f0x4_8 = 1;
        v306->f0x0_32 = *(uint32_u *)&g_14a9437ac;
        v307 = *(uint64_u *)&local_a76[126];
    continue_b417:
        v306 = (void *)v306 + 48;
    } while ((uint64_t)v306 != v307);
    return;
}
