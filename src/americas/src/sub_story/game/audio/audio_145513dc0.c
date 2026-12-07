#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145513dc0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_143a219d0.h"

void sub_145513dc0(struct s_145513dc0_0 *a1, struct s_145513dc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v9, v12, v14, v16, v18, v20, v26, v32, v34, v39, v42, v44, v50, v53, v58, v59,
        v60, v62, v64, v67, v69, v70, v71, v73, v74, v76, v77, v80, v82, v83, v86, v89, v90, v91, v93,
        v94, v96, v98, v102, v105, v107, v108, v109, v113, v114, v116, v119, v122, v125, v128, v129, v130,
        v133, v134, v136, v139, v141, v143, v144, v145, v148, v151, v153, v154, v158, v159, v162, v165,
        v166, v171, v174, v176, v180, v184, v187, v192, v193, v196, v200;
    struct s_145513dc0_1 *v2, *v29, *v57, *v149, *v150, *v157, *v164, *v169, *v178;
    int64_t v4, v6, v13, v15, v24, v33, v35, v36, v37, v38, v40, v51;
    void *v7, *v8, *v10, *v17, *v19, *v21, *v22, *v25, *v27, *v28, *v31, *v41, *v43, *v45, *v46, *v47,
        *v48, *v52, *v54, *v55, *v56, *v66, *v75, *v79, *v85, *v88, *v95, *v100, *v101, *v104, *v111,
        *v112, *v115, *v118, *v121, *v124, *v127, *v132, *v138, *v140, *v147, *v170, *v173, *v179, *v182,
        *v183, *v186, *v189;
    uint128_t v11, v30, v63, v68, v72, v81, v87, v92, v99, v106, v110, v120, v126, v131, v137, v142, v146,
        v163, v172, v175, v177, v181, v185, v188;
    uint32_t v23, v49, v160, v161, v167, v168, v194, v195, v197;
    bool v61, v65, v78, v84, v97, v103, v117, v123, v135, v155, v201;
    struct s_145513dc0_0 *v152, *v156, *v190, *v191, *v198, *v199;
    uint128_t local_68;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 792), 0)) {
        v2 = a2;
        do {
            v3 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
            v4 = v3 >> 1;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = v3 - 1;
                v7 = (void *)a1 + v5 * 24;
                v6 = v5 >> 1;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint64_u *)(v10 + 16);
                    if (__builtin_expect(!!(v4 <= v6), 1)) {
                        v13 = v9;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 1;
                            v16 = v14 + 2;
                            v17 = (void *)a1 + v15 * 24;
                            v18 = *(uint64_u *)v17;
                            v19 = (void *)a1 + v16 * 24;
                            v20 = *(uint64_u *)v19;
                            if (__builtin_expect(!!(v20 >= v18), 0)) {
                                if (v20 != v18) {
                                    v15 = v16;
                                    goto continue_b90;
                                }
                                if (((*(uint32_u *)(v19 + 16) >> 21) & 3) <= ((*(uint32_u *)(v17 + 16) >> 21) & 3)) {
                                    v15 = v16;
                                    goto continue_b90;
                                }
                            }
                        continue_b90:
                            v21 = (void *)a1 + v15 * 24;
                            v22 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v22 + 16) = *(uint64_u *)(v21 + 16);
                            *(uint128_u *)v22 = *(uint128_u *)v21;
                            v13 = v15;
                        } while (v13 < v6);
                    } else {
                        v15 = v9;
                    }
                    if (((uint8_t)v3 & 1) == 0 && v15 == v6) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v15 = v5;
                    }
                    if (v15 >= v4) {
                        v23 = ((uint32_t)v12 >> 21) & 3;
                        do {
                            v24 = (v15 - 1) >> 1;
                            v25 = (void *)a1 + v24 * 24;
                            v26 = *(uint64_u *)v25;
                            if (v26 < (uint64_t)v11) goto continue_14551435b;
                            if (v26 != (uint64_t)v11) goto continue_b85;
                            if (((*(uint32_u *)(v25 + 16) >> 21) & 3) > v23) goto continue_14551435b;
                            goto continue_b85;
                        continue_14551435b:
                            v27 = (void *)a1 + v15 * 24;
                            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v25 + 16);
                            *(uint128_u *)v27 = *(uint128_u *)v25;
                            v15 = v24;
                        } while (v15 >= v4);
                        v15 = v24;
                    }
                continue_b85:
                    v28 = (void *)a1 + v15 * 24;
                    *(uint128_u *)v28 = v11;
                    *(uint64_u *)(v28 + 16) = v12;
                    if (__builtin_expect(!!(v4 > 1), 1)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v29 = (void *)a2 - 24;
                    v30 = *(uint128_u *)v29;
                    v31 = (void *)a2 - 8;
                    v32 = *(uint64_u *)v31;
                    *(uint128_u *)v29 = *(uint128_u *)a1;
                    *(uint64_u *)v31 = a1->f0x10_64;
                    v33 = (uint64_t)v29 - (uint64_t)a1;
                    v34 = (v33 >> 3) * -6148914691236517205;
                    v35 = v34 - 1;
                    v36 = v35 >> 1;
                    if (v36 < 1) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            v39 = v38 << 1;
                            v37 = v39 + 1;
                            v40 = v39 + 2;
                            v41 = (void *)a1 + v37 * 24;
                            v42 = *(uint64_u *)v41;
                            v43 = (void *)a1 + v40 * 24;
                            v44 = *(uint64_u *)v43;
                            if (v44 >= v42) {
                                if (v44 != v42) {
                                    v37 = v40;
                                    goto continue_b114;
                                }
                                if (__builtin_expect(!!(((*(uint32_u *)(v43 + 16) >> 21) & 3) <= ((*(uint32_u *)(v41 + 16) >> 21) & 3)), 0)) {
                                    v37 = v40;
                                    goto continue_b114;
                                }
                            }
                        continue_b114:
                            v45 = (void *)a1 + v37 * 24;
                            v46 = (void *)a1 + v38 * 24;
                            *(uint64_u *)(v46 + 16) = *(uint64_u *)(v45 + 16);
                            *(uint128_u *)v46 = *(uint128_u *)v45;
                            v38 = v37;
                        } while (v38 < v36);
                    }
                    if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                        v47 = (void *)a1 + v35 * 24;
                        v48 = (void *)a1 + v36 * 24;
                        *(uint64_u *)(v48 + 16) = *(uint64_u *)(v47 + 16);
                        *(uint128_u *)v48 = *(uint128_u *)v47;
                        v37 = v35;
                    }
                    if (v37 < 1) goto continue_b131;
                    v49 = ((uint32_t)v32 >> 21) & 3;
                    for (;;) {
                        v50 = v37 - 1;
                        v51 = v50 >> 1;
                        v52 = (void *)a1 + ((v51 + (v50 & 0xfffffffffffffffe)) << 3);
                        v53 = *(uint64_u *)v52;
                        if (v53 < (uint64_t)v30) goto continue_14551451a;
                        if (v53 != (uint64_t)v30) break;
                        if (((*(uint32_u *)(v52 + 16) >> 21) & 3) <= v49) break;
                    continue_14551451a:
                        v54 = (void *)a1 + v37 * 24;
                        *(uint64_u *)(v54 + 16) = *(uint64_u *)(v52 + 16);
                        *(uint128_u *)v54 = *(uint128_u *)v52;
                        if (v50 <= 1) {
                            v37 = 0;
                            break;
                        }
                        v37 = v51;
                    }
                continue_b131:
                    v55 = (void *)a1 + v37 * 24;
                    *(uint128_u *)v55 = v30;
                    *(uint64_u *)(v55 + 16) = v32;
                    a2 = v29;
                } while (v33 > 24);
                return;
            }
            v56 = (void *)a2 - 24;
            v57 = (void *)a1 + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v58 = (uint64_t)v56 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v58 < 961), 0)) {
                v59 = v57->f0x0_64;
                v60 = a1->f0x0_64;
                v61 = v59 == v60;
                if (v59 < v60 || (v61 && ((v57->f0x10_32 >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                    v62 = v57->f0x10_64;
                    local_58 = v62;
                    v63 = *(uint128_u *)v57;
                    local_68 = v63;
                    v57->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v57 = *(uint128_u *)a1;
                    a1->f0x10_64 = v62;
                    *(uint128_u *)a1 = v63;
                    v59 = v57->f0x0_64;
                }
                v64 = *(uint64_u *)v56;
                v65 = v64 == v59;
                if (__builtin_expect(!!(v64 < v59 || (v65 && ((*(uint32_u *)((void *)a2 - 8) >> 21) & 3) > ((v57->f0x10_32 >> 21) & 3))), 0)) {
                    v66 = (void *)a2 - 8;
                    v67 = *(uint64_u *)v66;
                    local_58 = v67;
                    v68 = *(uint128_u *)v56;
                    local_68 = v68;
                    *(uint64_u *)v66 = v57->f0x10_64;
                    v57->f0x10_64 = v67;
                    *(uint128_u *)v56 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v68;
                    v69 = a1->f0x0_64;
                    v70 = v57->f0x0_64;
                    if (v70 < v69 || (v70 == v69 && ((v57->f0x10_32 >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                        v71 = v57->f0x10_64;
                        local_58 = v71;
                        v72 = *(uint128_u *)v57;
                        local_68 = v72;
                        v57->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v57 = *(uint128_u *)a1;
                        a1->f0x10_64 = v71;
                        *(uint128_u *)a1 = v72;
                    }
                }
            } else {
                v73 = ((v58 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v74 = v73 * 24;
                v75 = (void *)a1 + v74;
                v76 = *(uint64_u *)v75;
                v77 = a1->f0x0_64;
                v78 = v76 == v77;
                if (v76 < v77 || (v78 && ((*(uint32_u *)(v75 + 16) >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                    v79 = v75 + 16;
                    v80 = *(uint64_u *)v79;
                    local_58 = v80;
                    v81 = *(uint128_u *)v75;
                    local_68 = v81;
                    *(uint64_u *)v79 = a1->f0x10_64;
                    *(uint128_u *)v75 = *(uint128_u *)a1;
                    a1->f0x10_64 = v80;
                    *(uint128_u *)a1 = v81;
                    v76 = *(uint64_u *)v75;
                }
                v82 = v73 * 48 + (uint64_t)a1;
                v83 = *(uint64_u *)v82;
                v84 = v83 == v76;
                if (v83 < v76 || (v84 && ((*(uint32_u *)(v82 + 16) >> 21) & 3) > ((*(uint32_u *)(v75 + 16) >> 21) & 3))) {
                    v85 = (void *)(v82 + 16);
                    v86 = *(uint64_u *)v85;
                    local_58 = v86;
                    v87 = *(uint128_u *)v82;
                    local_68 = v87;
                    v88 = v75 + 16;
                    *(uint64_u *)v85 = *(uint64_u *)v88;
                    *(uint64_u *)v88 = v86;
                    *(uint128_u *)v82 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = v87;
                    v89 = a1->f0x0_64;
                    v90 = *(uint64_u *)v75;
                    if (__builtin_expect(!!(v90 < v89 || (v90 == v89 && ((*(uint32_u *)v88 >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))), 1)) {
                        v91 = *(uint64_u *)v88;
                        local_58 = v91;
                        v92 = *(uint128_u *)v75;
                        local_68 = v92;
                        *(uint64_u *)v88 = a1->f0x10_64;
                        *(uint128_u *)v75 = *(uint128_u *)a1;
                        a1->f0x10_64 = v91;
                        *(uint128_u *)a1 = v92;
                    }
                }
                v93 = v57->f0x0_64;
                v94 = ((-v73 << 1) - v73) << 3;
                v95 = (void *)v57 + v94;
                v96 = *(uint64_u *)v95;
                v97 = v93 == v96;
                if (v93 < v96 || (v97 && ((v57->f0x10_32 >> 21) & 3) > ((*(uint32_u *)(v95 + 16) >> 21) & 3))) {
                    v98 = v57->f0x10_64;
                    local_58 = v98;
                    v99 = *(uint128_u *)v57;
                    local_68 = v99;
                    v100 = v95 + 16;
                    v57->f0x10_64 = *(uint64_u *)v100;
                    *(uint128_u *)v57 = *(uint128_u *)v95;
                    *(uint64_u *)v100 = v98;
                    *(uint128_u *)v95 = v99;
                    v93 = v57->f0x0_64;
                }
                v101 = (void *)v57 + v74;
                v102 = *(uint64_u *)v101;
                v103 = v102 == v93;
                if (v102 < v93 || (v103 && ((*(uint32_u *)(v101 + 16) >> 21) & 3) > ((v57->f0x10_32 >> 21) & 3))) {
                    v104 = v101 + 16;
                    v105 = *(uint64_u *)v104;
                    local_58 = v105;
                    v106 = *(uint128_u *)v101;
                    local_68 = v106;
                    *(uint64_u *)v104 = v57->f0x10_64;
                    v57->f0x10_64 = v105;
                    *(uint128_u *)v101 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v106;
                    v107 = *(uint64_u *)v95;
                    v108 = v57->f0x0_64;
                    if (__builtin_expect(!!(v108 < v107 || (v108 == v107 && ((v57->f0x10_32 >> 21) & 3) > ((*(uint32_u *)(v95 + 16) >> 21) & 3))), 1)) {
                        v109 = v57->f0x10_64;
                        local_58 = v109;
                        v110 = *(uint128_u *)v57;
                        local_68 = v110;
                        v111 = v95 + 16;
                        v57->f0x10_64 = *(uint64_u *)v111;
                        *(uint128_u *)v57 = *(uint128_u *)v95;
                        *(uint64_u *)v111 = v109;
                        *(uint128_u *)v95 = v110;
                    }
                }
                v112 = v56 + v94;
                v113 = v73 << 1;
                v114 = *(uint64_u *)v112;
                v115 = v56 + (((-v113 << 1) - v113) << 3);
                v116 = *(uint64_u *)v115;
                v117 = v114 == v116;
                if (v114 < v116 || (v117 && ((*(uint32_u *)(v112 + 16) >> 21) & 3) > ((*(uint32_u *)(v115 + 16) >> 21) & 3))) {
                    v118 = v112 + 16;
                    v119 = *(uint64_u *)v118;
                    local_58 = v119;
                    v120 = *(uint128_u *)v112;
                    local_68 = v120;
                    v121 = v115 + 16;
                    *(uint64_u *)v118 = *(uint64_u *)v121;
                    *(uint128_u *)v112 = *(uint128_u *)v115;
                    *(uint64_u *)v121 = v119;
                    *(uint128_u *)v115 = v120;
                    v114 = *(uint64_u *)v112;
                }
                v122 = *(uint64_u *)v56;
                v123 = v122 == v114;
                if (v122 < v114 || (v123 && ((*(uint32_u *)((void *)a2 - 8) >> 21) & 3) > ((*(uint32_u *)(v112 + 16) >> 21) & 3))) {
                    v124 = (void *)a2 - 8;
                    v125 = *(uint64_u *)v124;
                    local_58 = v125;
                    v126 = *(uint128_u *)v56;
                    local_68 = v126;
                    v127 = v112 + 16;
                    *(uint64_u *)v124 = *(uint64_u *)v127;
                    *(uint64_u *)v127 = v125;
                    *(uint128_u *)v56 = *(uint128_u *)v112;
                    *(uint128_u *)v112 = v126;
                    v128 = *(uint64_u *)v115;
                    v129 = *(uint64_u *)v112;
                    if (__builtin_expect(!!(v129 < v128 || (v129 == v128 && ((*(uint32_u *)v127 >> 21) & 3) > ((*(uint32_u *)(v115 + 16) >> 21) & 3))), 1)) {
                        v130 = *(uint64_u *)v127;
                        local_58 = v130;
                        v131 = *(uint128_u *)v112;
                        local_68 = v131;
                        v132 = v115 + 16;
                        *(uint64_u *)v127 = *(uint64_u *)v132;
                        *(uint128_u *)v112 = *(uint128_u *)v115;
                        *(uint64_u *)v132 = v130;
                        *(uint128_u *)v115 = v131;
                    }
                }
                v133 = v57->f0x0_64;
                v134 = *(uint64_u *)v75;
                v135 = v133 == v134;
                if (v133 < v134 || (v135 && ((v57->f0x10_32 >> 21) & 3) > ((*(uint32_u *)(v75 + 16) >> 21) & 3))) {
                    v136 = v57->f0x10_64;
                    local_58 = v136;
                    v137 = *(uint128_u *)v57;
                    local_68 = v137;
                    v138 = v75 + 16;
                    v57->f0x10_64 = *(uint64_u *)v138;
                    *(uint128_u *)v57 = *(uint128_u *)v75;
                    *(uint64_u *)v138 = v136;
                    *(uint128_u *)v75 = v137;
                    v133 = v57->f0x0_64;
                }
                v139 = *(uint64_u *)v112;
                if (v139 < v133 || (v139 == v133 && ((*(uint32_u *)(v112 + 16) >> 21) & 3) > ((v57->f0x10_32 >> 21) & 3))) {
                    v140 = v112 + 16;
                    v141 = *(uint64_u *)v140;
                    local_58 = v141;
                    v142 = *(uint128_u *)v112;
                    local_68 = v142;
                    *(uint64_u *)v140 = v57->f0x10_64;
                    v57->f0x10_64 = v141;
                    *(uint128_u *)v112 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v142;
                    v143 = *(uint64_u *)v75;
                    v144 = v57->f0x0_64;
                    if (__builtin_expect(!!(v144 >= v143), 1)) {
                        if (v144 != v143) goto L_b25;
                        if (((v57->f0x10_32 >> 21) & 3) <= ((*(uint32_u *)(v75 + 16) >> 21) & 3)) goto L_b25;
                    }
                    v145 = v57->f0x10_64;
                    local_58 = v145;
                    v146 = *(uint128_u *)v57;
                    local_68 = v146;
                    v147 = v75 + 16;
                    v57->f0x10_64 = *(uint64_u *)v147;
                    *(uint128_u *)v57 = *(uint128_u *)v75;
                    *(uint64_u *)v147 = v145;
                    *(uint128_u *)v75 = v146;
                }
            }
        L_b25:
            v148 = v57->f0x0_64;
            v149 = v57;
            for (;;) {
                v150 = (void *)v149 - 24;
                v151 = v150->f0x0_64;
                if (v151 != v148 || ((v149->f0x10_32 ^ *(uint32_u *)((void *)v149 - 8)) & 0x600000) != 0) break;
                if ((uint64_t)v150 <= (uint64_t)a1) {
                    v149 = v150;
                    break;
                }
                v148 = v151;
                v149 = v150;
            }
            v152 = (void *)v57 + 24;
            if ((uint64_t)v152 < (uint64_t)a2) {
                v153 = v149->f0x0_64;
                for (;;) {
                    v154 = v152->f0x0_64;
                    v155 = v154 == v153;
                    if (v154 < v153) break;
                    if (v155) {
                        if (((v149->f0x10_32 ^ v152->f0x10_32) & 0x600000) != 0) break;
                    } else if (v154 > v153) break;
                    if ((uint64_t)&v152->f0x18_64 >= (uint64_t)a2) {
                        v152 = (void *)v152 + 24;
                        break;
                    }
                    v152 = (void *)v152 + 24;
                }
            }
            v156 = v152;
            v157 = v149;
            for (;;) {
                if ((uint64_t)v152 < (uint64_t)a2) {
                    v158 = v149->f0x0_64;
                    v159 = v152->f0x0_64;
                    if (v158 < v159) {
                        v152 = (void *)v152 + 24;
                        continue;
                    }
                    if (v158 != v159) {
                        if (v158 > v159) goto L_145513f7d;
                    } else {
                        v160 = (v149->f0x10_32 >> 21) & 3;
                        v161 = (v152->f0x10_32 >> 21) & 3;
                        if (v160 > v161) {
                            v152 = (void *)v152 + 24;
                            continue;
                        }
                        if (v160 < v161) goto L_145513f7d;
                    }
                    if (v152 == v156) {
                        v156 = (void *)v156 + 24;
                    } else {
                        v162 = v156->f0x10_64;
                        local_58 = v162;
                        v163 = *(uint128_u *)v156;
                        local_68 = v163;
                        v156->f0x10_64 = v152->f0x10_64;
                        *(uint128_u *)v156 = *(uint128_u *)v152;
                        v152->f0x10_64 = v162;
                        *(uint128_u *)v152 = v163;
                        v156 = (void *)v156 + 24;
                    }
                    v152 = (void *)v152 + 24;
                    continue;
                }
            L_145513f7d:
                if ((uint64_t)v157 <= (uint64_t)a1) {
                    v164 = v157;
                } else {
                    do {
                        v165 = v149->f0x0_64;
                        v164 = (void *)v157 - 24;
                        v166 = v164->f0x0_64;
                        if (v166 >= v165) {
                            if (v166 != v165) {
                                if (v166 > v165) {
                                    v164 = v157;
                                    break;
                                }
                            } else {
                                v167 = (*(uint32_u *)((void *)v157 - 8) >> 21) & 3;
                                v168 = (v149->f0x10_32 >> 21) & 3;
                                if (v167 > v168) goto continue_b40;
                                if (v167 < v168) {
                                    v164 = v157;
                                    break;
                                }
                            }
                            v169 = (void *)v149 - 24;
                            if (v157 == v149) {
                                v149 = v169;
                            } else {
                                v170 = (void *)v149 - 8;
                                v171 = *(uint64_u *)v170;
                                local_58 = v171;
                                v172 = *(uint128_u *)v169;
                                local_68 = v172;
                                v173 = (void *)v157 - 8;
                                *(uint64_u *)v170 = *(uint64_u *)v173;
                                *(uint128_u *)v169 = *(uint128_u *)v164;
                                *(uint64_u *)v173 = v171;
                                *(uint128_u *)v164 = v172;
                                v149 = v169;
                            }
                        }
                    continue_b40:
                        v157 = v164;
                    } while ((uint64_t)v157 > (uint64_t)a1);
                }
                if ((void *)v152 == a2 && (void *)v164 == a1) break;
                if ((void *)v164 == a1) {
                    if (v156 != v152) {
                        v174 = v149->f0x10_64;
                        v175 = *(uint128_u *)v149;
                        v149->f0x10_64 = v156->f0x10_64;
                        *(uint128_u *)v149 = *(uint128_u *)v156;
                        v156->f0x10_64 = v174;
                        *(uint128_u *)v156 = v175;
                    }
                    v176 = v149->f0x10_64;
                    local_58 = v176;
                    v177 = *(uint128_u *)v149;
                    local_68 = v177;
                    v149->f0x10_64 = v152->f0x10_64;
                    *(uint128_u *)v149 = *(uint128_u *)v152;
                    v152->f0x10_64 = v176;
                    *(uint128_u *)v152 = v177;
                    v152 = (void *)v152 + 24;
                    v149 = (void *)v149 + 24;
                    v156 = (void *)v156 + 24;
                    v157 = v164;
                } else {
                    v157 = (void *)v164 - 24;
                    if ((void *)v152 == a2) {
                        v178 = (void *)v149 - 24;
                        if (v164 != v149) {
                            v179 = (void *)v164 - 8;
                            v180 = *(uint64_u *)v179;
                            v181 = *(uint128_u *)v157;
                            v182 = (void *)v149 - 8;
                            *(uint64_u *)v179 = *(uint64_u *)v182;
                            *(uint64_u *)v182 = v180;
                            *(uint128_u *)v157 = *(uint128_u *)v178;
                            *(uint128_u *)v178 = v181;
                        }
                        v183 = (void *)v149 - 8;
                        v184 = *(uint64_u *)v183;
                        local_58 = v184;
                        v185 = *(uint128_u *)v178;
                        local_68 = v185;
                        v186 = (void *)v156 - 8;
                        *(uint64_u *)v183 = *(uint64_u *)v186;
                        v156 = (void *)v156 - 24;
                        *(uint128_u *)v178 = *(uint128_u *)v156;
                        *(uint64_u *)v186 = v184;
                        *(uint128_u *)v156 = v185;
                        v149 = v178;
                    } else {
                        v187 = v152->f0x10_64;
                        local_58 = v187;
                        v188 = *(uint128_u *)v152;
                        local_68 = v188;
                        v189 = (void *)v164 - 8;
                        v152->f0x10_64 = *(uint64_u *)v189;
                        *(uint128_u *)v152 = *(uint128_u *)v157;
                        *(uint64_u *)v189 = v187;
                        *(uint128_u *)v157 = v188;
                        v152 = (void *)v152 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v149 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v156)) {
                sub_145513dc0(a1, v149, a3);
                v2 = a2;
                a1 = v156;
            } else {
                sub_145513dc0(v156, a2, a3);
                v2 = v149;
                a2 = v149;
                v156 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v156;
    }
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v190 = a1;
    v191 = (void *)a1 + 24;
    for (;;) {
        v192 = v190->f0x18_64;
        v193 = v190->f0x20_64;
        v194 = v190->f0x28_32;
        v195 = v190->f0x2c_32;
        v196 = a1->f0x0_64;
        if (v192 >= v196) {
            v197 = (v194 >> 21) & 3;
            if (v192 != v196 || v197 <= ((a1->f0x10_32 >> 21) & 3)) {
                v198 = v191;
                for (;;) {
                    v199 = (void *)v198 - 24;
                    v200 = v199->f0x0_64;
                    v201 = v192 == v200;
                    if (v192 >= v200 && (!v201 || v197 <= ((*(uint32_u *)((void *)v198 - 8) >> 21) & 3))) break;
                    v198->f0x10_64 = *(uint64_u *)((void *)v198 - 8);
                    *(uint128_u *)v198 = *(uint128_u *)v199;
                    v198 = v199;
                }
                v198->f0x0_64 = v192;
                goto continue_b54;
            }
        }
        sub_140301860(a1, v191, (void *)v190 + 48);
        a1->f0x0_64 = v192;
        v198 = a1;
    continue_b54:
        v198->f0x8_64 = v193;
        v198->f0x10_32 = v194;
        v198->f0x14_32 = v195;
        if ((void *)&v191->f0x18_64 == a2) {
            return;
        }
        v190 = v191;
        v191 = (void *)v191 + 24;
    }
}
