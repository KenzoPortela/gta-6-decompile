#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a6980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e38b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a6980(struct s_1437a6980_0 *a1, struct s_1437a6980_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v6, v9, v10, v11, v12, v13, v14, v23, v35, v46, v50, v51, v54, v55, v57, v58, v61,
        v65, v66, v69, v70, v72, v73, v77, v90, v91, v94, v95, v97, v98, v109, v110, v113, v114, v116,
        v117, v121, v127, v128, v131, v132, v134, v135, v136, v137, v146, v148, v151, v152, v154, v163,
        v165, v168, v169, v171, v178, v186, v188, v191, v192, v194, v204, v206, v209, v210, v212, v220,
        v222, v225, v226, v228, v235, v237, v240, v241, v243;
    struct s_1437a6980_0 *v2, *v5, *v8, *v15, *v16, *v17, *v25, *v28, *v105, *v155, *v173;
    struct s_1437a7a90_1 *v3, *v7;
    uint32_t v18, v19, v20, v21, v24, v26, v27, v29, v31, v37, v42, v43, v44, v47, v59, v62, v74, v75,
        v78, v80, v84, v99, v101, v118, v119, v122, v174, v175, v176, v179, v180, v182, v196, v199, v200,
        v231;
    uint8_t v22, v33, v45, v60, v82, v103, v120, v177, v201, v232;
    void *v30, *v32, *v34, *v36, *v38, *v39, *v40, *v41, *v53, *v56, *v68, *v71, *v76, *v79, *v81, *v83,
        *v85, *v86, *v87, *v93, *v96, *v100, *v102, *v104, *v106, *v112, *v115, *v123, *v124, *v130, *v133,
        *v140, *v141, *v142, *v143, *v150, *v153, *v156, *v157, *v158, *v159, *v167, *v170, *v183, *v190,
        *v193, *v195, *v198, *v208, *v211, *v213, *v214, *v216, *v217, *v224, *v227, *v229, *v230, *v239,
        *v242;
    uint16_t v48, v52, v63, v67, v88, v92, v107, v111, v125, v129, v144, v149, v161, v166, v184, v189,
        v202, v207, v218, v223, v233, v238;
    struct s_1437a6980_34 *v49, *v64, *v234, *v236;
    struct s_1437a6980_36 *v89, *v108, *v126;
    int64_t v138, v139, v160;
    struct s_1437a6980_37 *v145, *v147;
    struct s_1437a6980_38 *v162, *v164;
    struct s_1437a6980_32 *v172, *v181, *v197, *v215;
    struct s_1437a6980_35 *v185, *v187, *v203, *v205;
    struct s_1437a6980_33 *v219, *v221;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[36];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1319), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 40;
                local_b8 = (uint64_t)a1;
                local_a8 = (uint64_t)a2;
                *(uint64_u *)local_98 = a3;
                local_88 = (uint64_t)v2;
                v4 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -3689348814741910323) >> 1) * 40;
                v5 = (void *)a1 + v4;
                v6 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v6 < 1601) {
                    v7 = v3;
                    v8 = a1;
                } else {
                    v9 = (v6 >> 3) * 0xcccccccccccccccd + 1;
                    v10 = v9 >> 3;
                    v11 = (v9 & 0xfffffffffffffff8) * 5;
                    v12 = v10 << 1;
                    a1 = (struct s_1437a6980_0 *)(local_b8 + v11);
                    sub_1437a7a90(local_b8, a1, v10 * 80 + local_b8);
                    v13 = -v10;
                    v14 = (v13 << 3) + (v13 << 5);
                    a2 = (struct s_1437a6980_0 *)local_a8;
                    sub_1437a7a90((void *)v5 + v14, v5, (void *)v5 + v11);
                    v7 = (void *)v3 + v14;
                    v8 = (struct s_1437a6980_0 *)local_b8;
                    sub_1437a7a90((void *)v3 + (((-v12 << 2) - v12) << 3), v7, v3);
                }
                sub_1437a7a90(a1, v5, v7);
                while ((uint64_t)v5 > (uint64_t)v8) {
                    v15 = (void *)v5 - 40;
                    if (v5->f0x0_32 != v15->f0x0_32) break;
                    v5 = v15;
                }
                v16 = (void *)v8 + v4 + 40;
                while ((uint64_t)v16 < (uint64_t)a2) {
                    if (v5->f0x0_32 != v16->f0x0_32) break;
                    v16 = (void *)v16 + 40;
                }
                a1 = v16;
                v17 = v5;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v16 < (uint64_t)a2), 0)) {
                        v18 = v5->f0x0_32;
                        v19 = v16->f0x0_32;
                        if (v18 >= v19) {
                            if (v18 > v19) goto L_1437a6f78;
                            if (v16 != a1) {
                                v20 = a1->f0x0_32;
                                v21 = a1->f0x8_32;
                                v22 = a1->f0x10_8;
                                v23 = a1->f0x18_64;
                                a1->f0x18_64 = 0;
                                a1->f0x10_8 = 1;
                                v24 = a1->f0x20_32;
                                a1->f0x20_32 = 0;
                                a1->f0x0_32 = v16->f0x0_32;
                                a1->f0x8_32 = v16->f0x8_32;
                                a1->f0x10_8 = v16->f0x10_8;
                                a1->f0x18_64 = v16->f0x18_64;
                                a1->f0x20_32 = v16->f0x20_32;
                                v16->f0x0_32 = v20;
                                v16->f0x8_32 = v21;
                                v16->f0x10_8 = v22;
                                v16->f0x18_64 = v23;
                                v16->f0x20_32 = v24;
                            }
                            a1 = (void *)a1 + 40;
                        }
                        v16 = (void *)v16 + 40;
                        continue;
                    }
                L_1437a6f78:
                    if ((uint64_t)v17 <= (uint64_t)v8) {
                        v25 = v17;
                        v2 = v5;
                    } else {
                        do {
                            v25 = (void *)v17 - 40;
                            v26 = v25->f0x0_32;
                            v27 = v5->f0x0_32;
                            if (v26 >= v27) {
                                if (v26 > v27) {
                                    v25 = v17;
                                    v2 = v5;
                                    goto L_b107;
                                }
                                v28 = (void *)v5 - 40;
                                if (v17 == v5) {
                                    v5 = v28;
                                } else {
                                    v29 = v28->f0x0_32;
                                    v30 = (void *)v5 - 32;
                                    v31 = *(uint32_u *)v30;
                                    v32 = (void *)v5 - 24;
                                    v33 = *(uint8_t *)v32;
                                    v34 = (void *)v5 - 16;
                                    v35 = *(uint64_u *)v34;
                                    *(uint64_u *)v34 = 0;
                                    *(uint8_t *)v32 = 1;
                                    v36 = (void *)v5 - 8;
                                    v37 = *(uint32_u *)v36;
                                    *(uint32_u *)v36 = 0;
                                    v28->f0x0_32 = v25->f0x0_32;
                                    v38 = (void *)v17 - 32;
                                    *(uint32_u *)v30 = *(uint32_u *)v38;
                                    v39 = (void *)v17 - 24;
                                    *(uint8_t *)v32 = *(uint8_t *)v39;
                                    v40 = (void *)v17 - 16;
                                    *(uint64_u *)v34 = *(uint64_u *)v40;
                                    v41 = (void *)v17 - 8;
                                    *(uint32_u *)v36 = *(uint32_u *)v41;
                                    v25->f0x0_32 = v29;
                                    *(uint32_u *)v38 = v31;
                                    *(uint8_t *)v39 = v33;
                                    *(uint64_u *)v40 = v35;
                                    *(uint32_u *)v41 = v37;
                                    v5 = v28;
                                }
                            }
                            v17 = v25;
                        } while ((uint64_t)v17 > (uint64_t)v8);
                        v2 = v5;
                    }
                L_b107:
                    if (v16 == a2 && v25 == v8) break;
                    if (v25 == v8) {
                        v42 = v2->f0x0_32;
                        if (a1 == v16) {
                            v43 = v42;
                        } else {
                            v44 = v2->f0x8_32;
                            v45 = v2->f0x10_8;
                            v46 = v2->f0x18_64;
                            v47 = v2->f0x20_64;
                            v2->f0x18_64 = 0;
                            v2->f0x20_32 = 0;
                            v2->f0x10_8 = 1;
                            v2->f0x0_32 = a1->f0x0_32;
                            v2->f0x8_32 = a1->f0x8_32;
                            sub_1437a79a0((void *)v2 + 16, (void *)a1 + 16);
                            a1->f0x0_32 = v42;
                            a1->f0x8_32 = v44;
                            a1->f0x10_8 = v45;
                            v48 = a1->f0x22_16;
                            if (v48 != 0) {
                                v49 = (struct s_1437a6980_34 *)a1->f0x18_64;
                                *(uint64_u *)local_c0 = v46;
                                v50 = (uint64_t)v48 * 240 + (uint64_t)v49;
                                local_b0 = (uint64_t)v49;
                                do {
                                    if (v49->f0x32_16 != 0) {
                                        v51 = v49->f0x28_64;
                                        if (v51 != 0) {
                                            sub_144d9c130(v51);
                                        }
                                    }
                                    v52 = v49->f0x22_16;
                                    if (v52 == 0) goto continue_b142;
                                    v53 = (void *)v49->f0x18_64;
                                    v54 = (uint32_t)v52 << 5;
                                    v55 = 0;
                                    do {
                                        v56 = v53 + v55;
                                        if (*(uint16_u *)(v56 + 26) == 0) goto continue_b139;
                                        v57 = *(uint64_u *)(v56 + 16);
                                        if (v57 != 0) {
                                            sub_144d9c130(v57);
                                        }
                                    continue_b139:
                                        v55 = v55 + 32;
                                    } while (v54 != v55);
                                    if (v53 != NULL) {
                                        sub_144d9c130(v53);
                                    }
                                continue_b142:
                                    v49 = (void *)v49 + 240;
                                } while ((uint64_t)v49 != v50);
                                v58 = local_b0;
                                v46 = *(uint64_u *)local_c0;
                                if (v58 != 0) {
                                    sub_144d9c130(v58);
                                }
                            }
                            a1->f0x18_64 = v46;
                            a1->f0x20_32 = v47;
                            v43 = v2->f0x0_32;
                        }
                        v59 = v2->f0x8_32;
                        v60 = v2->f0x10_8;
                        v61 = v2->f0x18_64;
                        v62 = v2->f0x20_64;
                        v2->f0x18_64 = 0;
                        v2->f0x20_32 = 0;
                        v2->f0x10_8 = 1;
                        v2->f0x0_32 = v16->f0x0_32;
                        v2->f0x8_32 = v16->f0x8_32;
                        sub_1437a79a0((void *)v2 + 16, (void *)v16 + 16);
                        v16->f0x0_32 = v43;
                        v16->f0x8_32 = v59;
                        v16->f0x10_8 = v60;
                        v63 = v16->f0x22_16;
                        if (v63 != 0) {
                            v64 = (struct s_1437a6980_34 *)v16->f0x18_64;
                            *(uint64_u *)local_c0 = v61;
                            v65 = (uint64_t)v63 * 240 + (uint64_t)v64;
                            local_b0 = (uint64_t)v64;
                            do {
                                if (v64->f0x32_16 != 0) {
                                    v66 = v64->f0x28_64;
                                    if (v66 != 0) {
                                        sub_144d9c130(v66);
                                    }
                                }
                                v67 = v64->f0x22_16;
                                if (v67 == 0) goto continue_b159;
                                v68 = (void *)v64->f0x18_64;
                                v69 = (uint32_t)v67 << 5;
                                v70 = 0;
                                do {
                                    v71 = v68 + v70;
                                    if (*(uint16_u *)(v71 + 26) == 0) goto continue_b156;
                                    v72 = *(uint64_u *)(v71 + 16);
                                    if (v72 != 0) {
                                        sub_144d9c130(v72);
                                    }
                                continue_b156:
                                    v70 = v70 + 32;
                                } while (v69 != v70);
                                if (v68 != NULL) {
                                    sub_144d9c130(v68);
                                }
                            continue_b159:
                                v64 = (void *)v64 + 240;
                            } while ((uint64_t)v64 != v65);
                            v73 = local_b0;
                            v61 = *(uint64_u *)local_c0;
                            if (v73 != 0) {
                                sub_144d9c130(v73);
                            }
                        }
                        v17 = (struct s_1437a6980_0 *)local_b8;
                        a2 = (struct s_1437a6980_0 *)local_a8;
                        v16->f0x18_64 = v61;
                        v16->f0x20_32 = v62;
                        v16 = (void *)v16 + 40;
                        v5 = (void *)v2 + 40;
                        a1 = (void *)a1 + 40;
                        v8 = v17;
                    } else {
                        v17 = (void *)v25 - 40;
                        if (!(v16 == a2)) {
                            local_b0 = (uint64_t)v2;
                            v118 = v16->f0x0_32;
                            v119 = v16->f0x8_32;
                            v120 = v16->f0x10_8;
                            v121 = v16->f0x18_64;
                            v122 = v16->f0x20_64;
                            v16->f0x18_64 = 0;
                            v16->f0x20_32 = 0;
                            v16->f0x10_8 = 1;
                            v123 = (void *)v25 - 24;
                            v16->f0x0_32 = v17->f0x0_32;
                            v124 = (void *)v25 - 32;
                            v16->f0x8_32 = *(uint32_u *)v124;
                            sub_1437a79a0((void *)v16 + 16, v123);
                            v17->f0x0_32 = v118;
                            *(uint32_u *)v124 = v119;
                            *(uint8_t *)v123 = v120;
                            v125 = *(uint16_u *)((void *)v25 - 6);
                            if (v125 != 0) {
                                local_a0 = v121;
                                v126 = *(ptr_u *)((void *)v25 - 16);
                                *(ptr_u *)local_c0 = v17;
                                v127 = (uint64_t)v125 * 240 + (uint64_t)v126;
                                *(ptr_u *)local_90 = v126;
                                do {
                                    if (v126->f0x32_16 != 0) {
                                        v128 = v126->f0x28_64;
                                        if (v128 != 0) {
                                            sub_144d9c130(v128);
                                        }
                                    }
                                    v129 = v126->f0x22_16;
                                    if (v129 == 0) goto continue_b124;
                                    v130 = (void *)v126->f0x18_64;
                                    v131 = (uint32_t)v129 << 5;
                                    v132 = 0;
                                    do {
                                        v133 = v130 + v132;
                                        if (*(uint16_u *)(v133 + 26) == 0) goto continue_b121;
                                        v134 = *(uint64_u *)(v133 + 16);
                                        if (v134 != 0) {
                                            sub_144d9c130(v134);
                                        }
                                    continue_b121:
                                        v132 = v132 + 32;
                                    } while (v131 != v132);
                                    if (v130 != NULL) {
                                        sub_144d9c130(v130);
                                    }
                                continue_b124:
                                    v126 = (void *)v126 + 240;
                                } while ((uint64_t)v126 != v127);
                                v135 = *(uint64_u *)local_90;
                                v17 = *(ptr_u *)local_c0;
                                v121 = local_a0;
                                if (v135 != 0) {
                                    sub_144d9c130(v135);
                                }
                            }
                            v8 = (struct s_1437a6980_0 *)local_b8;
                            a2 = (struct s_1437a6980_0 *)local_a8;
                            v5 = (struct s_1437a6980_0 *)local_b0;
                            *(uint64_u *)((void *)v25 - 16) = v121;
                            *(uint32_u *)((void *)v25 - 8) = v122;
                            v16 = (void *)v16 + 40;
                        } else {
                            *(ptr_u *)local_c0 = v17;
                            if (v25 == v2) {
                                v74 = *(uint64_u *)((void *)v2 - 8);
                                local_b0 = *(uint64_u *)((void *)v2 - 16);
                                v75 = v74;
                            } else {
                                v76 = (void *)v25 - 16;
                                v77 = *(uint64_u *)v76;
                                v78 = v17->f0x0_32;
                                v79 = (void *)v25 - 32;
                                v80 = *(uint32_u *)v79;
                                v81 = (void *)v25 - 24;
                                v82 = *(uint8_t *)v81;
                                v83 = (void *)v25 - 8;
                                v84 = *(uint64_u *)v83;
                                *(uint64_u *)v76 = 0;
                                *(uint32_u *)v83 = 0;
                                *(uint8_t *)v81 = 1;
                                v85 = (void *)v2 - 24;
                                local_b0 = v77;
                                v86 = (void *)v2 - 40;
                                v17->f0x0_32 = *(uint32_u *)v86;
                                v87 = (void *)v2 - 32;
                                *(uint32_u *)v79 = *(uint32_u *)v87;
                                sub_1437a79a0(v81, v85);
                                *(uint32_u *)v86 = v78;
                                *(uint32_u *)v87 = v80;
                                *(uint8_t *)v85 = v82;
                                v88 = *(uint16_u *)((void *)v2 - 6);
                                if (v88 == 0) {
                                    v75 = v84;
                                } else {
                                    v89 = *(ptr_u *)((void *)v2 - 16);
                                    v90 = (uint64_t)v88 * 240 + (uint64_t)v89;
                                    local_a0 = (uint64_t)v89;
                                    do {
                                        if (v89->f0x32_16 != 0) {
                                            v91 = v89->f0x28_64;
                                            if (v91 != 0) {
                                                sub_144d9c130(v91);
                                            }
                                        }
                                        v92 = v89->f0x22_16;
                                        if (v92 == 0) goto continue_b177;
                                        v93 = (void *)v89->f0x18_64;
                                        v94 = (uint32_t)v92 << 5;
                                        v95 = 0;
                                        do {
                                            v96 = v93 + v95;
                                            if (*(uint16_u *)(v96 + 26) == 0) goto continue_b174;
                                            v97 = *(uint64_u *)(v96 + 16);
                                            if (v97 != 0) {
                                                sub_144d9c130(v97);
                                            }
                                        continue_b174:
                                            v95 = v95 + 32;
                                        } while (v94 != v95);
                                        if (v93 != NULL) {
                                            sub_144d9c130(v93);
                                        }
                                    continue_b177:
                                        v89 = (void *)v89 + 240;
                                    } while ((uint64_t)v89 != v90);
                                    v98 = local_a0;
                                    if (v98 != 0) {
                                        sub_144d9c130(v98);
                                    }
                                    v75 = v84;
                                    v17 = *(ptr_u *)local_c0;
                                }
                            }
                            v5 = (void *)v2 - 40;
                            v99 = v5->f0x0_32;
                            v100 = (void *)v2 - 32;
                            v101 = *(uint32_u *)v100;
                            v102 = (void *)v2 - 24;
                            v103 = *(uint8_t *)v102;
                            *(uint64_u *)((void *)v2 - 16) = 0;
                            *(uint32_u *)((void *)v2 - 8) = 0;
                            *(uint8_t *)v102 = 1;
                            v104 = (void *)a1 - 24;
                            v105 = (void *)a1 - 40;
                            v5->f0x0_32 = v105->f0x0_32;
                            v106 = (void *)a1 - 32;
                            *(uint32_u *)v100 = *(uint32_u *)v106;
                            sub_1437a79a0(v102, v104);
                            v105->f0x0_32 = v99;
                            *(uint32_u *)v106 = v101;
                            *(uint8_t *)v104 = v103;
                            v107 = *(uint16_u *)((void *)a1 - 6);
                            if (v107 != 0) {
                                v108 = *(ptr_u *)((void *)a1 - 16);
                                v109 = (uint64_t)v107 * 240 + (uint64_t)v108;
                                local_a0 = (uint64_t)v108;
                                do {
                                    if (v108->f0x32_16 != 0) {
                                        v110 = v108->f0x28_64;
                                        if (v110 != 0) {
                                            sub_144d9c130(v110);
                                        }
                                    }
                                    v111 = v108->f0x22_16;
                                    if (v111 == 0) goto continue_b195;
                                    v112 = (void *)v108->f0x18_64;
                                    v113 = (uint32_t)v111 << 5;
                                    v114 = 0;
                                    do {
                                        v115 = v112 + v114;
                                        if (*(uint16_u *)(v115 + 26) == 0) goto continue_b192;
                                        v116 = *(uint64_u *)(v115 + 16);
                                        if (v116 != 0) {
                                            sub_144d9c130(v116);
                                        }
                                    continue_b192:
                                        v114 = v114 + 32;
                                    } while (v113 != v114);
                                    if (v112 != NULL) {
                                        sub_144d9c130(v112);
                                    }
                                continue_b195:
                                    v108 = (void *)v108 + 240;
                                } while ((uint64_t)v108 != v109);
                                v117 = local_a0;
                                v17 = *(ptr_u *)local_c0;
                                if (v117 != 0) {
                                    sub_144d9c130(v117);
                                }
                            }
                            v8 = (struct s_1437a6980_0 *)local_b8;
                            a2 = (struct s_1437a6980_0 *)local_a8;
                            *(uint64_u *)((void *)a1 - 16) = local_b0;
                            *(uint32_u *)((void *)a1 - 8) = v75;
                            a1 = v105;
                        }
                    }
                }
                v136 = *(uint64_u *)local_98;
                a3 = (v136 >> 2) + (v136 >> 1);
                if (!((int64_t)((uint64_t)v2 - (uint64_t)v8) >= (int64_t)(local_88 - (uint64_t)a1))) {
                    sub_1437a6980(v8, v2, a3);
                    v2 = a2;
                } else {
                    sub_1437a6980(a1, a2, a3);
                    a1 = v8;
                    a2 = v2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1320) goto L_b1;
            } while (a3 != 0);
        }
        local_b8 = (uint64_t)a1;
        local_a8 = (uint64_t)a2;
        v137 = (v1 >> 3) * 0xcccccccccccccccd;
        v138 = v137 >> 1;
        for (;;) {
            v139 = v138 - 1;
            v140 = (void *)a1 + v139 * 40;
            *(uint32_u *)local_80 = *(uint32_u *)v140;
            *(uint32_u *)&local_80[8] = *(uint32_u *)(v140 + 8);
            v141 = v140 + 16;
            *(uint8_t *)&local_80[16] = *(uint8_t *)v141;
            v142 = v140 + 24;
            *(uint64_u *)&local_80[24] = *(uint64_u *)v142;
            v143 = v140 + 32;
            *(uint32_u *)&local_80[32] = *(uint32_u *)v143;
            *(uint64_u *)v142 = 0;
            *(uint32_u *)v143 = 0;
            *(uint8_t *)v141 = 1;
            sub_1437a7880(a1, v139, v137, local_80);
            v144 = *(uint16_u *)&local_80[34];
            if (v144 == 0) goto continue_b221;
            *(uint64_u *)local_c0 = v138;
            v145 = *(ptr_u *)&local_80[24];
            v146 = (uint64_t)v144 * 240 + (uint64_t)v145;
            v147 = v145;
            do {
                if (v147->f0x32_16 != 0) {
                    v148 = v147->f0x28_64;
                    if (v148 != 0) {
                        sub_144d9c130(v148);
                    }
                }
                v149 = v147->f0x22_16;
                if (v149 == 0) goto continue_b218;
                v150 = (void *)v147->f0x18_64;
                v151 = (uint32_t)v149 << 5;
                v152 = 0;
                do {
                    v153 = v150 + v152;
                    if (*(uint16_u *)(v153 + 26) == 0) goto continue_b215;
                    v154 = *(uint64_u *)(v153 + 16);
                    if (v154 != 0) {
                        sub_144d9c130(v154);
                    }
                continue_b215:
                    v152 = v152 + 32;
                } while (v151 != v152);
                if (v150 != NULL) {
                    sub_144d9c130(v150);
                }
            continue_b218:
                v147 = (void *)v147 + 240;
            } while ((uint64_t)v147 != v146);
            a1 = (struct s_1437a6980_0 *)local_b8;
            a2 = (struct s_1437a6980_0 *)local_a8;
            v138 = *(uint64_u *)local_c0;
            if (v145 != NULL) {
                sub_144d9c130(v145);
            }
        continue_b221:
            if (v138 > 1) {
                v138 = v139;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41), 1)) {
            return;
        }
        *(ptr_u *)local_c0 = (void *)a1 + 16;
        for (;;) {
            v155 = (void *)a2 - 40;
            *(uint32_u *)local_80 = v155->f0x0_32;
            v156 = (void *)a2 - 32;
            *(uint32_u *)&local_80[8] = *(uint32_u *)v156;
            v157 = (void *)a2 - 24;
            *(uint8_t *)&local_80[16] = *(uint8_t *)v157;
            v158 = (void *)a2 - 16;
            *(uint64_u *)&local_80[24] = *(uint64_u *)v158;
            v159 = (void *)a2 - 8;
            *(uint32_u *)&local_80[32] = *(uint32_u *)v159;
            *(uint64_u *)v158 = 0;
            *(uint32_u *)v159 = 0;
            *(uint8_t *)v157 = 1;
            v155->f0x0_32 = a1->f0x0_32;
            *(uint32_u *)v156 = a1->f0x8_32;
            sub_1437a79a0(v157, *(uint64_u *)local_c0);
            v160 = (uint64_t)v155 - (uint64_t)a1;
            sub_1437a7880(a1, 0, (v160 >> 3) * -3689348814741910323, local_80);
            v161 = *(uint16_u *)&local_80[34];
            if (v161 == 0) goto continue_b240;
            v162 = *(ptr_u *)&local_80[24];
            v163 = (uint64_t)v161 * 240 + (uint64_t)v162;
            v164 = v162;
            do {
                if (v164->f0x32_16 != 0) {
                    v165 = v164->f0x28_64;
                    if (v165 != 0) {
                        sub_144d9c130(v165);
                    }
                }
                v166 = v164->f0x22_16;
                if (v166 == 0) goto continue_b237;
                v167 = (void *)v164->f0x18_64;
                v168 = (uint32_t)v166 << 5;
                v169 = 0;
                do {
                    v170 = v167 + v169;
                    if (*(uint16_u *)(v170 + 26) == 0) goto continue_b234;
                    v171 = *(uint64_u *)(v170 + 16);
                    if (v171 != 0) {
                        sub_144d9c130(v171);
                    }
                continue_b234:
                    v169 = v169 + 32;
                } while (v168 != v169);
                if (v167 != NULL) {
                    sub_144d9c130(v167);
                }
            continue_b237:
                v164 = (void *)v164 + 240;
            } while ((uint64_t)v164 != v163);
            a1 = (struct s_1437a6980_0 *)local_b8;
            if (v162 != NULL) {
                sub_144d9c130(v162);
            }
        continue_b240:
            if (v160 <= 40) {
                return;
            }
            a2 = v155;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    local_b8 = (uint64_t)a1;
    local_a8 = (uint64_t)a2;
    local_88 = (uint64_t)&a1->f0x22_16;
    v172 = (void *)a1 + 40;
    v173 = a1;
    do {
        v174 = a1->f0x48_64;
        v175 = a1->f0x28_32;
        v176 = a1->f0x30_32;
        v177 = a1->f0x38_8;
        v178 = a1->f0x40_64;
        a1->f0x40_64 = 0;
        a1->f0x48_32 = 0;
        a1->f0x38_8 = 1;
        local_b0 = (uint64_t)v172;
        *(uint32_u *)local_98 = v176;
        *(uint8_t *)local_90 = v177;
        local_a0 = v178;
        *(uint32_u *)local_c0 = v175;
        if (v175 >= v173->f0x0_32) {
            v179 = *(uint32_u *)((void *)v172 - 40);
            if (v175 >= v179) {
                v180 = v175;
            } else {
                v181 = (struct s_1437a6980_32 *)local_b0;
                v172 = (void *)v181 - 40;
                v182 = v179;
                for (;;) {
                    v181->f0x0_32 = v182;
                    v181->f0x8_32 = *(uint32_u *)((void *)v181 - 32);
                    v183 = (void *)v181 - 24;
                    v181->f0x10_8 = *(uint8_t *)v183;
                    v184 = v181->f0x22_16;
                    if (v184 == 0) goto continue_b58;
                    v185 = (struct s_1437a6980_35 *)v181->f0x18_64;
                    v186 = (uint64_t)v184 * 240 + (uint64_t)v185;
                    v187 = v185;
                    do {
                        if (v187->f0x32_16 != 0) {
                            v188 = v187->f0x28_64;
                            if (v188 != 0) {
                                sub_144d9c130(v188);
                            }
                        }
                        v189 = v187->f0x22_16;
                        if (v189 == 0) goto continue_b55;
                        v190 = (void *)v187->f0x18_64;
                        v191 = (uint32_t)v189 << 5;
                        v192 = 0;
                        do {
                            v193 = v190 + v192;
                            if (*(uint16_u *)(v193 + 26) == 0) goto continue_b52;
                            v194 = *(uint64_u *)(v193 + 16);
                            if (v194 != 0) {
                                sub_144d9c130(v194);
                            }
                        continue_b52:
                            v192 = v192 + 32;
                        } while (v191 != v192);
                        if (v190 != NULL) {
                            sub_144d9c130(v190);
                        }
                    continue_b55:
                        v187 = (void *)v187 + 240;
                    } while ((uint64_t)v187 != v186);
                    v173 = (struct s_1437a6980_0 *)local_b8;
                    a2 = (struct s_1437a6980_0 *)local_a8;
                    if (v185 != NULL) {
                        sub_144d9c130(v185);
                    }
                continue_b58:
                    v195 = (void *)v181 - 16;
                    v196 = *(uint32_u *)local_c0;
                    v197 = (void *)v172 - 40;
                    v181->f0x18_64 = *(uint64_u *)v195;
                    v198 = (void *)v181 - 8;
                    v181->f0x20_32 = *(uint32_u *)v198;
                    *(uint64_u *)v195 = 0;
                    *(uint32_u *)v198 = 0;
                    *(uint8_t *)v183 = 1;
                    v199 = v197->f0x0_32;
                    if (v196 < v199) {
                        v181 = v172;
                        v172 = v197;
                        v182 = v199;
                    } else {
                        v180 = v196;
                        break;
                    }
                }
            }
            v200 = *(uint32_u *)local_98;
            v201 = *(uint8_t *)local_90;
            v172->f0x0_32 = v180;
            v172->f0x8_32 = v200;
            v172->f0x10_8 = v201;
            v202 = v172->f0x22_16;
            if (v202 != 0) {
                v203 = (struct s_1437a6980_35 *)v172->f0x18_64;
                v204 = (uint64_t)v202 * 240 + (uint64_t)v203;
                v205 = v203;
                do {
                    if (v205->f0x32_16 != 0) {
                        v206 = v205->f0x28_64;
                        if (v206 != 0) {
                            sub_144d9c130(v206);
                        }
                    }
                    v207 = v205->f0x22_16;
                    if (v207 == 0) goto continue_b72;
                    v208 = (void *)v205->f0x18_64;
                    v209 = (uint32_t)v207 << 5;
                    v210 = 0;
                    do {
                        v211 = v208 + v210;
                        if (*(uint16_u *)(v211 + 26) == 0) goto continue_b69;
                        v212 = *(uint64_u *)(v211 + 16);
                        if (v212 != 0) {
                            sub_144d9c130(v212);
                        }
                    continue_b69:
                        v210 = v210 + 32;
                    } while (v209 != v210);
                    if (v208 != NULL) {
                        sub_144d9c130(v208);
                    }
                continue_b72:
                    v205 = (void *)v205 + 240;
                } while ((uint64_t)v205 != v204);
                v173 = (struct s_1437a6980_0 *)local_b8;
                a2 = (struct s_1437a6980_0 *)local_a8;
                if (v203 != NULL) {
                    sub_144d9c130(v203);
                }
            }
            a1 = (struct s_1437a6980_0 *)local_b0;
            v172->f0x18_64 = local_a0;
            v172->f0x20_16 = v174;
            v213 = (void *)v172 + 34;
        } else {
            v214 = (void *)a1 + 80;
            do {
                v215 = (void *)v172 - 40;
                v216 = v214 - 40;
                *(uint32_u *)v216 = v215->f0x0_32;
                *(uint32_u *)(v214 - 32) = *(uint32_u *)((void *)v172 - 32);
                v217 = (void *)v172 - 24;
                *(uint8_t *)(v214 - 24) = *(uint8_t *)v217;
                v218 = *(uint16_u *)(v214 - 6);
                if (v218 == 0) goto continue_b22;
                v219 = *(ptr_u *)(v214 - 16);
                v220 = (uint64_t)v218 * 240 + (uint64_t)v219;
                v221 = v219;
                do {
                    if (v221->f0x32_16 != 0) {
                        v222 = v221->f0x28_64;
                        if (v222 != 0) {
                            sub_144d9c130(v222);
                        }
                    }
                    v223 = v221->f0x22_16;
                    if (v223 == 0) goto continue_b19;
                    v224 = (void *)v221->f0x18_64;
                    v225 = (uint32_t)v223 << 5;
                    v226 = 0;
                    do {
                        v227 = v224 + v226;
                        if (*(uint16_u *)(v227 + 26) == 0) goto continue_b16;
                        v228 = *(uint64_u *)(v227 + 16);
                        if (v228 != 0) {
                            sub_144d9c130(v228);
                        }
                    continue_b16:
                        v226 = v226 + 32;
                    } while (v225 != v226);
                    if (v224 != NULL) {
                        sub_144d9c130(v224);
                    }
                continue_b19:
                    v221 = (void *)v221 + 240;
                } while ((uint64_t)v221 != v220);
                v173 = (struct s_1437a6980_0 *)local_b8;
                if (v219 != NULL) {
                    sub_144d9c130(v219);
                }
            continue_b22:
                v229 = (void *)v172 - 16;
                *(uint64_u *)(v214 - 16) = *(uint64_u *)v229;
                v230 = (void *)v172 - 8;
                *(uint32_u *)(v214 - 8) = *(uint32_u *)v230;
                *(uint64_u *)v229 = 0;
                *(uint32_u *)v230 = 0;
                *(uint8_t *)v217 = 1;
                v172 = v215;
                v214 = v216;
            } while ((void *)v172 != v173);
            v231 = *(uint32_u *)local_98;
            v232 = *(uint8_t *)local_90;
            a1 = (struct s_1437a6980_0 *)local_b0;
            v173->f0x0_32 = *(uint32_u *)local_c0;
            v173->f0x8_32 = v231;
            v173->f0x10_8 = v232;
            v233 = v173->f0x22_16;
            if (v233 != 0) {
                v234 = (struct s_1437a6980_34 *)v173->f0x18_64;
                v235 = (uint64_t)v233 * 240 + (uint64_t)v234;
                v236 = v234;
                do {
                    if (v236->f0x32_16 != 0) {
                        v237 = v236->f0x28_64;
                        if (v237 != 0) {
                            sub_144d9c130(v237);
                        }
                    }
                    v238 = v236->f0x22_16;
                    if (v238 == 0) goto continue_b36;
                    v239 = (void *)v236->f0x18_64;
                    v240 = (uint32_t)v238 << 5;
                    v241 = 0;
                    do {
                        v242 = v239 + v241;
                        if (*(uint16_u *)(v242 + 26) == 0) goto continue_b33;
                        v243 = *(uint64_u *)(v242 + 16);
                        if (v243 != 0) {
                            sub_144d9c130(v243);
                        }
                    continue_b33:
                        v241 = v241 + 32;
                    } while (v240 != v241);
                    if (v239 != NULL) {
                        sub_144d9c130(v239);
                    }
                continue_b36:
                    v236 = (void *)v236 + 240;
                } while ((uint64_t)v236 != v235);
                v173 = (struct s_1437a6980_0 *)local_b8;
                if (v234 != NULL) {
                    sub_144d9c130(v234);
                }
            }
            a2 = (struct s_1437a6980_0 *)local_a8;
            v173->f0x18_64 = local_a0;
            v213 = (void *)local_88;
            v173->f0x20_16 = v174;
        }
        *(uint16_u *)v213 = (uint16_t)(v174 >> 16);
        v172 = (void *)a1 + 40;
    } while ((void *)&a1->f0x28_32 != a2);
    return;
}

void sub_1437a7880(void *a1, int64_t a2, uint64_t a3, struct s_1437a7880_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v12;
    uint64_t v5;
    void *v7, *v8, *v10, *v11, *v13, *v15, *v16;
    uint32_t v9, v14;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(a1 + v6 * 40) >= *(uint32_u *)(a1 + v3 * 40)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 40;
            v8 = a1 + v4 * 40;
            v9 = *(uint32_u *)v7;
            *(uint32_u *)v8 = v9;
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
            ((struct s_1437a79a0_0 * (*)(FD_ANYARGS))sub_1437a79a0)(v8 + 16, v7 + 16, v9);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v10 = a1 + v1 * 40;
        v11 = a1 + v2 * 40;
        *(uint32_u *)v11 = *(uint32_u *)v10;
        *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
        sub_1437a79a0(v11 + 16, v10 + 16);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v12 = (v3 - 1) >> 1;
            v13 = a1 + v12 * 40;
            v14 = *(uint32_u *)v13;
            if (v14 >= a4->f0x0_32) break;
            v15 = a1 + v3 * 40;
            *(uint32_u *)v15 = v14;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v13 + 8);
            sub_1437a79a0(v15 + 16, v13 + 16);
            if (v12 <= a2) goto L_b13;
            v3 = v12;
        }
    }
    v12 = v3;
L_b13:
    v16 = a1 + v12 * 40;
    *(uint32_u *)v16 = a4->f0x0_32;
    *(uint32_u *)(v16 + 8) = a4->f0x8_32;
    sub_1437a79a0(v16 + 16, (void *)a4 + 16); return;
}

struct s_1437a79a0_0 *sub_1437a79a0(struct s_1437a79a0_0 *a1, struct s_1437a79a0_1 *a2)
{
    uint16_t v1, v6;
    struct s_1437a79a0_32 *v2, *v4;
    uint64_t v3, v5, v8, v9, v11;
    void *v7, *v10;

    a1->f0x0_8 = a2->f0x0_8;
    v1 = a1->f0x12_16;
    if (v1 != 0) {
        v2 = (struct s_1437a79a0_32 *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 240 + (uint64_t)v2;
        v4 = v2;
        do {
            if (v4->f0x32_16 != 0) {
                v5 = v4->f0x28_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v6 = v4->f0x22_16;
            if (v6 == 0) goto continue_b13;
            v7 = (void *)v4->f0x18_64;
            v8 = (uint32_t)v6 << 5;
            v9 = 0;
            do {
                v10 = v7 + v9;
                if (*(uint16_u *)(v10 + 26) == 0) goto continue_b10;
                v11 = *(uint64_u *)(v10 + 16);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b10:
                v9 = v9 + 32;
            } while (v8 != v9);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
        continue_b13:
            v4 = (void *)v4 + 240;
        } while ((uint64_t)v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    return a1;
}

void sub_1437a7a90(struct s_1437a7a90_0 *a1, struct s_1437a7a90_1 *a2, struct s_1437a7a90_2 *a3)
{
    uint32_t v1, v2, v3, v6, v18, v19, v22, v34, v35;
    uint8_t v4, v20, v36;
    uint64_t v5, v9, v11, v14, v15, v17, v21, v25, v27, v30, v31, v33, v39, v41, v44, v45, v47;
    uint16_t v7, v12, v23, v28, v37, v42;
    struct s_1437a7a90_32 *v8, *v10, *v38, *v40;
    void *v13, *v16, *v29, *v32, *v43, *v46;
    struct s_1437a7a90_33 *v24, *v26;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_32;
        v4 = a2->f0x10_8;
        v5 = a2->f0x18_64;
        v6 = a2->f0x20_64;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x8_32 = a1->f0x8_32;
        sub_1437a79a0((void *)a2 + 16, (void *)a1 + 16);
        a1->f0x0_32 = v1;
        a1->f0x8_32 = v3;
        a1->f0x10_8 = v4;
        v7 = a1->f0x22_16;
        if (v7 != 0) {
            v8 = (struct s_1437a7a90_32 *)a1->f0x18_64;
            local_60 = v5;
            v9 = (uint64_t)v7 * 240 + (uint64_t)v8;
            local_68 = (uint64_t)v8;
            v10 = v8;
            do {
                if (v10->f0x32_16 != 0) {
                    v11 = v10->f0x28_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                }
                v12 = v10->f0x22_16;
                if (v12 == 0) goto continue_b14;
                v13 = (void *)v10->f0x18_64;
                v14 = (uint32_t)v12 << 5;
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    if (*(uint16_u *)(v16 + 26) == 0) goto continue_b11;
                    v17 = *(uint64_u *)(v16 + 16);
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                continue_b11:
                    v15 = v15 + 32;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            continue_b14:
                v10 = (void *)v10 + 240;
            } while ((uint64_t)v10 != v9);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        }
        a1->f0x18_64 = v5;
        a1->f0x20_32 = v6;
        v2 = a2->f0x0_32;
    }
    v18 = a3->f0x0_32;
    if (v18 >= v2) {
        return;
    }
    v19 = a3->f0x8_32;
    v20 = a3->f0x10_8;
    v22 = a3->f0x20_64;
    a3->f0x18_64 = 0;
    v21 = a3->f0x18_64;
    a3->f0x20_32 = 0;
    a3->f0x10_8 = 1;
    a3->f0x0_32 = a2->f0x0_32;
    a3->f0x8_32 = a2->f0x8_32;
    sub_1437a79a0((void *)a3 + 16, (void *)a2 + 16);
    a2->f0x0_32 = v18;
    a2->f0x8_32 = v19;
    a2->f0x10_8 = v20;
    v23 = a2->f0x22_16;
    if (v23 != 0) {
        local_68 = (uint64_t)&a2->f0x10_8;
        v24 = (struct s_1437a7a90_33 *)a2->f0x18_64;
        local_60 = v21;
        v25 = (uint64_t)v23 * 240 + (uint64_t)v24;
        v26 = v24;
        do {
            if (v26->f0x32_16 != 0) {
                v27 = v26->f0x28_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
            v28 = v26->f0x22_16;
            if (v28 == 0) goto continue_b32;
            v29 = (void *)v26->f0x18_64;
            v30 = (uint32_t)v28 << 5;
            v31 = 0;
            do {
                v32 = v29 + v31;
                if (*(uint16_u *)(v32 + 26) == 0) goto continue_b29;
                v33 = *(uint64_u *)(v32 + 16);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            continue_b29:
                v31 = v31 + 32;
            } while (v30 != v31);
            if (v29 != NULL) {
                sub_144d9c130(v29);
            }
        continue_b32:
            v26 = (void *)v26 + 240;
        } while ((uint64_t)v26 != v25);
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
    }
    a2->f0x18_64 = v21;
    a2->f0x20_32 = v22;
    v34 = a2->f0x0_32;
    if (v34 >= a1->f0x0_32) {
        return;
    }
    v35 = a2->f0x8_32;
    v36 = a2->f0x10_8;
    a2->f0x20_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x10_8 = 1;
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x8_32 = a1->f0x8_32;
    sub_1437a79a0((void *)a2 + 16, (void *)a1 + 16);
    a1->f0x0_32 = v34;
    a1->f0x8_32 = v35;
    a1->f0x10_8 = v36;
    v37 = a1->f0x22_16;
    if (v37 != 0) {
        v38 = (struct s_1437a7a90_32 *)a1->f0x18_64;
        v39 = (uint64_t)v37 * 240 + (uint64_t)v38;
        v40 = v38;
        do {
            if (v40->f0x32_16 != 0) {
                v41 = v40->f0x28_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            }
            v42 = v40->f0x22_16;
            if (v42 == 0) goto continue_b49;
            v43 = (void *)v40->f0x18_64;
            v44 = (uint32_t)v42 << 5;
            v45 = 0;
            do {
                v46 = v43 + v45;
                if (*(uint16_u *)(v46 + 26) == 0) goto continue_b46;
                v47 = *(uint64_u *)(v46 + 16);
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            continue_b46:
                v45 = v45 + 32;
            } while (v44 != v45);
            if (v43 != NULL) {
                sub_144d9c130(v43);
            }
        continue_b49:
            v40 = (void *)v40 + 240;
        } while ((uint64_t)v40 != v39);
        if (v38 != NULL) {
            sub_144d9c130(v38);
        }
    }
    a1->f0x18_64 = v21;
    a1->f0x20_32 = v22;
    return;
}
