#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fe9df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

uint64_t sub_144fe9df0(struct s_144fe9df0_0 *a1, struct s_144fe9df0_1 *a2, struct s_144fe9df0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint16_t v1, v7, v15, v16, v21, v27, v42, v77, v81, v99, v102, v117, v126, v129, v130, v135, v136,
        v137, v142, v157, v183, v185, v197, v198, v200, v218, v222, v244;
    uint8_t v2, v3, v8, v10, v53, v56, v61, v66, v169, v171, v177, v188;
    bool v4, v6, v40, v62, v94, v97, v115, v123, v155, v178, v213, v216, v237, v246;
    uint32_t v5, v9, v12, v13, v14, v17, v18, v19, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v38, v39, v41, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55, v57, v58, v59, v60, v63, v65,
        v67, v68, v69, v70, v71, v72, v73, v75, v76, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v92, v93, v95, v96, v98, v100, v103, v104, v105, v106, v107, v108, v109, v110, v111, v113, v114,
        v116, v119, v120, v122, v125, v127, v128, v131, v132, v133, v138, v139, v140, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v153, v154, v156, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v170, v172, v173, v174, v175, v176, v179, v180, v181, v182, v186, v187, v189, v190,
        v193, v194, v195, v196, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v214,
        v215, v217, v219, v220, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v235,
        v236, v238, v242, v245, v248;
    struct s_144fe9df0_33 *v11;
    struct s_144fe9df0_35 *v20;
    uint64_t v22, v23, v51, v121, v124, v167, v239, v243, v247;
    struct s_144fe9df0_39 *v26;
    struct s_144fe9df0_40 *v37;
    struct s_144fe9df0_45 *v52;
    struct s_144fe9df0_46 *v64;
    struct s_144fe9df0_54 *v74;
    struct s_144fe9df0_55 *v78;
    struct s_144fe9df0_56 *v80;
    struct s_144fe9df0_57 *v91;
    struct s_144fe9df0_47 *v101;
    struct s_144fe9df0_48 *v112;
    struct s_144fe9df0_49 *v118;
    struct s_144fe9df0_34 *v134;
    struct s_144fe9df0_36 *v141;
    struct s_144fe9df0_37 *v152;
    struct s_144fe9df0_38 *v168;
    struct s_144fe9df0_41 *v184;
    struct s_144fe9df0_50 *v191;
    struct s_144fe9df0_51 *v192;
    struct s_144fe9df0_52 *v199;
    struct s_144fe9df0_53 *v210;
    struct s_144fe9df0_42 *v221;
    struct s_144fe9df0_43 *v234;
    void *v240;
    struct s_144fe9df0_44 *v241;
    uint16_t local_e8;
    uint8_t local_e0;
    uint8_t local_cc[6];
    uint8_t local_c6[34];
    uint8_t local_a4[48];
    uint8_t local_74[6];
    uint8_t local_6e[46];

    v1 = a2->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return (uint64_t)a2;
    }
    v2 = *(uint8_t *)(a1->f0x8_64 + 73);
    v3 = a5 & 1;
    if (v2 != 2) {
        v4 = v2 != 3;
        v5 = v4 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 4);
        v6 = ((uint8_t)v5 & 1) == 0;
        v7 = v6 ? ((uint32_t)v4 << 7) + 128 : 320;
        v8 = v6;
        v9 = v5;
        v10 = v5;
    } else {
        v9 = (uint64_t)v3 + 2;
        v7 = ((uint32_t)v3 << 8) | 0x40;
        v8 = ((uint8_t)v9 & 1) == 0;
        v10 = v9;
    }
    v11 = (struct s_144fe9df0_33 *)a1->f0x0_64;
    v12 = v7 | a4;
    v13 = a4 & 0x3f;
    if ((uint16_t)v13 == 5) {
        *(uint16_u *)&local_c6[14] = a3->f0x4_16;
        v14 = a3->f0x0_32;
        *(uint32_u *)&local_c6[10] = v14;
        v15 = 64;
        v11->f0x121a4_8 = 1;
        if ((v8 & (uint8_t)((v9 & 2) >> 1)) == 0) {
            if (v8 == 0) {
                v15 = 320;
            } else if (((uint8_t)v9 & 2) == 0) {
                v15 = ((uint32_t)(v10 < 4) << 7) + 128;
            }
        }
        v16 = *(uint16_u *)&local_c6[14];
        *(uint32_u *)local_74 = *(uint32_u *)&local_c6[10];
        *(uint16_u *)&local_74[4] = v16;
        if (v11->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v17 = v11->f0x12190_32;
        v18 = v11->f0x12194_32;
        v19 = v15 | v12;
        v20 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
        v21 = v20->f0x80_16;
        if (v21 == 1) {
            if (*(uint32_u *)((void *)v20 + ((uint64_t)v17 << 3) + 136) == v18) {
                local_e8 = v19;
                local_e0 = 0;
                *(uint32_u *)local_cc = 0xffffffff;
                *(uint16_u *)&local_cc[4] = 0xffff;
                v22 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v23 = (uint64_t)local_cc;
                a2 = (struct s_144fe9df0_1 *)sub_144dbd6c0(v11, v22, a2, v23, local_e8, local_e0);
                return (uint64_t)a2;
            }
            if (((uint8_t)v19 & 0x40) != 0) {
                v24 = ((v19 << 21) & 0x20000000) | 5;
            } else if ((v19 >> 8) & 1) {
                v24 = 0x10000005;
            } else {
                v24 = (int8_t)v19 > -1 ? (uint32_t)5 : 0x30000005;
            }
            *(uint32_u *)local_c6 = 0xffffffff;
            *(uint16_u *)&local_c6[4] = 0xffff;
            sub_144dbd700(v11, 1, a2, local_c6, (uint16_t)v19);
            v25 = v11->f0x12190_32;
            v26 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_c6, local_cc, a2);
            v27 = *(uint16_u *)&local_cc[2];
            if (v27 < 32) {
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v27;
                return (uint64_t)a2;
            }
            v28 = *(uint16_u *)local_cc;
            v29 = (uint32_t)v27 & 0xf;
            v30 = (uint32_t)*(uint16_u *)&local_cc[4] >> 12;
            v31 = v28 & 0xf;
            v32 = v28 >> 5;
            v33 = v29 + v31;
            v34 = ((uint32_t)v27 >> 5) + v32;
            v35 = v30 - v29;
            v36 = v31;
            v37 = (void *)v26 + ((uint64_t)(v25 * v26->f0x80_16) << 3) + ((uint64_t)(v32 * v30 + v31) << 3) + 132;
            v38 = (uint16_t)(v28 >> 5);
            for (;;) {
                v39 = v36 + 1;
                v37->f0x0_32 = v24;
                v37->f0x4_32 = v18;
                v40 = v39 == v33;
                v36 = v40 ? v31 : v39;
                v41 = v38 + v40;
                v37 = (void *)v37 + ((uint64_t)(v40 ? v35 : 0) << 3) + 8;
                if (v41 == v34) {
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v34;
                    return (uint64_t)a2;
                }
                v38 = v41;
            }
        }
        *(uint32_u *)&local_c6[22] = v18;
        *(ptr_u *)&local_a4[20] = a2;
        a2 = (struct s_144fe9df0_1 *)sub_144dbe210(local_74, local_6e, a2);
        v42 = *(uint16_u *)&local_6e[2];
        if (v42 < 32) {
            return (uint64_t)a2;
        }
        v43 = *(uint16_u *)local_6e;
        v44 = *(uint16_u *)&local_6e[4];
        *(uint64_u *)&local_6e[22] = v17;
        *(uint32_u *)&local_c6[18] = v42;
        *(ptr_u *)&local_6e[14] = (void *)v20 + 132;
        v45 = (uint32_t)v42 & 0xf;
        v46 = *(uint32_u *)&local_c6[22];
        *(uint32_u *)&local_a4[12] = v44;
        v47 = v44 >> 12;
        *(uint32_u *)&local_a4[8] = v43;
        v48 = v43 & 0xf;
        v49 = v43 >> 5;
        *(uint32_u *)&local_a4[16] = v49;
        *(uint32_u *)&local_c6[30] = ((uint32_t)v42 >> 5) + v49;
        v50 = v47 - v45;
        v51 = v47 * v49 + v48;
        v52 = (void *)v20 + ((uint64_t)(v21 * v17) << 3) + 132 + (v51 << 3);
        *(uint64_u *)&local_6e[6] = v51;
        *(ptr_u *)&local_a4[36] = v52;
        v53 = 0;
        v54 = v45 + v48;
        v55 = v48;
        v56 = 0;
        v57 = v49;
        for (;;) {
            v58 = v52->f0x4_32;
            v59 = v58 == v46 ? 1 : (uint32_t)v53;
            v60 = v55 + 1;
            v61 = v56 | (v58 != v46);
            v62 = v60 == v54;
            v63 = v57 + v62;
            if (v63 != *(uint32_u *)&local_c6[30]) {
                v52 = (void *)v52 + ((uint64_t)(v62 ? v50 : 0) << 3) + 8;
                v53 = v59;
                v54 = v54;
                v55 = v62 ? v48 : v60;
                v56 = v61;
                v57 = v63;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_c6[26] = v50;
        *(uint32_u *)&local_c6[6] = v48;
        if ((v61 & 1) != 0) {
            if (((uint8_t)v19 & 0x40) != 0) {
                v64 = *(ptr_u *)&local_a4[20];
                v65 = ((v19 << 21) & 0x20000000) | 5;
            } else {
                v64 = *(ptr_u *)&local_a4[20];
                if ((v19 >> 8) & 1) {
                    v65 = 0x10000005;
                } else {
                    v65 = (int8_t)v19 > -1 ? (uint32_t)5 : 0x30000005;
                }
            }
            v66 = (uint8_t)v59 & 1;
            if (v66 != 0) {
                v67 = *(uint32_u *)&local_a4[8];
                v68 = *(uint32_u *)&local_c6[18];
                v69 = *(uint32_u *)&local_c6[6];
                *(uint32_u *)&local_a4[32] = v65;
                v70 = *(uint32_u *)&local_a4[16];
                v71 = *(uint32_u *)&local_a4[12];
                v72 = *(uint32_u *)&local_c6[26];
                v73 = *(uint32_u *)&local_c6[30];
                v74 = *(ptr_u *)&local_a4[36];
                v75 = (v68 & 0x10) | 0x21;
                *(uint32_u *)&local_a4[44] = v67 & 0x10;
                *(uint32_u *)&local_c6[18] = v75;
                v76 = v69;
                v77 = v75;
                do {
                    if (v74->f0x4_32 == *(uint32_u *)&local_c6[22]) goto continue_b98;
                    *(uint16_u *)&local_cc[4] = v71;
                    *(uint32_u *)&local_a4[8] = v69;
                    *(uint32_u *)&local_a4[36] = v70;
                    *(uint16_u *)local_a4 = (v70 << 5) | (v69 & 0xf) | *(uint32_u *)&local_a4[44];
                    *(uint16_u *)&local_a4[2] = v77;
                    *(uint16_u *)&local_a4[4] = v71;
                    v78 = *(ptr_u *)&local_a4[20];
                    *(uint32_u *)local_cc = *(uint32_u *)local_a4;
                    sub_144dbd700(v11, 1, v78, local_cc, (uint16_t)v19);
                    v79 = v11->f0x12190_32;
                    v80 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v78->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_a4, local_c6, v78);
                    v81 = *(uint16_u *)&local_c6[2];
                    if (v81 >= 32) {
                        v82 = *(uint16_u *)local_c6;
                        v83 = (uint32_t)v81 & 0xf;
                        v84 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                        v85 = v82 & 0xf;
                        v86 = v82 >> 5;
                        v87 = v83 + v85;
                        v88 = ((uint32_t)v81 >> 5) + v86;
                        v89 = v84 - v83;
                        v90 = v85;
                        v91 = (void *)v80 + ((uint64_t)(v79 * v80->f0x80_16) << 3) + ((uint64_t)(v86 * v84 + v85) << 3) + 132;
                        v92 = (uint16_t)(v82 >> 5);
                        do {
                            v93 = v90 + 1;
                            v91->f0x0_32 = *(uint32_u *)&local_a4[32];
                            v91->f0x4_32 = *(uint32_u *)&local_c6[22];
                            v94 = v93 == v87;
                            v95 = v92 + v94;
                            v90 = v94 ? v85 : v93;
                            v91 = (void *)v91 + ((uint64_t)(v94 ? v89 : 0) << 3) + 8;
                            v92 = v95;
                        } while (v92 != v88);
                    }
                    v69 = *(uint32_u *)&local_a4[8];
                    v72 = *(uint32_u *)&local_c6[26];
                    v76 = *(uint32_u *)&local_c6[6];
                    v70 = *(uint32_u *)&local_a4[36];
                    v73 = *(uint32_u *)&local_c6[30];
                    v71 = *(uint32_u *)&local_a4[12];
                    v77 = *(uint32_u *)&local_c6[18];
                continue_b98:
                    v96 = v69 + 1;
                    v97 = v96 == v54;
                    v98 = v70 + v97;
                    v74 = (void *)v74 + ((uint64_t)(v97 ? v72 : 0) << 3) + 8;
                    v69 = v97 ? v76 : v96;
                    v70 = v98;
                } while (v70 != v73);
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v97;
            } else {
                v99 = *(uint16_u *)&local_c6[14];
                v100 = *(uint32_u *)&local_c6[10];
                *(uint32_u *)local_a4 = v100;
                *(uint32_u *)local_cc = v100;
                *(uint16_u *)&local_a4[4] = v99;
                *(uint16_u *)&local_cc[4] = v99;
                sub_144dbd700(v11, 1, v64, local_cc, (uint16_t)v19);
                v101 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v64->f0x12_16 << 3) - 8);
                *(uint64_u *)&local_a4[36] = v11->f0x12190_32;
                sub_144dbe170(local_a4, local_c6, v64);
                a2 = (struct s_144fe9df0_1 *)(uint64_t)*(uint32_u *)&local_c6[22];
                v102 = *(uint16_u *)&local_c6[2];
                if (v102 < 32) {
                    a2 = (struct s_144fe9df0_1 *)local_c6;
                } else {
                    v103 = *(uint16_u *)local_c6;
                    v104 = v101->f0x80_16;
                    v105 = (uint32_t)v102 & 0xf;
                    v106 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                    v107 = v103 & 0xf;
                    v108 = v103 >> 5;
                    v109 = v105 + v107;
                    *(uint32_u *)&local_c6[18] = ((uint32_t)v102 >> 5) + v108;
                    v110 = v106 - v105;
                    v111 = v107;
                    v112 = (void *)v101 + ((uint64_t)((uint32_t)*(uint64_u *)&local_a4[36] * v104) << 3) + ((uint64_t)(v108 * v106 + v107) << 3) + 132;
                    v113 = (uint16_t)(v103 >> 5);
                    do {
                        v114 = v111 + 1;
                        v112->f0x0_32 = v65;
                        v112->f0x4_32 = (uint32_t)(uint64_t)a2;
                        a2 = (struct s_144fe9df0_1 *)(uint64_t)(uint32_t)(uint64_t)a2;
                        v115 = v114 == v109;
                        v116 = v113 + v115;
                        v111 = v115 ? v107 : v114;
                        v65 = v65;
                        v112 = (void *)v112 + ((uint64_t)(v115 ? v110 : 0) << 3) + 8;
                        v113 = v116;
                    } while (v113 != *(uint32_u *)&local_c6[18]);
                }
                v71 = *(uint32_u *)&local_a4[12];
                v76 = *(uint32_u *)&local_c6[6];
            }
            if (v66 == 0) {
                return (uint64_t)a2;
            }
            v117 = v71 & 0xf000;
            v118 = (struct s_144fe9df0_49 *)(*(uint64_u *)&local_6e[14] + ((uint64_t)(v20->f0x80_16 * *(uint32_u *)&local_6e[22]) << 3) + (*(uint64_u *)&local_6e[6] << 3));
            v119 = v76;
            do {
                v120 = *(uint32_u *)&local_a4[16];
                if (v118->f0x4_32 == *(uint32_u *)&local_c6[22]) {
                    v121 = *(uint64_u *)&local_a4[20];
                    *(uint16_u *)local_cc = (v120 << 5) | (v119 & 0xf);
                    *(uint16_u *)&local_cc[2] = 33;
                    *(uint16_u *)&local_cc[4] = v117;
                    sub_144dbd6c0(v11, 1, v121, local_cc, (uint16_t)v19, 0);
                }
                v122 = v119 + 1;
                v123 = v122 == v54;
                v124 = v123 ? *(uint32_u *)&local_c6[26] : 0;
                v119 = v123 ? *(uint32_u *)&local_c6[6] : v122;
                v125 = v120 + v123;
                *(uint32_u *)&local_a4[16] = v125;
                v118 = (void *)v118 + (v124 << 3) + 8;
            } while (v125 != *(uint32_u *)&local_c6[30]);
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v123;
            return (uint64_t)a2;
        }
        if (((uint8_t)v59 & 1) == 0) {
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v48;
            return (uint64_t)a2;
        }
        v126 = *(uint16_u *)&local_c6[14];
        v127 = *(uint32_u *)&local_c6[10];
        local_e8 = v19;
        local_e0 = 0;
        v23 = (uint64_t)local_cc;
        v22 = 1;
    } else {
        *(uint16_u *)&local_c6[14] = a3->f0x4_16;
        v128 = a3->f0x0_32;
        *(uint32_u *)&local_c6[10] = v128;
        v11->f0x121a4_8 = 1;
        if (v8 != 0) {
            if (((uint8_t)v9 & 2) != 0) {
                v129 = 64;
            } else {
                v129 = ((uint32_t)(v10 < 4) << 7) + 128;
            }
        } else {
            v129 = 320;
        }
        v130 = *(uint16_u *)&local_c6[14];
        *(uint32_u *)local_74 = *(uint32_u *)&local_c6[10];
        *(uint16_u *)&local_74[4] = v130;
        if (v11->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v131 = v11->f0x12190_32;
        v132 = v11->f0x12194_32;
        v133 = v129 | v12;
        v134 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
        v135 = v134->f0x80_16;
        if (v135 == 1) {
            if (*(uint32_u *)((void *)v134 + ((uint64_t)v131 << 3) + 136) == v132) {
                *(uint32_u *)local_cc = 0xffffffff;
                *(uint16_u *)&local_cc[4] = 0xffff;
                local_e8 = v133;
                local_e0 = 0;
                v22 = 0;
                v23 = (uint64_t)local_cc;
                a2 = (struct s_144fe9df0_1 *)sub_144dbd6c0(v11, v22, a2, v23, local_e8, local_e0);
                return (uint64_t)a2;
            }
            if ((uint16_t)v13 > 13 || !(((uint32_t)0x3018 >> (a4 & 0x1f)) & 1)) {
                v136 = v13;
            } else if ((uint16_t)(v13 - 3) < 2) {
                v136 = 1;
            } else {
                v136 = (uint32_t)((uint16_t)v13 == 12) ^ 9;
            }
            v137 = (v133 & 0xffffffc0) | v136;
            v138 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v136 << 2));
            if (((uint8_t)v133 & 0x40) != 0) {
                v139 = (v133 >> 8) & 1 ? v138 | 0x20000000 : v138;
            } else if ((v133 >> 8) & 1) {
                v139 = v138 | 0x10000000;
            } else {
                v139 = (int8_t)v133 > -1 ? v138 : v138 | 0x30000000;
            }
            *(uint32_u *)local_c6 = 0xffffffff;
            *(uint16_u *)&local_c6[4] = 0xffff;
            sub_144dbd700(v11, 0, a2, local_c6, v137);
            v140 = v11->f0x12190_32;
            v141 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_c6, local_cc, a2);
            v142 = *(uint16_u *)&local_cc[2];
            if (v142 < 32) {
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v142;
                return (uint64_t)a2;
            }
            v143 = *(uint16_u *)local_cc;
            v144 = (uint32_t)v142 & 0xf;
            v145 = (uint32_t)*(uint16_u *)&local_cc[4] >> 12;
            v146 = v143 & 0xf;
            v147 = v143 >> 5;
            v148 = v144 + v146;
            v149 = ((uint32_t)v142 >> 5) + v147;
            v150 = v145 - v144;
            v151 = v146;
            v152 = (void *)v141 + ((uint64_t)(v140 * v141->f0x80_16) << 3) + ((uint64_t)(v147 * v145 + v146) << 3) + 132;
            v153 = (uint16_t)(v143 >> 5);
            for (;;) {
                v154 = v151 + 1;
                v152->f0x0_32 = v139;
                v152->f0x4_32 = v132;
                v155 = v154 == v148;
                v151 = v155 ? v146 : v154;
                v156 = v153 + v155;
                v152 = (void *)v152 + ((uint64_t)(v155 ? v150 : 0) << 3) + 8;
                if (v156 == v149) {
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v149;
                    return (uint64_t)a2;
                }
                v153 = v156;
            }
        }
        *(uint32_u *)&local_c6[6] = v132;
        *(ptr_u *)&local_a4[20] = a2;
        a2 = (struct s_144fe9df0_1 *)sub_144dbe210(local_74, local_6e, a2);
        v157 = *(uint16_u *)&local_6e[2];
        if (v157 < 32) {
            return (uint64_t)a2;
        }
        v158 = *(uint16_u *)local_6e;
        v159 = *(uint16_u *)&local_6e[4];
        *(uint64_u *)&local_6e[22] = v131;
        v160 = *(uint32_u *)&local_c6[6];
        *(uint32_u *)&local_a4[8] = v157;
        *(ptr_u *)&local_6e[14] = (void *)v134 + 132;
        v161 = (uint32_t)v157 & 0xf;
        *(uint32_u *)&local_c6[18] = v159;
        v162 = v159 >> 12;
        *(uint32_u *)&local_a4[32] = v158;
        v163 = v158 & 0xf;
        v164 = v158 >> 5;
        v165 = v161 + v163;
        *(uint32_u *)&local_c6[22] = v164;
        *(uint32_u *)&local_c6[30] = v165;
        *(uint32_u *)&local_a4[16] = ((uint32_t)v157 >> 5) + v164;
        v166 = v162 - v161;
        v167 = v162 * v164 + v163;
        v168 = (void *)v134 + ((uint64_t)(v135 * v131) << 3) + 132 + (v167 << 3);
        *(uint64_u *)&local_6e[6] = v167;
        *(ptr_u *)&local_a4[36] = v168;
        v169 = 0;
        v170 = v163;
        v171 = 0;
        v172 = v165;
        v173 = v164;
        do {
            v174 = v168->f0x4_32;
            v175 = v174 == v160 ? 1 : (uint32_t)v169;
            v176 = v170 + 1;
            v177 = v171 | (v174 != v160);
            v178 = v176 == v172;
            v179 = v173 + v178;
            v180 = *(uint32_u *)&local_a4[16];
            v168 = (void *)v168 + ((uint64_t)(v178 ? v166 : 0) << 3) + 8;
            v169 = v175;
            v170 = v178 ? v163 : v176;
            v171 = v177;
            v172 = *(uint32_u *)&local_c6[30];
            v173 = v179;
        } while (v173 != v180);
        *(uint32_u *)&local_a4[12] = v166;
        *(uint32_u *)&local_c6[26] = v163;
        if ((v177 & 1) != 0) {
            v181 = v13 - 3;
            if (v181 > 1) {
                v182 = v13 - 12;
                if (v182 >= 2) {
                    v183 = v13;
                    v184 = *(ptr_u *)&local_a4[20];
                    goto L_b43;
                }
            }
            v184 = *(ptr_u *)&local_a4[20];
            if ((uint16_t)v181 > 1) {
                v183 = (uint32_t)((uint16_t)v13 == 12) ^ 9;
            } else {
                v183 = 1;
            }
        L_b43:
            v185 = (v133 & 0xffffffc0) | v183;
            v186 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v183 << 2));
            if (((uint8_t)v133 & 0x40) != 0) {
                v187 = (v133 >> 8) & 1 ? v186 | 0x20000000 : v186;
            } else if ((v133 >> 8) & 1) {
                v187 = v186 | 0x10000000;
            } else {
                v187 = (int8_t)v133 > -1 ? v186 : v186 | 0x30000000;
            }
            *(uint32_u *)&local_a4[44] = v187;
            v188 = (uint8_t)v175 & 1;
            if (v188 != 0) {
                v189 = *(uint32_u *)&local_c6[26];
                v190 = *(uint32_u *)&local_c6[22];
                v191 = *(ptr_u *)&local_a4[36];
                v192 = *(ptr_u *)&local_a4[20];
                v193 = (*(uint32_u *)&local_a4[8] & 0x10) | 0x21;
                *(uint32_u *)&local_6e[30] = *(uint32_u *)&local_a4[32] & 0x10;
                v194 = *(uint32_u *)&local_a4[12];
                *(uint32_u *)&local_a4[8] = v193;
                v195 = v189;
                v196 = v180;
                do {
                    if (v191->f0x4_32 == *(uint32_u *)&local_c6[6]) goto continue_b89;
                    *(ptr_u *)&local_a4[36] = v191;
                    *(uint32_u *)&local_a4[32] = v190;
                    *(uint32_u *)&local_6e[34] = v189;
                    v197 = *(uint32_u *)&local_a4[8];
                    *(uint16_u *)local_a4 = (v190 << 5) | (v189 & 0xf) | *(uint32_u *)&local_6e[30];
                    v198 = *(uint32_u *)&local_c6[18];
                    *(uint16_u *)&local_a4[2] = v197;
                    *(uint16_u *)&local_a4[4] = v198;
                    *(uint16_u *)&local_cc[4] = v198;
                    *(uint32_u *)local_cc = *(uint32_u *)local_a4;
                    sub_144dbd700(v11, 0, v192, local_cc, v185);
                    v199 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v192->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_6e[38] = v11->f0x12190_32;
                    sub_144dbe170(local_a4, local_c6, v192);
                    v200 = *(uint16_u *)&local_c6[2];
                    if (v200 >= 32) {
                        v201 = *(uint16_u *)local_c6;
                        v202 = (uint32_t)v200 & 0xf;
                        v203 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                        v204 = v201 & 0xf;
                        v205 = v201 >> 5;
                        v206 = v202 + v204;
                        v207 = ((uint32_t)v200 >> 5) + v205;
                        v208 = v203 - v202;
                        v209 = v204;
                        v210 = (void *)v199 + ((uint64_t)((uint32_t)*(uint64_u *)&local_6e[38] * v199->f0x80_16) << 3) + ((uint64_t)(v205 * v203 + v204) << 3) + 132;
                        v211 = (uint16_t)(v201 >> 5);
                        do {
                            v212 = v209 + 1;
                            v213 = v212 == v206;
                            v210->f0x0_32 = *(uint32_u *)&local_a4[44];
                            v210->f0x4_32 = *(uint32_u *)&local_c6[6];
                            v214 = v211 + v213;
                            v209 = v213 ? v204 : v212;
                            v210 = (void *)v210 + ((uint64_t)(v213 ? v208 : 0) << 3) + 8;
                            v211 = v214;
                        } while (v211 != v207);
                    }
                    v189 = *(uint32_u *)&local_6e[34];
                    v194 = *(uint32_u *)&local_a4[12];
                    v195 = *(uint32_u *)&local_c6[26];
                    v190 = *(uint32_u *)&local_a4[32];
                    v191 = *(ptr_u *)&local_a4[36];
                    v196 = *(uint32_u *)&local_a4[16];
                continue_b89:
                    v215 = v189 + 1;
                    v216 = v215 == *(uint32_u *)&local_c6[30];
                    v217 = v190 + v216;
                    v191 = (void *)v191 + ((uint64_t)(v216 ? v194 : 0) << 3) + 8;
                    v189 = v216 ? v195 : v215;
                    v190 = v217;
                } while (v190 != v196);
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v216;
            } else {
                v218 = *(uint16_u *)&local_c6[14];
                v219 = *(uint32_u *)&local_c6[10];
                *(uint32_u *)local_a4 = v219;
                *(uint32_u *)local_cc = v219;
                *(uint16_u *)&local_a4[4] = v218;
                *(uint16_u *)&local_cc[4] = v218;
                sub_144dbd700(v11, 0, v184, local_cc, v185);
                v220 = v11->f0x12190_32;
                v221 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v184->f0x12_16 << 3) - 8);
                sub_144dbe170(local_a4, local_c6, v184);
                v222 = *(uint16_u *)&local_c6[2];
                v223 = *(uint32_u *)&local_c6[6];
                v224 = *(uint32_u *)&local_a4[44];
                if (v222 < 32) {
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v222;
                } else {
                    v225 = *(uint16_u *)local_c6;
                    v226 = (uint32_t)v222 & 0xf;
                    v227 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                    v228 = v225 & 0xf;
                    v229 = v225 >> 5;
                    v230 = v226 + v228;
                    v231 = ((uint32_t)v222 >> 5) + v229;
                    v232 = v227 - v226;
                    v233 = v228;
                    v234 = (void *)v221 + ((uint64_t)(v220 * v221->f0x80_16) << 3) + ((uint64_t)(v229 * v227 + v228) << 3) + 132;
                    v235 = (uint16_t)(v225 >> 5);
                    do {
                        v236 = v233 + 1;
                        v234->f0x0_32 = v224;
                        v234->f0x4_32 = v223;
                        v237 = v236 == v230;
                        v238 = v235 + v237;
                        v233 = v237 ? v228 : v236;
                        v234 = (void *)v234 + ((uint64_t)(v237 ? v232 : 0) << 3) + 8;
                        v223 = v223;
                        v235 = v238;
                    } while (v235 != v231);
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v231;
                }
                v195 = *(uint32_u *)&local_c6[26];
            }
            if (v188 == 0) {
                return (uint64_t)a2;
            }
            v239 = v134->f0x80_16 * *(uint32_u *)&local_6e[22];
            v240 = *(ptr_u *)&local_6e[14];
            *(uint32_u *)&local_c6[18] = *(uint32_u *)&local_c6[18] & 0xf000;
            v241 = v240 + (v239 << 3) + (*(uint64_u *)&local_6e[6] << 3);
            do {
                v242 = *(uint32_u *)&local_c6[22];
                if (v241->f0x4_32 == *(uint32_u *)&local_c6[6]) {
                    v243 = *(uint64_u *)&local_a4[20];
                    v244 = *(uint32_u *)&local_c6[18];
                    *(uint16_u *)local_cc = (v242 << 5) | (v195 & 0xf);
                    *(uint16_u *)&local_cc[2] = 33;
                    *(uint16_u *)&local_cc[4] = v244;
                    sub_144dbd6c0(v11, 0, v243, local_cc, (uint16_t)v133, 0);
                }
                v245 = v195 + 1;
                v246 = v245 == *(uint32_u *)&local_c6[30];
                v247 = v246 ? *(uint32_u *)&local_a4[12] : 0;
                v195 = v246 ? *(uint32_u *)&local_c6[26] : v245;
                v248 = v242 + v246;
                *(uint32_u *)&local_c6[22] = v248;
                v241 = (void *)v241 + (v247 << 3) + 8;
            } while (v248 != *(uint32_u *)&local_a4[16]);
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v246;
            return (uint64_t)a2;
        }
        if (((uint8_t)v175 & 1) == 0) {
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v163;
            return (uint64_t)a2;
        }
        v126 = *(uint16_u *)&local_c6[14];
        v127 = *(uint32_u *)&local_c6[10];
        local_e8 = v133;
        local_e0 = 0;
        v23 = (uint64_t)local_cc;
        v22 = 0;
    }
    *(uint32_u *)v23 = v127;
    *(uint16_u *)(v23 + 4) = v126;
    a2 = *(ptr_u *)&local_a4[20];
    a2 = (struct s_144fe9df0_1 *)sub_144dbd6c0(v11, v22, a2, v23, local_e8, local_e0);
    return (uint64_t)a2;
}
