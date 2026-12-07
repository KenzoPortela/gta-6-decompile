#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143505ff0.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"

void sub_143505ff0(struct s_143505ff0_0 *a1, struct s_143505ff0_1 *a2, void *a3)
{
    void *v1, *v12, *v14, *v25, *v26, *v29, *v31, *v35, *v37, *v38, *v40, *v47, *v50, *v51, *v54, *v56,
        *v60, *v62, *v68, *v70, *v72, *v73, *v75, *v76, *v78, *v80, *v81, *v83, *v86, *v88, *v89, *v91,
        *v96, *v98, *v104, *v106, *v109, *v111, *v117, *v119, *v125, *v142, *v144, *v146, *v147, *v149,
        *v157, *v159, *v160, *v162, *v164, *v166, *v167, *v169, *v172, *v174;
    uint64_t v2, v7, v8, v9, v13, v15, v16, v19, v20, v21, v23, v24, v28, v30, v32, v33, v36, v39, v41,
        v44, v45, v46, v49, v53, v55, v57, v59, v61, v63, v64, v67, v69, v71, v79, v82, v84, v87, v90,
        v92, v95, v97, v99, v103, v105, v107, v110, v112, v113, v116, v118, v120, v135, v136, v137, v145,
        v148, v150, v151, v152, v153, v154, v155, v156, v158, v161, v163, v165, v168, v170, v171, v173,
        v175;
    struct s_143505ff0_1 *v3, *v11, *v123, *v131, *v138, *v143;
    float v4, v5, v6, v10, v17, v18, v22, v27, v34, v42, v43, v48, v52, v58, v65, v66, v74, v77, v85,
        v93, v94, v100, v101, v102, v108, v114, v115, v121, v122, v127, v128, v132, v133, v139, v140;
    bool v124, v129, v134, v141;
    struct s_143505ff0_32 *v126, *v130;
    uint8_t local_40[14];

    v1 = a3 - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    if ((int64_t)v2 < 961) {
        v5 = a2->f0x10_f32;
        v4 = v3->f0x10_f32;
        if (v5 > v4 || (!(v4 > v5) && v3->f0x8_64 >= a2->f0x8_64)) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v7;
            v3->f0xe_64 = a2->f0xe_64;
            v8 = a2->f0x8_64;
            v3->f0x8_64 = v8;
            v9 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v9;
            v6 = v3->f0x10_f32;
        }
        v10 = *(float_u *)(a3 - 8);
        if (v6 > v10 || (!(v10 > v6) && *(uint64_u *)(a3 - 16) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v12 = a3 - 16;
            v13 = *(uint64_u *)v12;
            v14 = a3 - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v14;
            *(uint64_u *)local_40 = v13;
            *(uint64_u *)v14 = v3->f0xe_64;
            v15 = v3->f0x8_64;
            *(uint64_u *)v12 = v15;
            v16 = *(uint64_u *)local_40;
            v3->f0x8_64 = v16;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v17 = v3->f0x10_f32;
            v18 = a2->f0x10_f32;
            if (v18 > v17 || (!(v17 > v18) && v3->f0x8_64 >= a2->f0x8_64)) {
                v11 = v3;
            } else {
                v19 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v19;
                v20 = a2->f0x8_64;
                v3->f0xe_64 = a2->f0xe_64;
                v3->f0x8_64 = v20;
                v21 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v21;
                v11 = v3;
            }
        }
    } else {
        v22 = a2->f0x10_f32;
        v23 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v24 = v23 * 24;
        v25 = (void *)a2 + v24;
        v26 = v25 + 16;
        v27 = *(float_u *)v26;
        v28 = v23 * 48 + (uint64_t)a2;
        if (!(v22 > v27) && (v27 > v22 || *(uint64_u *)(v25 + 8) < a2->f0x8_64)) {
            v29 = v25 + 8;
            v30 = *(uint64_u *)v29;
            v31 = v25 + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v31;
            *(uint64_u *)local_40 = v30;
            v32 = a2->f0x8_64;
            *(uint64_u *)v31 = a2->f0xe_64;
            *(uint64_u *)v29 = v32;
            v33 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v33;
            v27 = *(float_u *)v26;
        }
        v34 = *(float_u *)(v28 + 16);
        if (__builtin_expect(!!(!(v27 > v34) && (v34 > v27 || *(uint64_u *)(v28 + 8) < *(uint64_u *)(v25 + 8))), 0)) {
            v35 = (void *)(v28 + 8);
            v36 = *(uint64_u *)v35;
            v37 = (void *)(v28 + 14);
            *(uint64_u *)&local_40[6] = *(uint64_u *)v37;
            *(uint64_u *)local_40 = v36;
            v38 = v25 + 8;
            v39 = *(uint64_u *)v38;
            v40 = v25 + 14;
            *(uint64_u *)v37 = *(uint64_u *)v40;
            *(uint64_u *)v35 = v39;
            v41 = *(uint64_u *)local_40;
            *(uint64_u *)v40 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v38 = v41;
            v42 = *(float_u *)v26;
            v43 = a2->f0x10_f32;
            if (!(v43 > v42) && (v42 > v43 || *(uint64_u *)v38 < a2->f0x8_64)) {
                v44 = *(uint64_u *)v38;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v40;
                *(uint64_u *)local_40 = v44;
                v45 = a2->f0x8_64;
                *(uint64_u *)v40 = a2->f0xe_64;
                *(uint64_u *)v38 = v45;
                v46 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v46;
            }
        }
        v47 = (void *)v3 + v24;
        v48 = v3->f0x10_f32;
        v49 = ((-v23 << 1) - v23) << 3;
        v50 = (void *)v3 + v49;
        v51 = v50 + 16;
        v52 = *(float_u *)v51;
        if (!(v52 > v48) && (v48 > v52 || v3->f0x8_64 < *(uint64_u *)(v50 + 8))) {
            v53 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v53;
            v54 = v50 + 8;
            v55 = *(uint64_u *)v54;
            v56 = v50 + 14;
            v3->f0xe_64 = *(uint64_u *)v56;
            v3->f0x8_64 = v55;
            v57 = *(uint64_u *)local_40;
            *(uint64_u *)v56 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v54 = v57;
            v48 = v3->f0x10_f32;
        }
        v58 = *(float_u *)(v47 + 16);
        v59 = v23 << 1;
        if (!(v48 > v58) && (v58 > v48 || *(uint64_u *)(v47 + 8) < v3->f0x8_64)) {
            v60 = v47 + 8;
            v61 = *(uint64_u *)v60;
            v62 = v47 + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v62;
            *(uint64_u *)local_40 = v61;
            v63 = v3->f0x8_64;
            *(uint64_u *)v62 = v3->f0xe_64;
            *(uint64_u *)v60 = v63;
            v64 = *(uint64_u *)local_40;
            v3->f0x8_64 = v64;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v65 = v3->f0x10_f32;
            v66 = *(float_u *)v51;
            if (!(v66 > v65) && (v65 > v66 || v3->f0x8_64 < *(uint64_u *)(v50 + 8))) {
                v67 = v3->f0x8_64;
                *(uint64_u *)local_40 = v67;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                v68 = v50 + 8;
                v69 = *(uint64_u *)v68;
                v70 = v50 + 14;
                v3->f0xe_64 = *(uint64_u *)v70;
                v3->f0x8_64 = v69;
                v71 = *(uint64_u *)local_40;
                *(uint64_u *)v70 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v68 = v71;
            }
        }
        v72 = v1 + v49;
        v73 = v72 + 16;
        v74 = *(float_u *)v73;
        v75 = v1 + (((-v59 << 1) - v59) << 3);
        v76 = v75 + 16;
        v77 = *(float_u *)v76;
        if (!(v77 > v74) && (v74 > v77 || *(uint64_u *)(v72 + 8) < *(uint64_u *)(v75 + 8))) {
            v78 = v72 + 8;
            v79 = *(uint64_u *)v78;
            v80 = v72 + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v80;
            *(uint64_u *)local_40 = v79;
            v81 = v75 + 8;
            v82 = *(uint64_u *)v81;
            v83 = v75 + 14;
            *(uint64_u *)v80 = *(uint64_u *)v83;
            *(uint64_u *)v78 = v82;
            v84 = *(uint64_u *)local_40;
            *(uint64_u *)v81 = v84;
            *(uint64_u *)v83 = *(uint64_u *)&local_40[6];
            v74 = *(float_u *)v73;
        }
        v85 = *(float_u *)(a3 - 8);
        if (!(v74 > v85) && (v85 > v74 || *(uint64_u *)(a3 - 16) < *(uint64_u *)(v72 + 8))) {
            v86 = a3 - 16;
            v87 = *(uint64_u *)v86;
            v88 = a3 - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v88;
            *(uint64_u *)local_40 = v87;
            v89 = v72 + 8;
            v90 = *(uint64_u *)v89;
            v91 = v72 + 14;
            *(uint64_u *)v88 = *(uint64_u *)v91;
            *(uint64_u *)v86 = v90;
            v92 = *(uint64_u *)local_40;
            *(uint64_u *)v89 = v92;
            *(uint64_u *)v91 = *(uint64_u *)&local_40[6];
            v93 = *(float_u *)v73;
            v94 = *(float_u *)v76;
            if (!(v94 > v93) && (v93 > v94 || *(uint64_u *)v89 < *(uint64_u *)(v75 + 8))) {
                v95 = *(uint64_u *)v89;
                *(uint64_u *)local_40 = v95;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v91;
                v96 = v75 + 8;
                v97 = *(uint64_u *)v96;
                v98 = v75 + 14;
                *(uint64_u *)v91 = *(uint64_u *)v98;
                *(uint64_u *)v89 = v97;
                v99 = *(uint64_u *)local_40;
                *(uint64_u *)v98 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v96 = v99;
            }
        }
        v100 = v3->f0x10_f32;
        v101 = *(float_u *)v26;
        if (v101 > v100 || (!(v100 > v101) && v3->f0x8_64 >= *(uint64_u *)(v25 + 8))) {
            v102 = v100;
        } else {
            v103 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v103;
            v104 = v25 + 8;
            v105 = *(uint64_u *)v104;
            v106 = v25 + 14;
            v3->f0xe_64 = *(uint64_u *)v106;
            v3->f0x8_64 = v105;
            v107 = *(uint64_u *)local_40;
            *(uint64_u *)v104 = v107;
            *(uint64_u *)v106 = *(uint64_u *)&local_40[6];
            v102 = v3->f0x10_f32;
        }
        v108 = *(float_u *)v73;
        if (v102 > v108 || (!(v108 > v102) && *(uint64_u *)(v72 + 8) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v109 = v72 + 8;
            v110 = *(uint64_u *)v109;
            v111 = v72 + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v111;
            *(uint64_u *)local_40 = v110;
            v112 = v3->f0x8_64;
            *(uint64_u *)v111 = v3->f0xe_64;
            *(uint64_u *)v109 = v112;
            v113 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v113;
            v114 = v3->f0x10_f32;
            v115 = *(float_u *)v26;
            if (v115 > v114 || (!(v114 > v115) && v3->f0x8_64 >= *(uint64_u *)(v25 + 8))) {
                v11 = v3;
            } else {
                v116 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v116;
                v117 = v25 + 8;
                v118 = *(uint64_u *)v117;
                v119 = v25 + 14;
                v3->f0xe_64 = *(uint64_u *)v119;
                v3->f0x8_64 = v118;
                v120 = *(uint64_u *)local_40;
                *(uint64_u *)v119 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v117 = v120;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v121 = *(float_u *)((void *)v11 - 8);
        v122 = v11->f0x10_f32;
        v123 = (void *)v11 - 24;
        if (v122 > v121) {
            if (!(v121 > v122)) break;
            v11 = v123;
        } else {
            v124 = v121 > v122;
            if (v124) break;
            v125 = (void *)v11 - 16;
            if (*(uint64_u *)v125 < v11->f0x8_64) break;
            if (!v124 && v11->f0x8_64 < *(uint64_u *)v125) break;
            v11 = v123;
        }
    }
    v126 = (void *)v3 + 24;
    for (; (uint64_t)v126 < (uint64_t)a3; v126 = (uint64_t)v126 + 24) {
        v127 = v126->f0x10_f32;
        v128 = v11->f0x10_f32;
        if (v128 > v127) {
            if (!(v127 > v128)) break;
        } else {
            v129 = v127 > v128;
            if (v129) break;
            if (v126->f0x8_64 < v11->f0x8_64) break;
            if (!v129 && v11->f0x8_64 < v126->f0x8_64) break;
        }
    }
    v130 = v126;
    v131 = v11;
    for (;;) {
        if ((uint64_t)v126 < (uint64_t)a3) {
            v132 = v11->f0x10_f32;
            v133 = v126->f0x10_f32;
            if (__builtin_expect(!!(v133 > v132), 0)) {
                if (!(v132 > v133)) goto L_b86;
            } else {
                v134 = v132 > v133;
                if (v134) goto L_b84;
                if (v11->f0x8_64 < v126->f0x8_64) goto L_b84;
                if (!v134 && v126->f0x8_64 < v11->f0x8_64) goto L_b86;
            }
            if (v126 != v130) {
                v135 = v130->f0x8_64;
                *(uint64_u *)local_40 = v135;
                *(uint64_u *)&local_40[6] = v130->f0xe_64;
                v136 = v126->f0x8_64;
                v130->f0xe_64 = v126->f0xe_64;
                v130->f0x8_64 = v136;
                v137 = *(uint64_u *)local_40;
                v126->f0xe_64 = *(uint64_u *)&local_40[6];
                v126->f0x8_64 = v137;
            }
            v130 = (void *)v130 + 24;
        L_b84:
            v126 = (void *)v126 + 24;
            continue;
        }
    L_b86:
        if ((uint64_t)v131 <= (uint64_t)a2) {
            v138 = v131;
        } else {
            for (;;) {
                v139 = *(float_u *)((void *)v131 - 8);
                v140 = v11->f0x10_f32;
                if (__builtin_expect(!!(!(v140 > v139)), 0)) {
                    v141 = v139 > v140;
                    if (!v141) {
                        v142 = (void *)v131 - 16;
                        if (*(uint64_u *)v142 >= v11->f0x8_64) {
                            if (v141 || v11->f0x8_64 >= *(uint64_u *)v142) goto L_1435066f4;
                            break;
                        }
                    }
                    goto continue_b97;
                }
                if (!(v139 > v140)) break;
            L_1435066f4:
                v143 = (void *)v11 - 24;
                if (v131 == v11) {
                    v11 = v143;
                } else {
                    v144 = (void *)v11 - 16;
                    v145 = *(uint64_u *)v144;
                    v146 = (void *)v11 - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v146;
                    *(uint64_u *)local_40 = v145;
                    v147 = (void *)v131 - 16;
                    v148 = *(uint64_u *)v147;
                    v149 = (void *)v131 - 10;
                    *(uint64_u *)v146 = *(uint64_u *)v149;
                    v150 = *(uint64_u *)local_40;
                    *(uint64_u *)v144 = v148;
                    *(uint64_u *)v149 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v147 = v150;
                    v11 = v143;
                }
            continue_b97:
                v131 = (void *)v131 - 24;
                if ((uint64_t)v131 <= (uint64_t)a2) {
                    v138 = v131;
                    goto L_b101;
                }
            }
            v138 = v131;
        }
    L_b101:
        if (v126 == a3 && v138 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v130;
            return;
        }
        if (v138 == a2) {
            if (v130 != v126) {
                v151 = v11->f0x8_64;
                *(uint64_u *)&local_40[6] = v11->f0xe_64;
                *(uint64_u *)local_40 = v151;
                v11->f0xe_64 = v130->f0xe_64;
                v152 = v130->f0x8_64;
                v11->f0x8_64 = v152;
                v153 = *(uint64_u *)local_40;
                v130->f0xe_64 = *(uint64_u *)&local_40[6];
                v130->f0x8_64 = v153;
            }
            v154 = v11->f0x8_64;
            *(uint64_u *)&local_40[6] = v11->f0xe_64;
            *(uint64_u *)local_40 = v154;
            v11->f0xe_64 = v126->f0xe_64;
            v155 = v126->f0x8_64;
            v11->f0x8_64 = v155;
            v156 = *(uint64_u *)local_40;
            v126->f0xe_64 = *(uint64_u *)&local_40[6];
            v126->f0x8_64 = v156;
            v126 = (void *)v126 + 24;
            v11 = (void *)v11 + 24;
            v130 = (void *)v130 + 24;
            v131 = a2;
        } else {
            v131 = (void *)v138 - 24;
            if (v126 == a3) {
                if (v138 != v11) {
                    v157 = (void *)v138 - 16;
                    v158 = *(uint64_u *)v157;
                    v159 = (void *)v138 - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v159;
                    *(uint64_u *)local_40 = v158;
                    v160 = (void *)v11 - 16;
                    v161 = *(uint64_u *)v160;
                    v162 = (void *)v11 - 10;
                    *(uint64_u *)v159 = *(uint64_u *)v162;
                    *(uint64_u *)v157 = v161;
                    v163 = *(uint64_u *)local_40;
                    *(uint64_u *)v162 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v160 = v163;
                }
                v164 = (void *)v11 - 16;
                v165 = *(uint64_u *)v164;
                v166 = (void *)v11 - 10;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v166;
                *(uint64_u *)local_40 = v165;
                v167 = (void *)v130 - 16;
                v168 = *(uint64_u *)v167;
                v169 = (void *)v130 - 10;
                *(uint64_u *)v166 = *(uint64_u *)v169;
                *(uint64_u *)v164 = v168;
                v170 = *(uint64_u *)local_40;
                *(uint64_u *)v169 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v167 = v170;
                v11 = (void *)v11 - 24;
                v130 = (void *)v130 - 24;
            } else {
                v171 = v126->f0x8_64;
                *(uint64_u *)&local_40[6] = v126->f0xe_64;
                *(uint64_u *)local_40 = v171;
                v172 = (void *)v138 - 16;
                v173 = *(uint64_u *)v172;
                v174 = (void *)v138 - 10;
                v126->f0x8_64 = v173;
                v126->f0xe_64 = *(uint64_u *)v174;
                v175 = *(uint64_u *)local_40;
                *(uint64_u *)v174 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v172 = v175;
                v126 = (void *)v126 + 24;
            }
        }
    }
}
