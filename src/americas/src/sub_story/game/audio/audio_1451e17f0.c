#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e17f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140324900.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451e17f0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v28, v29, v30, v31, v34, v36,
        v37, v39, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v59, v60, v62,
        v63, v64, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v84, v85, v86,
        v87, v88, v89, v91, v93, v95, v96, v98, v100, v101, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v114, v115, v117, v124, v125, v130, v131, v132, v133, v134, v135, v136, v137, v140,
        v141, v143, v144, v145, v146, v149, v151, v152, v154, v156, v157, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v170, v171, v172, v174, v175, v177, v178, v179, v181, v182, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v196, v197, v199, v200, v201, v202, v203, v204,
        v206, v208, v210, v211, v213, v215, v217, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v230, v231, v233, v241, v242, v246, v247, v248, v249, v250, v252, v253, v254, v256, v257, v259,
        v260, v261, v262, v265, v267, v268, v270, v271, v273, v275, v276, v277, v278, v279, v281, v282,
        v283, v285, v286, v288, v289, v292, v293, v295, v296, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v309, v310, v312, v313, v314, v315, v316, v319, v320, v322, v323, v325, v327, v328,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v341, v342, v344;
    struct s_1451e17f0_34 *v2;
    uint16_t v3, v7, v12, v13, v40, v44, v65, v69, v97, v103, v118, v123, v127, v128, v155, v159, v180,
        v184, v212, v219, v235, v240, v244, v245, v272, v274, v294, v298, v324, v330, v345;
    struct s_1451e17f0_35 *v4;
    uint64_t v5, v8, v119, v120, v121, v216, v234, v236, v237, v238, v280, v291, v317, v346, v347, v348;
    struct s_1451e17f0_36 *v6;
    struct s_1451e17f0_37 *v11;
    void *v14, *v92, *v129, *v207, *v318;
    struct s_1451e17f0_49 *v23;
    uint8_t v24, v27, v32, v35, v139, v142, v147, v150, v255, v258, v263, v266;
    bool v33, v58, v61, v83, v99, v116, v148, v173, v176, v198, v214, v232, v264, v287, v290, v311, v326,
        v343;
    struct s_1451e17f0_65 *v38;
    struct s_1451e17f0_66 *v43;
    struct s_1451e17f0_67 *v54;
    struct s_1451e17f0_54 *v68;
    struct s_1451e17f0_55 *v80;
    struct s_1451e17f0_56 *v90;
    struct s_1451e17f0_57 *v94;
    struct s_1451e17f0_44 *v102;
    struct s_1451e17f0_45 *v113;
    struct s_1451e17f0_38 *v122;
    struct s_1451e17f0_39 *v126;
    struct s_1451e17f0_50 *v138;
    struct s_1451e17f0_68 *v153;
    struct s_1451e17f0_69 *v158;
    struct s_1451e17f0_70 *v169;
    struct s_1451e17f0_58 *v183;
    struct s_1451e17f0_59 *v195;
    struct s_1451e17f0_60 *v205;
    struct s_1451e17f0_61 *v209;
    struct s_1451e17f0_46 *v218;
    struct s_1451e17f0_47 *v229;
    struct s_1451e17f0_40 *v239;
    struct s_1451e17f0_41 *v243;
    struct s_1451e17f0_48 *v251;
    struct s_1451e17f0_62 *v269;
    struct s_1451e17f0_64 *v284;
    struct s_1451e17f0_51 *v297;
    struct s_1451e17f0_52 *v308;
    struct s_1451e17f0_53 *v321;
    struct s_1451e17f0_42 *v329;
    struct s_1451e17f0_43 *v340;
    uint8_t local_108[12];
    uint8_t local_fa[10];
    uint8_t local_ee[6];
    uint8_t local_e8[6];
    uint8_t local_e0[96];
    uint8_t local_7e[6];

    if (*(uint8_t *)&g_149003438 != 1) {
        return;
    }
    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint32_t)a1 == -1) {
        a1 = 0;
    }
    v3 = *(uint16_u *)&g_149003428;
    v4 = (struct s_1451e17f0_35 *)v2->f0x12a8_64;
    if (v3 != 0) {
        v5 = (int32_t)a1;
        v6 = *(ptr_u *)(*(uint64_u *)&g_149003450 + (v5 << 3));
        v7 = v6->f0x12_16;
        if ((uint16_t)(v7 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v8 = v3;
        } else {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_ee = 0xffffffff;
            *(uint16_u *)&local_ee[4] = 0xffff;
            if (v4->f0x1220c_8 == 1) {
                v9 = v4->f0x12190_32;
                v10 = v4->f0x12194_32;
                v11 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v7 << 3) - 8);
                v12 = v11->f0x80_16;
                if (v12 != 1) {
                    *(ptr_u *)&local_e0[64] = v11;
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)&local_e0[36] = a2;
                    sub_144dbe210(local_ee, local_e8, v6);
                    v13 = *(uint16_u *)&local_e8[2];
                    if (v13 >= 32) {
                        v14 = *(ptr_u *)&local_e0[64];
                        v15 = *(uint16_u *)&local_e8[4];
                        v16 = *(uint16_u *)local_e8;
                        v17 = v16 & 0xf;
                        *(ptr_u *)&local_e0[72] = v14 + 132;
                        *(uint64_u *)&local_e0[16] = v9;
                        v18 = v16 >> 5;
                        *(uint32_u *)&local_fa[6] = v15;
                        *(uint32_u *)&local_e0[48] = v13;
                        v19 = v15 >> 12;
                        v20 = (uint32_t)v13 & 0xf;
                        v21 = v20 + v17;
                        *(uint64_u *)&local_e0[56] = v19;
                        *(uint32_u *)&local_e0[8] = v18;
                        v22 = v19 - v20;
                        v23 = v14 + ((uint64_t)(v12 * v9) << 3) + 132 + ((uint64_t)(v19 * v18 + v17) << 3);
                        *(ptr_u *)&local_e0[40] = v23;
                        v24 = 0;
                        v25 = ((uint32_t)v13 >> 5) + v18;
                        v26 = v17;
                        v27 = 0;
                        v28 = v18;
                        for (;;) {
                            v29 = v23->f0x4_32;
                            v30 = v29 == v10 ? 1 : (uint32_t)v24;
                            v31 = v26 + 1;
                            v32 = v27 | (v29 != v10);
                            v33 = v31 == v21;
                            v34 = v28 + v33;
                            if (v34 != v25) {
                                v23 = (void *)v23 + ((uint64_t)(v33 ? v22 : 0) << 3) + 8;
                                v24 = v30;
                                v25 = v25;
                                v26 = v33 ? v17 : v31;
                                v27 = v32;
                                v28 = v34;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_108[8] = v10;
                        if ((v32 & 1) != 0) {
                            v35 = (uint8_t)v30 & 1;
                            if (v35 != 0) {
                                v36 = *(uint32_u *)local_e8;
                                *(uint32_u *)&local_e0[80] = v17;
                                v37 = *(uint32_u *)&local_e0[8];
                                v38 = *(ptr_u *)&local_e0[40];
                                *(uint32_u *)&local_e0[48] = v22;
                                v39 = v17;
                                do {
                                    if (v38->f0x4_32 == *(uint32_u *)&local_108[8]) goto continue_b118;
                                    *(ptr_u *)&local_e0[40] = v38;
                                    *(uint32_u *)&local_e0[8] = v37;
                                    v40 = *(uint32_u *)&local_fa[6];
                                    v41 = (v36 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v37 << 5) | (v39 & 0xf)), 0, 16);
                                    *(uint32_u *)local_e0 = v41;
                                    *(uint32_u *)local_108 = v41;
                                    *(uint16_u *)&local_e0[4] = v40;
                                    *(uint16_u *)&local_108[4] = v40;
                                    sub_144dbd700(v4, 0, v6, local_108, 257);
                                    v42 = v4->f0x12190_32;
                                    v43 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6->f0x12_16 << 3) - 8);
                                    sub_144dbe170(local_e0, local_fa, v6);
                                    v44 = *(uint16_u *)&local_fa[2];
                                    if (v44 >= 32) {
                                        v45 = *(uint16_u *)local_fa;
                                        v46 = (uint32_t)v44 & 0xf;
                                        v47 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                        v48 = v45 & 0xf;
                                        v49 = v45 >> 5;
                                        v50 = v46 + v48;
                                        v51 = v47 - v46;
                                        v52 = ((uint32_t)v44 >> 5) + v49;
                                        v53 = v48;
                                        v54 = (void *)v43 + ((uint64_t)(v42 * v43->f0x80_16) << 3) + ((uint64_t)(v49 * v47 + v48) << 3) + 132;
                                        v55 = (uint16_t)(v45 >> 5);
                                        for (;;) {
                                            v56 = *(uint32_u *)&local_108[8];
                                            v57 = v53 + 1;
                                            v54->f0x0_32 = 0x10000001;
                                            v58 = v57 == v50;
                                            v54->f0x4_32 = v56;
                                            v59 = v55 + v58;
                                            if (v59 != v52) {
                                                v52 = v52;
                                                v53 = v58 ? v48 : v57;
                                                v54 = (void *)v54 + ((uint64_t)(v58 ? v51 : 0) << 3) + 8;
                                                v55 = v59;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v37 = *(uint32_u *)&local_e0[8];
                                    v38 = *(ptr_u *)&local_e0[40];
                                continue_b118:
                                    v60 = v39 + 1;
                                    v61 = v60 == v21;
                                    v62 = v37 + v61;
                                    v38 = (void *)v38 + ((uint64_t)(v61 ? *(uint32_u *)&local_e0[48] : 0) << 3) + 8;
                                    v39 = v61 ? *(uint32_u *)&local_e0[80] : v60;
                                    v37 = v62;
                                } while (v37 != v25);
                                v63 = (uint16_t)(v36 >> 16);
                                v64 = *(uint64_u *)&local_e0[16];
                            } else {
                                v65 = *(uint16_u *)&local_ee[4];
                                v66 = *(uint32_u *)local_ee;
                                *(uint32_u *)local_e0 = v66;
                                *(uint32_u *)local_108 = v66;
                                *(uint16_u *)&local_e0[4] = v65;
                                *(uint16_u *)&local_108[4] = v65;
                                sub_144dbd700(v4, 0, v6, local_108, 257);
                                v67 = v4->f0x12190_32;
                                v68 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_e0, local_fa, v6);
                                v69 = *(uint16_u *)&local_fa[2];
                                v70 = *(uint32_u *)&local_108[8];
                                v64 = *(uint64_u *)&local_e0[16];
                                if (v69 >= 32) {
                                    v71 = *(uint16_u *)local_fa;
                                    v72 = (uint32_t)v69 & 0xf;
                                    v73 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                    v74 = v71 & 0xf;
                                    v75 = v71 >> 5;
                                    v76 = v72 + v74;
                                    v77 = ((uint32_t)v69 >> 5) + v75;
                                    v78 = v73 - v72;
                                    v79 = v74;
                                    v80 = (void *)v68 + ((uint64_t)(v67 * v68->f0x80_16) << 3) + ((uint64_t)(v75 * v73 + v74) << 3) + 132;
                                    v81 = (uint16_t)(v71 >> 5);
                                    do {
                                        v82 = v79 + 1;
                                        v80->f0x0_32 = 0x10000001;
                                        v80->f0x4_32 = v70;
                                        v83 = v82 == v76;
                                        v84 = v81 + v83;
                                        v79 = v83 ? v74 : v82;
                                        v80 = (void *)v80 + ((uint64_t)(v83 ? v78 : 0) << 3) + 8;
                                        v81 = v84;
                                    } while (v81 != v77);
                                }
                                v63 = *(uint32_u *)&local_e0[48];
                            }
                            if (v35 != 0) {
                                if ((uint16_t)v63 >= 32) {
                                    v85 = *(uint16_u *)local_e8;
                                    v86 = v63 & 0xf;
                                    v87 = v85 & 0xf;
                                    v88 = v85 >> 5;
                                    v89 = v86 + v87;
                                    *(uint32_u *)&local_e0[16] = ((uint32_t)(uint16_t)v63 >> 5) + v88;
                                    v90 = *(ptr_u *)&local_e0[64];
                                    v91 = *(uint64_u *)&local_e0[56];
                                    v92 = *(ptr_u *)&local_e0[72];
                                    *(uint32_u *)&local_fa[6] = *(uint32_u *)&local_fa[6] & 0xf000;
                                    v93 = v91 - v86;
                                    v94 = v92 + ((uint64_t)(v90->f0x80_16 * v64) << 3) + ((uint64_t)(v87 + v91 * v88) << 3);
                                    v95 = v87;
                                    v96 = (uint16_t)(v85 >> 5);
                                    do {
                                        if (v94->f0x4_32 == *(uint32_u *)&local_108[8]) {
                                            v97 = *(uint32_u *)&local_fa[6];
                                            *(uint16_u *)local_108 = (v96 << 5) | (v95 & 0xf);
                                            *(uint16_u *)&local_108[2] = 33;
                                            *(uint16_u *)&local_108[4] = v97;
                                            sub_144dbd6c0(v4, 0, v6, local_108, 257, 0);
                                        }
                                        v98 = v95 + 1;
                                        v99 = v98 == v89;
                                        v100 = v96 + v99;
                                        v94 = (void *)v94 + ((uint64_t)(v99 ? v93 : 0) << 3) + 8;
                                        v95 = v99 ? v87 : v98;
                                        v96 = v100;
                                    } while (v96 != *(uint32_u *)&local_e0[16]);
                                }
                            }
                        } else if (((uint8_t)v30 & 1) != 0) {
                            *(uint16_u *)&local_108[4] = *(uint16_u *)&local_ee[4];
                            *(uint32_u *)local_108 = *(uint32_u *)local_ee;
                            sub_144dbd6c0(v4, 0, v6, local_108, 257, 0);
                        }
                    }
                    v1 = *(uint32_u *)&local_e0[36];
                    v5 = *(uint64_u *)&local_e0[24];
                } else if (*(uint32_u *)((void *)v11 + ((uint64_t)v9 << 3) + 136) != v10) {
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)local_e8 = 0xffffffff;
                    *(uint16_u *)&local_e8[4] = 0xffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    *(uint32_u *)local_108 = 0xffffffff;
                    sub_144dbd700(v4, 0, v6, local_108, 257);
                    v101 = v4->f0x12190_32;
                    v102 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_e8, local_fa, v6);
                    v103 = *(uint16_u *)&local_fa[2];
                    if (v103 >= 32) {
                        v104 = *(uint16_u *)local_fa;
                        v105 = (uint32_t)v103 & 0xf;
                        v106 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                        v107 = v104 & 0xf;
                        v108 = v104 >> 5;
                        v109 = v105 + v107;
                        v110 = ((uint32_t)v103 >> 5) + v108;
                        v111 = v106 - v105;
                        v112 = v107;
                        v113 = (void *)v102 + ((uint64_t)(v101 * v102->f0x80_16) << 3) + ((uint64_t)(v108 * v106 + v107) << 3) + 132;
                        v114 = (uint16_t)(v104 >> 5);
                        do {
                            v115 = v112 + 1;
                            v113->f0x0_32 = 0x10000001;
                            v113->f0x4_32 = v10;
                            v116 = v115 == v109;
                            v117 = v114 + v116;
                            v112 = v116 ? v107 : v115;
                            v113 = (void *)v113 + ((uint64_t)(v116 ? v111 : 0) << 3) + 8;
                            v114 = v117;
                        } while (v114 != v110);
                    }
                    v5 = *(uint64_u *)&local_e0[24];
                } else {
                    *(uint32_u *)local_108 = 0xffffffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    sub_144dbd6c0(v4, 0, v6, local_108, 257, 0);
                }
            }
            v118 = *(uint16_u *)&g_149003428;
            if (v118 == 0) goto L_b13;
            v6 = *(ptr_u *)(*(uint64_u *)&g_149003450 + (v5 << 3));
            v8 = v118;
        }
        v119 = v6->f0x28_64;
        v120 = (uint32_t)(uint16_t)v8 >> 2;
        v121 = (uint64_t)v4 + (v120 << 3) + 64;
        if (*(uint64_u *)v121 != v119) {
            *(uint64_u *)v121 = v119;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v4, v8, 0);
            *(uint16_u *)((void *)v4 + (v120 << 1) + 0x6200) = 0;
        }
    L_b13:
        v122 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v5 << 3));
        v123 = v122->f0x12_16;
        if ((uint16_t)(v123 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_ee = 0xffffffff;
            *(uint16_u *)&local_ee[4] = 0xffff;
            if (v4->f0x1220c_8 != 1) {
                v122 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v5 << 3));
            } else {
                v124 = v4->f0x12190_32;
                v125 = v4->f0x12194_32;
                v126 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v123 << 3) - 8);
                v127 = v126->f0x80_16;
                if (v127 != 1) {
                    *(ptr_u *)&local_e0[64] = v126;
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)&local_e0[36] = v1;
                    sub_144dbe210(local_ee, local_e8, v122);
                    v128 = *(uint16_u *)&local_e8[2];
                    if (v128 >= 32) {
                        v129 = *(ptr_u *)&local_e0[64];
                        v130 = *(uint16_u *)&local_e8[4];
                        v131 = *(uint16_u *)local_e8;
                        v132 = v131 & 0xf;
                        *(ptr_u *)&local_e0[72] = v129 + 132;
                        *(uint64_u *)&local_e0[16] = v124;
                        v133 = v131 >> 5;
                        *(uint32_u *)&local_fa[6] = v130;
                        *(uint32_u *)&local_e0[48] = v128;
                        v134 = v130 >> 12;
                        v135 = (uint32_t)v128 & 0xf;
                        v136 = v135 + v132;
                        *(uint64_u *)&local_e0[56] = v134;
                        *(uint32_u *)&local_e0[8] = v133;
                        v137 = v134 - v135;
                        v138 = v129 + ((uint64_t)(v127 * v124) << 3) + 132 + ((uint64_t)(v134 * v133 + v132) << 3);
                        *(ptr_u *)&local_e0[40] = v138;
                        v139 = 0;
                        v140 = ((uint32_t)v128 >> 5) + v133;
                        v141 = v132;
                        v142 = 0;
                        v143 = v133;
                        for (;;) {
                            v144 = v138->f0x4_32;
                            v145 = v144 == v125 ? 1 : (uint32_t)v139;
                            v146 = v141 + 1;
                            v147 = v142 | (v144 != v125);
                            v148 = v146 == v136;
                            v149 = v143 + v148;
                            if (v149 != v140) {
                                v138 = (void *)v138 + ((uint64_t)(v148 ? v137 : 0) << 3) + 8;
                                v139 = v145;
                                v140 = v140;
                                v141 = v148 ? v132 : v146;
                                v142 = v147;
                                v143 = v149;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_108[8] = v125;
                        if ((v147 & 1) != 0) {
                            v150 = (uint8_t)v145 & 1;
                            if (v150 != 0) {
                                v151 = *(uint32_u *)local_e8;
                                *(uint32_u *)&local_e0[80] = v132;
                                v152 = *(uint32_u *)&local_e0[8];
                                v153 = *(ptr_u *)&local_e0[40];
                                *(uint32_u *)&local_e0[48] = v137;
                                v154 = v132;
                                do {
                                    if (v153->f0x4_32 == *(uint32_u *)&local_108[8]) goto continue_b126;
                                    *(ptr_u *)&local_e0[40] = v153;
                                    *(uint32_u *)&local_e0[8] = v152;
                                    v155 = *(uint32_u *)&local_fa[6];
                                    v156 = (v151 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v152 << 5) | (v154 & 0xf)), 0, 16);
                                    *(uint32_u *)local_e0 = v156;
                                    *(uint32_u *)local_108 = v156;
                                    *(uint16_u *)&local_e0[4] = v155;
                                    *(uint16_u *)&local_108[4] = v155;
                                    sub_144dbd700(v4, 0, v122, local_108, 257);
                                    v157 = v4->f0x12190_32;
                                    v158 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v122->f0x12_16 << 3) - 8);
                                    sub_144dbe170(local_e0, local_fa, v122);
                                    v159 = *(uint16_u *)&local_fa[2];
                                    if (v159 >= 32) {
                                        v160 = *(uint16_u *)local_fa;
                                        v161 = (uint32_t)v159 & 0xf;
                                        v162 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                        v163 = v160 & 0xf;
                                        v164 = v160 >> 5;
                                        v165 = v161 + v163;
                                        v166 = v162 - v161;
                                        v167 = ((uint32_t)v159 >> 5) + v164;
                                        v168 = v163;
                                        v169 = (void *)v158 + ((uint64_t)(v157 * v158->f0x80_16) << 3) + ((uint64_t)(v164 * v162 + v163) << 3) + 132;
                                        v170 = (uint16_t)(v160 >> 5);
                                        for (;;) {
                                            v171 = *(uint32_u *)&local_108[8];
                                            v172 = v168 + 1;
                                            v169->f0x0_32 = 0x10000001;
                                            v173 = v172 == v165;
                                            v169->f0x4_32 = v171;
                                            v174 = v170 + v173;
                                            if (v174 != v167) {
                                                v167 = v167;
                                                v168 = v173 ? v163 : v172;
                                                v169 = (void *)v169 + ((uint64_t)(v173 ? v166 : 0) << 3) + 8;
                                                v170 = v174;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v152 = *(uint32_u *)&local_e0[8];
                                    v153 = *(ptr_u *)&local_e0[40];
                                continue_b126:
                                    v175 = v154 + 1;
                                    v176 = v175 == v136;
                                    v177 = v152 + v176;
                                    v153 = (void *)v153 + ((uint64_t)(v176 ? *(uint32_u *)&local_e0[48] : 0) << 3) + 8;
                                    v154 = v176 ? *(uint32_u *)&local_e0[80] : v175;
                                    v152 = v177;
                                } while (v152 != v140);
                                v178 = (uint16_t)(v151 >> 16);
                                v179 = *(uint64_u *)&local_e0[16];
                            } else {
                                v180 = *(uint16_u *)&local_ee[4];
                                v181 = *(uint32_u *)local_ee;
                                *(uint32_u *)local_e0 = v181;
                                *(uint32_u *)local_108 = v181;
                                *(uint16_u *)&local_e0[4] = v180;
                                *(uint16_u *)&local_108[4] = v180;
                                sub_144dbd700(v4, 0, v122, local_108, 257);
                                v182 = v4->f0x12190_32;
                                v183 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v122->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_e0, local_fa, v122);
                                v184 = *(uint16_u *)&local_fa[2];
                                v185 = *(uint32_u *)&local_108[8];
                                v179 = *(uint64_u *)&local_e0[16];
                                if (v184 >= 32) {
                                    v186 = *(uint16_u *)local_fa;
                                    v187 = (uint32_t)v184 & 0xf;
                                    v188 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                    v189 = v186 & 0xf;
                                    v190 = v186 >> 5;
                                    v191 = v187 + v189;
                                    v192 = ((uint32_t)v184 >> 5) + v190;
                                    v193 = v188 - v187;
                                    v194 = v189;
                                    v195 = (void *)v183 + ((uint64_t)(v182 * v183->f0x80_16) << 3) + ((uint64_t)(v190 * v188 + v189) << 3) + 132;
                                    v196 = (uint16_t)(v186 >> 5);
                                    do {
                                        v197 = v194 + 1;
                                        v195->f0x0_32 = 0x10000001;
                                        v195->f0x4_32 = v185;
                                        v198 = v197 == v191;
                                        v199 = v196 + v198;
                                        v194 = v198 ? v189 : v197;
                                        v195 = (void *)v195 + ((uint64_t)(v198 ? v193 : 0) << 3) + 8;
                                        v196 = v199;
                                    } while (v196 != v192);
                                }
                                v178 = *(uint32_u *)&local_e0[48];
                            }
                            if (v150 != 0) {
                                if ((uint16_t)v178 >= 32) {
                                    v200 = *(uint16_u *)local_e8;
                                    v201 = v178 & 0xf;
                                    v202 = v200 & 0xf;
                                    v203 = v200 >> 5;
                                    v204 = v201 + v202;
                                    *(uint32_u *)&local_e0[16] = ((uint32_t)(uint16_t)v178 >> 5) + v203;
                                    v205 = *(ptr_u *)&local_e0[64];
                                    v206 = *(uint64_u *)&local_e0[56];
                                    v207 = *(ptr_u *)&local_e0[72];
                                    *(uint32_u *)&local_fa[6] = *(uint32_u *)&local_fa[6] & 0xf000;
                                    v208 = v206 - v201;
                                    v209 = v207 + ((uint64_t)(v205->f0x80_16 * v179) << 3) + ((uint64_t)(v202 + v206 * v203) << 3);
                                    v210 = v202;
                                    v211 = (uint16_t)(v200 >> 5);
                                    do {
                                        if (v209->f0x4_32 == *(uint32_u *)&local_108[8]) {
                                            v212 = *(uint32_u *)&local_fa[6];
                                            *(uint16_u *)local_108 = (v211 << 5) | (v210 & 0xf);
                                            *(uint16_u *)&local_108[2] = 33;
                                            *(uint16_u *)&local_108[4] = v212;
                                            sub_144dbd6c0(v4, 0, v122, local_108, 257, 0);
                                        }
                                        v213 = v210 + 1;
                                        v214 = v213 == v204;
                                        v215 = v211 + v214;
                                        v209 = (void *)v209 + ((uint64_t)(v214 ? v208 : 0) << 3) + 8;
                                        v210 = v214 ? v202 : v213;
                                        v211 = v215;
                                    } while (v211 != *(uint32_u *)&local_e0[16]);
                                }
                            }
                        } else if (((uint8_t)v145 & 1) != 0) {
                            *(uint16_u *)&local_108[4] = *(uint16_u *)&local_ee[4];
                            *(uint32_u *)local_108 = *(uint32_u *)local_ee;
                            sub_144dbd6c0(v4, 0, v122, local_108, 257, 0);
                        }
                    }
                    v1 = *(uint32_u *)&local_e0[36];
                    v216 = *(uint64_u *)&local_e0[24];
                    v122 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v216 << 3));
                } else if (*(uint32_u *)((void *)v126 + ((uint64_t)v124 << 3) + 136) != v125) {
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)local_e8 = 0xffffffff;
                    *(uint16_u *)&local_e8[4] = 0xffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    *(uint32_u *)local_108 = 0xffffffff;
                    sub_144dbd700(v4, 0, v122, local_108, 257);
                    v217 = v4->f0x12190_32;
                    v218 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v122->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_e8, local_fa, v122);
                    v219 = *(uint16_u *)&local_fa[2];
                    if (v219 >= 32) {
                        v220 = *(uint16_u *)local_fa;
                        v221 = (uint32_t)v219 & 0xf;
                        v222 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                        v223 = v220 & 0xf;
                        v224 = v220 >> 5;
                        v225 = v221 + v223;
                        v226 = ((uint32_t)v219 >> 5) + v224;
                        v227 = v222 - v221;
                        v228 = v223;
                        v229 = (void *)v218 + ((uint64_t)(v217 * v218->f0x80_16) << 3) + ((uint64_t)(v224 * v222 + v223) << 3) + 132;
                        v230 = (uint16_t)(v220 >> 5);
                        do {
                            v231 = v228 + 1;
                            v229->f0x0_32 = 0x10000001;
                            v229->f0x4_32 = v125;
                            v232 = v231 == v225;
                            v233 = v230 + v232;
                            v228 = v232 ? v223 : v231;
                            v229 = (void *)v229 + ((uint64_t)(v232 ? v227 : 0) << 3) + 8;
                            v230 = v233;
                        } while (v230 != v226);
                    }
                    v1 = v1;
                    v234 = *(uint64_u *)&local_e0[24];
                    v122 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v234 << 3));
                } else {
                    *(uint32_u *)local_108 = 0xffffffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    sub_144dbd6c0(v4, 0, v122, local_108, 257, 0);
                    v122 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v5 << 3));
                }
            }
        }
        v235 = *(uint16_u *)&g_14900342a;
        if (v235 != 0) {
            v236 = v122->f0x28_64;
            v237 = (uint32_t)v235 >> 2;
            v238 = (uint64_t)v4 + (v237 << 3) + 64;
            if (*(uint64_u *)v238 != v236) {
                *(uint64_u *)v238 = v236;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v235 & 3));
                sub_144d9dcb0(v4, v235, 0);
                *(uint16_u *)((void *)v4 + (v237 << 1) + 0x6200) = 0;
            }
        }
    }
    v239 = *(ptr_u *)&g_149003488;
    v240 = v239->f0x12_16;
    if ((uint16_t)(v240 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_ee = 0xffffffff;
        *(uint16_u *)&local_ee[4] = 0xffff;
        if (v4->f0x1220c_8 == 1) {
            v241 = v4->f0x12190_32;
            v242 = v4->f0x12194_32;
            v243 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v240 << 3) - 8);
            v244 = v243->f0x80_16;
            if (v244 != 1) {
                *(uint32_u *)&local_e0[36] = v1;
                sub_144dbe210(local_ee, local_e8, v239);
                v245 = *(uint16_u *)&local_e8[2];
                if (v245 >= 32) {
                    v246 = *(uint16_u *)&local_e8[4];
                    v247 = *(uint16_u *)local_e8;
                    *(ptr_u *)&local_e0[16] = (void *)v243 + 132;
                    *(uint64_u *)&local_e0[48] = v241;
                    *(uint32_u *)&local_e0[24] = v246;
                    v248 = v247 & 0xf;
                    *(uint32_u *)&local_108[8] = v245;
                    v249 = v246 >> 12;
                    v250 = v247 >> 5;
                    *(uint64_u *)&local_e0[64] = v249;
                    *(uint32_u *)&local_fa[6] = v250;
                    v251 = (void *)v243 + ((uint64_t)(v244 * v241) << 3) + 132 + ((uint64_t)(v249 * v250 + v248) << 3);
                    v252 = (uint32_t)v245 & 0xf;
                    *(ptr_u *)&local_e0[56] = v251;
                    v253 = v252 + v248;
                    v254 = v249 - v252;
                    v255 = 0;
                    v256 = v248;
                    v257 = ((uint32_t)v245 >> 5) + v250;
                    v258 = 0;
                    v259 = v250;
                    for (;;) {
                        v260 = v251->f0x4_32;
                        v261 = v260 == v242 ? 1 : (uint32_t)v255;
                        v262 = v256 + 1;
                        v263 = v258 | (v260 != v242);
                        v264 = v262 == v253;
                        v265 = v259 + v264;
                        if (v265 != v257) {
                            v251 = (void *)v251 + ((uint64_t)(v264 ? v254 : 0) << 3) + 8;
                            v255 = v261;
                            v256 = v264 ? v248 : v262;
                            v257 = v257;
                            v258 = v263;
                            v259 = v265;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_e0[72] = v253;
                    if ((v263 & 1) != 0) {
                        v266 = (uint8_t)v261 & 1;
                        if (v266 != 0) {
                            v267 = *(uint32_u *)local_e8;
                            *(uint32_u *)&local_108[8] = v248;
                            v268 = *(uint32_u *)&local_fa[6];
                            v269 = *(ptr_u *)&local_e0[56];
                            *(uint32_u *)&local_e0[88] = v254;
                            v270 = *(uint32_u *)&local_e0[72];
                            do {
                                if (v269->f0x4_32 == v242) goto continue_b110;
                                *(ptr_u *)&local_e0[56] = v269;
                                v271 = *(uint32_u *)&local_108[8];
                                *(uint32_u *)&local_fa[6] = v268;
                                v272 = *(uint32_u *)&local_e0[24];
                                v273 = (v267 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v268 << 5) | (v271 & 0xf)), 0, 16);
                                *(uint32_u *)local_e0 = v273;
                                *(uint32_u *)local_108 = v273;
                                *(uint16_u *)&local_e0[4] = v272;
                                *(uint16_u *)&local_108[4] = v272;
                                sub_144dbd700(v4, 0, v239, local_108, 257);
                                *(uint64_u *)&local_e0[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v239->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_e0[80] = v4->f0x12190_32;
                                sub_144dbe170(local_e0, local_fa, v239);
                                v274 = *(uint16_u *)&local_fa[2];
                                if (v274 >= 32) {
                                    v275 = *(uint16_u *)local_fa;
                                    v276 = (uint32_t)v274 & 0xf;
                                    v277 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                    v278 = v275 & 0xf;
                                    v279 = v275 >> 5;
                                    *(uint32_u *)&local_e0[92] = (uint16_t)(v275 >> 5);
                                    v280 = *(uint64_u *)&local_e0[8] + ((uint64_t)((uint32_t)*(uint64_u *)&local_e0[80] * *(uint16_u *)(*(uint64_u *)&local_e0[8] + 128)) << 3);
                                    v281 = *(uint32_u *)&local_e0[92];
                                    *(uint32_u *)&local_e0[8] = v276 + v278;
                                    *(uint32_u *)&local_e0[40] = ((uint32_t)v274 >> 5) + v279;
                                    v282 = v277 - v276;
                                    v283 = v278;
                                    v284 = (struct s_1451e17f0_64 *)(v280 + ((uint64_t)(v279 * v277 + v278) << 3) + 132);
                                    do {
                                        v285 = v283 + 1;
                                        v286 = *(uint32_u *)&local_e0[8];
                                        v284->f0x0_32 = 0x10000001;
                                        v284->f0x4_32 = v242;
                                        v287 = v285 == v286;
                                        v288 = v281 + v287;
                                        v283 = v287 ? v278 : v285;
                                        v284 = (void *)v284 + ((uint64_t)(v287 ? v282 : 0) << 3) + 8;
                                        v281 = v288;
                                    } while (v281 != *(uint32_u *)&local_e0[40]);
                                }
                                v270 = *(uint32_u *)&local_e0[72];
                                v268 = *(uint32_u *)&local_fa[6];
                                v269 = *(ptr_u *)&local_e0[56];
                            continue_b110:
                                v289 = *(uint32_u *)&local_108[8] + 1;
                                v290 = v289 == v270;
                                v291 = v290 ? *(uint32_u *)&local_e0[88] : 0;
                                v292 = v268 + v290;
                                *(uint32_u *)&local_108[8] = v290 ? v248 : v289;
                                v269 = (void *)v269 + (v291 << 3) + 8;
                                v268 = v292;
                            } while (v268 != v257);
                            v293 = (uint16_t)(v267 >> 16);
                        } else {
                            v294 = *(uint16_u *)&local_ee[4];
                            v295 = *(uint32_u *)local_ee;
                            *(uint32_u *)local_e0 = v295;
                            *(uint32_u *)local_108 = v295;
                            *(uint16_u *)&local_e0[4] = v294;
                            *(uint16_u *)&local_108[4] = v294;
                            sub_144dbd700(v4, 0, v239, local_108, 257);
                            v296 = v4->f0x12190_32;
                            v297 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v239->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_e0, local_fa, v239);
                            v298 = *(uint16_u *)&local_fa[2];
                            if (v298 >= 32) {
                                v299 = *(uint16_u *)local_fa;
                                v300 = (uint32_t)v298 & 0xf;
                                v301 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                v302 = v299 & 0xf;
                                v303 = v299 >> 5;
                                v304 = v300 + v302;
                                v305 = ((uint32_t)v298 >> 5) + v303;
                                v306 = v301 - v300;
                                v307 = v302;
                                v308 = (void *)v297 + ((uint64_t)(v296 * v297->f0x80_16) << 3) + ((uint64_t)(v303 * v301 + v302) << 3) + 132;
                                v309 = (uint16_t)(v299 >> 5);
                                do {
                                    v310 = v307 + 1;
                                    v308->f0x0_32 = 0x10000001;
                                    v308->f0x4_32 = v242;
                                    v311 = v310 == v304;
                                    v312 = v309 + v311;
                                    v307 = v311 ? v302 : v310;
                                    v308 = (void *)v308 + ((uint64_t)(v311 ? v306 : 0) << 3) + 8;
                                    v309 = v312;
                                } while (v309 != v305);
                            }
                            v293 = *(uint32_u *)&local_108[8];
                        }
                        if (v266 != 0) {
                            if ((uint16_t)v293 >= 32) {
                                v313 = *(uint16_u *)local_e8;
                                v314 = v293 & 0xf;
                                v315 = v313 & 0xf;
                                v316 = v313 >> 5;
                                *(uint32_u *)&local_fa[6] = ((uint32_t)(uint16_t)v293 >> 5) + v316;
                                v317 = v243->f0x80_16 * *(uint32_u *)&local_e0[48];
                                v318 = *(ptr_u *)&local_e0[16];
                                v319 = *(uint64_u *)&local_e0[64];
                                *(uint32_u *)&local_e0[24] = *(uint32_u *)&local_e0[24] & 0xf000;
                                *(uint32_u *)&local_108[8] = v314 + v315;
                                v320 = v319 - v314;
                                v321 = v318 + (v317 << 3) + ((uint64_t)(v315 + v319 * v316) << 3);
                                v322 = v315;
                                v323 = (uint16_t)(v313 >> 5);
                                do {
                                    if (v321->f0x4_32 == v242) {
                                        v324 = *(uint32_u *)&local_e0[24];
                                        *(uint16_u *)local_108 = (v323 << 5) | (v322 & 0xf);
                                        *(uint16_u *)&local_108[2] = 33;
                                        *(uint16_u *)&local_108[4] = v324;
                                        sub_144dbd6c0(v4, 0, v239, local_108, 257, 0);
                                    }
                                    v325 = v322 + 1;
                                    v326 = v325 == *(uint32_u *)&local_108[8];
                                    v327 = v323 + v326;
                                    v321 = (void *)v321 + ((uint64_t)(v326 ? v320 : 0) << 3) + 8;
                                    v322 = v326 ? v315 : v325;
                                    v323 = v327;
                                } while (v323 != *(uint32_u *)&local_fa[6]);
                            }
                        }
                    } else if (((uint8_t)v261 & 1) != 0) {
                        *(uint16_u *)&local_108[4] = *(uint16_u *)&local_ee[4];
                        *(uint32_u *)local_108 = *(uint32_u *)local_ee;
                        sub_144dbd6c0(v4, 0, v239, local_108, 257, 0);
                    }
                }
                v1 = *(uint32_u *)&local_e0[36];
            } else if (*(uint32_u *)((void *)v243 + ((uint64_t)v241 << 3) + 136) != v242) {
                *(uint32_u *)local_7e = 0xffffffff;
                *(uint16_u *)&local_7e[4] = 0xffff;
                sub_144dbd700(v4, 0, v239, local_7e, 257);
                v328 = v4->f0x12190_32;
                v329 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v239->f0x12_16 << 3) - 8);
                sub_144dbe170(local_7e, local_108, v239);
                v330 = *(uint16_u *)&local_108[2];
                if (v330 >= 32) {
                    v331 = *(uint16_u *)local_108;
                    v332 = (uint32_t)v330 & 0xf;
                    v333 = (uint32_t)*(uint16_u *)&local_108[4] >> 12;
                    v334 = v331 & 0xf;
                    v335 = v331 >> 5;
                    v336 = v332 + v334;
                    v337 = ((uint32_t)v330 >> 5) + v335;
                    v338 = v333 - v332;
                    v339 = v334;
                    v340 = (void *)v329 + ((uint64_t)(v328 * v329->f0x80_16) << 3) + ((uint64_t)(v335 * v333 + v334) << 3) + 132;
                    v341 = (uint16_t)(v331 >> 5);
                    do {
                        v342 = v339 + 1;
                        v340->f0x0_32 = 0x10000001;
                        v340->f0x4_32 = v242;
                        v343 = v342 == v336;
                        v344 = v341 + v343;
                        v339 = v343 ? v334 : v342;
                        v340 = (void *)v340 + ((uint64_t)(v343 ? v338 : 0) << 3) + 8;
                        v341 = v344;
                    } while (v341 != v337);
                }
                v1 = v1;
            } else {
                *(uint32_u *)local_108 = 0xffffffff;
                *(uint16_u *)&local_108[4] = 0xffff;
                sub_144dbd6c0(v4, 0, v239, local_108, 257, 0);
            }
        }
        v239 = *(ptr_u *)&g_149003488;
    }
    v345 = *(uint16_u *)&g_14900342c;
    if (v345 != 0) {
        v346 = v239->f0x28_64;
        v347 = (uint32_t)v345 >> 2;
        v348 = (uint64_t)v4 + (v347 << 3) + 64;
        if (*(uint64_u *)v348 != v346) {
            *(uint64_u *)v348 = v346;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v345 & 3));
            sub_144d9dcb0(v4, v345, 0);
            *(uint16_u *)((void *)v4 + (v347 << 1) + 0x6200) = 0;
        }
    }
    sub_140324900(v1); return;
}
