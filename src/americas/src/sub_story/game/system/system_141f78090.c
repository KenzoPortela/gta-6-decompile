#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f78090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

uint64_t sub_141f78090(struct s_141f78090_0 *a1, struct s_141f78090_1 *a2, struct s_141f78090_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v24, v33, v42, v143, v146, v151, v164;
    uint32_t v2, v4, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v29, v30, v31,
        v32, v35, v36, v41, v43, v44, v45, v46, v47, v48, v51, v53, v55, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v68, v69, v71, v72, v74, v76, v80, v82, v83, v84, v85, v86, v87, v88, v89, v91,
        v92, v94, v97, v100, v103, v104, v105, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118,
        v119, v121, v123, v126, v127, v128, v132, v133, v134, v135, v136, v137, v138, v139, v142, v144,
        v145, v147, v148, v149, v150, v153, v154, v155, v159, v160, v161, v163, v165, v166, v167, v168,
        v169, v170, v176, v177, v178, v179, v182, v183, v184, v185, v186, v187, v189, v190, v191, v193,
        v194, v196, v198, v200, v202, v203, v205, v206, v207, v208, v209, v210, v211, v212, v213, v215,
        v216, v218, v221, v222, v225, v228, v231, v232, v233, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v246, v247, v249;
    uint64_t v3, v7, v22, v28, v38, v39, v79, v98, v99, v102, v122, v140, v180, v223, v224, v227;
    uint16_t v5, v6, v12, v13, v37, v52, v57, v75, v78, v95, v107, v124, v125, v130, v131, v156, v162,
        v171, v175, v197, v201, v219, v229, v230, v235;
    struct s_141f78090_33 *v11;
    struct s_141f78090_45 *v23;
    bool v34, v70, v73, v93, v101, v120, v152, v192, v195, v217, v226, v248;
    struct s_141f78090_46 *v40;
    struct s_141f78090_55 *v49;
    struct s_141f78090_56 *v50;
    struct s_141f78090_57 *v54;
    struct s_141f78090_58 *v56;
    struct s_141f78090_59 *v67;
    struct s_141f78090_47 *v77;
    struct s_141f78090_48 *v81;
    struct s_141f78090_49 *v90;
    struct s_141f78090_50 *v96;
    struct s_141f78090_37 *v106;
    struct s_141f78090_38 *v117;
    struct s_141f78090_32 *v129;
    struct s_141f78090_36 *v141;
    struct s_141f78090_40 *v157;
    struct s_141f78090_39 *v158;
    struct s_141f78090_51 *v172;
    struct s_144dbd700_0 *v173;
    struct s_141f78090_52 *v174;
    void *v181;
    struct s_141f78090_54 *v188;
    struct s_141f78090_41 *v199;
    struct s_141f78090_42 *v204;
    struct s_141f78090_43 *v214;
    struct s_141f78090_44 *v220;
    struct s_141f78090_34 *v234;
    struct s_141f78090_35 *v245;
    uint16_t local_108;
    uint8_t local_100;
    uint8_t local_f0[12];
    uint8_t local_e2[18];
    uint8_t local_d0[88];
    uint8_t local_74[6];
    uint8_t local_6e[46];

    v1 = a5;
    v2 = a4 & 0x3f;
    if ((uint16_t)v2 == 5) {
        *(uint16_u *)&local_d0[52] = a3->f0x4_16;
        *(uint32_u *)&local_d0[48] = a3->f0x0_32;
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v3 = a2->f0x12_16;
        v4 = v3 - 1;
        if ((uint16_t)v4 >= *(uint16_u *)&g_14a943ab8) {
            return (uint64_t)a2;
        }
        a1->f0x121a4_8 = 1;
        if ((v1 & 1) != 0) {
            v5 = 320;
        } else if ((v1 & 2) == 0) {
            v5 = ((uint32_t)((v1 & 4) == 0) << 7) + 128;
        } else {
            v5 = 64;
        }
        v6 = *(uint16_u *)&local_d0[52];
        *(uint32_u *)local_74 = *(uint32_u *)&local_d0[48];
        *(uint16_u *)&local_74[4] = v6;
        if (a1->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v7 = *(uint64_u *)&g_14a943ac0;
        v8 = a1->f0x12190_32;
        v9 = a1->f0x12194_32;
        v10 = v5 | a4;
        v11 = *(ptr_u *)(v7 + (v3 << 3) - 8);
        v12 = v11->f0x80_16;
        if (v12 != 1) {
            *(ptr_u *)&local_d0[24] = a1;
            *(uint32_u *)&local_f0[8] = v9;
            *(ptr_u *)&local_d0[16] = a2;
            a2 = (struct s_141f78090_1 *)sub_144dbe210(local_74, local_6e, a2);
            v13 = *(uint16_u *)&local_6e[2];
            if (v13 < 32) {
                return (uint64_t)a2;
            }
            v14 = *(uint16_u *)local_6e;
            v15 = *(uint16_u *)&local_6e[4];
            *(uint64_u *)&local_d0[72] = v8;
            v16 = *(uint32_u *)&local_f0[8];
            *(uint32_u *)&local_e2[10] = v13;
            *(ptr_u *)&local_6e[6] = (void *)v11 + 132;
            v17 = (uint32_t)v13 & 0xf;
            *(uint32_u *)&local_d0[56] = v14;
            v18 = v14 & 0xf;
            *(uint32_u *)&local_e2[6] = v15;
            v19 = v15 >> 12;
            v20 = v14 >> 5;
            *(uint32_u *)&local_d0[12] = v20;
            v21 = v19 - v17;
            v22 = v19 * v20 + v18;
            v23 = (void *)v11 + ((uint64_t)(v12 * v8) << 3) + 132 + (v22 << 3);
            *(uint64_u *)&local_6e[22] = v22;
            *(ptr_u *)&local_d0[80] = v23;
            v24 = 0;
            v25 = ((uint32_t)v13 >> 5) + v20;
            v26 = v17 + v18;
            v27 = v18;
            v28 = 0;
            v29 = v20;
            for (;;) {
                v30 = v23->f0x4_32;
                v31 = v30 == v16 ? 1 : (uint32_t)v24;
                v32 = v27 + 1;
                v33 = (uint8_t)v28 | (v30 != v16);
                v34 = v32 == v26;
                v35 = v29 + v34;
                a2 = (struct s_141f78090_1 *)(uint64_t)v26;
                if (v35 != v25) {
                    v23 = (void *)v23 + ((uint64_t)(v34 ? v21 : 0) << 3) + 8;
                    v24 = v31;
                    v25 = v25;
                    v26 = (uint32_t)(uint64_t)a2;
                    v27 = v34 ? v18 : v32;
                    v28 = (v28 & 0xffffffffffffff00) | v33;
                    v29 = v35;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_d0[8] = v21;
            *(uint32_u *)&local_e2[14] = v18;
            if ((v33 & 1) == 0) {
                if (((uint8_t)v31 & 1) == 0) {
                    return (uint64_t)a2;
                }
                v36 = *(uint32_u *)&local_d0[48];
                v37 = *(uint16_u *)&local_d0[52];
                local_108 = v10;
                local_100 = 0;
                v38 = (uint64_t)local_f0;
                v39 = (v28 & 0xffffffffffffff00) | 1;
                goto L_b35;
            }
            if (((uint8_t)v10 & 0x40) != 0) {
                v40 = *(ptr_u *)&local_d0[16];
                v41 = ((v10 << 21) & 0x20000000) | 5;
            } else {
                v40 = *(ptr_u *)&local_d0[16];
                if ((v10 >> 8) & 1) {
                    v41 = 0x10000005;
                } else {
                    v41 = (int8_t)v10 > -1 ? (uint32_t)5 : 0x30000005;
                }
            }
            v42 = (uint8_t)v31 & 1;
            if (v42 != 0) {
                v43 = *(uint32_u *)&local_d0[56];
                v44 = *(uint32_u *)&local_e2[10];
                v45 = *(uint32_u *)&local_e2[14];
                *(uint32_u *)&local_d0[36] = v41;
                v46 = *(uint32_u *)&local_d0[12];
                v47 = *(uint32_u *)&local_e2[6];
                v48 = *(uint32_u *)&local_d0[8];
                v49 = *(ptr_u *)&local_d0[80];
                v50 = *(ptr_u *)&local_d0[24];
                v51 = (v44 & 0x10) | 0x21;
                *(uint32_u *)&local_d0[68] = v43 & 0x10;
                *(uint32_u *)&local_e2[10] = v51;
                v52 = v51;
                v53 = v45;
                do {
                    if (v49->f0x4_32 == *(uint32_u *)&local_f0[8]) goto continue_b101;
                    *(uint16_u *)&local_f0[4] = v47;
                    *(uint32_u *)&local_d0[56] = v45;
                    *(uint32_u *)&local_d0[80] = v46;
                    *(uint16_u *)local_d0 = (v46 << 5) | (v45 & 0xf) | *(uint32_u *)&local_d0[68];
                    *(uint16_u *)&local_d0[2] = v52;
                    *(uint16_u *)&local_d0[4] = v47;
                    v54 = *(ptr_u *)&local_d0[16];
                    *(uint32_u *)local_f0 = *(uint32_u *)local_d0;
                    sub_144dbd700(v50, 1, v54, local_f0, (uint16_t)v10);
                    v55 = v50->f0x12190_32;
                    v56 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v54->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_d0, local_e2, v54);
                    v57 = *(uint16_u *)&local_e2[2];
                    if (v57 >= 32) {
                        v58 = *(uint16_u *)local_e2;
                        v59 = (uint32_t)v57 & 0xf;
                        v60 = (uint32_t)*(uint16_u *)&local_e2[4] >> 12;
                        v61 = v58 & 0xf;
                        v62 = v58 >> 5;
                        v63 = v59 + v61;
                        v64 = ((uint32_t)v57 >> 5) + v62;
                        v65 = v60 - v59;
                        v66 = v61;
                        v67 = (void *)v56 + ((uint64_t)(v55 * v56->f0x80_16) << 3) + ((uint64_t)(v62 * v60 + v61) << 3) + 132;
                        v68 = (uint16_t)(v58 >> 5);
                        do {
                            v69 = v66 + 1;
                            v67->f0x0_32 = *(uint32_u *)&local_d0[36];
                            v67->f0x4_32 = *(uint32_u *)&local_f0[8];
                            v70 = v69 == v63;
                            v71 = v68 + v70;
                            v66 = v70 ? v61 : v69;
                            v67 = (void *)v67 + ((uint64_t)(v70 ? v65 : 0) << 3) + 8;
                            v68 = v71;
                        } while (v68 != v64);
                    }
                    v45 = *(uint32_u *)&local_d0[56];
                    v48 = *(uint32_u *)&local_d0[8];
                    v53 = *(uint32_u *)&local_e2[14];
                    v46 = *(uint32_u *)&local_d0[80];
                    v47 = *(uint32_u *)&local_e2[6];
                    v50 = *(ptr_u *)&local_d0[24];
                    v52 = *(uint32_u *)&local_e2[10];
                continue_b101:
                    v72 = v45 + 1;
                    v73 = v72 == v26;
                    v74 = v46 + v73;
                    v49 = (void *)v49 + ((uint64_t)(v73 ? v48 : 0) << 3) + 8;
                    v45 = v73 ? v53 : v72;
                    v46 = v74;
                } while (v46 != v25);
                a2 = (struct s_141f78090_1 *)(uint64_t)v73;
            } else {
                v75 = *(uint16_u *)&local_d0[52];
                v76 = *(uint32_u *)&local_d0[48];
                v77 = *(ptr_u *)&local_d0[24];
                *(uint32_u *)local_d0 = v76;
                *(uint32_u *)local_f0 = v76;
                *(uint16_u *)&local_d0[4] = v75;
                *(uint16_u *)&local_f0[4] = v75;
                sub_144dbd700(v77, 1, v40, local_f0, (uint16_t)v10);
                *(uint64_u *)&local_d0[56] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v40->f0x12_16 << 3) - 8);
                *(uint64_u *)&local_d0[80] = v77->f0x12190_32;
                ((uint64_t (*)(FD_ANYARGS))sub_144dbe170)(local_d0, local_e2, v40,   &a2);
                v78 = *(uint16_u *)&local_e2[2];
                v79 = *(uint32_u *)&local_f0[8];
                if (v78 >= 32) {
                    v80 = *(uint16_u *)local_e2;
                    v81 = *(ptr_u *)&local_d0[56];
                    v82 = (uint32_t)v78 & 0xf;
                    v83 = v81->f0x80_16;
                    v84 = (uint32_t)*(uint16_u *)&local_e2[4] >> 12;
                    v85 = v80 & 0xf;
                    v86 = v80 >> 5;
                    v87 = v82 + v85;
                    *(uint32_u *)&local_e2[10] = ((uint32_t)v78 >> 5) + v86;
                    v88 = v84 - v82;
                    v89 = v85;
                    v90 = (void *)v81 + ((uint64_t)((uint32_t)*(uint64_u *)&local_d0[80] * v83) << 3) + ((uint64_t)(v86 * v84 + v85) << 3) + 132;
                    v91 = (uint16_t)(v80 >> 5);
                    do {
                        v92 = v89 + 1;
                        v90->f0x0_32 = v41;
                        v90->f0x4_32 = v79;
                        v79 = (uint32_t)v79;
                        v93 = v92 == v87;
                        v94 = v91 + v93;
                        v89 = v93 ? v85 : v92;
                        v41 = v41;
                        v90 = (void *)v90 + ((uint64_t)(v93 ? v88 : 0) << 3) + 8;
                        v91 = v94;
                    } while (v91 != *(uint32_u *)&local_e2[10]);
                    a2 = (struct s_141f78090_1 *)v79;
                }
                v47 = *(uint32_u *)&local_e2[6];
                v53 = *(uint32_u *)&local_e2[14];
            }
            if (v42 == 0) {
                return (uint64_t)a2;
            }
            v95 = v47 & 0xf000;
            v96 = (struct s_141f78090_50 *)(*(uint64_u *)&local_6e[6] + ((uint64_t)(v11->f0x80_16 * *(uint32_u *)&local_d0[72]) << 3) + (*(uint64_u *)&local_6e[22] << 3));
            do {
                v97 = *(uint32_u *)&local_d0[12];
                if (v96->f0x4_32 == *(uint32_u *)&local_f0[8]) {
                    v98 = *(uint64_u *)&local_d0[16];
                    *(uint16_u *)local_f0 = (v97 << 5) | (v53 & 0xf);
                    v99 = *(uint64_u *)&local_d0[24];
                    *(uint16_u *)&local_f0[2] = 33;
                    *(uint16_u *)&local_f0[4] = v95;
                    sub_144dbd6c0(v99, 1, v98, local_f0, (uint16_t)v10, 0);
                }
                v100 = v53 + 1;
                v101 = v100 == v26;
                v102 = v101 ? *(uint32_u *)&local_d0[8] : 0;
                v53 = v101 ? *(uint32_u *)&local_e2[14] : v100;
                v103 = v97 + v101;
                *(uint32_u *)&local_d0[12] = v103;
                v96 = (void *)v96 + (v102 << 3) + 8;
            } while (v103 != v25);
            a2 = (struct s_141f78090_1 *)(uint64_t)v101;
            return (uint64_t)a2;
        }
        if (*(uint32_u *)((void *)v11 + ((uint64_t)v8 << 3) + 136) != v9) {
            if (((uint8_t)v10 & 0x40) != 0) {
                v104 = ((v10 << 21) & 0x20000000) | 5;
            } else if ((v10 >> 8) & 1) {
                v104 = 0x10000005;
            } else {
                v104 = (int8_t)v10 > -1 ? (uint32_t)5 : 0x30000005;
            }
            *(uint32_u *)local_e2 = 0xffffffff;
            *(uint16_u *)&local_e2[4] = 0xffff;
            sub_144dbd700(a1, 1, a2, local_e2, (uint16_t)v10);
            v105 = a1->f0x12190_32;
            v106 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_e2, local_f0, a2);
            v107 = *(uint16_u *)&local_f0[2];
            if (v107 < 32) {
                a2 = (struct s_141f78090_1 *)(uint64_t)v107;
                return (uint64_t)a2;
            }
            v108 = *(uint16_u *)local_f0;
            v109 = (uint32_t)v107 & 0xf;
            v110 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
            v111 = v108 & 0xf;
            v112 = v108 >> 5;
            v113 = v109 + v111;
            v114 = ((uint32_t)v107 >> 5) + v112;
            v115 = v110 - v109;
            v116 = v111;
            v117 = (void *)v106 + ((uint64_t)(v105 * v106->f0x80_16) << 3) + ((uint64_t)(v112 * v110 + v111) << 3) + 132;
            v118 = (uint16_t)(v108 >> 5);
            for (;;) {
                v119 = v116 + 1;
                v117->f0x0_32 = v104;
                v117->f0x4_32 = v9;
                v120 = v119 == v113;
                v116 = v120 ? v111 : v119;
                v121 = v118 + v120;
                v117 = (void *)v117 + ((uint64_t)(v120 ? v115 : 0) << 3) + 8;
                if (v121 == v114) {
                    a2 = (struct s_141f78090_1 *)(uint64_t)v114;
                    return (uint64_t)a2;
                }
                v118 = v121;
            }
        }
        local_108 = v10;
        local_100 = 0;
        v38 = (uint64_t)local_f0;
        v39 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)&local_d0[44] = a3->f0x4_16;
        *(uint32_u *)&local_d0[40] = a3->f0x0_32;
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v122 = a2->f0x12_16;
        v123 = v122 - 1;
        if ((uint16_t)v123 >= *(uint16_u *)&g_14a943ab8) {
            return (uint64_t)a2;
        }
        a1->f0x121a4_8 = 1;
        if ((v1 & 1) == 0) {
            if ((v1 & 2) != 0) {
                v124 = 64;
            } else {
                v124 = ((uint32_t)((v1 & 4) == 0) << 7) + 128;
            }
        } else {
            v124 = 320;
        }
        v125 = *(uint16_u *)&local_d0[44];
        *(uint32_u *)local_74 = *(uint32_u *)&local_d0[40];
        *(uint16_u *)&local_74[4] = v125;
        if (a1->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v126 = a1->f0x12190_32;
        v127 = a1->f0x12194_32;
        v128 = v124 | a4;
        v129 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + (v122 << 3) - 8);
        v130 = v129->f0x80_16;
        if (v130 != 1) {
            *(ptr_u *)&local_d0[24] = a1;
            *(uint32_u *)&local_f0[8] = v127;
            *(ptr_u *)&local_d0[16] = a2;
            a2 = (struct s_141f78090_1 *)sub_144dbe210(local_74, local_6e, a2);
            v131 = *(uint16_u *)&local_6e[2];
            if (v131 < 32) {
                return (uint64_t)a2;
            }
            v132 = *(uint16_u *)local_6e;
            v133 = *(uint16_u *)&local_6e[4];
            *(uint32_u *)&local_d0[56] = v131;
            *(uint64_u *)&local_6e[6] = v126;
            *(ptr_u *)&local_6e[22] = (void *)v129 + 132;
            v134 = (uint32_t)v131 & 0xf;
            *(uint32_u *)&local_d0[36] = v132;
            v135 = v132 & 0xf;
            *(uint32_u *)&local_e2[10] = v133;
            v136 = v133 >> 12;
            v137 = v132 >> 5;
            v138 = ((uint32_t)v131 >> 5) + v137;
            *(uint32_u *)&local_d0[12] = v137;
            v139 = v136 - v134;
            v140 = v136 * v137 + v135;
            v141 = (void *)v129 + ((uint64_t)(v130 * v126) << 3) + 132 + (v140 << 3);
            *(uint64_u *)&local_d0[80] = v140;
            v142 = *(uint32_u *)&local_f0[8];
            *(ptr_u *)&local_d0[72] = v141;
            v143 = 0;
            v144 = v135;
            v145 = v134 + v135;
            v146 = 0;
            v147 = v137;
            for (;;) {
                v148 = v141->f0x4_32;
                v149 = v148 == v142 ? 1 : (uint32_t)v143;
                v150 = v144 + 1;
                v151 = v146 | (v148 != v142);
                v152 = v150 == v145;
                v153 = v147 + v152;
                a2 = (struct s_141f78090_1 *)(uint64_t)v145;
                if (v153 != v138) {
                    v141 = (void *)v141 + ((uint64_t)(v152 ? v139 : 0) << 3) + 8;
                    v143 = v149;
                    v144 = v152 ? v135 : v150;
                    v145 = (uint32_t)(uint64_t)a2;
                    v146 = v151;
                    v147 = v153;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_e2[6] = v138;
            *(uint32_u *)&local_d0[8] = v139;
            *(uint32_u *)&local_e2[14] = v135;
            if ((v151 & 1) == 0) {
                if (((uint8_t)v149 & 1) == 0) {
                    return (uint64_t)a2;
                }
                v36 = *(uint32_u *)&local_d0[40];
                v37 = *(uint16_u *)&local_d0[44];
                local_108 = v128;
                local_100 = 0;
                v38 = (uint64_t)local_f0;
                v39 = 0;
                goto L_b35;
            }
            v154 = v2 - 3;
            if (v154 > 1) {
                v155 = v2 - 12;
                if (v155 >= 2) {
                    v156 = v2;
                    v157 = *(ptr_u *)&local_d0[16];
                    v158 = *(ptr_u *)&local_d0[72];
                    v159 = *(uint32_u *)&local_e2[6];
                    goto L_b46;
                }
            }
            v159 = *(uint32_u *)&local_e2[6];
            v158 = *(ptr_u *)&local_d0[72];
            v157 = *(ptr_u *)&local_d0[16];
            if ((uint16_t)v154 > 1) {
                v156 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
            } else {
                v156 = 1;
            }
        L_b46:
            v160 = *(uint32_u *)&local_e2[10];
            v161 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v156 << 2));
            v162 = (v128 & 0xffffffc0) | v156;
            if (((uint8_t)v128 & 0x40) != 0) {
                v163 = (v128 >> 8) & 1 ? v161 | 0x20000000 : v161;
            } else if ((v128 >> 8) & 1) {
                v163 = v161 | 0x10000000;
            } else {
                v163 = (int8_t)v128 > -1 ? v161 : v161 | 0x30000000;
            }
            *(uint32_u *)&local_d0[68] = v163;
            v164 = (uint8_t)v149 & 1;
            if (v164 != 0) {
                v165 = *(uint32_u *)&local_d0[12];
                v166 = *(uint32_u *)&local_d0[8];
                v167 = *(uint64_u *)&local_6e[6];
                v168 = (*(uint32_u *)&local_d0[56] & 0x10) | 0x21;
                *(uint32_u *)&local_6e[34] = *(uint32_u *)&local_d0[36] & 0x10;
                v169 = *(uint32_u *)&local_e2[14];
                *(uint32_u *)&local_d0[56] = v168;
                v170 = v169;
                do {
                    if (v158->f0x4_32 == *(uint32_u *)&local_f0[8]) goto continue_b92;
                    *(uint16_u *)&local_f0[4] = v160;
                    *(ptr_u *)&local_d0[72] = v158;
                    *(uint32_u *)&local_d0[36] = v169;
                    *(uint32_u *)&local_e2[6] = v165;
                    v171 = *(uint32_u *)&local_d0[56];
                    *(uint16_u *)local_d0 = (v165 << 5) | (v169 & 0xf) | *(uint32_u *)&local_6e[34];
                    *(uint16_u *)&local_d0[2] = v171;
                    *(uint16_u *)&local_d0[4] = v160;
                    v172 = *(ptr_u *)&local_d0[16];
                    v173 = *(ptr_u *)&local_d0[24];
                    *(uint32_u *)local_f0 = *(uint32_u *)local_d0;
                    sub_144dbd700(v173, 0, v172, local_f0, v162);
                    v174 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v172->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_6e[14] = *(uint32_u *)(*(uint64_u *)&local_d0[24] + 0x12190);
                    sub_144dbe170(local_d0, local_e2, v172);
                    v175 = *(uint16_u *)&local_e2[2];
                    if (v175 >= 32) {
                        v176 = *(uint16_u *)local_e2;
                        v177 = *(uint16_u *)&local_e2[4];
                        v178 = v174->f0x80_16;
                        *(ptr_u *)&local_6e[38] = v174;
                        v179 = (uint32_t)v175 & 0xf;
                        v180 = (uint32_t)*(uint64_u *)&local_6e[14] * v178;
                        v181 = *(ptr_u *)&local_6e[38];
                        v182 = v177 >> 12;
                        v183 = v176 & 0xf;
                        v184 = v176 >> 5;
                        v185 = ((uint32_t)v175 >> 5) + v184;
                        *(uint32_u *)&local_6e[14] = v179 + v183;
                        v186 = v182 - v179;
                        v187 = v183;
                        v188 = v181 + (v180 << 3) + ((uint64_t)(v184 * v182 + v183) << 3) + 132;
                        v189 = (uint16_t)(v176 >> 5);
                        do {
                            v190 = v187 + 1;
                            v191 = *(uint32_u *)&local_6e[14];
                            v188->f0x0_32 = *(uint32_u *)&local_d0[68];
                            v192 = v190 == v191;
                            v188->f0x4_32 = *(uint32_u *)&local_f0[8];
                            v193 = v189 + v192;
                            v187 = v192 ? v183 : v190;
                            v188 = (void *)v188 + ((uint64_t)(v192 ? v186 : 0) << 3) + 8;
                            v189 = v193;
                        } while (v189 != v185);
                    }
                    v169 = *(uint32_u *)&local_d0[36];
                    v166 = *(uint32_u *)&local_d0[8];
                    v170 = *(uint32_u *)&local_e2[14];
                    v165 = *(uint32_u *)&local_e2[6];
                    v158 = *(ptr_u *)&local_d0[72];
                    v160 = *(uint32_u *)&local_e2[10];
                continue_b92:
                    v194 = v169 + 1;
                    v195 = v194 == v145;
                    v196 = v165 + v195;
                    v158 = (void *)v158 + ((uint64_t)(v195 ? v166 : 0) << 3) + 8;
                    v169 = v195 ? v170 : v194;
                    v165 = v196;
                } while (v165 != v159);
                a2 = (struct s_141f78090_1 *)(uint64_t)v195;
            } else {
                v197 = *(uint16_u *)&local_d0[44];
                v198 = *(uint32_u *)&local_d0[40];
                v199 = *(ptr_u *)&local_d0[24];
                *(uint32_u *)local_d0 = v198;
                *(uint32_u *)local_f0 = v198;
                *(uint16_u *)&local_d0[4] = v197;
                *(uint16_u *)&local_f0[4] = v197;
                sub_144dbd700(v199, 0, v157, local_f0, v162);
                v200 = v199->f0x12190_32;
                *(uint64_u *)&local_d0[72] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v157->f0x12_16 << 3) - 8);
                sub_144dbe170(local_d0, local_e2, v157);
                v201 = *(uint16_u *)&local_e2[2];
                v202 = *(uint32_u *)&local_f0[8];
                v203 = *(uint32_u *)&local_d0[68];
                if (v201 < 32) {
                    a2 = (struct s_141f78090_1 *)(uint64_t)v201;
                } else {
                    v204 = *(ptr_u *)&local_d0[72];
                    v205 = *(uint16_u *)local_e2;
                    v206 = (uint32_t)v201 & 0xf;
                    v207 = (uint32_t)*(uint16_u *)&local_e2[4] >> 12;
                    v208 = v205 & 0xf;
                    v209 = v205 >> 5;
                    v210 = v206 + v208;
                    v211 = ((uint32_t)v201 >> 5) + v209;
                    v212 = v207 - v206;
                    v213 = v208;
                    v214 = (void *)v204 + ((uint64_t)(v200 * v204->f0x80_16) << 3) + ((uint64_t)(v209 * v207 + v208) << 3) + 132;
                    v215 = (uint16_t)(v205 >> 5);
                    do {
                        v216 = v213 + 1;
                        v214->f0x0_32 = v203;
                        v214->f0x4_32 = v202;
                        v217 = v216 == v210;
                        v218 = v215 + v217;
                        v213 = v217 ? v208 : v216;
                        v214 = (void *)v214 + ((uint64_t)(v217 ? v212 : 0) << 3) + 8;
                        v215 = v218;
                    } while (v215 != v211);
                    a2 = (struct s_141f78090_1 *)(uint64_t)v211;
                }
                v160 = *(uint32_u *)&local_e2[10];
                v170 = *(uint32_u *)&local_e2[14];
                v167 = *(uint64_u *)&local_6e[6];
                v159 = *(uint32_u *)&local_e2[6];
            }
            if (v164 == 0) {
                return (uint64_t)a2;
            }
            v219 = v160 & 0xf000;
            v220 = (struct s_141f78090_44 *)(*(uint64_u *)&local_6e[22] + ((uint64_t)(v129->f0x80_16 * v167) << 3) + (*(uint64_u *)&local_d0[80] << 3));
            v221 = v170;
            do {
                v222 = *(uint32_u *)&local_d0[12];
                if (v220->f0x4_32 == *(uint32_u *)&local_f0[8]) {
                    v223 = *(uint64_u *)&local_d0[16];
                    *(uint16_u *)local_f0 = (v222 << 5) | (v221 & 0xf);
                    v224 = *(uint64_u *)&local_d0[24];
                    *(uint16_u *)&local_f0[2] = 33;
                    *(uint16_u *)&local_f0[4] = v219;
                    sub_144dbd6c0(v224, 0, v223, local_f0, (uint16_t)v128, 0);
                }
                v225 = v221 + 1;
                v226 = v225 == v145;
                v227 = v226 ? *(uint32_u *)&local_d0[8] : 0;
                v221 = v226 ? *(uint32_u *)&local_e2[14] : v225;
                v228 = v222 + v226;
                *(uint32_u *)&local_d0[12] = v228;
                v220 = (void *)v220 + (v227 << 3) + 8;
            } while (v228 != v159);
            a2 = (struct s_141f78090_1 *)(uint64_t)v226;
            return (uint64_t)a2;
        }
        if (*(uint32_u *)((void *)v129 + ((uint64_t)v126 << 3) + 136) != v127) {
            if ((uint16_t)v2 > 13 || !(((uint32_t)0x3018 >> (a4 & 0x1f)) & 1)) {
                v229 = v2;
            } else if ((uint16_t)(v2 - 3) < 2) {
                v229 = 1;
            } else {
                v229 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
            }
            v230 = (v128 & 0xffffffc0) | v229;
            v231 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v229 << 2));
            if (((uint8_t)v128 & 0x40) != 0) {
                v232 = (v128 >> 8) & 1 ? v231 | 0x20000000 : v231;
            } else if ((v128 >> 8) & 1) {
                v232 = v231 | 0x10000000;
            } else {
                v232 = (int8_t)v128 > -1 ? v231 : v231 | 0x30000000;
            }
            *(uint32_u *)local_e2 = 0xffffffff;
            *(uint16_u *)&local_e2[4] = 0xffff;
            sub_144dbd700(a1, 0, a2, local_e2, v230);
            v233 = a1->f0x12190_32;
            v234 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_e2, local_f0, a2);
            v235 = *(uint16_u *)&local_f0[2];
            if (v235 < 32) {
                a2 = (struct s_141f78090_1 *)(uint64_t)v235;
                return (uint64_t)a2;
            }
            v236 = *(uint16_u *)local_f0;
            v237 = (uint32_t)v235 & 0xf;
            v238 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
            v239 = v236 & 0xf;
            v240 = v236 >> 5;
            v241 = v237 + v239;
            v242 = ((uint32_t)v235 >> 5) + v240;
            v243 = v238 - v237;
            v244 = v239;
            v245 = (void *)v234 + ((uint64_t)(v233 * v234->f0x80_16) << 3) + ((uint64_t)(v240 * v238 + v239) << 3) + 132;
            v246 = (uint16_t)(v236 >> 5);
            for (;;) {
                v247 = v244 + 1;
                v245->f0x0_32 = v232;
                v245->f0x4_32 = v127;
                v248 = v247 == v241;
                v244 = v248 ? v239 : v247;
                v249 = v246 + v248;
                v245 = (void *)v245 + ((uint64_t)(v248 ? v243 : 0) << 3) + 8;
                if (v249 == v242) {
                    a2 = (struct s_141f78090_1 *)(uint64_t)v242;
                    return (uint64_t)a2;
                }
                v246 = v249;
            }
        }
        local_108 = v128;
        local_100 = 0;
        v38 = (uint64_t)local_f0;
        v39 = 0;
    }
    *(uint32_u *)v38 = 0xffffffff;
    *(uint16_u *)(v38 + 4) = 0xffff;
    a2 = (struct s_141f78090_1 *)sub_144dbd6c0(a1, v39, a2, v38, local_108, local_100);
    return (uint64_t)a2;
L_b35:
    *(uint32_u *)v38 = v36;
    a1 = *(ptr_u *)&local_d0[24];
    *(uint16_u *)(v38 + 4) = v37;
    a2 = *(ptr_u *)&local_d0[16];
    a2 = (struct s_141f78090_1 *)sub_144dbd6c0(a1, v39, a2, v38, local_108, local_100);
    return (uint64_t)a2;
}
