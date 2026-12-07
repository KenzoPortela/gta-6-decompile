#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ae440.h"
#include "americas/src/sub_story/game/camera/camera_1421239f0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_1452ae440(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v7, v9, v18, v19, v20, v27, v39, v62, v95, v104, v107, v108, v109, v110, v111, v115,
        v127, v137, v148;
    void *v2, *v3, *v6, *v10, *v21, *v33, *v37, *v40, *v50, *v71, *v75, *v80, *v87, *v88, *v97, *v103,
        *v105, *v106, *v118, *v132, *v140, *v141, *v146, *v149;
    int64_t v4, v5, v112, v113, v116, v117, v123, v126, v128, v129, v130, v131, v138;
    struct s_1452ae440_32 *v8, *v11, *v22, *v25, *v41, *v47, *v58, *v61, *v63, *v64, *v76, *v84, *v89,
        *v98, *v125, *v142, *v143, *v147;
    uint32_t v12, v13, v14, v15, v16, v23, v24, v29, v30, v31, v35, v36, v43, v44, v45, v48, v49, v54,
        v55, v56, v59, v60, v65, v66, v67, v69, v70, v74, v77, v78, v82, v83, v85, v86, v91, v92, v93,
        v94, v99, v100, v101, v102, v121, v122, v135, v136, v144, v145;
    uint128_t v17, v32, v46, v57, v68, v73;
    struct s_1452ae440_35 *v26;
    struct s_1452ae440_36 *v28;
    struct s_1452ae440_37 *v34;
    struct s_1452ae440_38 *v38;
    struct s_1452ae440_39 *v42;
    struct s_1452ae440_40 *v51;
    struct s_1452ae440_41 *v52;
    struct s_1452ae440_42 *v53;
    struct s_1452ae440_33 *v72;
    struct s_1452ae440_34 *v79, *v81, *v90, *v96;
    struct s_1452ae440_43 *v114;
    struct s_1452ae440_44 *v119;
    struct s_1452ae440_45 *v120;
    struct s_1452ae440_46 *v124;
    struct s_1452ae440_47 *v133;
    struct s_1452ae440_48 *v134;
    struct s_1452ae440_49 *v139;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            local_78 = a3;
            v2 = a2;
            do {
                local_70 = (uint64_t)a2;
                v3 = v2 - 8;
                local_80 = (uint64_t)v2;
                local_a0 = (uint64_t)v3;
                v4 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4;
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                v6 = a1 + (v4 << 3);
                local_88 = v4;
                if (__builtin_expect(!!(v5 > 40), 0)) {
                    v7 = v5 + 1;
                    v8 = *(ptr_u *)a1;
                    v9 = v7 & 0xfffffffffffffff8;
                    v10 = a1 + v9;
                    v11 = *(ptr_u *)v10;
                    v12 = v8->f0x7c_32;
                    v13 = v8->f0x68_32;
                    local_90 = (uint64_t)v10;
                    v14 = v11->f0x7c_32;
                    v15 = v11->f0x68_32;
                    if (__builtin_expect(!!((uint8_t)sub_1452aee70(v15, v14, v13, v12) == 0), 1)) {
                        v16 = v15;
                        v17 = v14;
                    } else {
                        *(ptr_u *)v10 = v8;
                        *(ptr_u *)a1 = v11;
                        v11 = *(ptr_u *)v10;
                        v16 = v11->f0x68_32;
                        v17 = v11->f0x7c_32;
                    }
                    v18 = v7 >> 3;
                    v19 = v18 << 1;
                    v20 = v18 << 4;
                    v21 = a1 + v20;
                    v22 = *(ptr_u *)v21;
                    v23 = v22->f0x7c_32;
                    v24 = v22->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v24, v23, v16, v17) != 0) {
                        *(ptr_u *)v21 = v11;
                        *(ptr_u *)v10 = v22;
                        v25 = *(ptr_u *)a1;
                        if ((uint8_t)sub_1452aee70(v24, v23, v25->f0x68_32, v25->f0x7c_32) != 0) {
                            *(ptr_u *)v10 = v25;
                            *(ptr_u *)a1 = v22;
                        }
                    }
                    v26 = *(ptr_u *)v6;
                    v27 = -v18;
                    local_98 = v27;
                    v28 = *(ptr_u *)(v6 - v9);
                    v29 = v26->f0x7c_32;
                    v30 = v26->f0x68_32;
                    if (__builtin_expect(!!((uint8_t)sub_1452aee70(v30, v29, v28->f0x68_32, v28->f0x7c_32) == 0), 1)) {
                        v31 = v30;
                        v32 = v29;
                    } else {
                        *(ptr_u *)v6 = v28;
                        *(ptr_u *)(v6 + (v27 << 3)) = v26;
                        v26 = *(ptr_u *)v6;
                        v31 = v26->f0x68_32;
                        v32 = v26->f0x7c_32;
                    }
                    v33 = v6 + v9;
                    v34 = *(ptr_u *)v33;
                    v35 = v34->f0x7c_32;
                    v36 = v34->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v36, v35, v31, v32) != 0) {
                        *(ptr_u *)v33 = v26;
                        *(ptr_u *)v6 = v34;
                        v37 = v6 + (v27 << 3);
                        v38 = *(ptr_u *)v37;
                        if ((uint8_t)sub_1452aee70(v36, v35, v38->f0x68_32, v38->f0x7c_32) != 0) {
                            *(ptr_u *)v6 = v38;
                            *(ptr_u *)v37 = v34;
                        }
                    }
                    v39 = -v19;
                    v40 = v3 + (v27 << 3);
                    v41 = *(ptr_u *)v40;
                    v42 = *(ptr_u *)(v3 - v20);
                    v43 = v41->f0x7c_32;
                    v44 = v41->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v44, v43, v42->f0x68_32, v42->f0x7c_32) == 0) {
                        v45 = v44;
                        v46 = v43;
                    } else {
                        *(ptr_u *)v40 = v42;
                        *(ptr_u *)(v3 + (v39 << 3)) = v41;
                        v41 = *(ptr_u *)v40;
                        v45 = v41->f0x68_32;
                        v46 = v41->f0x7c_32;
                    }
                    v47 = *(ptr_u *)v3;
                    v48 = v47->f0x7c_32;
                    v49 = v47->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v49, v48, v45, v46) != 0) {
                        *(ptr_u *)v3 = v41;
                        *(ptr_u *)v40 = v47;
                        v50 = v3 + (v39 << 3);
                        v51 = *(ptr_u *)v50;
                        if ((uint8_t)sub_1452aee70(v49, v48, v51->f0x68_32, v51->f0x7c_32) != 0) {
                            *(ptr_u *)v40 = v51;
                            *(ptr_u *)v50 = v47;
                        }
                    }
                    v52 = *(ptr_u *)v6;
                    v53 = *(ptr_u *)v10;
                    v54 = v52->f0x7c_32;
                    v55 = v52->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v55, v54, v53->f0x68_32, v53->f0x7c_32) == 0) {
                        v56 = v55;
                        v57 = v54;
                    } else {
                        *(ptr_u *)v6 = v53;
                        *(ptr_u *)v10 = v52;
                        v52 = *(ptr_u *)v6;
                        v56 = v52->f0x68_32;
                        v57 = v52->f0x7c_32;
                    }
                    v58 = *(ptr_u *)v40;
                    v59 = v58->f0x7c_32;
                    v60 = v58->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v60, v59, v56, v57) == 0) goto L_b6;
                    *(ptr_u *)v40 = v52;
                    *(ptr_u *)v6 = v58;
                    v61 = *(ptr_u *)v10;
                    v62 = sub_1452aee70(v60, v59, v61->f0x68_32, v61->f0x7c_32);
                } else {
                    v63 = *(ptr_u *)v6;
                    v64 = *(ptr_u *)a1;
                    v65 = v63->f0x7c_32;
                    v66 = v63->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v66, v65, v64->f0x68_32, v64->f0x7c_32) != 0) {
                        *(ptr_u *)v6 = v64;
                        *(ptr_u *)a1 = v63;
                        v63 = *(ptr_u *)v6;
                        v67 = v63->f0x68_32;
                        v68 = v63->f0x7c_32;
                    } else {
                        v67 = v66;
                        v68 = v65;
                    }
                    v58 = *(ptr_u *)v3;
                    v69 = v58->f0x7c_32;
                    v70 = v58->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v70, v69, v67, v68) == 0) goto L_b6;
                    *(ptr_u *)v3 = v63;
                    *(ptr_u *)v6 = v58;
                    v61 = *(ptr_u *)a1;
                    v62 = sub_1452aee70(v70, v69, v61->f0x68_32, v61->f0x7c_32);
                    local_90 = (uint64_t)a1;
                    v10 = a1;
                }
                if ((uint8_t)v62 != 0) {
                    *(ptr_u *)v6 = v61;
                    *(ptr_u *)v10 = v58;
                }
            L_b6:
                if (v4 < 1) {
                    v71 = v6;
                } else {
                    v72 = *(ptr_u *)v6;
                    v71 = v6;
                    v73 = v72->f0x7c_32;
                    v74 = v72->f0x68_32;
                    for (;;) {
                        v75 = v71 - 8;
                        v76 = *(ptr_u *)v75;
                        v77 = v76->f0x7c_32;
                        v78 = v76->f0x68_32;
                        if ((uint8_t)sub_1452aee70(v78, v77, v74, v73) != 0) break;
                        v79 = *(ptr_u *)v71;
                        if ((uint8_t)sub_1452aee70(v79->f0x68_32, v79->f0x7c_32, v78, v77) != 0) break;
                        if ((uint64_t)v75 <= (uint64_t)a1) {
                            v71 = v75;
                            break;
                        }
                        v71 = v75;
                        v73 = v77;
                        v74 = v78;
                    }
                }
                v80 = v6 + 8;
                if ((uint64_t)v80 < (uint64_t)v2) {
                    v81 = *(ptr_u *)v71;
                    v82 = v81->f0x7c_32;
                    v83 = v81->f0x68_32;
                    do {
                        v84 = *(ptr_u *)v80;
                        v85 = v84->f0x7c_32;
                        v86 = v84->f0x68_32;
                        if ((uint8_t)sub_1452aee70(v86, v85, v83, v82) != 0) break;
                        if ((uint8_t)sub_1452aee70(v83, v82, v86, v85) != 0) break;
                        v80 = v80 + 8;
                    } while ((uint64_t)v80 < (uint64_t)v2);
                }
                v87 = v71;
                v88 = v80;
                for (;;) {
                    if ((uint64_t)v80 < (uint64_t)v2) {
                        local_88 = (uint64_t)v71;
                        for (;;) {
                            v89 = *(ptr_u *)v80;
                            v90 = *(ptr_u *)v87;
                            v91 = v90->f0x7c_32;
                            v92 = v89->f0x7c_32;
                            v93 = v90->f0x68_32;
                            v94 = v89->f0x68_32;
                            if (__builtin_expect(!!((uint8_t)sub_1452aee70(v93, v91, v94, v92) == 0), 0)) {
                                if ((uint8_t)sub_1452aee70(v94, v92, v93, v91) != 0) break;
                                if (v80 != v88) {
                                    *(ptr_u *)v88 = v89;
                                    v95 = *(uint64_u *)v88;
                                    *(uint64_u *)v80 = v95;
                                }
                                v88 = v88 + 8;
                            }
                            v80 = v80 + 8;
                            if ((uint64_t)v80 >= (uint64_t)v2) break;
                        }
                    }
                    if ((uint64_t)v71 > (uint64_t)a1) {
                        local_a0 = (uint64_t)v80;
                        for (;;) {
                            v96 = *(ptr_u *)v87;
                            v97 = v71 - 8;
                            v98 = *(ptr_u *)v97;
                            v99 = v98->f0x7c_32;
                            v100 = v96->f0x7c_32;
                            v101 = v98->f0x68_32;
                            v102 = v96->f0x68_32;
                            if ((uint8_t)sub_1452aee70(v101, v99, v102, v100) == 0) {
                                if ((uint8_t)sub_1452aee70(v102, v100, v101, v99) != 0) break;
                                v103 = v87 - 8;
                                if (__builtin_expect(!!(v71 != v87), 0)) {
                                    v104 = *(uint64_u *)v103;
                                    *(ptr_u *)v103 = v98;
                                    *(uint64_u *)v97 = v104;
                                    v87 = v103;
                                    goto continue_b23;
                                }
                                v87 = v103;
                            }
                        continue_b23:
                            if ((uint64_t)v97 <= (uint64_t)a1) {
                                v71 = v97;
                                break;
                            }
                            v71 = v97;
                        }
                    }
                    if (v80 == v2 && v71 == a1) break;
                    if (v71 != a1) {
                        v105 = v71 - 8;
                        if (v80 == v2) {
                            v106 = v87 - 8;
                            v107 = *(uint64_u *)v106;
                            if (v71 != v87) {
                                *(uint64_u *)v105 = v107;
                                v108 = *(uint64_u *)v105;
                                *(uint64_u *)v106 = v108;
                                v107 = v108;
                            }
                            v88 = v88 - 8;
                            *(uint64_u *)v106 = *(uint64_u *)v88;
                            *(uint64_u *)v88 = v107;
                            v71 = v105;
                            v87 = v106;
                        } else {
                            *(uint64_u *)v80 = *(uint64_u *)v105;
                            v109 = *(uint64_u *)v80;
                            *(uint64_u *)v105 = v109;
                            v80 = v80 + 8;
                            v71 = v105;
                        }
                    } else {
                        v110 = *(uint64_u *)v87;
                        if (v88 != v80) {
                            *(uint64_u *)v88 = v110;
                            *(uint64_u *)v87 = *(uint64_u *)v88;
                            v110 = *(uint64_u *)v87;
                        }
                        *(uint64_u *)v87 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v110;
                        v80 = v80 + 8;
                        v87 = v87 + 8;
                        v88 = v88 + 8;
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v87 - (uint64_t)a1) < (int64_t)((uint64_t)a2 - (uint64_t)v88))) {
                    sub_1452ae440(v88, v2, a3);
                    a2 = v87;
                    v2 = v87;
                } else {
                    sub_1452ae440(a1, v87, a3);
                    a2 = v2;
                    a1 = v88;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = v2;
                    goto L_b29;
                }
                local_78 = a3;
            } while (a3 != 0);
            a2 = v2;
        }
        v111 = (v1 >> 3) - 1;
        v112 = v111 >> 1;
        v113 = v1 >> 4;
        for (;;) {
            v114 = *(ptr_u *)(a1 + (v113 << 3) - 8);
            v115 = v113 - 1;
            if (v113 > v112) {
                v116 = v115;
            } else {
                v117 = v115;
                do {
                    v118 = a1 + (v117 << 4);
                    v119 = *(ptr_u *)(v118 + 8);
                    v120 = *(ptr_u *)(v118 + 16);
                    if ((uint8_t)sub_1452aee70(v120->f0x68_32, v120->f0x7c_32, v119->f0x68_32, v119->f0x7c_32) != 0) {
                        v116 = (v117 << 1) + 1;
                    } else {
                        v116 = (v117 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v117 << 3)) = *(uint64_u *)(a1 + (v116 << 3));
                    v117 = v116;
                } while (v117 < v112);
            }
            if (((uint8_t)v1 & 8) == 0 && v116 == v112) {
                *(uint64_u *)(a1 + (v112 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v116 = v111;
            }
            if (v116 >= v113) {
                v121 = v114->f0x7c_32;
                v122 = v114->f0x68_32;
                for (;;) {
                    v123 = (v116 - 1) >> 1;
                    v124 = *(ptr_u *)(a1 + (v123 << 3));
                    if ((uint8_t)sub_1452aee70(v124->f0x68_32, v124->f0x7c_32, v122, v121) == 0) break;
                    *(ptr_u *)(a1 + (v116 << 3)) = v124;
                    if (v123 < v113) {
                        v116 = v123;
                        goto continue_b92;
                    }
                    v116 = v123;
                }
            }
        continue_b92:
            *(ptr_u *)(a1 + (v116 << 3)) = v114;
            if (v113 > 1) {
                v113 = v115;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v125 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v126 = (uint64_t)a2 - (uint64_t)a1;
            v127 = v126 >> 3;
            v128 = v127 - 1;
            v129 = v128 >> 1;
            if (v129 < 1) {
                v130 = 0;
            } else {
                v131 = 0;
                do {
                    v132 = a1 + (v131 << 4);
                    v133 = *(ptr_u *)(v132 + 8);
                    v134 = *(ptr_u *)(v132 + 16);
                    if ((uint8_t)sub_1452aee70(v134->f0x68_32, v134->f0x7c_32, v133->f0x68_32, v133->f0x7c_32) != 0) {
                        v130 = (v131 << 1) + 1;
                    } else {
                        v130 = (v131 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v131 << 3)) = *(uint64_u *)(a1 + (v130 << 3));
                    v131 = v130;
                } while (v131 < v129);
            }
            if (((uint8_t)v126 & 8) == 0 && v130 == v129) {
                *(uint64_u *)(a1 + (v129 << 3)) = *(uint64_u *)(a1 + (v127 << 3) - 8);
                v130 = v128;
            }
            if (v130 < 1) goto continue_b112;
            v135 = v125->f0x7c_32;
            v136 = v125->f0x68_32;
            for (;;) {
                v137 = v130 - 1;
                v138 = v137 >> 1;
                v139 = *(ptr_u *)(a1 + (v138 << 3));
                if ((uint8_t)sub_1452aee70(v139->f0x68_32, v139->f0x7c_32, v136, v135) == 0) break;
                *(ptr_u *)(a1 + (v130 << 3)) = v139;
                if (v137 <= 1) {
                    v130 = 0;
                    break;
                }
                v130 = v138;
            }
        continue_b112:
            *(ptr_u *)(a1 + (v130 << 3)) = v125;
        } while (v126 > 8);
        return;
    }
L_b29:
    if (a1 == a2) {
        return;
    }
    v140 = a1 + 8;
    if (v140 == a2) {
        return;
    }
    v141 = a1;
    for (;;) {
        v142 = *(ptr_u *)a1;
        v143 = *(ptr_u *)(v141 + 8);
        v144 = v143->f0x7c_32;
        v145 = v143->f0x68_32;
        if ((uint8_t)sub_1452aee70(v145, v144, v142->f0x68_32, v142->f0x7c_32) != 0) {
            sub_145744e50(a1, v140, v141 + 16);
            v146 = a1;
        } else {
            v147 = *(ptr_u *)(v140 - 8);
            v148 = sub_1452aee70(v145, v144, v147->f0x68_32, v147->f0x7c_32);
            v146 = v140;
            while ((uint8_t)v148 != 0) {
                *(ptr_u *)v146 = v147;
                v147 = *(ptr_u *)(v146 - 16);
                v148 = sub_1452aee70(v145, v144, v147->f0x68_32, v147->f0x7c_32);
                v146 = v146 - 8;
            }
        }
        v149 = v140 + 8;
        *(ptr_u *)v146 = v143;
        if (v149 == a2) {
            return;
        }
        v141 = v140;
        v140 = v149;
    }
}

uint64_t sub_1452aee70(int32_t a1, float a2, int32_t a3, float a4)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_fma(65536.0f, (float)a1, a2) > f32_fma(65536.0f, (float)a3, a4));
}
