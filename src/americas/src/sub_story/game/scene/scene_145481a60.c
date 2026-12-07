#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145481a60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_145481a60(struct s_145481a60_0 *a1, struct s_145481a60_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v11, v14, v17, v18, v32, v35, v37, v42, v52, v59, v61, v62, v65, v71, v75, v77,
        v78, v80, v86, v88, v91, v96, v98, v100, v105, v111, v115, v118, v120, v128, v133, v138, v141,
        v145, v150, v154, v158, v159, v164, v165, v172, v174, v179, v182, v184, v188, v192, v195, v198,
        v199, v203, v209, v210;
    struct s_145481a60_1 *v2, *v31, *v60, *v69, *v157, *v169, *v171, *v177, *v186;
    uint16_t v3;
    int64_t v4, v7, v15, v16, v25, v36, v38, v39, v40, v41, v43, v53;
    void *v6, *v8, *v10, *v19, *v21, *v23, *v24, *v26, *v28, *v29, *v34, *v44, *v46, *v48, *v49, *v50,
        *v51, *v54, *v56, *v57, *v58, *v70, *v79, *v81, *v85, *v90, *v93, *v101, *v102, *v107, *v108,
        *v110, *v117, *v119, *v121, *v123, *v124, *v127, *v130, *v132, *v135, *v140, *v147, *v149, *v156,
        *v178, *v181, *v187, *v190, *v191, *v194, *v197;
    uint32_t v12, v13, v20, v22, v27, v30, v33, v45, v47, v55, v63, v64, v67, v68, v73, v74, v82, v83,
        v84, v89, v94, v95, v99, v103, v104, v109, v113, v114, v122, v125, v126, v131, v136, v137, v142,
        v143, v144, v148, v152, v153, v160, v161, v166, v167, v173, v175, v200, v201, v207, v208, v211,
        v213, v215;
    uint128_t v66, v72, v76, v87, v92, v97, v106, v112, v116, v129, v134, v139, v146, v151, v155, v180,
        v183, v185, v189, v193, v196, v204;
    bool v162, v168, v176, v202;
    struct s_145481a60_0 *v163, *v170, *v205, *v206, *v212, *v214;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        for (;;) {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v5 = v1 / 24 - 1;
                v6 = (void *)a1 + v5 * 24;
                v7 = v5 >> 1;
                v8 = (void *)a1 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(uint64_u *)v10;
                    v12 = *(uint32_u *)(v10 + 8);
                    v13 = *(uint32_u *)(v10 + 12);
                    v14 = *(uint64_u *)(v10 + 16);
                    if (v4 > v7) {
                        v15 = v9;
                    } else {
                        v16 = v9;
                        do {
                            v17 = v16 << 1;
                            v18 = v17 + 2;
                            v15 = v17 + 1;
                            v19 = (void *)a1 + v18 * 24;
                            v20 = *(uint32_u *)(v19 + 12);
                            v21 = (void *)a1 + v15 * 24;
                            v22 = *(uint32_u *)(v21 + 12);
                            if ((uint8_t)(v20 == v22 ? (uint32_t)(*(uint64_u *)v19 < *(uint64_u *)v21) : (uint32_t)(v20 < v22)) == 0) {
                                v15 = v18;
                            }
                            v23 = (void *)a1 + v15 * 24;
                            v24 = (void *)a1 + v16 * 24;
                            *(uint64_u *)(v24 + 16) = *(uint64_u *)(v23 + 16);
                            *(uint128_u *)v24 = *(uint128_u *)v23;
                            v16 = v15;
                        } while (v16 < v7);
                    }
                    if (((uint8_t)(v3 >> 4) & 1) == 0 && v15 == v7) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v6 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v6;
                        v15 = v5;
                    }
                    if (v15 >= v4) {
                        for (;;) {
                            v25 = (v15 - 1) >> 1;
                            v26 = (void *)a1 + v25 * 24;
                            v27 = *(uint32_u *)(v26 + 12);
                            if ((uint8_t)(v27 == v13 ? (uint32_t)(*(uint64_u *)v26 < v11) : (uint32_t)(v27 < v13)) != 1) break;
                            v28 = (void *)a1 + v15 * 24;
                            *(uint64_u *)(v28 + 16) = *(uint64_u *)(v26 + 16);
                            *(uint128_u *)v28 = *(uint128_u *)v26;
                            if (v25 < v4) {
                                v15 = v25;
                                goto continue_b94;
                            }
                            v15 = v25;
                        }
                    }
                continue_b94:
                    v29 = (void *)a1 + v15 * 24;
                    *(uint64_u *)v29 = v11;
                    *(uint32_u *)(v29 + 8) = v12;
                    *(uint32_u *)(v29 + 12) = v13;
                    *(uint64_u *)(v29 + 16) = v14;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v30 = *(uint32_u *)((void *)a2 - 16);
                    v31 = (void *)a2 - 24;
                    v32 = v31->f0x0_64;
                    v33 = *(uint32_u *)((void *)a2 - 12);
                    v34 = (void *)a2 - 8;
                    v35 = *(uint64_u *)v34;
                    *(uint128_u *)v31 = *(uint128_u *)a1;
                    *(uint64_u *)v34 = a1->f0x10_64;
                    v36 = (uint64_t)v31 - (uint64_t)a1;
                    v37 = (v36 >> 3) * -6148914691236517205;
                    v38 = v37 - 1;
                    v39 = v38 >> 1;
                    if (v39 < 1) {
                        v40 = 0;
                    } else {
                        v41 = 0;
                        do {
                            v42 = v41 << 1;
                            v43 = v42 + 2;
                            v40 = v42 + 1;
                            v44 = (void *)a1 + v43 * 24;
                            v45 = *(uint32_u *)(v44 + 12);
                            v46 = (void *)a1 + v40 * 24;
                            v47 = *(uint32_u *)(v46 + 12);
                            if ((uint8_t)(v45 == v47 ? (uint32_t)(*(uint64_u *)v44 < *(uint64_u *)v46) : (uint32_t)(v45 < v47)) == 0) {
                                v40 = v43;
                            }
                            v48 = (void *)a1 + v40 * 24;
                            v49 = (void *)a1 + v41 * 24;
                            *(uint64_u *)(v49 + 16) = *(uint64_u *)(v48 + 16);
                            *(uint128_u *)v49 = *(uint128_u *)v48;
                            v41 = v40;
                        } while (v41 < v39);
                    }
                    if (((uint8_t)v37 & 1) == 0 && v40 == v39) {
                        v50 = (void *)a1 + v38 * 24;
                        v51 = (void *)a1 + v39 * 24;
                        *(uint64_u *)(v51 + 16) = *(uint64_u *)(v50 + 16);
                        *(uint128_u *)v51 = *(uint128_u *)v50;
                        v40 = v38;
                    }
                    if (v40 < 1) goto continue_b111;
                    for (;;) {
                        v52 = v40 - 1;
                        v53 = v52 >> 1;
                        v54 = (void *)a1 + ((v53 + (v52 & 0xfffffffffffffffe)) << 3);
                        v55 = *(uint32_u *)(v54 + 12);
                        if ((uint8_t)(v55 == v33 ? (uint32_t)(*(uint64_u *)v54 < v32) : (uint32_t)(v55 < v33)) != 1) break;
                        v56 = (void *)a1 + v40 * 24;
                        *(uint64_u *)(v56 + 16) = *(uint64_u *)(v54 + 16);
                        *(uint128_u *)v56 = *(uint128_u *)v54;
                        if (v52 <= 1) {
                            v40 = 0;
                            break;
                        }
                        v40 = v53;
                    }
                continue_b111:
                    v57 = (void *)a1 + v40 * 24;
                    *(uint64_u *)v57 = v32;
                    *(uint32_u *)(v57 + 8) = v30;
                    *(uint32_u *)(v57 + 12) = v33;
                    *(uint64_u *)(v57 + 16) = v35;
                    a2 = v31;
                } while (v36 > 24);
                return;
            }
            v58 = (void *)a2 - 24;
            v59 = v4 * 3;
            v60 = (void *)a1 + v4 * 24;
            v61 = (uint64_t)v58 - (uint64_t)a1;
            if ((int64_t)v61 < 961) {
                v62 = v60->f0x0_64;
                v63 = v60->f0xc_32;
                v64 = a1->f0xc_32;
                if ((uint8_t)(v63 == v64 ? (uint32_t)(v62 < a1->f0x0_64) : (uint32_t)(v63 < v64)) == 1) {
                    v65 = v60->f0x10_64;
                    local_78 = v65;
                    v66 = *(uint128_u *)v60;
                    local_88 = v66;
                    v60->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v60 = *(uint128_u *)a1;
                    a1->f0x10_64 = v65;
                    *(uint128_u *)a1 = v66;
                    v62 = v60->f0x0_64;
                    v67 = v60->f0xc_32;
                } else {
                    v67 = v63;
                }
                v68 = *(uint32_u *)((void *)a2 - 12);
                if ((uint8_t)(v68 == v67 ? (uint32_t)(*(uint64_u *)v58 < v62) : (uint32_t)(v68 < v67)) != 1) {
                    v69 = v60;
                } else {
                    v70 = (void *)a2 - 8;
                    v71 = *(uint64_u *)v70;
                    local_78 = v71;
                    v72 = *(uint128_u *)v58;
                    local_88 = v72;
                    *(uint64_u *)v70 = v60->f0x10_64;
                    *(uint128_u *)v58 = *(uint128_u *)v60;
                    v60->f0x10_64 = v71;
                    *(uint128_u *)v60 = v72;
                    v73 = v60->f0xc_32;
                    v74 = a1->f0xc_32;
                    if ((uint8_t)(v73 == v74 ? (uint32_t)(v60->f0x0_64 < a1->f0x0_64) : (uint32_t)(v73 < v74)) != 1) {
                        v69 = v60;
                    } else {
                        v75 = v60->f0x10_64;
                        local_78 = v75;
                        v76 = *(uint128_u *)v60;
                        local_88 = v76;
                        v60->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v60 = *(uint128_u *)a1;
                        a1->f0x10_64 = v75;
                        *(uint128_u *)a1 = v76;
                        v69 = v60;
                    }
                }
            } else {
                local_60 = v59;
                v77 = ((v61 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v78 = v77 * 24;
                v79 = (void *)a1 + v78;
                v80 = *(uint64_u *)v79;
                v81 = v79 + 12;
                v82 = *(uint32_u *)v81;
                v83 = a1->f0xc_32;
                if ((uint8_t)(v82 == v83 ? (uint32_t)(v80 < a1->f0x0_64) : (uint32_t)(v82 < v83)) != 1) {
                    v84 = v82;
                } else {
                    v85 = v79 + 16;
                    v86 = *(uint64_u *)v85;
                    local_78 = v86;
                    v87 = *(uint128_u *)v79;
                    local_88 = v87;
                    *(uint64_u *)v85 = a1->f0x10_64;
                    *(uint128_u *)v79 = *(uint128_u *)a1;
                    a1->f0x10_64 = v86;
                    *(uint128_u *)a1 = v87;
                    v80 = *(uint64_u *)v79;
                    v84 = *(uint32_u *)v81;
                }
                v88 = v77 * 48 + (uint64_t)a1;
                v89 = *(uint32_u *)(v88 + 12);
                if ((uint8_t)(v89 == v84 ? (uint32_t)(*(uint64_u *)v88 < v80) : (uint32_t)(v89 < v84)) == 1) {
                    v90 = (void *)(v88 + 16);
                    v91 = *(uint64_u *)v90;
                    local_78 = v91;
                    v92 = *(uint128_u *)v88;
                    local_88 = v92;
                    v93 = v79 + 16;
                    *(uint64_u *)v90 = *(uint64_u *)v93;
                    *(uint128_u *)v88 = *(uint128_u *)v79;
                    *(uint64_u *)v93 = v91;
                    *(uint128_u *)v79 = v92;
                    v94 = *(uint32_u *)v81;
                    v95 = a1->f0xc_32;
                    if ((uint8_t)(v94 == v95 ? (uint32_t)(*(uint64_u *)v79 < a1->f0x0_64) : (uint32_t)(v94 < v95)) == 1) {
                        v96 = *(uint64_u *)v93;
                        local_78 = v96;
                        v97 = *(uint128_u *)v79;
                        local_88 = v97;
                        *(uint64_u *)v93 = a1->f0x10_64;
                        *(uint128_u *)v79 = *(uint128_u *)a1;
                        a1->f0x10_64 = v96;
                        *(uint128_u *)a1 = v97;
                    }
                }
                v98 = v60->f0x0_64;
                v99 = v60->f0xc_32;
                v100 = ((-v77 << 1) - v77) << 3;
                v101 = (void *)v60 + v100;
                v102 = v101 + 12;
                v103 = *(uint32_u *)v102;
                if ((uint8_t)(v99 == v103 ? (uint32_t)(v98 < *(uint64_u *)v101) : (uint32_t)(v99 < v103)) != 1) {
                    v104 = v99;
                } else {
                    v105 = v60->f0x10_64;
                    local_78 = v105;
                    v106 = *(uint128_u *)v60;
                    local_88 = v106;
                    v107 = v101 + 16;
                    v60->f0x10_64 = *(uint64_u *)v107;
                    *(uint128_u *)v60 = *(uint128_u *)v101;
                    *(uint64_u *)v107 = v105;
                    *(uint128_u *)v101 = v106;
                    v98 = v60->f0x0_64;
                    v104 = v60->f0xc_32;
                }
                v108 = (void *)v60 + v78;
                v109 = *(uint32_u *)(v108 + 12);
                if ((uint8_t)(v109 == v104 ? (uint32_t)(*(uint64_u *)v108 < v98) : (uint32_t)(v109 < v104)) == 1) {
                    v110 = v108 + 16;
                    v111 = *(uint64_u *)v110;
                    local_78 = v111;
                    v112 = *(uint128_u *)v108;
                    local_88 = v112;
                    *(uint64_u *)v110 = v60->f0x10_64;
                    *(uint128_u *)v108 = *(uint128_u *)v60;
                    v60->f0x10_64 = v111;
                    *(uint128_u *)v60 = v112;
                    v113 = v60->f0xc_32;
                    v114 = *(uint32_u *)v102;
                    if ((uint8_t)(v113 == v114 ? (uint32_t)(v60->f0x0_64 < *(uint64_u *)v101) : (uint32_t)(v113 < v114)) == 1) {
                        v115 = v60->f0x10_64;
                        local_78 = v115;
                        v116 = *(uint128_u *)v60;
                        local_88 = v116;
                        v117 = v101 + 16;
                        v60->f0x10_64 = *(uint64_u *)v117;
                        *(uint128_u *)v60 = *(uint128_u *)v101;
                        *(uint64_u *)v117 = v115;
                        *(uint128_u *)v101 = v116;
                    }
                }
                v118 = v77 << 1;
                v119 = v58 + v100;
                v120 = *(uint64_u *)v119;
                v121 = v119 + 12;
                v122 = *(uint32_u *)v121;
                v123 = v58 + (((-v118 << 1) - v118) << 3);
                v124 = v123 + 12;
                v125 = *(uint32_u *)v124;
                if ((uint8_t)(v122 == v125 ? (uint32_t)(v120 < *(uint64_u *)v123) : (uint32_t)(v122 < v125)) != 1) {
                    v126 = v122;
                } else {
                    v127 = v119 + 16;
                    v128 = *(uint64_u *)v127;
                    local_78 = v128;
                    v129 = *(uint128_u *)v119;
                    local_88 = v129;
                    v130 = v123 + 16;
                    *(uint64_u *)v127 = *(uint64_u *)v130;
                    *(uint128_u *)v119 = *(uint128_u *)v123;
                    *(uint64_u *)v130 = v128;
                    *(uint128_u *)v123 = v129;
                    v120 = *(uint64_u *)v119;
                    v126 = *(uint32_u *)v121;
                }
                v131 = *(uint32_u *)((void *)a2 - 12);
                if ((uint8_t)(v131 == v126 ? (uint32_t)(*(uint64_u *)v58 < v120) : (uint32_t)(v131 < v126)) == 1) {
                    v132 = (void *)a2 - 8;
                    v133 = *(uint64_u *)v132;
                    local_78 = v133;
                    v134 = *(uint128_u *)v58;
                    local_88 = v134;
                    v135 = v119 + 16;
                    *(uint64_u *)v132 = *(uint64_u *)v135;
                    *(uint128_u *)v58 = *(uint128_u *)v119;
                    *(uint64_u *)v135 = v133;
                    *(uint128_u *)v119 = v134;
                    v136 = *(uint32_u *)v121;
                    v137 = *(uint32_u *)v124;
                    if ((uint8_t)(v136 == v137 ? (uint32_t)(*(uint64_u *)v119 < *(uint64_u *)v123) : (uint32_t)(v136 < v137)) == 1) {
                        v138 = *(uint64_u *)v135;
                        local_78 = v138;
                        v139 = *(uint128_u *)v119;
                        local_88 = v139;
                        v140 = v123 + 16;
                        *(uint64_u *)v135 = *(uint64_u *)v140;
                        *(uint128_u *)v119 = *(uint128_u *)v123;
                        *(uint64_u *)v140 = v138;
                        *(uint128_u *)v123 = v139;
                    }
                }
                v141 = v60->f0x0_64;
                v142 = v60->f0xc_32;
                v143 = *(uint32_u *)v81;
                if ((uint8_t)(v142 == v143 ? (uint32_t)(v141 < *(uint64_u *)v79) : (uint32_t)(v142 < v143)) != 1) {
                    v144 = v142;
                } else {
                    v145 = v60->f0x10_64;
                    local_78 = v145;
                    v146 = *(uint128_u *)v60;
                    local_88 = v146;
                    v147 = v79 + 16;
                    v60->f0x10_64 = *(uint64_u *)v147;
                    *(uint128_u *)v60 = *(uint128_u *)v79;
                    *(uint64_u *)v147 = v145;
                    *(uint128_u *)v79 = v146;
                    v141 = v60->f0x0_64;
                    v144 = v60->f0xc_32;
                }
                v148 = *(uint32_u *)v121;
                if ((uint8_t)(v148 == v144 ? (uint32_t)(*(uint64_u *)v119 < v141) : (uint32_t)(v148 < v144)) != 1) {
                    v69 = v60;
                } else {
                    v149 = v119 + 16;
                    v150 = *(uint64_u *)v149;
                    local_78 = v150;
                    v151 = *(uint128_u *)v119;
                    local_88 = v151;
                    *(uint64_u *)v149 = v60->f0x10_64;
                    *(uint128_u *)v119 = *(uint128_u *)v60;
                    v60->f0x10_64 = v150;
                    *(uint128_u *)v60 = v151;
                    v152 = v60->f0xc_32;
                    v153 = *(uint32_u *)v81;
                    if ((uint8_t)(v152 == v153 ? (uint32_t)(v60->f0x0_64 < *(uint64_u *)v79) : (uint32_t)(v152 < v153)) != 1) {
                        v69 = v60;
                    } else {
                        v154 = v60->f0x10_64;
                        local_78 = v154;
                        v155 = *(uint128_u *)v60;
                        local_88 = v155;
                        v156 = v79 + 16;
                        v60->f0x10_64 = *(uint64_u *)v156;
                        *(uint128_u *)v60 = *(uint128_u *)v79;
                        *(uint64_u *)v156 = v154;
                        *(uint128_u *)v79 = v155;
                        v69 = v60;
                    }
                }
            }
            while ((uint64_t)v69 > (uint64_t)a1) {
                v157 = (void *)v69 - 24;
                v158 = v157->f0x0_64;
                v159 = v69->f0x0_64;
                v160 = *(uint32_u *)((void *)v69 - 12);
                v161 = v69->f0xc_32;
                v162 = v160 == v161;
                if ((uint8_t)(v162 ? (uint32_t)(v158 < v159) : (uint32_t)(v160 < v161)) != 0 || (uint8_t)(v162 ? (uint32_t)(v159 < v158) : (uint32_t)(v161 < v160)) == 1) break;
                v69 = v157;
            }
            v163 = (void *)v60 + 24;
            while ((uint64_t)v163 < (uint64_t)a2) {
                v164 = v163->f0x0_64;
                v165 = v69->f0x0_64;
                v166 = v163->f0xc_32;
                v167 = v69->f0xc_32;
                v168 = v166 == v167;
                if ((uint8_t)(v168 ? (uint32_t)(v164 < v165) : (uint32_t)(v166 < v167)) != 0) break;
                if ((uint8_t)(v168 ? (uint32_t)(v165 < v164) : (uint32_t)(v167 < v166)) == 1) break;
                v163 = (void *)v163 + 24;
            }
            v169 = v69;
            v170 = v163;
            for (;;) {
                if ((uint64_t)v163 >= (uint64_t)a2) {
                    for (;;) {
                    L_b36:
                        if ((uint64_t)v169 <= (uint64_t)a1) {
                            v171 = v169;
                        } else {
                            do {
                                v172 = v69->f0x0_64;
                                v173 = v69->f0xc_32;
                                v171 = (void *)v169 - 24;
                                v174 = v171->f0x0_64;
                                v175 = *(uint32_u *)((void *)v169 - 12);
                                v176 = v175 == v173;
                                if ((uint8_t)(v176 ? (uint32_t)(v174 < v172) : (uint32_t)(v175 < v173)) == 0) {
                                    if ((uint8_t)(v176 ? (uint32_t)(v172 < v174) : (uint32_t)(v173 < v175)) != 0) {
                                        v171 = v169;
                                        goto L_b43;
                                    }
                                    v177 = (void *)v69 - 24;
                                    if (v169 == v69) {
                                        v69 = v177;
                                    } else {
                                        v178 = (void *)v69 - 8;
                                        v179 = *(uint64_u *)v178;
                                        local_78 = v179;
                                        v180 = *(uint128_u *)v177;
                                        local_88 = v180;
                                        v181 = (void *)v169 - 8;
                                        *(uint64_u *)v178 = *(uint64_u *)v181;
                                        *(uint128_u *)v177 = *(uint128_u *)v171;
                                        *(uint64_u *)v181 = v179;
                                        *(uint128_u *)v171 = v180;
                                        v69 = v177;
                                    }
                                }
                                v169 = v171;
                            } while ((uint64_t)v169 > (uint64_t)a1);
                        }
                    L_b43:
                        if ((void *)v163 == a2 && (void *)v171 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v69 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v170)) {
                                sub_145481a60(a1, v69, a3);
                                v2 = a2;
                                a1 = v170;
                            } else {
                                sub_145481a60(v170, a2, a3);
                                v2 = v69;
                                a2 = v69;
                                v170 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 792) goto break_145482303;
                            a1 = v170;
                            goto break_b66;
                        }
                        if ((void *)v171 == a1) {
                            if (v170 != v163) {
                                v182 = v69->f0x10_64;
                                v183 = *(uint128_u *)v69;
                                v69->f0x10_64 = v170->f0x10_64;
                                *(uint128_u *)v69 = *(uint128_u *)v170;
                                v170->f0x10_64 = v182;
                                *(uint128_u *)v170 = v183;
                            }
                            v184 = v69->f0x10_64;
                            local_78 = v184;
                            v185 = *(uint128_u *)v69;
                            local_88 = v185;
                            v69->f0x10_64 = v163->f0x10_64;
                            *(uint128_u *)v69 = *(uint128_u *)v163;
                            v69 = (void *)v69 + 24;
                            v163->f0x10_64 = v184;
                            *(uint128_u *)v163 = v185;
                            if ((uint64_t)&v163->f0x18_64 < (uint64_t)a2) {
                                v163 = (void *)v163 + 24;
                                v169 = v171;
                                v170 = (void *)v170 + 24;
                                break;
                            }
                            v169 = v171;
                            v163 = (void *)v163 + 24;
                            v170 = (void *)v170 + 24;
                        } else {
                            v169 = (void *)v171 - 24;
                            if ((void *)v163 == a2) {
                                v186 = (void *)v69 - 24;
                                if (v171 != v69) {
                                    v187 = (void *)v171 - 8;
                                    v188 = *(uint64_u *)v187;
                                    v189 = *(uint128_u *)v169;
                                    v190 = (void *)v69 - 8;
                                    *(uint64_u *)v187 = *(uint64_u *)v190;
                                    *(uint128_u *)v169 = *(uint128_u *)v186;
                                    *(uint64_u *)v190 = v188;
                                    *(uint128_u *)v186 = v189;
                                }
                                v191 = (void *)v69 - 8;
                                v192 = *(uint64_u *)v191;
                                local_78 = v192;
                                v193 = *(uint128_u *)v186;
                                local_88 = v193;
                                v194 = (void *)v170 - 8;
                                *(uint64_u *)v191 = *(uint64_u *)v194;
                                v170 = (void *)v170 - 24;
                                *(uint128_u *)v186 = *(uint128_u *)v170;
                                *(uint64_u *)v194 = v192;
                                *(uint128_u *)v170 = v193;
                                if ((uint64_t)v163 < (uint64_t)a2) {
                                    v69 = v186;
                                    break;
                                }
                                v69 = v186;
                            } else {
                                v195 = v163->f0x10_64;
                                local_78 = v195;
                                v196 = *(uint128_u *)v163;
                                local_88 = v196;
                                v197 = (void *)v171 - 8;
                                v163->f0x10_64 = *(uint64_u *)v197;
                                *(uint128_u *)v163 = *(uint128_u *)v169;
                                *(uint64_u *)v197 = v195;
                                *(uint128_u *)v169 = v196;
                                if ((uint64_t)&v163->f0x18_64 < (uint64_t)a2) {
                                    v163 = (void *)v163 + 24;
                                    break;
                                }
                                v163 = (void *)v163 + 24;
                            }
                        }
                    }
                }
                v198 = v69->f0x0_64;
                v199 = v163->f0x0_64;
                v200 = v69->f0xc_32;
                v201 = v163->f0xc_32;
                v202 = v200 == v201;
                if ((uint8_t)(v202 ? (uint32_t)(v198 < v199) : (uint32_t)(v200 < v201)) != 0) goto continue_b32;
                if ((uint8_t)(v202 ? (uint32_t)(v199 < v198) : (uint32_t)(v201 < v200)) != 0) goto L_b36;
                if (v163 != v170) {
                    v203 = v170->f0x10_64;
                    local_78 = v203;
                    v204 = *(uint128_u *)v170;
                    local_88 = v204;
                    v170->f0x10_64 = v163->f0x10_64;
                    *(uint128_u *)v170 = *(uint128_u *)v163;
                    v163->f0x10_64 = v203;
                    *(uint128_u *)v163 = v204;
                }
                v170 = (void *)v170 + 24;
            continue_b32:
                v163 = (void *)v163 + 24;
            }
        break_145482303:;
        }
    }
break_b66:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v205 = a1;
    v206 = (void *)a1 + 24;
    for (;;) {
        v207 = v206->f0x8_32;
        v208 = v206->f0xc_32;
        v209 = v205->f0x18_64;
        v210 = v206->f0x10_64;
        v211 = a1->f0xc_32;
        if ((uint8_t)(v208 == v211 ? (uint32_t)(v209 < a1->f0x0_64) : (uint32_t)(v208 < v211)) == 1) {
            sub_14503ae80(a1, v206, (void *)v205 + 48);
            v212 = a1;
        } else {
            v213 = *(uint32_u *)((void *)v206 - 12);
            if ((uint8_t)(v208 == v213 ? (uint32_t)(v209 < *(uint64_u *)((void *)v206 - 24)) : (uint32_t)(v208 < v213)) != 1) {
                v212 = v206;
                goto continue_b73;
            }
            v214 = v206;
            for (;;) {
                v212 = (void *)v214 - 24;
                v214->f0x10_64 = *(uint64_u *)((void *)v214 - 8);
                *(uint128_u *)v214 = *(uint128_u *)v212;
                v215 = *(uint32_u *)((void *)v214 - 36);
                if ((uint8_t)(v208 == v215 ? (uint32_t)(v209 < *(uint64_u *)((void *)v214 - 48)) : (uint32_t)(v208 < v215)) != 0) {
                    v214 = v212;
                } else {
                    break;
                }
            }
        }
    continue_b73:
        v212->f0x0_64 = v209;
        v212->f0x8_32 = v207;
        v212->f0xc_32 = v208;
        v212->f0x10_64 = v210;
        if ((void *)&v206->f0x18_64 != a2) {
            v205 = v206;
            v206 = (void *)v206 + 24;
        } else {
            break;
        }
    }
    return;
}
