#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455648b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455648b0(void)
{
    struct s_1455648b0_34 *v1;
    struct s_1455648b0_35 *v2;
    uint16_t v3, v8, v9, v35, v39, v60, v64, v91, v97, v113, v118, v119, v146, v148, v170, v174, v199,
        v203, v208;
    struct s_1455648b0_36 *v4, *v114;
    uint32_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v29, v31, v32,
        v34, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v54, v55, v57, v58,
        v59, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v79, v81, v82, v83,
        v84, v85, v86, v87, v89, v90, v92, v94, v95, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v108, v109, v111, v115, v116, v120, v121, v122, v123, v124, v126, v127, v128, v130, v131, v133,
        v134, v135, v136, v139, v141, v142, v144, v145, v147, v149, v150, v151, v152, v153, v157, v158,
        v160, v161, v162, v164, v165, v168, v169, v171, v172, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v185, v186, v188, v189, v191, v192, v193, v194, v195, v197, v198, v200, v202, v204,
        v206, v209, v210, v211, v212, v213, v214, v215, v216, v217, v219, v220, v222;
    struct s_1455648b0_37 *v7;
    struct s_1455648b0_46 *v18;
    uint8_t v19, v22, v27, v30, v129, v132, v137, v140;
    bool v28, v53, v56, v78, v93, v110, v138, v163, v166, v187, v201, v221;
    struct s_1455648b0_57 *v33;
    struct s_1455648b0_58 *v38;
    struct s_1455648b0_59 *v49;
    struct s_1455648b0_50 *v63;
    struct s_1455648b0_51 *v75;
    struct s_1455648b0_52 *v80;
    struct s_1455648b0_53 *v88;
    struct s_1455648b0_43 *v96;
    struct s_1455648b0_44 *v107;
    struct s_1455648b0_39 *v112;
    struct s_1455648b0_40 *v117;
    struct s_1455648b0_45 *v125;
    struct s_1455648b0_54 *v143;
    struct s_1455648b0_55 *v154;
    uint64_t v155, v167, v205;
    void *v156, *v190;
    struct s_1455648b0_56 *v159;
    struct s_1455648b0_47 *v173;
    struct s_1455648b0_48 *v184;
    struct s_1455648b0_49 *v196;
    struct s_1455648b0_41 *v207;
    struct s_1455648b0_42 *v218;
    uint16_t local_118;
    uint8_t local_110;
    uint8_t local_fc[12];
    uint8_t local_f0[6];
    uint8_t local_ea[10];
    uint8_t local_e0[6];
    uint8_t local_d8[88];
    uint8_t local_7e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14909ec40;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != NULL) {
        v3 = v1->f0x12_16;
        if ((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_1455648b0_36 *)v2->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_ea = 0xffffffff;
            *(uint16_u *)&local_ea[4] = 0xffff;
            if (v4->f0x1220c_8 == 1) {
                v5 = v4->f0x12190_32;
                v6 = v4->f0x12194_32;
                v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v8 = v7->f0x80_16;
                if (v8 != 1) {
                    *(ptr_u *)&local_d8[16] = v2;
                    sub_144dbe210(local_ea, local_e0, v1);
                    v9 = *(uint16_u *)&local_e0[2];
                    if (v9 >= 32) {
                        v10 = *(uint16_u *)&local_e0[4];
                        v11 = *(uint16_u *)local_e0;
                        *(ptr_u *)&local_d8[72] = v7;
                        *(uint32_u *)&local_d8[48] = v9;
                        *(uint64_u *)&local_d8[24] = v5;
                        *(ptr_u *)&local_d8[56] = (void *)v7 + 132;
                        *(uint32_u *)&local_fc[8] = v10;
                        v12 = v11 & 0xf;
                        v13 = (uint32_t)v9 & 0xf;
                        v14 = v10 >> 12;
                        v15 = v11 >> 5;
                        v16 = v13 + v12;
                        *(uint64_u *)&local_d8[40] = v14;
                        *(uint32_u *)&local_d8[8] = v15;
                        v17 = v14 - v13;
                        v18 = (void *)v7 + ((uint64_t)(v8 * v5) << 3) + 132 + ((uint64_t)(v14 * v15 + v12) << 3);
                        *(ptr_u *)&local_d8[32] = v18;
                        v19 = 0;
                        v20 = ((uint32_t)v9 >> 5) + v15;
                        v21 = v12;
                        v22 = 0;
                        v23 = v15;
                        for (;;) {
                            v24 = v18->f0x4_32;
                            v25 = v24 == v6 ? 1 : (uint32_t)v19;
                            v26 = v21 + 1;
                            v27 = v22 | (v24 != v6);
                            v28 = v26 == v16;
                            v29 = v23 + v28;
                            if (v29 != v20) {
                                v18 = (void *)v18 + ((uint64_t)(v28 ? v17 : 0) << 3) + 8;
                                v19 = v25;
                                v20 = v20;
                                v21 = v28 ? v12 : v26;
                                v22 = v27;
                                v23 = v29;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_ea[6] = v6;
                        if ((v27 & 1) != 0) {
                            v30 = (uint8_t)v25 & 1;
                            if (v30 != 0) {
                                v31 = *(uint32_u *)local_e0;
                                v32 = *(uint32_u *)&local_d8[8];
                                v33 = *(ptr_u *)&local_d8[32];
                                *(uint32_u *)&local_d8[64] = v12;
                                *(uint32_u *)&local_d8[48] = v17;
                                v34 = v12;
                                do {
                                    if (v33->f0x4_32 == *(uint32_u *)&local_ea[6]) goto continue_b75;
                                    *(uint32_u *)&local_d8[8] = v32;
                                    *(ptr_u *)&local_d8[32] = v33;
                                    v35 = *(uint32_u *)&local_fc[8];
                                    v36 = (v31 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v32 << 5) | (v34 & 0xf)), 0, 16);
                                    *(uint32_u *)local_d8 = v36;
                                    *(uint32_u *)local_fc = v36;
                                    *(uint16_u *)&local_d8[4] = v35;
                                    *(uint16_u *)&local_fc[4] = v35;
                                    sub_144dbd700(v4, 0, v1, local_fc, 257);
                                    v37 = v4->f0x12190_32;
                                    v38 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                                    sub_144dbe170(local_d8, local_f0, v1);
                                    v39 = *(uint16_u *)&local_f0[2];
                                    if (v39 >= 32) {
                                        v40 = *(uint16_u *)local_f0;
                                        v41 = (uint32_t)v39 & 0xf;
                                        v42 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                                        v43 = v40 & 0xf;
                                        v44 = v40 >> 5;
                                        v45 = v41 + v43;
                                        v46 = v42 - v41;
                                        v47 = ((uint32_t)v39 >> 5) + v44;
                                        v48 = v43;
                                        v49 = (void *)v38 + ((uint64_t)(v37 * v38->f0x80_16) << 3) + ((uint64_t)(v44 * v42 + v43) << 3) + 132;
                                        v50 = (uint16_t)(v40 >> 5);
                                        for (;;) {
                                            v51 = *(uint32_u *)&local_ea[6];
                                            v52 = v48 + 1;
                                            v49->f0x0_32 = 0x10000001;
                                            v53 = v52 == v45;
                                            v49->f0x4_32 = v51;
                                            v54 = v50 + v53;
                                            if (v54 != v47) {
                                                v47 = v47;
                                                v48 = v53 ? v43 : v52;
                                                v49 = (void *)v49 + ((uint64_t)(v53 ? v46 : 0) << 3) + 8;
                                                v50 = v54;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v32 = *(uint32_u *)&local_d8[8];
                                    v33 = *(ptr_u *)&local_d8[32];
                                continue_b75:
                                    v55 = v34 + 1;
                                    v56 = v55 == v16;
                                    v57 = v32 + v56;
                                    v33 = (void *)v33 + ((uint64_t)(v56 ? *(uint32_u *)&local_d8[48] : 0) << 3) + 8;
                                    v34 = v56 ? *(uint32_u *)&local_d8[64] : v55;
                                    v32 = v57;
                                } while (v32 != v20);
                                v58 = (uint16_t)(v31 >> 16);
                                v59 = *(uint64_u *)&local_d8[24];
                            } else {
                                v60 = *(uint16_u *)&local_ea[4];
                                v61 = *(uint32_u *)local_ea;
                                *(uint32_u *)local_d8 = v61;
                                *(uint32_u *)local_fc = v61;
                                *(uint16_u *)&local_d8[4] = v60;
                                *(uint16_u *)&local_fc[4] = v60;
                                sub_144dbd700(v4, 0, v1, local_fc, 257);
                                v62 = v4->f0x12190_32;
                                v63 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_d8, local_f0, v1);
                                v64 = *(uint16_u *)&local_f0[2];
                                v65 = *(uint32_u *)&local_ea[6];
                                v59 = *(uint64_u *)&local_d8[24];
                                if (v64 >= 32) {
                                    v66 = *(uint16_u *)local_f0;
                                    v67 = (uint32_t)v64 & 0xf;
                                    v68 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                                    v69 = v66 & 0xf;
                                    v70 = v66 >> 5;
                                    v71 = v67 + v69;
                                    v72 = ((uint32_t)v64 >> 5) + v70;
                                    v73 = v68 - v67;
                                    v74 = v69;
                                    v75 = (void *)v63 + ((uint64_t)(v62 * v63->f0x80_16) << 3) + ((uint64_t)(v70 * v68 + v69) << 3) + 132;
                                    v76 = (uint16_t)(v66 >> 5);
                                    do {
                                        v77 = v74 + 1;
                                        v75->f0x0_32 = 0x10000001;
                                        v75->f0x4_32 = v65;
                                        v78 = v77 == v71;
                                        v79 = v76 + v78;
                                        v74 = v78 ? v69 : v77;
                                        v75 = (void *)v75 + ((uint64_t)(v78 ? v73 : 0) << 3) + 8;
                                        v76 = v79;
                                    } while (v76 != v72);
                                }
                                v58 = *(uint32_u *)&local_d8[48];
                            }
                            v80 = *(ptr_u *)&local_d8[72];
                            if (v30 != 0) {
                                if ((uint16_t)v58 >= 32) {
                                    v81 = *(uint16_u *)local_e0;
                                    v82 = *(uint64_u *)&local_d8[40];
                                    *(uint32_u *)&local_fc[8] = *(uint32_u *)&local_fc[8] & 0xf000;
                                    v83 = v58 & 0xf;
                                    v84 = v81 & 0xf;
                                    v85 = v81 >> 5;
                                    v86 = v83 + v84;
                                    *(uint32_u *)&local_d8[24] = ((uint32_t)(uint16_t)v58 >> 5) + v85;
                                    v87 = v82 - v83;
                                    v88 = (struct s_1455648b0_53 *)(*(uint64_u *)&local_d8[56] + ((uint64_t)(v80->f0x80_16 * v59) << 3) + ((uint64_t)(v84 + v82 * v85) << 3));
                                    v89 = v84;
                                    v90 = (uint16_t)(v81 >> 5);
                                    do {
                                        if (v88->f0x4_32 == *(uint32_u *)&local_ea[6]) {
                                            v91 = *(uint32_u *)&local_fc[8];
                                            *(uint16_u *)local_fc = (v90 << 5) | (v89 & 0xf);
                                            *(uint16_u *)&local_fc[2] = 33;
                                            *(uint16_u *)&local_fc[4] = v91;
                                            sub_144dbd6c0(v4, 0, v1, local_fc, 257, 0);
                                        }
                                        v92 = v89 + 1;
                                        v93 = v92 == v86;
                                        v94 = v90 + v93;
                                        v88 = (void *)v88 + ((uint64_t)(v93 ? v87 : 0) << 3) + 8;
                                        v89 = v93 ? v84 : v92;
                                        v90 = v94;
                                    } while (v90 != *(uint32_u *)&local_d8[24]);
                                }
                            }
                        } else if (((uint8_t)v25 & 1) != 0) {
                            *(uint16_u *)&local_fc[4] = *(uint16_u *)&local_ea[4];
                            *(uint32_u *)local_fc = *(uint32_u *)local_ea;
                            sub_144dbd6c0(v4, 0, v1, local_fc, 257, 0);
                        }
                    }
                    v2 = *(ptr_u *)&local_d8[16];
                } else if (*(uint32_u *)((void *)v7 + ((uint64_t)v5 << 3) + 136) != v6) {
                    *(uint32_u *)local_e0 = 0xffffffff;
                    *(uint16_u *)&local_e0[4] = 0xffff;
                    *(uint16_u *)&local_fc[4] = 0xffff;
                    *(uint32_u *)local_fc = 0xffffffff;
                    sub_144dbd700(v4, 0, v1, local_fc, 257);
                    v95 = v4->f0x12190_32;
                    v96 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_e0, local_f0, v1);
                    v97 = *(uint16_u *)&local_f0[2];
                    if (v97 >= 32) {
                        v98 = *(uint16_u *)local_f0;
                        v99 = (uint32_t)v97 & 0xf;
                        v100 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                        v101 = v98 & 0xf;
                        v102 = v98 >> 5;
                        v103 = v99 + v101;
                        v104 = ((uint32_t)v97 >> 5) + v102;
                        v105 = v100 - v99;
                        v106 = v101;
                        v107 = (void *)v96 + ((uint64_t)(v95 * v96->f0x80_16) << 3) + ((uint64_t)(v102 * v100 + v101) << 3) + 132;
                        v108 = (uint16_t)(v98 >> 5);
                        do {
                            v109 = v106 + 1;
                            v107->f0x0_32 = 0x10000001;
                            v107->f0x4_32 = v6;
                            v110 = v109 == v103;
                            v111 = v108 + v110;
                            v106 = v110 ? v101 : v109;
                            v107 = (void *)v107 + ((uint64_t)(v110 ? v105 : 0) << 3) + 8;
                            v108 = v111;
                        } while (v108 != v104);
                    }
                } else {
                    *(uint32_u *)local_fc = 0xffffffff;
                    *(uint16_u *)&local_fc[4] = 0xffff;
                    sub_144dbd6c0(v4, 0, v1, local_fc, 257, 0);
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(ptr_u *)&g_14909ec48;
    if (v112 == NULL) {
        return;
    }
    v113 = v112->f0x12_16;
    if ((uint16_t)(v113 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v114 = (struct s_1455648b0_36 *)v2->f0x12a8_64;
    v114->f0x121a4_8 = 1;
    *(uint32_u *)local_ea = 0xffffffff;
    *(uint16_u *)&local_ea[4] = 0xffff;
    if (v114->f0x1220c_8 != 1) {
        return;
    }
    v115 = v114->f0x12190_32;
    v116 = v114->f0x12194_32;
    v117 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v113 << 3) - 8);
    v118 = v117->f0x80_16;
    if (v118 != 1) {
        sub_144dbe210(local_ea, local_e0, v112);
        v119 = *(uint16_u *)&local_e0[2];
        if (v119 < 32) {
            return;
        }
        v120 = *(uint16_u *)&local_e0[4];
        v121 = *(uint16_u *)local_e0;
        *(uint32_u *)&local_fc[8] = v119;
        *(uint64_u *)&local_d8[48] = v115;
        *(ptr_u *)&local_d8[72] = (void *)v117 + 132;
        *(uint32_u *)&local_ea[6] = v120;
        v122 = v121 & 0xf;
        v123 = v120 >> 12;
        v124 = v121 >> 5;
        *(uint64_u *)&local_d8[24] = v123;
        *(uint32_u *)&local_d8[16] = v124;
        v125 = (void *)v117 + ((uint64_t)(v118 * v115) << 3) + 132 + ((uint64_t)(v123 * v124 + v122) << 3);
        v126 = (uint32_t)v119 & 0xf;
        *(ptr_u *)&local_d8[40] = v125;
        v127 = v126 + v122;
        v128 = v123 - v126;
        v129 = 0;
        v130 = v122;
        v131 = ((uint32_t)v119 >> 5) + v124;
        v132 = 0;
        v133 = v124;
        for (;;) {
            v134 = v125->f0x4_32;
            v135 = v134 == v116 ? 1 : (uint32_t)v129;
            v136 = v130 + 1;
            v137 = v132 | (v134 != v116);
            v138 = v136 == v127;
            v139 = v133 + v138;
            if (v139 != v131) {
                v125 = (void *)v125 + ((uint64_t)(v138 ? v128 : 0) << 3) + 8;
                v129 = v135;
                v130 = v138 ? v122 : v136;
                v131 = v131;
                v132 = v137;
                v133 = v139;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_d8[56] = v127;
        if ((v137 & 1) != 0) {
            v140 = (uint8_t)v135 & 1;
            if (v140 != 0) {
                v141 = *(uint32_u *)local_e0;
                v142 = *(uint32_u *)&local_d8[16];
                v143 = *(ptr_u *)&local_d8[40];
                v144 = *(uint32_u *)&local_d8[56];
                *(uint32_u *)&local_fc[8] = v122;
                *(uint32_u *)&local_d8[80] = v128;
                do {
                    if (v143->f0x4_32 == v116) goto continue_b67;
                    v145 = *(uint32_u *)&local_fc[8];
                    *(uint32_u *)&local_d8[16] = v142;
                    *(ptr_u *)&local_d8[40] = v143;
                    v146 = *(uint32_u *)&local_ea[6];
                    v147 = (v141 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v142 << 5) | (v145 & 0xf)), 0, 16);
                    *(uint32_u *)local_d8 = v147;
                    *(uint32_u *)local_fc = v147;
                    *(uint16_u *)&local_d8[4] = v146;
                    *(uint16_u *)&local_fc[4] = v146;
                    sub_144dbd700(v114, 0, v112, local_fc, 257);
                    *(uint64_u *)&local_d8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v112->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_d8[64] = v114->f0x12190_32;
                    sub_144dbe170(local_d8, local_f0, v112);
                    v148 = *(uint16_u *)&local_f0[2];
                    if (v148 >= 32) {
                        v149 = *(uint16_u *)local_f0;
                        v150 = (uint32_t)v148 & 0xf;
                        v151 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                        v152 = v149 & 0xf;
                        v153 = v149 >> 5;
                        *(uint32_u *)&local_d8[84] = (uint16_t)(v149 >> 5);
                        v154 = *(ptr_u *)&local_d8[8];
                        *(uint32_u *)&local_d8[32] = ((uint32_t)v148 >> 5) + v153;
                        v155 = (uint32_t)*(uint64_u *)&local_d8[64] * v154->f0x80_16;
                        v156 = *(ptr_u *)&local_d8[8];
                        *(uint32_u *)&local_d8[8] = v150 + v152;
                        v157 = v151 - v150;
                        v158 = v152;
                        v159 = v156 + (v155 << 3) + ((uint64_t)(v153 * v151 + v152) << 3) + 132;
                        v160 = *(uint32_u *)&local_d8[84];
                        do {
                            v161 = v158 + 1;
                            v162 = *(uint32_u *)&local_d8[8];
                            v159->f0x0_32 = 0x10000001;
                            v159->f0x4_32 = v116;
                            v163 = v161 == v162;
                            v164 = v160 + v163;
                            v158 = v163 ? v152 : v161;
                            v159 = (void *)v159 + ((uint64_t)(v163 ? v157 : 0) << 3) + 8;
                            v160 = v164;
                        } while (v160 != *(uint32_u *)&local_d8[32]);
                    }
                    v144 = *(uint32_u *)&local_d8[56];
                    v142 = *(uint32_u *)&local_d8[16];
                    v143 = *(ptr_u *)&local_d8[40];
                continue_b67:
                    v165 = *(uint32_u *)&local_fc[8] + 1;
                    v166 = v165 == v144;
                    v167 = v166 ? *(uint32_u *)&local_d8[80] : 0;
                    v168 = v142 + v166;
                    *(uint32_u *)&local_fc[8] = v166 ? v122 : v165;
                    v143 = (void *)v143 + (v167 << 3) + 8;
                    v142 = v168;
                } while (v142 != v131);
                v169 = (uint16_t)(v141 >> 16);
            } else {
                v170 = *(uint16_u *)&local_ea[4];
                v171 = *(uint32_u *)local_ea;
                *(uint32_u *)local_d8 = v171;
                *(uint32_u *)local_fc = v171;
                *(uint16_u *)&local_d8[4] = v170;
                *(uint16_u *)&local_fc[4] = v170;
                sub_144dbd700(v114, 0, v112, local_fc, 257);
                v172 = v114->f0x12190_32;
                v173 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v112->f0x12_16 << 3) - 8);
                sub_144dbe170(local_d8, local_f0, v112);
                v174 = *(uint16_u *)&local_f0[2];
                if (v174 >= 32) {
                    v175 = *(uint16_u *)local_f0;
                    v176 = (uint32_t)v174 & 0xf;
                    v177 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                    v178 = v175 & 0xf;
                    v179 = v175 >> 5;
                    v180 = v176 + v178;
                    v181 = ((uint32_t)v174 >> 5) + v179;
                    v182 = v177 - v176;
                    v183 = v178;
                    v184 = (void *)v173 + ((uint64_t)(v172 * v173->f0x80_16) << 3) + ((uint64_t)(v179 * v177 + v178) << 3) + 132;
                    v185 = (uint16_t)(v175 >> 5);
                    do {
                        v186 = v183 + 1;
                        v184->f0x0_32 = 0x10000001;
                        v184->f0x4_32 = v116;
                        v187 = v186 == v180;
                        v188 = v185 + v187;
                        v183 = v187 ? v178 : v186;
                        v184 = (void *)v184 + ((uint64_t)(v187 ? v182 : 0) << 3) + 8;
                        v185 = v188;
                    } while (v185 != v181);
                }
                v169 = *(uint32_u *)&local_fc[8];
            }
            if (v140 == 0) {
                return;
            }
            if ((uint16_t)v169 < 32) {
                return;
            }
            v189 = *(uint16_u *)local_e0;
            v190 = *(ptr_u *)&local_d8[72];
            v191 = *(uint64_u *)&local_d8[24];
            *(uint32_u *)&local_ea[6] = *(uint32_u *)&local_ea[6] & 0xf000;
            v192 = v169 & 0xf;
            v193 = v189 & 0xf;
            v194 = v189 >> 5;
            *(uint32_u *)&local_fc[8] = v192 + v193;
            *(uint32_u *)&local_d8[16] = ((uint32_t)(uint16_t)v169 >> 5) + v194;
            v195 = v191 - v192;
            v196 = v190 + ((uint64_t)(v117->f0x80_16 * *(uint32_u *)&local_d8[48]) << 3) + ((uint64_t)(v193 + v191 * v194) << 3);
            v197 = v193;
            v198 = (uint16_t)(v189 >> 5);
            do {
                if (v196->f0x4_32 == v116) {
                    v199 = *(uint32_u *)&local_ea[6];
                    *(uint16_u *)local_fc = (v198 << 5) | (v197 & 0xf);
                    *(uint16_u *)&local_fc[2] = 33;
                    *(uint16_u *)&local_fc[4] = v199;
                    sub_144dbd6c0(v114, 0, v112, local_fc, 257, 0);
                }
                v200 = v197 + 1;
                v201 = v200 == *(uint32_u *)&local_fc[8];
                v202 = v198 + v201;
                v196 = (void *)v196 + ((uint64_t)(v201 ? v195 : 0) << 3) + 8;
                v197 = v201 ? v193 : v200;
                v198 = v202;
            } while (v198 != *(uint32_u *)&local_d8[16]);
            return;
        }
        if (((uint8_t)v135 & 1) == 0) {
            return;
        }
        v203 = *(uint16_u *)&local_ea[4];
        v204 = *(uint32_u *)local_ea;
        local_110 = 0;
        local_118 = 257;
        *(uint32_u *)local_fc = v204;
        *(uint16_u *)&local_fc[4] = v203;
        v205 = (uint64_t)local_fc;
    } else {
        if (*(uint32_u *)((void *)v117 + ((uint64_t)v115 << 3) + 136) != v116) {
            *(uint32_u *)local_7e = 0xffffffff;
            *(uint16_u *)&local_7e[4] = 0xffff;
            sub_144dbd700(v114, 0, v112, local_7e, 257);
            v206 = v114->f0x12190_32;
            v207 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v112->f0x12_16 << 3) - 8);
            sub_144dbe170(local_7e, local_fc, v112);
            v208 = *(uint16_u *)&local_fc[2];
            if (v208 < 32) {
                return;
            }
            v209 = *(uint16_u *)local_fc;
            v210 = (uint32_t)v208 & 0xf;
            v211 = (uint32_t)*(uint16_u *)&local_fc[4] >> 12;
            v212 = v209 & 0xf;
            v213 = v209 >> 5;
            v214 = v210 + v212;
            v215 = ((uint32_t)v208 >> 5) + v213;
            v216 = v211 - v210;
            v217 = v212;
            v218 = (void *)v207 + ((uint64_t)(v206 * v207->f0x80_16) << 3) + ((uint64_t)(v213 * v211 + v212) << 3) + 132;
            v219 = (uint16_t)(v209 >> 5);
            for (;;) {
                v220 = v217 + 1;
                v218->f0x0_32 = 0x10000001;
                v218->f0x4_32 = v116;
                v221 = v220 == v214;
                v217 = v221 ? v212 : v220;
                v222 = v219 + v221;
                v218 = (void *)v218 + ((uint64_t)(v221 ? v216 : 0) << 3) + 8;
                if (v222 == v215) {
                    return;
                }
                v219 = v222;
            }
        }
        *(uint32_u *)local_fc = 0xffffffff;
        *(uint16_u *)&local_fc[4] = 0xffff;
        local_110 = 0;
        local_118 = 257;
        v205 = (uint64_t)local_fc;
    }
    sub_144dbd6c0(v114, 0, v112, v205, local_118, local_110);
    return;
}
