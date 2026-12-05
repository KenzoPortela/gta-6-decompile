#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f2c10.h"
#include "unsorted/140301860.h"

void sub_1409f2c10(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v22, v34, v49, v51, v54, v57, v65, v78, v115, v124, v125, v127, v128, v129;
    void *v2, *v10, *v27, *v38, *v39, *v52, *v58, *v69, *v73, *v76, *v85, *v97, *v99, *v103, *v109, *v110,
        *v116, *v123, *v126, *v130, *v131, *v137, *v138, *v141;
    int64_t v3, v5, v8, v9, v17, v21, v23, v24, v25, v26, v35, v40;
    struct s_1409f2c10_44 *v7;
    struct s_1409f2c10_45 *v11;
    struct s_1409f2c10_46 *v12;
    float v13, v14, v16, v19, v30, v31, v33, v37, v43, v44, v46, v48, v55, v56, v60, v61, v63, v67, v68,
        v71, v72, v75, v80, v81, v83, v84, v87, v90, v91, v93, v95, v98, v101, v105, v107, v113, v114,
        v119, v120, v121, v122, v134, v135, v140;
    bool v15, v32, v102, v108, v136;
    struct s_1409f2c10_47 *v18;
    struct s_1409f2c10_32 *v20, *v41, *v42, *v45, *v47, *v50, *v53, *v59, *v62, *v77, *v82, *v96, *v100,
        *v106, *v112, *v118, *v132, *v133, *v139;
    struct s_1409f2c10_48 *v28;
    struct s_1409f2c10_49 *v29;
    struct s_1409f2c10_50 *v36;
    struct s_1409f2c10_33 *v64;
    struct s_1409f2c10_34 *v66;
    struct s_1409f2c10_35 *v70;
    struct s_1409f2c10_36 *v74;
    struct s_1409f2c10_37 *v79;
    struct s_1409f2c10_38 *v86;
    struct s_1409f2c10_39 *v88;
    struct s_1409f2c10_40 *v89;
    struct s_1409f2c10_41 *v92;
    struct s_1409f2c10_42 *v94;
    struct s_1409f2c10_43 *v104, *v111, *v117;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = *(ptr_u *)(v10 + 16);
                            v13 = v12->f0xcc_f32;
                            v14 = v11->f0xcc_f32;
                            if (v13 != v14) {
                                v15 = !(v14 > v13);
                            } else {
                                v15 = !(v12->f0xd0_f32 > v11->f0xd0_f32);
                            }
                            if (v15) {
                                v8 = (v9 << 1) + 2;
                            } else {
                                v8 = (v9 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v16 = v7->f0xcc_f32;
                        for (;;) {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(ptr_u *)(a1 + (v17 << 3));
                            v19 = v18->f0xcc_f32;
                            if (v19 == v16) {
                                if (v18->f0xd0_f32 > v7->f0xd0_f32) goto continue_1409f34f6;
                                break;
                            }
                            if (!(v16 > v19)) break;
                        continue_1409f34f6:
                            *(ptr_u *)(a1 + (v8 << 3)) = v18;
                            if (v17 < v3) {
                                v8 = v17;
                                break;
                            }
                            v8 = v17;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v20 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    v23 = v22 - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = a1 + (v26 << 4);
                            v28 = *(ptr_u *)(v27 + 8);
                            v29 = *(ptr_u *)(v27 + 16);
                            v30 = v29->f0xcc_f32;
                            v31 = v28->f0xcc_f32;
                            if (v30 != v31) {
                                v32 = !(v31 > v30);
                            } else {
                                v32 = !(v29->f0xd0_f32 > v28->f0xd0_f32);
                            }
                            if (v32) {
                                v25 = (v26 << 1) + 2;
                            } else {
                                v25 = (v26 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)(a1 + (v25 << 3));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)(a1 + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b204;
                    v33 = v20->f0xcc_f32;
                    for (;;) {
                        v34 = v25 - 1;
                        v35 = v34 >> 1;
                        v36 = *(ptr_u *)(a1 + (v35 << 3));
                        v37 = v36->f0xcc_f32;
                        if (v37 != v33) {
                            if (!(v33 > v37)) break;
                        } else if (!(v36->f0xd0_f32 > v20->f0xd0_f32)) break;
                        *(ptr_u *)(a1 + (v25 << 3)) = v36;
                        if (v34 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v35;
                    }
                continue_b204:
                    *(ptr_u *)(a1 + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v38 = a2 - 8;
            v39 = a1 + (v3 << 3);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 3;
            if (v40 < 41) {
                v41 = *(ptr_u *)v39;
                v42 = *(ptr_u *)a1;
                v43 = v41->f0xcc_f32;
                v44 = v42->f0xcc_f32;
                if (v43 != v44) {
                    if (!(v44 > v43)) goto L_b15;
                } else if (!(v41->f0xd0_f32 > v42->f0xd0_f32)) goto L_b15;
                *(ptr_u *)v39 = v42;
                *(ptr_u *)a1 = v41;
                v41 = *(ptr_u *)v39;
                v43 = v41->f0xcc_f32;
            L_b15:
                v45 = *(ptr_u *)v38;
                v46 = v45->f0xcc_f32;
                if (v46 != v43) {
                    if (!(v43 > v46)) goto L_b83;
                } else if (!(v45->f0xd0_f32 > v41->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v38 = v41;
                *(ptr_u *)v39 = v45;
                v47 = *(ptr_u *)a1;
                v48 = v47->f0xcc_f32;
                if (v46 != v48) {
                    if (!(v48 > v46)) goto L_b83;
                } else if (!(v45->f0xd0_f32 > v47->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v39 = v47;
                *(ptr_u *)a1 = v45;
            } else {
                v49 = v40 + 1;
                v50 = *(ptr_u *)a1;
                v51 = v49 & 0xfffffffffffffff8;
                v52 = a1 + v51;
                v53 = *(ptr_u *)v52;
                v54 = v49 >> 3;
                v55 = v50->f0xcc_f32;
                v56 = v53->f0xcc_f32;
                if (v56 != v55) {
                    if (!(v55 > v56)) goto L_b8;
                } else if (!(v53->f0xd0_f32 > v50->f0xd0_f32)) goto L_b8;
                *(ptr_u *)v52 = v50;
                *(ptr_u *)a1 = v53;
                v53 = *(ptr_u *)v52;
                v56 = v53->f0xcc_f32;
            L_b8:
                v57 = v54 << 4;
                v58 = a1 + v57;
                v59 = *(ptr_u *)v58;
                v60 = v59->f0xcc_f32;
                if (v60 != v56) {
                    v61 = v60;
                } else {
                    v56 = v59->f0xd0_f32;
                    v61 = v53->f0xd0_f32;
                }
                if (v56 > v61) {
                    *(ptr_u *)v58 = v53;
                    *(ptr_u *)v52 = v59;
                    v62 = *(ptr_u *)a1;
                    v63 = v62->f0xcc_f32;
                    if (v60 == v63) {
                        v63 = v59->f0xd0_f32;
                        v60 = v62->f0xd0_f32;
                    }
                    if (v63 > v60) {
                        *(ptr_u *)v52 = v62;
                        *(ptr_u *)a1 = v59;
                    }
                }
                v64 = *(ptr_u *)v39;
                v65 = -v54;
                v66 = *(ptr_u *)(v39 - v51);
                v67 = v64->f0xcc_f32;
                v68 = v66->f0xcc_f32;
                if (v67 != v68) {
                    if (!(v68 > v67)) goto L_b30;
                } else if (!(v64->f0xd0_f32 > v66->f0xd0_f32)) goto L_b30;
                *(ptr_u *)v39 = v66;
                *(ptr_u *)(v39 + (v65 << 3)) = v64;
                v64 = *(ptr_u *)v39;
                v67 = v64->f0xcc_f32;
            L_b30:
                v69 = v39 + v51;
                v70 = *(ptr_u *)v69;
                v71 = v70->f0xcc_f32;
                if (v71 != v67) {
                    v72 = v71;
                } else {
                    v67 = v70->f0xd0_f32;
                    v72 = v64->f0xd0_f32;
                }
                if (v67 > v72) {
                    *(ptr_u *)v69 = v64;
                    *(ptr_u *)v39 = v70;
                    v73 = v39 + (v65 << 3);
                    v74 = *(ptr_u *)v73;
                    v75 = v74->f0xcc_f32;
                    if (v71 == v75) {
                        v75 = v70->f0xd0_f32;
                        v71 = v74->f0xd0_f32;
                    }
                    if (v75 > v71) {
                        *(ptr_u *)v39 = v74;
                        *(ptr_u *)v73 = v70;
                    }
                }
                v76 = v38 + (v65 << 3);
                v77 = *(ptr_u *)v76;
                v78 = -(v54 << 1);
                v79 = *(ptr_u *)(v38 - v57);
                v80 = v77->f0xcc_f32;
                v81 = v79->f0xcc_f32;
                if (v80 != v81) {
                    if (!(v81 > v80)) goto L_b51;
                } else if (!(v77->f0xd0_f32 > v79->f0xd0_f32)) goto L_b51;
                *(ptr_u *)v76 = v79;
                *(ptr_u *)(v38 + (v78 << 3)) = v77;
                v77 = *(ptr_u *)v76;
                v80 = v77->f0xcc_f32;
            L_b51:
                v82 = *(ptr_u *)v38;
                v83 = v82->f0xcc_f32;
                if (v83 != v80) {
                    v84 = v83;
                } else {
                    v80 = v82->f0xd0_f32;
                    v84 = v77->f0xd0_f32;
                }
                if (v80 > v84) {
                    *(ptr_u *)v38 = v77;
                    *(ptr_u *)v76 = v82;
                    v85 = v38 + (v78 << 3);
                    v86 = *(ptr_u *)v85;
                    v87 = v86->f0xcc_f32;
                    if (v83 == v87) {
                        v87 = v82->f0xd0_f32;
                        v83 = v86->f0xd0_f32;
                    }
                    if (v87 > v83) {
                        *(ptr_u *)v76 = v86;
                        *(ptr_u *)v85 = v82;
                    }
                }
                v88 = *(ptr_u *)v39;
                v89 = *(ptr_u *)v52;
                v90 = v88->f0xcc_f32;
                v91 = v89->f0xcc_f32;
                if (v90 != v91) {
                    if (!(v91 > v90)) goto L_b65;
                } else if (!(v88->f0xd0_f32 > v89->f0xd0_f32)) goto L_b65;
                *(ptr_u *)v39 = v89;
                *(ptr_u *)v52 = v88;
                v88 = *(ptr_u *)v39;
                v90 = v88->f0xcc_f32;
            L_b65:
                v92 = *(ptr_u *)v76;
                v93 = v92->f0xcc_f32;
                if (v93 != v90) {
                    if (!(v90 > v93)) goto L_b83;
                } else if (!(v92->f0xd0_f32 > v88->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v76 = v88;
                *(ptr_u *)v39 = v92;
                v94 = *(ptr_u *)v52;
                v95 = v94->f0xcc_f32;
                if (v93 != v95) {
                    if (!(v95 > v93)) goto L_b83;
                } else if (!(v92->f0xd0_f32 > v94->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v39 = v94;
                *(ptr_u *)v52 = v92;
            }
        L_b83:
            v96 = *(ptr_u *)v39;
            v97 = v39;
            v98 = v96->f0xcc_f32;
            for (;;) {
                v99 = v97 - 8;
                v100 = *(ptr_u *)v99;
                v101 = v100->f0xcc_f32;
                v102 = !f32_lessgreater(v101, v98);
                if (v101 == v98) {
                    v102 = !f32_lessgreater(v100->f0xd0_f32, v96->f0xd0_f32);
                }
                if (!v102) break;
                if ((uint64_t)v99 <= (uint64_t)a1) {
                    v97 = v99;
                    break;
                }
                v97 = v99;
                v98 = v101;
                v96 = v100;
            }
            v103 = v39 + 8;
            if ((uint64_t)v103 < (uint64_t)a2) {
                v104 = *(ptr_u *)v97;
                v105 = v104->f0xcc_f32;
                do {
                    v106 = *(ptr_u *)v103;
                    v107 = v106->f0xcc_f32;
                    v108 = !f32_lessgreater(v107, v105);
                    if (v107 == v105) {
                        v108 = !f32_lessgreater(v106->f0xd0_f32, v104->f0xd0_f32);
                    }
                    if (!v108) break;
                    v103 = v103 + 8;
                } while ((uint64_t)v103 < (uint64_t)a2);
            }
            v109 = v103;
            v110 = v97;
            for (;;) {
                if ((uint64_t)v103 < (uint64_t)a2) {
                    v111 = *(ptr_u *)v97;
                    v112 = *(ptr_u *)v103;
                    v113 = v111->f0xcc_f32;
                    v114 = v112->f0xcc_f32;
                    if (v113 != v114) {
                        if (v114 > v113) {
                            v103 = v103 + 8;
                            continue;
                        }
                    } else {
                        v114 = v111->f0xd0_f32;
                        v113 = v112->f0xd0_f32;
                        if (v114 > v113) {
                            v103 = v103 + 8;
                            continue;
                        }
                    }
                    if (!(v113 > v114)) {
                        if (v103 == v109) {
                            v109 = v109 + 8;
                            v103 = v103 + 8;
                            continue;
                        }
                        v115 = *(uint64_u *)v109;
                        *(ptr_u *)v109 = v112;
                        *(uint64_u *)v103 = v115;
                        v109 = v109 + 8;
                        v103 = v103 + 8;
                        continue;
                    }
                }
                if ((uint64_t)v110 <= (uint64_t)a1) {
                    v116 = v110;
                } else {
                    do {
                        v117 = *(ptr_u *)v97;
                        v116 = v110 - 8;
                        v118 = *(ptr_u *)v116;
                        v119 = v117->f0xcc_f32;
                        v120 = v118->f0xcc_f32;
                        if (v120 != v119) {
                            if (!(v119 > v120)) {
                                if (!(v120 > v119)) goto L_b117;
                                v116 = v110;
                                goto L_b123;
                            }
                        } else {
                            v121 = v118->f0xd0_f32;
                            v122 = v117->f0xd0_f32;
                            if (!(v121 > v122)) {
                                if (!(v122 > v121)) goto L_b117;
                                v116 = v110;
                                goto L_b123;
                            }
                        }
                        goto continue_b119;
                    L_b117:
                        v123 = v97 - 8;
                        if (v110 == v97) {
                            v97 = v123;
                        } else {
                            v124 = *(uint64_u *)v123;
                            *(ptr_u *)v123 = v118;
                            *(uint64_u *)v116 = v124;
                            v97 = v123;
                        }
                    continue_b119:
                        v110 = v116;
                    } while ((uint64_t)v110 > (uint64_t)a1);
                }
            L_b123:
                if (v103 == a2 && v116 == a1) break;
                if (v116 == a1) {
                    v125 = *(uint64_u *)v97;
                    if (v109 != v103) {
                        *(uint64_u *)v97 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v125;
                        v125 = *(uint64_u *)v97;
                    }
                    *(uint64_u *)v97 = *(uint64_u *)v103;
                    *(uint64_u *)v103 = v125;
                    v103 = v103 + 8;
                    v97 = v97 + 8;
                    v109 = v109 + 8;
                    v110 = v116;
                } else {
                    v110 = v116 - 8;
                    if (v103 == a2) {
                        v126 = v97 - 8;
                        v127 = *(uint64_u *)v126;
                        if (v116 != v97) {
                            v128 = *(uint64_u *)v110;
                            *(uint64_u *)v110 = v127;
                            *(uint64_u *)v126 = v128;
                            v127 = v128;
                        }
                        v109 = v109 - 8;
                        *(uint64_u *)v126 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v127;
                        v97 = v126;
                    } else {
                        v129 = *(uint64_u *)v103;
                        *(uint64_u *)v103 = *(uint64_u *)v110;
                        *(uint64_u *)v110 = v129;
                        v103 = v103 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v97 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v109)) {
                sub_1409f2c10(v109, a2, a3);
                v2 = v97;
                a2 = v97;
                v109 = a1;
            } else {
                sub_1409f2c10(a1, v97, a3);
                v2 = a2;
                a1 = v109;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v109;
    }
    if (a1 == a2) {
        return;
    }
    v130 = a1 + 8;
    if (v130 == a2) {
        return;
    }
    v131 = a1;
    do {
        v132 = *(ptr_u *)a1;
        v133 = *(ptr_u *)(v131 + 8);
        v134 = v132->f0xcc_f32;
        v135 = v133->f0xcc_f32;
        if (v135 != v134) {
            v136 = !(v134 > v135);
        } else {
            v136 = !(v133->f0xd0_f32 > v132->f0xd0_f32);
        }
        if (v136) {
            v137 = v130;
            for (;;) {
                v138 = v137 - 8;
                v139 = *(ptr_u *)v138;
                v140 = v139->f0xcc_f32;
                if (v135 != v140) {
                    if (!(v140 > v135)) break;
                } else if (!(v133->f0xd0_f32 > v139->f0xd0_f32)) break;
                *(ptr_u *)v137 = v139;
                v137 = v138;
            }
        } else {
            sub_140301860(a1, v130, v131 + 16);
            v137 = a1;
        }
        *(ptr_u *)v137 = v133;
        v141 = v130 + 8;
        v131 = v130;
        v130 = v141;
    } while (v130 != a2);
    return;
}
