#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414ef960.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"

void sub_1414ef960(struct s_1414ef960_0 *a1, struct s_1414ef960_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v12, v15, v16, v31, v34, v39, v50, v59, v62, v65, v70, v74, v76, v77, v81, v84,
        v85, v89, v94, v96, v97, v102, v108, v112, v114, v118, v124, v129, v134, v138, v141, v146, v150,
        v155, v156, v164, v165, v174, v175, v180, v184, v185, v192, v194, v195, v198, v201, v203, v207;
    struct s_1414ef960_1 *v2, *v30, *v58, *v68, *v154, *v171, *v181, *v190, *v196;
    uint16_t v3;
    uint64_t v4, v6, v13, v14, v24, v33, v35, v36, v37, v38, v40, v51;
    void *v7, *v8, *v10, *v17, *v19, *v22, *v23, *v25, *v28, *v29, *v41, *v43, *v46, *v47, *v48, *v49,
        *v52, *v55, *v56, *v57, *v69, *v78, *v79, *v83, *v88, *v90, *v98, *v99, *v103, *v104, *v107, *v113,
        *v115, *v116, *v119, *v120, *v123, *v125, *v128, *v130, *v135, *v142, *v145, *v151, *v191, *v193,
        *v197, *v199, *v200, *v202, *v204;
    float v11, v18, v20, v26, v32, v42, v44, v53, v60, v61, v64, v66, v71, v72, v75, v80, v86, v91, v92,
        v95, v100, v105, v109, v110, v117, v121, v126, v131, v132, v136, v137, v140, v143, v147, v148,
        v152, v153, v162, v163, v172, v173, v182, v183, v208, v209, v211, v215;
    uint32_t v21, v27, v45, v54, v63, v67, v73, v82, v87, v93, v101, v106, v111, v122, v127, v133, v139,
        v144, v149, v158, v160, v167, v169, v177, v179, v187, v189, v210, v212, v216;
    bool v157, v159, v166, v168, v176, v178, v186, v188;
    struct s_1414ef960_0 *v161, *v170, *v205, *v206, *v213, *v214;
    uint8_t local_88[16];
    uint64_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 48;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = v1 / 24 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(float_u *)(v10 + 8);
                    v12 = *(uint64_u *)v10;
                    *(uint32_u *)&local_88[8] = *(uint32_u *)(v10 + 20);
                    *(uint64_u *)local_88 = *(uint64_u *)(v10 + 12);
                    if (v4 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            v17 = (void *)a1 + v16 * 24;
                            v18 = *(float_u *)(v17 + 8);
                            v19 = (void *)a1 + v13 * 24;
                            v20 = *(float_u *)(v19 + 8);
                            v21 = v20 > v18;
                            if ((uint8_t)(f32_unordered(v18, v20) ? v21 : (f32_lessgreater(v18, v20) ? v21 : (uint32_t)(*(uint64_u *)v17 < *(uint64_u *)v19))) == 0) {
                                v13 = v16;
                            }
                            v22 = (void *)a1 + v13 * 24;
                            v23 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v23 + 16) = *(uint64_u *)(v22 + 16);
                            *(uint128_u *)v23 = *(uint128_u *)v22;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)(v3 >> 4) & 1) == 0 && v13 == v6), 0)) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v4) {
                        for (;;) {
                            v24 = (v13 - 1) >> 1;
                            v25 = (void *)a1 + v24 * 24;
                            v26 = *(float_u *)(v25 + 8);
                            v27 = v11 > v26;
                            if ((uint8_t)(f32_unordered(v11, v26) ? v27 : (f32_lessgreater(v11, v26) ? v27 : (uint32_t)(*(uint64_u *)v25 < v12))) != 1) break;
                            v28 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v28 + 16) = *(uint64_u *)(v25 + 16);
                            *(uint128_u *)v28 = *(uint128_u *)v25;
                            if (v24 < v4) {
                                v13 = v24;
                                break;
                            }
                            v13 = v24;
                        }
                    }
                    v29 = (void *)a1 + v13 * 24;
                    *(uint64_u *)v29 = v12;
                    *(float_u *)(v29 + 8) = v11;
                    *(uint64_u *)(v29 + 12) = *(uint64_u *)local_88;
                    *(uint32_u *)(v29 + 20) = *(uint32_u *)&local_88[8];
                    if (__builtin_expect(!!(v4 > 1), 1)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v30 = (void *)a2 - 24;
                    v31 = v30->f0x0_64;
                    v32 = *(float_u *)((void *)a2 - 16);
                    *(uint32_u *)&local_88[8] = *(uint32_u *)((void *)a2 - 4);
                    *(uint64_u *)local_88 = *(uint64_u *)((void *)a2 - 12);
                    *(uint128_u *)v30 = *(uint128_u *)a1;
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
                    v33 = (uint64_t)v30 - (uint64_t)a1;
                    v34 = (v33 >> 3) * -6148914691236517205;
                    v35 = v34 - 1;
                    v36 = v35 >> 1;
                    if (v36 < 1) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            v39 = v38 << 1;
                            v40 = v39 + 2;
                            v37 = v39 + 1;
                            v41 = (void *)a1 + v40 * 24;
                            v42 = *(float_u *)(v41 + 8);
                            v43 = (void *)a1 + v37 * 24;
                            v44 = *(float_u *)(v43 + 8);
                            v45 = v44 > v42;
                            if ((uint8_t)(f32_unordered(v42, v44) ? v45 : (f32_lessgreater(v42, v44) ? v45 : (uint32_t)(*(uint64_u *)v41 < *(uint64_u *)v43))) == 0) {
                                v37 = v40;
                            }
                            v46 = (void *)a1 + v37 * 24;
                            v47 = (void *)a1 + v38 * 24;
                            *(uint64_u *)(v47 + 16) = *(uint64_u *)(v46 + 16);
                            *(uint128_u *)v47 = *(uint128_u *)v46;
                            v38 = v37;
                        } while (v38 < v36);
                    }
                    if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                        v48 = (void *)a1 + v35 * 24;
                        v49 = (void *)a1 + v36 * 24;
                        *(uint64_u *)(v49 + 16) = *(uint64_u *)(v48 + 16);
                        *(uint128_u *)v49 = *(uint128_u *)v48;
                        v37 = v35;
                    }
                    if (v37 < 1) goto continue_b108;
                    for (;;) {
                        v50 = v37 - 1;
                        v51 = v50 >> 1;
                        v52 = (void *)a1 + ((v51 + (v50 & 0xfffffffffffffffe)) << 3);
                        v53 = *(float_u *)(v52 + 8);
                        v54 = v32 > v53;
                        if ((uint8_t)(f32_unordered(v32, v53) ? v54 : (f32_lessgreater(v32, v53) ? v54 : (uint32_t)(*(uint64_u *)v52 < v31))) != 1) break;
                        v55 = (void *)a1 + v37 * 24;
                        *(uint64_u *)(v55 + 16) = *(uint64_u *)(v52 + 16);
                        *(uint128_u *)v55 = *(uint128_u *)v52;
                        if (v50 <= 1) {
                            v37 = 0;
                            break;
                        }
                        v37 = v51;
                    }
                continue_b108:
                    v56 = (void *)a1 + v37 * 24;
                    *(uint64_u *)v56 = v31;
                    *(float_u *)(v56 + 8) = v32;
                    *(uint64_u *)(v56 + 12) = *(uint64_u *)local_88;
                    *(uint32_u *)(v56 + 20) = *(uint32_u *)&local_88[8];
                    if (v33 <= 24) {
                        return;
                    }
                    a2 = v30;
                }
            }
            v57 = (void *)a2 - 24;
            v58 = (void *)a1 + v4 * 24;
            v59 = (uint64_t)v57 - (uint64_t)a1;
            if ((int64_t)v59 < 961) {
                v61 = a1->f0x8_f32;
                v60 = v58->f0x8_f32;
                v62 = v58->f0x0_64;
                v63 = v61 > v60;
                if ((uint8_t)(f32_unordered(v60, v61) ? v63 : (f32_lessgreater(v60, v61) ? v63 : (uint32_t)(v62 < a1->f0x0_64))) != 1) {
                    v64 = v60;
                } else {
                    v65 = v58->f0x10_64;
                    local_78 = v65;
                    *(uint128_t *)local_88 = *(uint128_u *)v58;
                    v58->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v58 = *(uint128_u *)a1;
                    a1->f0x10_64 = v65;
                    *(uint128_u *)a1 = *(uint128_t *)local_88;
                    v62 = v58->f0x0_64;
                    v64 = v58->f0x8_f32;
                }
                v66 = *(float_u *)((void *)a2 - 16);
                v67 = v64 > v66;
                if ((uint8_t)(f32_unordered(v64, v66) ? v67 : (f32_lessgreater(v64, v66) ? v67 : (uint32_t)(*(uint64_u *)v57 < v62))) != 1) {
                    v68 = v58;
                } else {
                    v69 = (void *)a2 - 8;
                    v70 = *(uint64_u *)v69;
                    local_78 = v70;
                    *(uint128_t *)local_88 = *(uint128_u *)v57;
                    *(uint64_u *)v69 = v58->f0x10_64;
                    v58->f0x10_64 = v70;
                    *(uint128_u *)v57 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = *(uint128_t *)local_88;
                    v71 = v58->f0x8_f32;
                    v72 = a1->f0x8_f32;
                    v73 = v72 > v71;
                    if ((uint8_t)(f32_unordered(v71, v72) ? v73 : (f32_lessgreater(v71, v72) ? v73 : (uint32_t)(v58->f0x0_64 < a1->f0x0_64))) != 1) {
                        v68 = v58;
                    } else {
                        v74 = v58->f0x10_64;
                        local_78 = v74;
                        *(uint128_t *)local_88 = *(uint128_u *)v58;
                        v58->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v58 = *(uint128_u *)a1;
                        a1->f0x10_64 = v74;
                        *(uint128_u *)a1 = *(uint128_t *)local_88;
                        v68 = v58;
                    }
                }
            } else {
                v75 = a1->f0x8_f32;
                v76 = ((v59 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v77 = v76 * 24;
                v78 = (void *)a1 + v77;
                v79 = v78 + 8;
                v80 = *(float_u *)v79;
                v81 = *(uint64_u *)v78;
                v82 = v75 > v80;
                if ((uint8_t)(f32_unordered(v80, v75) ? v82 : (f32_lessgreater(v80, v75) ? v82 : (uint32_t)(v81 < a1->f0x0_64))) == 1) {
                    v83 = v78 + 16;
                    v84 = *(uint64_u *)v83;
                    local_78 = v84;
                    *(uint128_t *)local_88 = *(uint128_u *)v78;
                    *(uint64_u *)v83 = a1->f0x10_64;
                    *(uint128_u *)v78 = *(uint128_u *)a1;
                    a1->f0x10_64 = v84;
                    *(uint128_u *)a1 = *(uint128_t *)local_88;
                    v81 = *(uint64_u *)v78;
                    v80 = *(float_u *)v79;
                }
                v85 = v76 * 48 + (uint64_t)a1;
                v86 = *(float_u *)(v85 + 8);
                v87 = v80 > v86;
                if ((uint8_t)(f32_unordered(v80, v86) ? v87 : (f32_lessgreater(v80, v86) ? v87 : (uint32_t)(*(uint64_u *)v85 < v81))) == 1) {
                    v88 = (void *)(v85 + 16);
                    v89 = *(uint64_u *)v88;
                    local_78 = v89;
                    *(uint128_t *)local_88 = *(uint128_u *)v85;
                    v90 = v78 + 16;
                    *(uint64_u *)v88 = *(uint64_u *)v90;
                    *(uint64_u *)v90 = v89;
                    *(uint128_u *)v85 = *(uint128_u *)v78;
                    *(uint128_u *)v78 = *(uint128_t *)local_88;
                    v91 = *(float_u *)v79;
                    v92 = a1->f0x8_f32;
                    v93 = v92 > v91;
                    if ((uint8_t)(f32_unordered(v91, v92) ? v93 : (f32_lessgreater(v91, v92) ? v93 : (uint32_t)(*(uint64_u *)v78 < a1->f0x0_64))) == 1) {
                        v94 = *(uint64_u *)v90;
                        local_78 = v94;
                        *(uint128_t *)local_88 = *(uint128_u *)v78;
                        *(uint64_u *)v90 = a1->f0x10_64;
                        *(uint128_u *)v78 = *(uint128_u *)a1;
                        a1->f0x10_64 = v94;
                        *(uint128_u *)a1 = *(uint128_t *)local_88;
                    }
                }
                v95 = v58->f0x8_f32;
                v96 = v58->f0x0_64;
                v97 = ((-v76 << 1) - v76) << 3;
                v98 = (void *)v58 + v97;
                v99 = v98 + 8;
                v100 = *(float_u *)v99;
                v101 = v100 > v95;
                if ((uint8_t)(f32_unordered(v95, v100) ? v101 : (f32_lessgreater(v95, v100) ? v101 : (uint32_t)(v96 < *(uint64_u *)v98))) == 1) {
                    v102 = v58->f0x10_64;
                    local_78 = v102;
                    *(uint128_t *)local_88 = *(uint128_u *)v58;
                    v103 = v98 + 16;
                    v58->f0x10_64 = *(uint64_u *)v103;
                    *(uint128_u *)v58 = *(uint128_u *)v98;
                    *(uint64_u *)v103 = v102;
                    *(uint128_u *)v98 = *(uint128_t *)local_88;
                    v96 = v58->f0x0_64;
                    v95 = v58->f0x8_f32;
                }
                v104 = (void *)v58 + v77;
                v105 = *(float_u *)(v104 + 8);
                v106 = v95 > v105;
                if ((uint8_t)(f32_unordered(v95, v105) ? v106 : (f32_lessgreater(v95, v105) ? v106 : (uint32_t)(*(uint64_u *)v104 < v96))) == 1) {
                    v107 = v104 + 16;
                    v108 = *(uint64_u *)v107;
                    local_78 = v108;
                    *(uint128_t *)local_88 = *(uint128_u *)v104;
                    *(uint64_u *)v107 = v58->f0x10_64;
                    v58->f0x10_64 = v108;
                    *(uint128_u *)v104 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = *(uint128_t *)local_88;
                    v110 = *(float_u *)v99;
                    v109 = v58->f0x8_f32;
                    v111 = v110 > v109;
                    if ((uint8_t)(f32_unordered(v109, v110) ? v111 : (f32_lessgreater(v109, v110) ? v111 : (uint32_t)(v58->f0x0_64 < *(uint64_u *)v98))) == 1) {
                        v112 = v58->f0x10_64;
                        local_78 = v112;
                        *(uint128_t *)local_88 = *(uint128_u *)v58;
                        v113 = v98 + 16;
                        v58->f0x10_64 = *(uint64_u *)v113;
                        *(uint128_u *)v58 = *(uint128_u *)v98;
                        *(uint64_u *)v113 = v112;
                        *(uint128_u *)v98 = *(uint128_t *)local_88;
                    }
                }
                v114 = v76 << 1;
                v115 = v57 + v97;
                v116 = v115 + 8;
                v117 = *(float_u *)v116;
                v118 = *(uint64_u *)v115;
                v119 = v57 + (((-v114 << 1) - v114) << 3);
                v120 = v119 + 8;
                v121 = *(float_u *)v120;
                v122 = v121 > v117;
                if ((uint8_t)(f32_unordered(v117, v121) ? v122 : (f32_lessgreater(v117, v121) ? v122 : (uint32_t)(v118 < *(uint64_u *)v119))) == 1) {
                    v123 = v115 + 16;
                    v124 = *(uint64_u *)v123;
                    local_78 = v124;
                    *(uint128_t *)local_88 = *(uint128_u *)v115;
                    v125 = v119 + 16;
                    *(uint64_u *)v123 = *(uint64_u *)v125;
                    *(uint128_u *)v115 = *(uint128_u *)v119;
                    *(uint64_u *)v125 = v124;
                    *(uint128_u *)v119 = *(uint128_t *)local_88;
                    v118 = *(uint64_u *)v115;
                    v117 = *(float_u *)v116;
                }
                v126 = *(float_u *)((void *)a2 - 16);
                v127 = v117 > v126;
                if ((uint8_t)(f32_unordered(v117, v126) ? v127 : (f32_lessgreater(v117, v126) ? v127 : (uint32_t)(*(uint64_u *)v57 < v118))) == 1) {
                    v128 = (void *)a2 - 8;
                    v129 = *(uint64_u *)v128;
                    local_78 = v129;
                    *(uint128_t *)local_88 = *(uint128_u *)v57;
                    v130 = v115 + 16;
                    *(uint64_u *)v128 = *(uint64_u *)v130;
                    *(uint64_u *)v130 = v129;
                    *(uint128_u *)v57 = *(uint128_u *)v115;
                    *(uint128_u *)v115 = *(uint128_t *)local_88;
                    v131 = *(float_u *)v116;
                    v132 = *(float_u *)v120;
                    v133 = v132 > v131;
                    if ((uint8_t)(f32_unordered(v131, v132) ? v133 : (f32_lessgreater(v131, v132) ? v133 : (uint32_t)(*(uint64_u *)v115 < *(uint64_u *)v119))) == 1) {
                        v134 = *(uint64_u *)v130;
                        local_78 = v134;
                        *(uint128_t *)local_88 = *(uint128_u *)v115;
                        v135 = v119 + 16;
                        *(uint64_u *)v130 = *(uint64_u *)v135;
                        *(uint128_u *)v115 = *(uint128_u *)v119;
                        *(uint64_u *)v135 = v134;
                        *(uint128_u *)v119 = *(uint128_t *)local_88;
                    }
                }
                v136 = v58->f0x8_f32;
                v137 = *(float_u *)v79;
                v138 = v58->f0x0_64;
                v139 = v137 > v136;
                if ((uint8_t)(f32_unordered(v136, v137) ? v139 : (f32_lessgreater(v136, v137) ? v139 : (uint32_t)(v138 < *(uint64_u *)v78))) != 1) {
                    v140 = v136;
                } else {
                    v141 = v58->f0x10_64;
                    local_78 = v141;
                    *(uint128_t *)local_88 = *(uint128_u *)v58;
                    v142 = v78 + 16;
                    v58->f0x10_64 = *(uint64_u *)v142;
                    *(uint128_u *)v58 = *(uint128_u *)v78;
                    *(uint64_u *)v142 = v141;
                    *(uint128_u *)v78 = *(uint128_t *)local_88;
                    v138 = v58->f0x0_64;
                    v140 = v58->f0x8_f32;
                }
                v143 = *(float_u *)v116;
                v144 = v140 > v143;
                if ((uint8_t)(f32_unordered(v140, v143) ? v144 : (f32_lessgreater(v140, v143) ? v144 : (uint32_t)(*(uint64_u *)v115 < v138))) != 1) {
                    v68 = v58;
                } else {
                    v145 = v115 + 16;
                    v146 = *(uint64_u *)v145;
                    local_78 = v146;
                    *(uint128_t *)local_88 = *(uint128_u *)v115;
                    *(uint64_u *)v145 = v58->f0x10_64;
                    v58->f0x10_64 = v146;
                    *(uint128_u *)v115 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = *(uint128_t *)local_88;
                    v148 = *(float_u *)v79;
                    v147 = v58->f0x8_f32;
                    v149 = v148 > v147;
                    if ((uint8_t)(f32_unordered(v147, v148) ? v149 : (f32_lessgreater(v147, v148) ? v149 : (uint32_t)(v58->f0x0_64 < *(uint64_u *)v78))) != 1) {
                        v68 = v58;
                    } else {
                        v150 = v58->f0x10_64;
                        local_78 = v150;
                        *(uint128_t *)local_88 = *(uint128_u *)v58;
                        v151 = v78 + 16;
                        v58->f0x10_64 = *(uint64_u *)v151;
                        *(uint128_u *)v58 = *(uint128_u *)v78;
                        *(uint64_u *)v151 = v150;
                        *(uint128_u *)v78 = *(uint128_t *)local_88;
                        v68 = v58;
                    }
                }
            }
            while ((uint64_t)v68 > (uint64_t)a1) {
                v152 = *(float_u *)((void *)v68 - 16);
                v153 = v68->f0x8_f32;
                v154 = (void *)v68 - 24;
                v155 = v154->f0x0_64;
                v156 = v68->f0x0_64;
                v157 = f32_lessgreater(v152, v153);
                v158 = v153 > v152;
                v159 = f32_unordered(v152, v153);
                if ((uint8_t)(v159 ? v158 : (v157 ? v158 : (uint32_t)(v155 < v156))) != 0) break;
                v160 = v152 > v153;
                if ((uint8_t)(v159 ? v160 : (v157 ? v160 : (uint32_t)(v156 < v155))) == 1) break;
                v68 = v154;
            }
            v161 = (void *)v58 + 24;
            while ((uint64_t)v161 < (uint64_t)a2) {
                v162 = v161->f0x8_f32;
                v163 = v68->f0x8_f32;
                v164 = v161->f0x0_64;
                v165 = v68->f0x0_64;
                v166 = f32_lessgreater(v162, v163);
                v167 = v163 > v162;
                v168 = f32_unordered(v162, v163);
                if ((uint8_t)(v168 ? v167 : (v166 ? v167 : (uint32_t)(v164 < v165))) != 0) break;
                v169 = v162 > v163;
                if ((uint8_t)(v168 ? v169 : (v166 ? v169 : (uint32_t)(v165 < v164))) == 1) break;
                v161 = (void *)v161 + 24;
            }
            v170 = v161;
            v171 = v68;
            for (;;) {
                if ((uint64_t)v161 < (uint64_t)a2) {
                    v172 = v68->f0x8_f32;
                    v173 = v161->f0x8_f32;
                    v174 = v68->f0x0_64;
                    v175 = v161->f0x0_64;
                    v176 = f32_lessgreater(v172, v173);
                    v177 = v173 > v172;
                    v178 = f32_unordered(v172, v173);
                    if ((uint8_t)(v178 ? v177 : (v176 ? v177 : (uint32_t)(v174 < v175))) == 0) {
                        v179 = v172 > v173;
                        if ((uint8_t)(v178 ? v179 : (v176 ? v179 : (uint32_t)(v175 < v174))) != 0) goto L_b44;
                        if (v161 != v170) {
                            v180 = v170->f0x10_64;
                            local_78 = v180;
                            *(uint128_t *)local_88 = *(uint128_u *)v170;
                            v170->f0x10_64 = v161->f0x10_64;
                            *(uint128_u *)v170 = *(uint128_u *)v161;
                            v161->f0x10_64 = v180;
                            *(uint128_u *)v161 = *(uint128_t *)local_88;
                        }
                        v170 = (void *)v170 + 24;
                    }
                    v161 = (void *)v161 + 24;
                    continue;
                }
            L_b44:
                if ((uint64_t)v171 <= (uint64_t)a1) {
                    v181 = v171;
                } else {
                    do {
                        v182 = *(float_u *)((void *)v171 - 16);
                        v183 = v68->f0x8_f32;
                        v181 = (void *)v171 - 24;
                        v184 = v181->f0x0_64;
                        v185 = v68->f0x0_64;
                        v186 = f32_lessgreater(v182, v183);
                        v187 = v183 > v182;
                        v188 = f32_unordered(v182, v183);
                        if ((uint8_t)(v188 ? v187 : (v186 ? v187 : (uint32_t)(v184 < v185))) == 0) {
                            v189 = v182 > v183;
                            if ((uint8_t)(v188 ? v189 : (v186 ? v189 : (uint32_t)(v185 < v184))) != 0) {
                                v181 = v171;
                                goto L_b54;
                            }
                            v190 = (void *)v68 - 24;
                            if (v171 == v68) {
                                v68 = v190;
                            } else {
                                v191 = (void *)v68 - 8;
                                v192 = *(uint64_u *)v191;
                                local_78 = v192;
                                *(uint128_t *)local_88 = *(uint128_u *)v190;
                                v193 = (void *)v171 - 8;
                                *(uint64_u *)v191 = *(uint64_u *)v193;
                                *(uint128_u *)v190 = *(uint128_u *)v181;
                                *(uint64_u *)v193 = v192;
                                *(uint128_u *)v181 = *(uint128_t *)local_88;
                                v68 = v190;
                            }
                        }
                        v171 = v181;
                    } while ((uint64_t)v171 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v161 == a2 && (void *)v181 == a1) break;
                if ((void *)v181 == a1) {
                    if (v170 != v161) {
                        v194 = v68->f0x10_64;
                        *(uint128_t *)local_88 = *(uint128_u *)v68;
                        *(uint128_u *)v68 = *(uint128_u *)v170;
                        v68->f0x10_64 = v170->f0x10_64;
                        v170->f0x10_64 = v194;
                        *(uint128_u *)v170 = *(uint128_t *)local_88;
                    }
                    v195 = v68->f0x10_64;
                    local_78 = v195;
                    *(uint128_t *)local_88 = *(uint128_u *)v68;
                    v68->f0x10_64 = v161->f0x10_64;
                    *(uint128_u *)v68 = *(uint128_u *)v161;
                    v161->f0x10_64 = v195;
                    *(uint128_u *)v161 = *(uint128_t *)local_88;
                    v161 = (void *)v161 + 24;
                    v68 = (void *)v68 + 24;
                    v170 = (void *)v170 + 24;
                    v171 = v181;
                } else {
                    v171 = (void *)v181 - 24;
                    if ((void *)v161 == a2) {
                        v196 = (void *)v68 - 24;
                        if (v181 != v68) {
                            v197 = (void *)v181 - 8;
                            v198 = *(uint64_u *)v197;
                            *(uint128_t *)local_88 = *(uint128_u *)v171;
                            v199 = (void *)v68 - 8;
                            *(uint64_u *)v197 = *(uint64_u *)v199;
                            *(uint64_u *)v199 = v198;
                            *(uint128_u *)v171 = *(uint128_u *)v196;
                            *(uint128_u *)v196 = *(uint128_t *)local_88;
                        }
                        v200 = (void *)v68 - 8;
                        v201 = *(uint64_u *)v200;
                        local_78 = v201;
                        *(uint128_t *)local_88 = *(uint128_u *)v196;
                        v202 = (void *)v170 - 8;
                        *(uint64_u *)v200 = *(uint64_u *)v202;
                        v170 = (void *)v170 - 24;
                        *(uint128_u *)v196 = *(uint128_u *)v170;
                        *(uint64_u *)v202 = v201;
                        *(uint128_u *)v170 = *(uint128_t *)local_88;
                        v68 = v196;
                    } else {
                        v203 = v161->f0x10_64;
                        local_78 = v203;
                        *(uint128_t *)local_88 = *(uint128_u *)v161;
                        v204 = (void *)v181 - 8;
                        v161->f0x10_64 = *(uint64_u *)v204;
                        *(uint128_u *)v161 = *(uint128_u *)v171;
                        *(uint64_u *)v204 = v203;
                        *(uint128_u *)v171 = *(uint128_t *)local_88;
                        v161 = (void *)v161 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v68 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v170)), 0)) {
                sub_1414ef960(v170, a2, a3);
                v2 = v68;
                a2 = v68;
                v170 = a1;
            } else {
                sub_1414ef960(a1, v68, a3);
                v2 = a2;
                a1 = v170;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v170;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v205 = a1;
    v206 = (void *)a1 + 24;
    for (;;) {
        v207 = v205->f0x18_64;
        v208 = v205->f0x20_f32;
        *(uint32_u *)&local_88[8] = v205->f0x2c_32;
        *(uint64_u *)local_88 = v205->f0x24_64;
        v209 = a1->f0x8_f32;
        v210 = v209 > v208;
        if ((uint8_t)(f32_unordered(v208, v209) ? v210 : (f32_lessgreater(v208, v209) ? v210 : (uint32_t)(v207 < a1->f0x0_64))) == 0) {
            v211 = *(float_u *)((void *)v206 - 16);
            v212 = v211 > v208;
            if ((uint8_t)(f32_unordered(v208, v211) ? v212 : (f32_lessgreater(v208, v211) ? v212 : (uint32_t)(v207 < *(uint64_u *)((void *)v206 - 24)))) != 1) {
                v213 = v206;
            } else {
                v214 = v206;
                for (;;) {
                    v214->f0x10_64 = *(uint64_u *)((void *)v214 - 8);
                    v213 = (void *)v214 - 24;
                    *(uint128_u *)v214 = *(uint128_u *)v213;
                    v215 = *(float_u *)((void *)v214 - 40);
                    v216 = v215 > v208;
                    if ((uint8_t)(f32_unordered(v208, v215) ? v216 : (f32_lessgreater(v208, v215) ? v216 : (uint32_t)(v207 < *(uint64_u *)((void *)v214 - 48)))) != 0) {
                        v214 = v213;
                    } else {
                        break;
                    }
                }
            }
            v213->f0x0_64 = v207;
        } else {
            sub_140301860(a1, v206, (void *)v205 + 48);
            a1->f0x0_64 = v207;
            v213 = a1;
        }
        v213->f0x8_f32 = v208;
        v213->f0xc_64 = *(uint64_u *)local_88;
        v213->f0x14_32 = *(uint32_u *)&local_88[8];
        if ((void *)&v206->f0x18_64 != a2) {
            v205 = v206;
            v206 = (void *)v206 + 24;
        } else {
            break;
        }
    }
    return;
}
