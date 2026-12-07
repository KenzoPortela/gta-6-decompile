#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d987e0.h"
#include "americas/src/sub_story/game/stats/stats_143d985a0.h"

void sub_143d987e0(struct s_143d987e0_0 *a1, struct s_143d987e0_1 *a2, void *a3)
{
    void *rbx;
    void *v1, *v12, *v14, *v16, *v23, *v27, *v29, *v31, *v34, *v36, *v38, *v39, *v40, *v42, *v44, *v46,
        *v51, *v52, *v54, *v57, *v59, *v61, *v64, *v65, *v66, *v67, *v71, *v73, *v75, *v76, *v77, *v79,
        *v81, *v83, *v85, *v86, *v87, *v89, *v91, *v92, *v93, *v99, *v100, *v102, *v104, *v106, *v108,
        *v111, *v112, *v113, *v129, *v131, *v133, *v134, *v135, *v137, *v154, *v155, *v156, *v157, *v158,
        *v159, *v161, *v162, *v163, *v166, *v167, *v169;
    uint64_t v2;
    struct s_143d987e0_1 *v3, *v11, *v114, *v117, *v124, *v127, *v148;
    int32_t v4, v5, v6, v10, v18, v19, v24, v26, v33, v43, v45, v47, v48, v55, v63, v68, v69, v70, v80,
        v90, v94, v95, v96, v103, v110, v118, v119, v125, v126;
    uint8_t v7, v13, v28, v35, v49, v58, v72, v82, v97, v105, v121, v130, v140, v142, v144, v146, v165;
    uint64_t v8, v15, v20, v21, v22, v25, v30, v37, v50, v56, v60, v74, v84, v98, v107, v122, v132, v141,
        v145, v151;
    uint32_t v9, v17, v32, v41, v53, v62, v78, v88, v101, v109, v120, v123, v128, v136, v138, v139, v143,
        v147, v149, v150, v152, v153, v164, v168;
    struct s_143d987e0_32 *v115, *v116, *v160;

    v1 = a3 - 32;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 5;
    v3 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6 << 5);
    if (v2 < 41) {
        v5 = a2->f0x0_32;
        v4 = v3->f0x0_32;
        if (v4 >= v5) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_8;
            v8 = v3->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x8_8 = 1;
            v3->f0x0_32 = v5;
            v3->f0x8_8 = a2->f0x8_8;
            v3->f0x10_64 = a2->f0x10_64;
            a2->f0x0_32 = v4;
            a2->f0x8_8 = v7;
            a2->f0x10_64 = v8;
            v9 = v3->f0x18_32;
            v3->f0x18_32 = a2->f0x18_32;
            v3->f0x18_32 = 0;
            a2->f0x18_32 = v9;
            v6 = v3->f0x0_32;
        }
        v10 = *(uint32_u *)v1;
        if (v10 >= v6) {
            v11 = v3;
        } else {
            v12 = a3 - 24;
            v13 = *(uint8_t *)v12;
            v14 = a3 - 16;
            v15 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            *(uint8_t *)v12 = 1;
            *(uint32_u *)v1 = v6;
            *(uint8_t *)v12 = v3->f0x8_8;
            *(uint64_u *)v14 = v3->f0x10_64;
            v3->f0x0_32 = v10;
            v3->f0x8_8 = v13;
            v3->f0x10_64 = v15;
            v16 = a3 - 8;
            v17 = *(uint64_u *)v16;
            *(uint32_u *)v16 = v3->f0x18_32;
            *(uint32_u *)v16 = 0;
            v3->f0x18_32 = v17;
            v18 = a2->f0x0_32;
            if (v10 >= v18) {
                v11 = v3;
                rbx = (void *)(uint64_t)(uint32_t)v18;
            } else {
                v3->f0x10_64 = 0;
                v3->f0x8_8 = 1;
                v3->f0x0_32 = v18;
                v3->f0x8_8 = a2->f0x8_8;
                v3->f0x10_64 = a2->f0x10_64;
                a2->f0x0_32 = v10;
                a2->f0x8_8 = v13;
                a2->f0x10_64 = v15;
                v3->f0x18_32 = a2->f0x18_32;
                v3->f0x18_32 = 0;
                a2->f0x18_32 = v17;
                v11 = v3;
                rbx = (void *)(uint64_t)(uint32_t)v18;
            }
        }
    } else {
        v19 = a2->f0x0_32;
        v20 = (uint64_t)(v2 + 1) >> 3;
        v22 = v20 << 6;
        v21 = v20 << 5;
        v23 = (void *)a2 + v21;
        v24 = *(uint32_u *)v23;
        v25 = v22 + (uint64_t)a2;
        if (v24 >= v19) {
            v26 = v24;
        } else {
            v27 = v23 + 8;
            v28 = *(uint8_t *)v27;
            v29 = v23 + 16;
            v30 = *(uint64_u *)v29;
            *(uint64_u *)v29 = 0;
            *(uint8_t *)v27 = 1;
            *(uint32_u *)v23 = v19;
            *(uint8_t *)v27 = a2->f0x8_8;
            *(uint64_u *)v29 = a2->f0x10_64;
            a2->f0x0_32 = v24;
            a2->f0x8_8 = v28;
            a2->f0x10_64 = v30;
            v31 = v23 + 24;
            v32 = *(uint32_u *)v31;
            *(uint32_u *)v31 = a2->f0x18_32;
            *(uint32_u *)v31 = 0;
            a2->f0x18_32 = v32;
            v26 = *(uint32_u *)v23;
        }
        v33 = *(uint32_u *)v25;
        if (v33 < v26) {
            v34 = (void *)(v25 + 8);
            v35 = *(uint8_t *)v34;
            v36 = (void *)(v25 + 16);
            v37 = *(uint64_u *)v36;
            *(uint64_u *)v36 = 0;
            *(uint8_t *)v34 = 1;
            *(uint32_u *)v25 = v26;
            v38 = v23 + 8;
            *(uint8_t *)v34 = *(uint8_t *)v38;
            v39 = v23 + 16;
            *(uint64_u *)v36 = *(uint64_u *)v39;
            *(uint32_u *)v23 = v33;
            *(uint8_t *)v38 = v35;
            *(uint64_u *)v39 = v37;
            v40 = (void *)(v25 + 24);
            v41 = *(uint64_u *)v40;
            *(uint32_u *)v40 = 0;
            v42 = v23 + 24;
            *(uint32_u *)v42 = v41;
            *(uint32_u *)v40 = *(uint32_u *)v42;
            v43 = a2->f0x0_32;
            if (v33 < v43) {
                *(uint64_u *)v39 = 0;
                *(uint8_t *)v38 = 1;
                *(uint32_u *)v23 = v43;
                *(uint8_t *)v38 = a2->f0x8_8;
                *(uint64_u *)v39 = a2->f0x10_64;
                a2->f0x0_32 = v33;
                a2->f0x8_8 = v35;
                a2->f0x10_64 = v37;
                *(uint32_u *)v42 = a2->f0x18_32;
                *(uint32_u *)v42 = 0;
                a2->f0x18_32 = v41;
            }
        }
        v44 = (void *)v3 + v21;
        v45 = v3->f0x0_32;
        v46 = (void *)v3 - v21;
        v47 = *(uint32_u *)v46;
        if (v45 >= v47) {
            v48 = v45;
        } else {
            v49 = v3->f0x8_8;
            v50 = v3->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x8_8 = 1;
            v3->f0x0_32 = v47;
            v51 = v46 + 8;
            v3->f0x8_8 = *(uint8_t *)v51;
            v52 = v46 + 16;
            v3->f0x10_64 = *(uint64_u *)v52;
            *(uint8_t *)v51 = v49;
            *(uint32_u *)v46 = v45;
            *(uint64_u *)v52 = v50;
            v53 = v3->f0x18_32;
            v3->f0x18_32 = 0;
            v54 = v46 + 24;
            v3->f0x18_32 = *(uint32_u *)v54;
            v48 = v3->f0x0_32;
            *(uint32_u *)v54 = v53;
        }
        v55 = *(uint32_u *)v44;
        v56 = -v20;
        if (v55 < v48) {
            v57 = v44 + 8;
            v58 = *(uint8_t *)v57;
            v59 = v44 + 16;
            *(uint64_u *)v59 = 0;
            v60 = *(uint64_u *)v59;
            *(uint8_t *)v57 = 1;
            *(uint8_t *)v57 = v3->f0x8_8;
            *(uint32_u *)v44 = v48;
            *(uint64_u *)v59 = v3->f0x10_64;
            v3->f0x0_32 = v55;
            v3->f0x8_8 = v58;
            v3->f0x10_64 = v60;
            v61 = v44 + 24;
            v62 = *(uint64_u *)v61;
            *(uint32_u *)v61 = 0;
            *(uint32_u *)v61 = v3->f0x18_32;
            v3->f0x18_32 = v62;
            v63 = *(uint32_u *)v46;
            if (v55 < v63) {
                v3->f0x10_64 = 0;
                v3->f0x8_8 = 1;
                v3->f0x0_32 = v63;
                v64 = v46 + 8;
                v3->f0x8_8 = *(uint8_t *)v64;
                v65 = v46 + 16;
                v3->f0x10_64 = *(uint64_u *)v65;
                *(uint32_u *)v46 = v55;
                *(uint8_t *)v64 = v58;
                *(uint64_u *)v65 = v60;
                v3->f0x18_32 = 0;
                v66 = v46 + 24;
                v3->f0x18_32 = *(uint32_u *)v66;
                *(uint32_u *)v66 = v62;
            }
        }
        rbx = v1 - v22;
        v67 = v1 + (v56 << 5);
        v68 = *(uint32_u *)v67;
        v69 = *(uint32_u *)rbx;
        if (v68 >= v69) {
            v70 = v68;
        } else {
            v71 = v67 + 8;
            v72 = *(uint8_t *)v71;
            v73 = v67 + 16;
            v74 = *(uint64_u *)v73;
            *(uint64_u *)v73 = 0;
            *(uint8_t *)v71 = 1;
            *(uint32_u *)v67 = v69;
            v75 = rbx + 8;
            *(uint8_t *)v71 = *(uint8_t *)v75;
            v76 = rbx + 16;
            *(uint64_u *)v73 = *(uint64_u *)v76;
            *(uint32_u *)rbx = v68;
            *(uint8_t *)v75 = v72;
            *(uint64_u *)v76 = v74;
            v77 = v67 + 24;
            v78 = *(uint32_u *)v77;
            *(uint32_u *)v77 = 0;
            v79 = rbx + 24;
            *(uint32_u *)v77 = *(uint32_u *)v79;
            *(uint32_u *)v79 = v78;
            v70 = *(uint32_u *)v67;
        }
        v80 = *(uint32_u *)v1;
        if (v80 < v70) {
            v81 = a3 - 24;
            v82 = *(uint8_t *)v81;
            v83 = a3 - 16;
            v84 = *(uint64_u *)v83;
            *(uint64_u *)v83 = 0;
            *(uint8_t *)v81 = 1;
            *(uint32_u *)v1 = v70;
            v85 = v67 + 8;
            *(uint8_t *)v81 = *(uint8_t *)v85;
            v86 = v67 + 16;
            *(uint64_u *)v83 = *(uint64_u *)v86;
            *(uint32_u *)v67 = v80;
            *(uint8_t *)v85 = v82;
            *(uint64_u *)v86 = v84;
            v87 = a3 - 8;
            v88 = *(uint64_u *)v87;
            *(uint32_u *)v87 = 0;
            v89 = v67 + 24;
            *(uint32_u *)v87 = *(uint32_u *)v89;
            *(uint32_u *)v89 = v88;
            v90 = *(uint32_u *)rbx;
            if (v80 < v90) {
                *(uint64_u *)v86 = 0;
                *(uint8_t *)v85 = 1;
                *(uint32_u *)v67 = v90;
                v91 = rbx + 8;
                *(uint8_t *)v85 = *(uint8_t *)v91;
                v92 = rbx + 16;
                *(uint64_u *)v86 = *(uint64_u *)v92;
                *(uint8_t *)v91 = v82;
                *(uint32_u *)rbx = v80;
                *(uint64_u *)v92 = v84;
                *(uint32_u *)v89 = 0;
                v93 = rbx + 24;
                *(uint32_u *)v93 = v88;
                *(uint32_u *)v89 = *(uint32_u *)v93;
            }
        }
        v94 = v3->f0x0_32;
        v95 = *(uint32_u *)v23;
        if (v94 >= v95) {
            v96 = v94;
        } else {
            v97 = v3->f0x8_8;
            v98 = v3->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x8_8 = 1;
            v3->f0x0_32 = v95;
            v99 = v23 + 8;
            v3->f0x8_8 = *(uint8_t *)v99;
            v100 = v23 + 16;
            v3->f0x10_64 = *(uint64_u *)v100;
            *(uint32_u *)v23 = v94;
            *(uint8_t *)v99 = v97;
            *(uint64_u *)v100 = v98;
            v101 = v3->f0x18_32;
            v3->f0x18_32 = 0;
            v102 = v23 + 24;
            v3->f0x18_32 = *(uint32_u *)v102;
            *(uint32_u *)v102 = v101;
            v96 = v3->f0x0_32;
        }
        v103 = *(uint32_u *)v67;
        if (v103 >= v96) {
            v11 = v3;
        } else {
            v104 = v67 + 8;
            v105 = *(uint8_t *)v104;
            rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v105);
            v106 = v67 + 16;
            *(uint64_u *)v106 = 0;
            v107 = *(uint64_u *)v106;
            *(uint8_t *)v104 = 1;
            *(uint32_u *)v67 = v96;
            *(uint8_t *)v104 = v3->f0x8_8;
            *(uint64_u *)v106 = v3->f0x10_64;
            v3->f0x0_32 = v103;
            v3->f0x8_8 = v105;
            v3->f0x10_64 = v107;
            v108 = v67 + 24;
            *(uint32_u *)v108 = 0;
            v109 = *(uint64_u *)v108;
            *(uint32_u *)v108 = v3->f0x18_32;
            v3->f0x18_32 = v109;
            v110 = *(uint32_u *)v23;
            if (v103 >= v110) {
                v11 = v3;
            } else {
                v3->f0x10_64 = 0;
                v3->f0x8_8 = 1;
                v3->f0x0_32 = v110;
                v111 = v23 + 8;
                v3->f0x8_8 = *(uint8_t *)v111;
                v112 = v23 + 16;
                v3->f0x10_64 = *(uint64_u *)v112;
                *(uint32_u *)v23 = v103;
                *(uint8_t *)v111 = v105;
                *(uint64_u *)v112 = v107;
                v3->f0x18_32 = 0;
                v113 = v23 + 24;
                v3->f0x18_32 = *(uint32_u *)v113;
                *(uint32_u *)v113 = v109;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v114 = (void *)v11 - 32;
        if (v11->f0x0_32 != v114->f0x0_32) break;
        v11 = v114;
    }
    v115 = (void *)v3 + 32;
    while ((uint64_t)v115 < (uint64_t)a3) {
        if (v11->f0x0_32 != v115->f0x0_32) break;
        v115 = (void *)v115 + 32;
    }
    v116 = v115;
    v117 = v11;
    for (;;) {
        if ((uint64_t)v115 < (uint64_t)a3) {
            v118 = v11->f0x0_32;
            v119 = v115->f0x0_32;
            if (__builtin_expect(!!(v118 >= v119), 0)) {
                if (v118 > v119) goto L_143d98dcf;
                if (v115 != v116) {
                    v120 = v116->f0x0_32;
                    v121 = v116->f0x8_8;
                    v122 = v116->f0x10_64;
                    v116->f0x10_64 = 0;
                    v116->f0x8_8 = 1;
                    v116->f0x0_32 = v119;
                    v116->f0x8_8 = v115->f0x8_8;
                    v116->f0x10_64 = v115->f0x10_64;
                    v115->f0x0_32 = v120;
                    v115->f0x8_8 = v121;
                    v115->f0x10_64 = v122;
                    v123 = v116->f0x18_32;
                    v116->f0x18_32 = v115->f0x18_32;
                    v116->f0x18_32 = 0;
                    v115->f0x18_32 = v123;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v121);
                }
                v116 = (void *)v116 + 32;
            }
            v115 = (void *)v115 + 32;
            continue;
        }
    L_143d98dcf:
        if ((uint64_t)v117 <= (uint64_t)a2) {
            v124 = v117;
        } else {
            do {
                v124 = (void *)v117 - 32;
                v125 = v124->f0x0_32;
                v126 = v11->f0x0_32;
                if (v125 >= v126) {
                    if (v125 > v126) {
                        v124 = v117;
                        goto L_b50;
                    }
                    v127 = (void *)v11 - 32;
                    if (v117 == v11) {
                        v11 = v127;
                    } else {
                        v128 = v127->f0x0_32;
                        v129 = (void *)v11 - 24;
                        v130 = *(uint8_t *)v129;
                        v131 = (void *)v11 - 16;
                        v132 = *(uint64_u *)v131;
                        *(uint64_u *)v131 = 0;
                        *(uint8_t *)v129 = 1;
                        v127->f0x0_32 = v125;
                        v133 = (void *)v117 - 24;
                        *(uint8_t *)v129 = *(uint8_t *)v133;
                        v134 = (void *)v117 - 16;
                        *(uint64_u *)v131 = *(uint64_u *)v134;
                        v124->f0x0_32 = v128;
                        *(uint8_t *)v133 = v130;
                        *(uint64_u *)v134 = v132;
                        v135 = (void *)v11 - 8;
                        v136 = *(uint32_u *)v135;
                        *(uint32_u *)v135 = 0;
                        v137 = (void *)v117 - 8;
                        *(uint32_u *)v137 = v136;
                        *(uint32_u *)v135 = *(uint32_u *)v137;
                        v11 = v127;
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v130);
                    }
                }
                v117 = v124;
            } while ((uint64_t)v117 > (uint64_t)a2);
        }
    L_b50:
        if (v115 == a3 && v124 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v116;
            return;
        }
        if (v124 == a2) {
            v138 = v11->f0x0_32;
            if (v116 == v115) {
                v139 = v138;
            } else {
                v140 = v11->f0x8_8;
                v141 = v11->f0x10_64;
                v11->f0x10_64 = 0;
                v11->f0x8_8 = 1;
                v11->f0x0_32 = v116->f0x0_32;
                v142 = v116->f0x8_8;
                v11->f0x8_8 = v142;
                v11->f0x10_64 = v116->f0x10_64;
                v116->f0x0_32 = v138;
                v116->f0x8_8 = v140;
                v116->f0x10_64 = v141;
                v143 = v11->f0x18_32;
                v11->f0x18_32 = 0;
                v11->f0x18_32 = v116->f0x18_32;
                v116->f0x18_32 = v143;
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v142);
                v139 = v11->f0x0_32;
            }
            v144 = v11->f0x8_8;
            v145 = v11->f0x10_64;
            v11->f0x10_64 = 0;
            v11->f0x8_8 = 1;
            v11->f0x0_32 = v115->f0x0_32;
            v146 = v115->f0x8_8;
            v11->f0x8_8 = v146;
            v11->f0x10_64 = v115->f0x10_64;
            v115->f0x0_32 = v139;
            v115->f0x8_8 = v144;
            v115->f0x10_64 = v145;
            v147 = v11->f0x18_32;
            v11->f0x18_32 = 0;
            v11->f0x18_32 = v115->f0x18_32;
            v115->f0x18_32 = v147;
            v115 = (void *)v115 + 32;
            v11 = (void *)v11 + 32;
            v116 = (void *)v116 + 32;
            rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v146);
            v117 = a2;
        } else {
            v117 = (void *)v124 - 32;
            if (v115 == a3) {
                v148 = (void *)v11 - 32;
                v149 = v148->f0x0_32;
                if (v124 == v11) {
                    v150 = v149;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)((void *)v11 - 24));
                    v151 = *(uint64_u *)((void *)v11 - 16);
                    v152 = *(uint64_u *)((void *)v11 - 8);
                } else {
                    v153 = v117->f0x0_32;
                    v154 = (void *)v124 - 24;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v154);
                    v155 = (void *)v124 - 16;
                    v151 = *(uint64_u *)v155;
                    v156 = (void *)v124 - 8;
                    v152 = *(uint64_u *)v156;
                    *(uint64_u *)v155 = 0;
                    *(uint32_u *)v156 = 0;
                    *(uint8_t *)v154 = 1;
                    v117->f0x0_32 = v149;
                    *(uint8_t *)v154 = *(uint8_t *)((void *)v11 - 24);
                    *(uint64_u *)v155 = *(uint64_u *)((void *)v11 - 16);
                    *(uint32_u *)v156 = *(uint32_u *)((void *)v11 - 8);
                    v148->f0x0_32 = v153;
                    v150 = v153;
                }
                v157 = (void *)v11 - 16;
                *(uint64_u *)v157 = 0;
                v158 = (void *)v11 - 8;
                *(uint32_u *)v158 = 0;
                v159 = (void *)v11 - 24;
                *(uint8_t *)v159 = 1;
                v160 = (void *)v116 - 32;
                v148->f0x0_32 = v160->f0x0_32;
                v161 = (void *)v116 - 24;
                *(uint8_t *)v159 = *(uint8_t *)v161;
                v162 = (void *)v116 - 16;
                *(uint64_u *)v157 = *(uint64_u *)v162;
                v163 = (void *)v116 - 8;
                *(uint32_u *)v158 = *(uint32_u *)v163;
                v160->f0x0_32 = v150;
                *(uint8_t *)v161 = (uint8_t)(uint64_t)rbx;
                *(uint64_u *)v162 = v151;
                *(uint32_u *)v163 = v152;
                v11 = v148;
                v116 = v160;
            } else {
                v164 = v115->f0x0_32;
                v165 = v115->f0x8_8;
                rbx = (void *)v115->f0x10_64;
                v115->f0x10_64 = 0;
                v115->f0x8_8 = 1;
                v115->f0x0_32 = v117->f0x0_32;
                v166 = (void *)v124 - 24;
                v115->f0x8_8 = *(uint8_t *)v166;
                v167 = (void *)v124 - 16;
                v115->f0x10_64 = *(uint64_u *)v167;
                v117->f0x0_32 = v164;
                *(uint8_t *)v166 = v165;
                *(ptr_u *)v167 = rbx;
                v168 = v115->f0x18_32;
                v115->f0x18_32 = 0;
                v169 = (void *)v124 - 8;
                v115->f0x18_32 = *(uint32_u *)v169;
                *(uint32_u *)v169 = v168;
                v115 = (void *)v115 + 32;
            }
        }
    }
}
