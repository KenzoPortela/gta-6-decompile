#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c1460.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1420f0600.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f30.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f40.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f50.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"
#include "americas/src/sub_story/game/peds/peds_1455ce460.h"

void sub_1453c1460(struct s_1453c1460_0 *a1, struct s_1453c1f60_0 *a2, struct s_1453c1f60_1 *a3, struct s_1453c1f60_2 *a4)
{
    uint32_t v1;
    uint8_t v2, v19, v36, v47, v50, v72, v77, v99, v121, v147, v173, v176, v179;
    uint64_t v3, v4, v5, v20, v21, v22, v37, v38, v39, v48, v52, v53, v54, v55, v74, v76, v79, v80, v81,
        v82, v101, v102, v103, v104, v123, v124, v125, v126, v149, v150, v151, v152, v174, v177, v180,
        v181, v182;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v127, v128, v129, v130, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v153, v154, v155, v156, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209;
    struct s_1453c1f60_1 *v49;
    void *v51, *v73, *v75, *v78, *v100, *v122, *v131, *v148, *v157, *v175, *v178;
    uint64_t local_c8;
    uint64_t local_c0;

    sub_1453c1f60(a2, a3, a4);
    local_c0 = sub_1453c1f40(a2);
    local_c8 = sub_1453c1f50(a3);
    v1 = a1->f0xd0_32;
    if (v1 != 12) {
        if (v1 > 11) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0xe8_8;
            if (v2 != 0) {
                v3 = (uint64_t)((uint32_t)v2 << 4) * 5;
                do {
                    v4 = sub_1407815b0(&local_c8);
                    v5 = sub_1407815a0(&local_c0);
                    v6 = *(uint128_t *)((void *)a4 + 48);
                    v7 = *(uint128_t *)((void *)a4 + 16);
                    v8 = *(uint128_t *)a4;
                    v9 = *(uint128_t *)((void *)a4 + 32);
                    v10 = v_fsub32x4(*(uint128_t *)(v5 + 16), v6);
                    v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
                    v12 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
                    v13 = v_fsub32x4(*(uint128_t *)v5, v6);
                    v14 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
                    v16 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
                    v17 = (uint32_t)v10;
                    v18 = (uint32_t)v13;
                    *(uint128_t *)v4 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
                    *(uint128_t *)(v4 + 16) = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                    v3 = v3 - 80;
                } while (v3 != 0);
            }
            break;
        case 1:
            v19 = a1->f0xe8_8;
            if (v19 != 0) {
                v20 = (uint64_t)((uint32_t)v19 << 4) * 5;
                do {
                    v21 = sub_1407815b0(&local_c8);
                    v22 = sub_1407815a0(&local_c0);
                    v23 = *(uint128_t *)((void *)a4 + 48);
                    v24 = *(uint128_t *)((void *)a4 + 16);
                    v25 = *(uint128_t *)a4;
                    v26 = *(uint128_t *)((void *)a4 + 32);
                    v27 = v_fsub32x4(*(uint128_t *)(v22 + 16), v23);
                    v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                    v29 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                    v30 = v_fsub32x4(*(uint128_t *)v22, v23);
                    v31 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v32 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                    v33 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
                    v34 = (uint32_t)v27;
                    v35 = (uint32_t)v30;
                    *(uint128_t *)v21 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32)));
                    *(uint128_t *)(v21 + 16) = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                    v20 = v20 - 80;
                } while (v20 != 0);
            }
            break;
        case 2:
            v36 = a1->f0xe8_8;
            if (v36 != 0) {
                v37 = (uint64_t)((uint32_t)v36 << 4) * 5;
                do {
                    v38 = sub_1444408d0(&local_c8);
                    v39 = sub_1444408e0(&local_c0);
                    v40 = *(uint128_t *)((void *)a4 + 16);
                    v41 = *(uint128_t *)a4;
                    v42 = *(uint128_t *)((void *)a4 + 32);
                    v43 = v_fsub32x4(*(uint128_t *)v39, *(uint128_u *)((void *)a4 + 48));
                    v44 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
                    v45 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                    v46 = (uint32_t)v43;
                    *(uint128_t *)v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v45, 0, 4, 1, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                    v37 = v37 - 80;
                } while (v37 != 0);
            }
            break;
        case 3:
            v47 = a1->f0xe8_8;
            if (v47 != 0) {
                v48 = (uint64_t)v47 * 368;
                do {
                    v49 = (struct s_1453c1f60_1 *)sub_1444408f0(&local_c8);
                    sub_1420f0600(sub_144440900(&local_c0), v49, a4);
                    v48 = v48 - 368;
                } while (v48 != 0);
            }
            break;
        case 4:
            v50 = a1->f0xe8_8;
            if (v50 != 0) {
                v51 = (void *)a1->f0xc0_64;
                v52 = (uint64_t)((uint32_t)v50 << 5) * 3;
                v53 = 0;
                do {
                    v54 = sub_1407815d0(&local_c8);
                    v55 = sub_1407815c0(&local_c0);
                    v56 = *(uint128_t *)((void *)a4 + 48);
                    v57 = *(uint128_t *)((void *)a4 + 16);
                    v58 = *(uint128_t *)a4;
                    v59 = *(uint128_t *)((void *)a4 + 32);
                    v60 = *(uint128_t *)(v51 + v53 + 80);
                    v53 = v53 + 96;
                    v61 = v_fsub32x4(*(uint128_t *)(v55 + 16), v56);
                    v62 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                    v63 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
                    v64 = v_fsub32x4(*(uint128_t *)v55, v56);
                    v65 = v_shuffle32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v66 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
                    v67 = v_shuffle32x4(v62, v63, 2, 6, 3, 7);
                    v68 = (uint32_t)v61;
                    v69 = v_fmuladd32x4(v65, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v66)));
                    v70 = (uint32_t)v64;
                    v71 = v_fmuladd32x4(v65, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v66)));
                    *(uint128_t *)v54 = v71;
                    *(uint128_t *)(v54 + 16) = v69;
                    *(uint128_t *)(v54 + 32) = v_fsub32x4(v_fmin_x86_32x4(v71, v69), v60);
                    *(uint128_t *)(v54 + 48) = v_fadd32x4(v_fmax_x86_32x4(v71, v69), v60);
                } while (v52 != v53);
            }
            break;
        case 5:
            v72 = a1->f0xe8_8;
            if (v72 != 0) {
                v73 = (void *)a1->f0xc0_64;
                v74 = (uint64_t)v72 * 240;
                do {
                    v75 = v73 + 204;
                    v76 = sub_144440910(*(uint32_u *)v75, &local_c8);
                    sub_1453c1460(v73, sub_144440920(*(uint32_u *)v75, &local_c0), v76, a4);
                    v73 = v73 + 240;
                    v74 = v74 - 240;
                } while (v74 != 0);
            }
            break;
        case 6:
            v77 = a1->f0xe8_8;
            if (v77 != 0) {
                v78 = (void *)a1->f0xc0_64;
                v79 = (uint64_t)v77 * 112;
                v80 = 0;
                do {
                    v81 = sub_1407815d0(&local_c8);
                    v82 = sub_1407815c0(&local_c0);
                    v83 = *(uint128_t *)((void *)a4 + 48);
                    v84 = *(uint128_t *)((void *)a4 + 16);
                    v85 = *(uint128_t *)a4;
                    v86 = *(uint128_t *)((void *)a4 + 32);
                    v87 = *(uint128_t *)(v78 + v80 + 80);
                    v80 = v80 + 112;
                    v88 = v_fsub32x4(*(uint128_t *)(v82 + 16), v83);
                    v89 = v_shuffle32x4(v85, v86, 0, 4, 1, 5);
                    v90 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
                    v91 = v_fsub32x4(*(uint128_t *)v82, v83);
                    v92 = v_shuffle32x4(v_shuffle32x4(v85, v86, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v93 = v_shuffle32x4(v89, v90, 0, 4, 1, 5);
                    v94 = v_shuffle32x4(v89, v90, 2, 6, 3, 7);
                    v95 = (uint32_t)v88;
                    v96 = v_fmuladd32x4(v92, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v93)));
                    v97 = (uint32_t)v91;
                    v98 = v_fmuladd32x4(v92, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v93)));
                    *(uint128_t *)v81 = v98;
                    *(uint128_t *)(v81 + 16) = v96;
                    *(uint128_t *)(v81 + 32) = v_fsub32x4(v_fmin_x86_32x4(v98, v96), v87);
                    *(uint128_t *)(v81 + 48) = v_fadd32x4(v_fmax_x86_32x4(v98, v96), v87);
                } while (v79 != v80);
            }
            break;
        case 7:
            v99 = a1->f0xe8_8;
            if (v99 != 0) {
                v100 = (void *)a1->f0xc0_64;
                v101 = (uint64_t)v99 * 112;
                v102 = 0;
                do {
                    v103 = sub_1407815d0(&local_c8);
                    v104 = sub_1407815c0(&local_c0);
                    v105 = *(uint128_t *)((void *)a4 + 48);
                    v106 = *(uint128_t *)((void *)a4 + 16);
                    v107 = *(uint128_t *)a4;
                    v108 = *(uint128_t *)((void *)a4 + 32);
                    v109 = *(uint128_t *)(v100 + v102 + 80);
                    v102 = v102 + 112;
                    v110 = v_fsub32x4(*(uint128_t *)(v104 + 16), v105);
                    v111 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
                    v112 = v_shuffle32x4(v106, 0, 0, 4, 1, 5);
                    v113 = v_fsub32x4(*(uint128_t *)v104, v105);
                    v114 = v_shuffle32x4(v_shuffle32x4(v107, v108, 2, 6, 3, 7), v_shuffle32x4(v106, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v115 = v_shuffle32x4(v111, v112, 0, 4, 1, 5);
                    v116 = v_shuffle32x4(v111, v112, 2, 6, 3, 7);
                    v117 = (uint32_t)v110;
                    v118 = v_fmuladd32x4(v114, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v115)));
                    v119 = (uint32_t)v113;
                    v120 = v_fmuladd32x4(v114, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v115)));
                    *(uint128_t *)v103 = v120;
                    *(uint128_t *)(v103 + 16) = v118;
                    *(uint128_t *)(v103 + 32) = v_fsub32x4(v_fmin_x86_32x4(v120, v118), v109);
                    *(uint128_t *)(v103 + 48) = v_fadd32x4(v_fmax_x86_32x4(v120, v118), v109);
                } while (v101 != v102);
            }
            break;
        case 8:
            v121 = a1->f0xe8_8;
            if (v121 != 0) {
                v122 = (void *)a1->f0xc0_64;
                v123 = (uint64_t)((uint32_t)v121 << 5) * 3;
                v124 = 0;
                do {
                    v125 = sub_1407815d0(&local_c8);
                    v126 = sub_1407815c0(&local_c0);
                    v127 = *(uint128_t *)((void *)a4 + 48);
                    v128 = *(uint128_t *)((void *)a4 + 16);
                    v129 = *(uint128_t *)a4;
                    v130 = *(uint128_t *)((void *)a4 + 32);
                    v131 = v122 + v124;
                    v132 = *(uint32_u *)(v131 + 84);
                    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
                    v134 = *(uint32_u *)(v131 + 80);
                    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                    v124 = v124 + 96;
                    v136 = v_fsub32x4(*(uint128_t *)(v126 + 16), v127);
                    v137 = v_shuffle32x4(v129, v130, 0, 4, 1, 5);
                    v138 = v_shuffle32x4(v128, 0, 0, 4, 1, 5);
                    v139 = v_fsub32x4(*(uint128_t *)v126, v127);
                    v140 = v_shuffle32x4(v_shuffle32x4(v129, v130, 2, 6, 3, 7), v_shuffle32x4(v128, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v141 = v_shuffle32x4(v137, v138, 0, 4, 1, 5);
                    v142 = v_shuffle32x4(v137, v138, 2, 6, 3, 7);
                    v143 = (uint32_t)v136;
                    v144 = v_fmuladd32x4(v140, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v141)));
                    v145 = (uint32_t)v139;
                    v146 = v_fmuladd32x4(v140, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v141)));
                    *(uint128_t *)v125 = v146;
                    *(uint128_t *)(v125 + 16) = v144;
                    *(uint128_t *)(v125 + 32) = v_fmin_x86_32x4(v_fsub32x4(v146, v135), v_fsub32x4(v144, v133));
                    *(uint128_t *)(v125 + 48) = v_fmax_x86_32x4(v_fadd32x4(v146, v135), v_fadd32x4(v144, v133));
                } while (v123 != v124);
            }
            break;
        case 9:
            v147 = a1->f0xe8_8;
            if (v147 != 0) {
                v148 = (void *)a1->f0xc0_64;
                v149 = (uint64_t)((uint32_t)v147 << 5) * 3;
                v150 = 0;
                do {
                    v151 = sub_1407815d0(&local_c8);
                    v152 = sub_1407815c0(&local_c0);
                    v153 = *(uint128_t *)((void *)a4 + 48);
                    v154 = *(uint128_t *)((void *)a4 + 16);
                    v155 = *(uint128_t *)a4;
                    v156 = *(uint128_t *)((void *)a4 + 32);
                    v157 = v148 + v150;
                    v158 = *(uint32_u *)(v157 + 84);
                    v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
                    v160 = *(uint32_u *)(v157 + 80);
                    v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                    v150 = v150 + 96;
                    v162 = v_fsub32x4(*(uint128_t *)(v152 + 16), v153);
                    v163 = v_shuffle32x4(v155, v156, 0, 4, 1, 5);
                    v164 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
                    v165 = v_fsub32x4(*(uint128_t *)v152, v153);
                    v166 = v_shuffle32x4(v_shuffle32x4(v155, v156, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v167 = v_shuffle32x4(v163, v164, 0, 4, 1, 5);
                    v168 = v_shuffle32x4(v163, v164, 2, 6, 3, 7);
                    v169 = (uint32_t)v162;
                    v170 = v_fmuladd32x4(v166, v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v167)));
                    v171 = (uint32_t)v165;
                    v172 = v_fmuladd32x4(v166, v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v165, v165, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v167)));
                    *(uint128_t *)v151 = v172;
                    *(uint128_t *)(v151 + 16) = v170;
                    *(uint128_t *)(v151 + 32) = v_fmin_x86_32x4(v_fsub32x4(v172, v161), v_fsub32x4(v170, v159));
                    *(uint128_t *)(v151 + 48) = v_fmax_x86_32x4(v_fadd32x4(v172, v161), v_fadd32x4(v170, v159));
                } while (v149 != v150);
            }
            break;
        case 10:
            v173 = a1->f0xe8_8;
            if (v173 != 0) {
                v174 = (uint64_t)((uint32_t)v173 << 6) * 3;
                do {
                    v175 = (void *)sub_144440930(&local_c8);
                    sub_144440950(sub_144440940(&local_c0), v175, a4);
                    v174 = v174 - 192;
                } while (v174 != 0);
            }
            break;
        case 11:
            v176 = a1->f0xe8_8;
            if (v176 != 0) {
                v177 = (uint64_t)v176 * 272;
                do {
                    v178 = (void *)sub_144440ab0(&local_c8);
                    sub_1455ce460(sub_144440ac0(&local_c0), v178, a4);
                    v177 = v177 - 272;
                } while (v177 != 0);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v179 = a1->f0xe8_8;
        if (v179 != 0) {
            v180 = (uint32_t)v179 << 7;
            do {
                v181 = sub_1453c1f30(&local_c8);
                v182 = sub_1453c1f20(&local_c0);
                v183 = *(uint128_t *)v182;
                v184 = *(uint128_t *)a4;
                v185 = *(uint128_t *)((void *)a4 + 16);
                v186 = *(uint128_t *)((void *)a4 + 32);
                v187 = *(uint128_t *)(v182 + 16);
                v188 = *(uint128_t *)(v182 + 32);
                v189 = v_fsub32x4(*(uint128_t *)(v182 + 48), *(uint128_u *)((void *)a4 + 48));
                v190 = v_shuffle32x4(v_fmul32x4(v184, v183), 0, 0, 1, 2, 7);
                v191 = v_shuffle32x4(v_fmul32x4(v185, v183), 0, 0, 1, 2, 7);
                v192 = v_shuffle32x4(v_fmul32x4(v186, v183), 0, 0, 1, 2, 7);
                v193 = v_shuffle32x4(v_fmul32x4(v184, v187), 0, 0, 1, 2, 7);
                v194 = v_shuffle32x4(v_fmul32x4(v185, v187), 0, 0, 1, 2, 7);
                v195 = v_shuffle32x4(v_fmul32x4(v186, v187), 0, 0, 1, 2, 7);
                v196 = v_shuffle32x4(v_fmul32x4(v184, v188), 0, 0, 1, 2, 7);
                v197 = v_shuffle32x4(v_fmul32x4(v185, v188), 0, 0, 1, 2, 7);
                v198 = v_shuffle32x4(v_fmul32x4(v186, v188), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v192, v191, 0, 2, 4, 6), v_shuffle32x4(v192, v191, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v190, v191, 0, 2, 4, 6), v_shuffle32x4(v190, v191, 1, 3, 5, 7));
                v201 = v_shuffle32x4(v_fmul32x4(v184, v189), 0, 0, 1, 2, 7);
                v202 = v_shuffle32x4(v_fmul32x4(v185, v189), 0, 0, 1, 2, 7);
                v203 = v_shuffle32x4(v_fmul32x4(v189, v186), 0, 0, 1, 2, 7);
                *(uint128_t *)v181 = v_fadd32x4(v_shuffle32x4(v200, v199, 0, 2, 4, 6), v_shuffle32x4(v200, v199, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v195, v194, 0, 2, 4, 6), v_shuffle32x4(v195, v194, 1, 3, 5, 7));
                v205 = v_fadd32x4(v_shuffle32x4(v193, v194, 0, 2, 4, 6), v_shuffle32x4(v193, v194, 1, 3, 5, 7));
                v206 = v_fadd32x4(v_shuffle32x4(v196, v197, 0, 2, 4, 6), v_shuffle32x4(v196, v197, 1, 3, 5, 7));
                *(uint128_t *)(v181 + 16) = v_fadd32x4(v_shuffle32x4(v205, v204, 0, 2, 4, 6), v_shuffle32x4(v205, v204, 1, 3, 5, 7));
                v207 = v_fadd32x4(v_shuffle32x4(v198, v197, 0, 2, 4, 6), v_shuffle32x4(v198, v197, 1, 3, 5, 7));
                v208 = v_fadd32x4(v_shuffle32x4(v201, v202, 0, 2, 4, 6), v_shuffle32x4(v201, v202, 1, 3, 5, 7));
                *(uint128_t *)(v181 + 32) = v_fadd32x4(v_shuffle32x4(v206, v207, 0, 2, 4, 6), v_shuffle32x4(v206, v207, 1, 3, 5, 7));
                v209 = v_fadd32x4(v_shuffle32x4(v203, v202, 0, 2, 4, 6), v_shuffle32x4(v203, v202, 1, 3, 5, 7));
                *(uint128_t *)(v181 + 48) = v_fadd32x4(v_shuffle32x4(v208, v209, 0, 2, 4, 6), v_shuffle32x4(v208, v209, 1, 3, 5, 7));
                v180 = v180 - 128;
            } while (v180 != 0);
        }
    }
    return;
}

uint64_t sub_1453c1f20(void *a1)
{
    return sub_1453c1f30(a1);
}
