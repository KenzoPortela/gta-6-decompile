#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a88d0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1403a88d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v99, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1403a88d0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v80, v81, v85, v86, v97;
    struct s_1403a88d0_46 *v13;
    struct s_1403a88d0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v79, *v84,
        *v96, *v98;
    struct s_1403a88d0_49 *v25;
    struct s_1403a88d0_33 *v51;
    struct s_1403a88d0_34 *v52, *v55;
    struct s_1403a88d0_35 *v58;
    struct s_1403a88d0_36 *v60;
    struct s_1403a88d0_37 *v67;
    struct s_1403a88d0_38 *v68;
    struct s_1403a88d0_39 *v69;
    struct s_1403a88d0_40 *v72;
    struct s_1403a88d0_41 *v74;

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
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v47->f0x38_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = *(ptr_u *)a1;
                    if (v48 > v49->f0x38_f32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = *(ptr_u *)(v27 - v39);
                v52 = *(ptr_u *)v27;
                v53 = v52->f0x38_f32;
                if (v53 > v51->f0x38_f32) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(v27 + (v50 << 3)) = v52;
                    v52 = *(ptr_u *)v27;
                    v53 = v52->f0x38_f32;
                }
                v54 = v27 + v39;
                v55 = *(ptr_u *)v54;
                v56 = v55->f0x38_f32;
                if (v56 > v53) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = v27 + (v50 << 3);
                    v58 = *(ptr_u *)v57;
                    if (v56 > v58->f0x38_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = *(ptr_u *)(v26 - v45);
                v61 = v26 + (v50 << 3);
                v62 = *(ptr_u *)v61;
                v63 = v62->f0x38_f32;
                if (v63 > v60->f0x38_f32) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(v26 + (v59 << 3)) = v62;
                    v62 = *(ptr_u *)v61;
                    v63 = v62->f0x38_f32;
                }
                v64 = *(ptr_u *)v26;
                v65 = v64->f0x38_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = v26 + (v59 << 3);
                    v67 = *(ptr_u *)v66;
                    if (v65 > v67->f0x38_f32) {
                        *(ptr_u *)v61 = v67;
                        *(ptr_u *)v66 = v64;
                    }
                }
                v68 = *(ptr_u *)v27;
                v69 = *(ptr_u *)v40;
                v70 = v68->f0x38_f32;
                if (!(v70 > v69->f0x38_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = *(ptr_u *)v27;
                    v71 = v68->f0x38_f32;
                }
                v72 = *(ptr_u *)v61;
                v73 = v72->f0x38_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = *(ptr_u *)v40;
                    if (!(v73 > v74->f0x38_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = v35 - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 56), *(float_u *)(*(uint64_u *)v35 + 56))) break;
                v35 = v75;
            }
            v76 = v27 + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 56), *(float_u *)(*(uint64_u *)v35 + 56))) break;
                v76 = v76 + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = *(ptr_u *)v76;
                    v80 = *(float_u *)(*(uint64_u *)v35 + 56);
                    v81 = v79->f0x38_f32;
                    if (!(v80 > v81)) {
                        if (v81 > v80) goto L_b42;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v79;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = v77 + 8;
                    }
                    v76 = v76 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = v78 - 8;
                        v84 = *(ptr_u *)v83;
                        v85 = *(float_u *)(*(uint64_u *)v35 + 56);
                        v86 = v84->f0x38_f32;
                        if (!(v86 > v85)) {
                            if (v85 > v86) {
                                v83 = v78;
                                goto L_b52;
                            }
                            v87 = v35 - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                v88 = *(uint64_u *)v87;
                                *(ptr_u *)v87 = v84;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b52:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = v76 + 8;
                    v35 = v35 + 8;
                    v77 = v77 + 8;
                    v78 = v83;
                } else {
                    v78 = v83 - 8;
                    if (v76 == a2) {
                        v90 = v35 - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = v77 - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = v76 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77)) {
                sub_1403a88d0(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            } else {
                sub_1403a88d0(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v77;
    }
    if (a1 == a2) {
        return;
    }
    v94 = a1 + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = *(ptr_u *)(v95 + 8);
        v97 = v96->f0x38_f32;
        if (!(v97 > *(float_u *)(*(uint64_u *)a1 + 56))) {
            v98 = *(ptr_u *)(v94 - 8);
            v99 = v94;
            while (v97 > v98->f0x38_f32) {
                *(ptr_u *)v99 = v98;
                v98 = *(ptr_u *)(v99 - 16);
                v99 = v99 - 8;
            }
        } else {
            sub_14503ae80(a1, v94, v95 + 16);
            v99 = a1;
        }
        *(ptr_u *)v99 = v96;
        v100 = v94 + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}
