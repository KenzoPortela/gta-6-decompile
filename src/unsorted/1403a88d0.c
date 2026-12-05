#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403a88d0.h"
#include "unsorted/140218100.h"
#include "unsorted/14503ae80.h"

void sub_1403a88d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v49, v58, v81, v87, v88, v90, v91, v92;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v45, *v53, *v56, *v60, *v65, *v74, *v75, *v76, *v77,
        *v82, *v86, *v89, *v93, *v94, *v98, *v99;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1403a88d0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v47, v52, v55, v62, v64, v69, v70, v72, v79, v80, v84, v85, v96;
    struct s_1403a88d0_46 *v13;
    struct s_1403a88d0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v46, *v48, *v61, *v63, *v78, *v83,
        *v95, *v97;
    struct s_1403a88d0_49 *v25;
    struct s_1403a88d0_33 *v50;
    struct s_1403a88d0_34 *v51, *v54;
    struct s_1403a88d0_35 *v57;
    struct s_1403a88d0_36 *v59;
    struct s_1403a88d0_37 *v66;
    struct s_1403a88d0_38 *v67;
    struct s_1403a88d0_39 *v68;
    struct s_1403a88d0_40 *v71;
    struct s_1403a88d0_41 *v73;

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
                            if (*(float_u *)(*(uint64_u *)(v10 + 16) + 56) > *(float_u *)(*(uint64_u *)(v10 + 8) + 56)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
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
                        v11 = v7->f0x38_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (!(v13->f0x38_f32 > v11)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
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
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(v21 + 16) + 56) > *(float_u *)(*(uint64_u *)(v21 + 8) + 56)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x38_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (!(v25->f0x38_f32 > v22)) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x38_f32;
                if (!(v31 > v30->f0x38_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x38_f32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x38_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (!(v34 > v36->f0x38_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x38_f32;
                if (v43 > v38->f0x38_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v43 = v41->f0x38_f32;
                }
                v44 = v42 << 4;
                v45 = a1 + v44;
                v46 = *(ptr_u *)v45;
                v47 = v46->f0x38_f32;
                if (v47 > v43) {
                    *(ptr_u *)v45 = v41;
                    *(ptr_u *)v40 = v46;
                    v48 = *(ptr_u *)a1;
                    if (v47 > v48->f0x38_f32) {
                        *(ptr_u *)v40 = v48;
                        *(ptr_u *)a1 = v46;
                    }
                }
                v49 = -v42;
                v50 = *(ptr_u *)(v27 - v39);
                v51 = *(ptr_u *)v27;
                v52 = v51->f0x38_f32;
                if (v52 > v50->f0x38_f32) {
                    *(ptr_u *)v27 = v50;
                    *(ptr_u *)(v27 + (v49 << 3)) = v51;
                    v51 = *(ptr_u *)v27;
                    v52 = v51->f0x38_f32;
                }
                v53 = v27 + v39;
                v54 = *(ptr_u *)v53;
                v55 = v54->f0x38_f32;
                if (v55 > v52) {
                    *(ptr_u *)v53 = v51;
                    *(ptr_u *)v27 = v54;
                    v56 = v27 + (v49 << 3);
                    v57 = *(ptr_u *)v56;
                    if (v55 > v57->f0x38_f32) {
                        *(ptr_u *)v27 = v57;
                        *(ptr_u *)v56 = v54;
                    }
                }
                v58 = -(v42 << 1);
                v59 = *(ptr_u *)(v26 - v44);
                v60 = v26 + (v49 << 3);
                v61 = *(ptr_u *)v60;
                v62 = v61->f0x38_f32;
                if (v62 > v59->f0x38_f32) {
                    *(ptr_u *)v60 = v59;
                    *(ptr_u *)(v26 + (v58 << 3)) = v61;
                    v61 = *(ptr_u *)v60;
                    v62 = v61->f0x38_f32;
                }
                v63 = *(ptr_u *)v26;
                v64 = v63->f0x38_f32;
                if (v64 > v62) {
                    *(ptr_u *)v26 = v61;
                    *(ptr_u *)v60 = v63;
                    v65 = v26 + (v58 << 3);
                    v66 = *(ptr_u *)v65;
                    if (v64 > v66->f0x38_f32) {
                        *(ptr_u *)v60 = v66;
                        *(ptr_u *)v65 = v63;
                    }
                }
                v67 = *(ptr_u *)v27;
                v68 = *(ptr_u *)v40;
                v69 = v67->f0x38_f32;
                if (!(v69 > v68->f0x38_f32)) {
                    v70 = v69;
                } else {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v40 = v67;
                    v67 = *(ptr_u *)v27;
                    v70 = v67->f0x38_f32;
                }
                v71 = *(ptr_u *)v60;
                v72 = v71->f0x38_f32;
                if (!(v72 > v70)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v60 = v67;
                    *(ptr_u *)v27 = v71;
                    v73 = *(ptr_u *)v40;
                    if (!(v72 > v73->f0x38_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v73;
                        *(ptr_u *)v40 = v71;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v74 = v35 - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v74 + 56), *(float_u *)(*(uint64_u *)v35 + 56))) break;
                v35 = v74;
            }
            v75 = v27 + 8;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 56), *(float_u *)(*(uint64_u *)v35 + 56))) break;
                v75 = v75 + 8;
            }
            v76 = v75;
            v77 = v35;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = *(ptr_u *)v75;
                    v79 = *(float_u *)(*(uint64_u *)v35 + 56);
                    v80 = v78->f0x38_f32;
                    if (!(v79 > v80)) {
                        if (v80 > v79) goto L_b42;
                        if (v75 != v76) {
                            v81 = *(uint64_u *)v76;
                            *(ptr_u *)v76 = v78;
                            *(uint64_u *)v75 = v81;
                        }
                        v76 = v76 + 8;
                    }
                    v75 = v75 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v82 = v77;
                } else {
                    do {
                        v82 = v77 - 8;
                        v83 = *(ptr_u *)v82;
                        v84 = *(float_u *)(*(uint64_u *)v35 + 56);
                        v85 = v83->f0x38_f32;
                        if (!(v85 > v84)) {
                            if (v84 > v85) {
                                v82 = v77;
                                goto L_b52;
                            }
                            v86 = v35 - 8;
                            if (v77 == v35) {
                                v35 = v86;
                            } else {
                                v87 = *(uint64_u *)v86;
                                *(ptr_u *)v86 = v83;
                                *(uint64_u *)v82 = v87;
                                v35 = v86;
                            }
                        }
                        v77 = v82;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if (v75 == a2 && v82 == a1) break;
                if (v82 == a1) {
                    v88 = *(uint64_u *)v35;
                    if (v76 != v75) {
                        *(uint64_u *)v35 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v88;
                        v88 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v75;
                    *(uint64_u *)v75 = v88;
                    v75 = v75 + 8;
                    v35 = v35 + 8;
                    v76 = v76 + 8;
                    v77 = v82;
                } else {
                    v77 = v82 - 8;
                    if (v75 == a2) {
                        v89 = v35 - 8;
                        v90 = *(uint64_u *)v89;
                        if (v82 != v35) {
                            v91 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = v90;
                            *(uint64_u *)v89 = v91;
                            v90 = v91;
                        }
                        v76 = v76 - 8;
                        *(uint64_u *)v89 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v90;
                        v35 = v89;
                    } else {
                        v92 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v92;
                        v75 = v75 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)) {
                sub_1403a88d0(v76, a2, a3);
                v2 = v35;
                a2 = v35;
                v76 = a1;
            } else {
                sub_1403a88d0(a1, v35, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v76;
    }
    if (a1 == a2) {
        return;
    }
    v93 = a1 + 8;
    if (v93 == a2) {
        return;
    }
    v94 = a1;
    do {
        v95 = *(ptr_u *)(v94 + 8);
        v96 = v95->f0x38_f32;
        if (!(v96 > *(float_u *)(*(uint64_u *)a1 + 56))) {
            v97 = *(ptr_u *)(v93 - 8);
            v98 = v93;
            while (v96 > v97->f0x38_f32) {
                *(ptr_u *)v98 = v97;
                v97 = *(ptr_u *)(v98 - 16);
                v98 = v98 - 8;
            }
        } else {
            sub_14503ae80(a1, v93, v94 + 16);
            v98 = a1;
        }
        *(ptr_u *)v98 = v95;
        v99 = v93 + 8;
        v94 = v93;
        v93 = v99;
    } while (v93 != a2);
    return;
}
