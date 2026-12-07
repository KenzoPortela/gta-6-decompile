#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ec2a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1453ec2a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v85, v86, v88, v89, v90, v94;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v79, *v80, *v84, *v87, *v95, *v96, *v99, *v101;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1453ec2a0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v82, v83, v92, v93, v98;
    struct s_1453ec2a0_46 *v13;
    struct s_1453ec2a0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v81, *v91,
        *v97, *v100;
    struct s_1453ec2a0_49 *v25;
    struct s_1453ec2a0_33 *v51;
    struct s_1453ec2a0_34 *v52, *v55;
    struct s_1453ec2a0_35 *v58;
    struct s_1453ec2a0_36 *v60;
    struct s_1453ec2a0_37 *v67;
    struct s_1453ec2a0_38 *v68;
    struct s_1453ec2a0_39 *v69;
    struct s_1453ec2a0_40 *v72;
    struct s_1453ec2a0_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        for (;;) {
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
                            if (*(float_u *)(*(uint64_u *)(v10 + 16) + 200) > *(float_u *)(*(uint64_u *)(v10 + 8) + 200)) {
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
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v11 = v7->f0xc8_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (!(v13->f0xc8_f32 > v11)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b90;
                            }
                            v8 = v12;
                        }
                    }
                continue_b90:
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9), 0)) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (__builtin_expect(!!(v18 < 1), 0)) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(v21 + 16) + 200) > *(float_u *)(*(uint64_u *)(v21 + 8) + 200)) {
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
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0xc8_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (!(v25->f0xc8_f32 > v22)) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v28 < 41), 0)) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0xc8_f32;
                if (v31 > v30->f0xc8_f32) {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0xc8_f32;
                } else {
                    v32 = v31;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0xc8_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (!(v34 > v36->f0xc8_f32)) {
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
                v43 = v41->f0xc8_f32;
                if (v43 > v38->f0xc8_f32) {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = *(ptr_u *)v40;
                    v43 = v41->f0xc8_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v47->f0xc8_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = *(ptr_u *)a1;
                    if (v48 > v49->f0xc8_f32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = *(ptr_u *)(v27 - v39);
                v52 = *(ptr_u *)v27;
                v53 = v52->f0xc8_f32;
                if (v53 > v51->f0xc8_f32) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(v27 + (v50 << 3)) = v52;
                    v52 = *(ptr_u *)v27;
                    v53 = v52->f0xc8_f32;
                }
                v54 = v27 + v39;
                v55 = *(ptr_u *)v54;
                v56 = v55->f0xc8_f32;
                if (__builtin_expect(!!(v56 > v53), 1)) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = v27 + (v50 << 3);
                    v58 = *(ptr_u *)v57;
                    if (v56 > v58->f0xc8_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = *(ptr_u *)(v26 - v45);
                v61 = v26 + (v50 << 3);
                v62 = *(ptr_u *)v61;
                v63 = v62->f0xc8_f32;
                if (v63 > v60->f0xc8_f32) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(v26 + (v59 << 3)) = v62;
                    v62 = *(ptr_u *)v61;
                    v63 = v62->f0xc8_f32;
                }
                v64 = *(ptr_u *)v26;
                v65 = v64->f0xc8_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = v26 + (v59 << 3);
                    v67 = *(ptr_u *)v66;
                    if (v65 > v67->f0xc8_f32) {
                        *(ptr_u *)v66 = v64;
                        *(ptr_u *)v61 = v67;
                    }
                }
                v68 = *(ptr_u *)v27;
                v69 = *(ptr_u *)v40;
                v70 = v68->f0xc8_f32;
                if (!(v70 > v69->f0xc8_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = *(ptr_u *)v27;
                    v71 = v68->f0xc8_f32;
                }
                v72 = *(ptr_u *)v61;
                v73 = v72->f0xc8_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = *(ptr_u *)v40;
                    if (!(v73 > v74->f0xc8_f32)) {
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
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 200), *(float_u *)(*(uint64_u *)v35 + 200))) break;
                v35 = v75;
            }
            v76 = v27 + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 200), *(float_u *)(*(uint64_u *)v35 + 200))) break;
                v76 = v76 + 8;
            }
            v77 = v35;
            v78 = v76;
            for (;;) {
            continue_b31:
                if (__builtin_expect(!!((uint64_t)v76 >= (uint64_t)a2), 0)) {
                    for (;;) {
                    L_b34:
                        if ((uint64_t)v77 <= (uint64_t)a1) {
                            v79 = v35;
                        } else {
                            do {
                                v80 = v77 - 8;
                                v81 = *(ptr_u *)v80;
                                v82 = *(float_u *)(*(uint64_u *)v35 + 200);
                                v83 = v81->f0xc8_f32;
                                if (!(v83 > v82)) {
                                    if (v82 > v83) {
                                        v79 = v35;
                                        goto L_b41;
                                    }
                                    v84 = v35 - 8;
                                    if (v77 == v35) {
                                        v35 = v84;
                                    } else {
                                        v85 = *(uint64_u *)v84;
                                        *(uint64_u *)v80 = v85;
                                        *(ptr_u *)v84 = v81;
                                        v35 = v84;
                                    }
                                }
                                v77 = v80;
                            } while ((uint64_t)v77 > (uint64_t)a1);
                            v77 = v80;
                            v79 = v35;
                        }
                    L_b41:
                        if (__builtin_expect(!!(v76 == a2 && v77 == a1), 1)) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v79 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v78)) {
                                sub_1453ec2a0(a1, v79, a3);
                                v2 = a2;
                                a1 = v78;
                            } else {
                                sub_1453ec2a0(v78, a2, a3);
                                v2 = v79;
                                a2 = v79;
                                v78 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 257) goto break_1453ec662;
                            a1 = v78;
                            goto break_b62;
                        }
                        if (v77 == a1) {
                            v86 = *(uint64_u *)v79;
                            if (v78 != v76) {
                                *(uint64_u *)v79 = *(uint64_u *)v78;
                                *(uint64_u *)v78 = v86;
                                v86 = *(uint64_u *)v79;
                            }
                            *(uint64_u *)v79 = *(uint64_u *)v76;
                            *(uint64_u *)v76 = v86;
                            v76 = v76 + 8;
                            v35 = v79 + 8;
                            v78 = v78 + 8;
                            goto continue_b31;
                        }
                        v87 = v77 - 8;
                        if (v76 == a2) {
                            v35 = v79 - 8;
                            v88 = *(uint64_u *)v35;
                            if (v77 != v79) {
                                v89 = *(uint64_u *)v87;
                                *(uint64_u *)v87 = v88;
                                *(uint64_u *)v35 = v89;
                                v88 = v89;
                            }
                            v78 = v78 - 8;
                            *(uint64_u *)v35 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v88;
                            v77 = v87;
                            goto continue_b31;
                        }
                        *(uint64_u *)v76 = *(uint64_u *)v87;
                        v90 = *(uint64_u *)v76;
                        *(uint64_u *)v87 = v90;
                        v76 = v76 + 8;
                        if ((uint64_t)v76 < (uint64_t)a2) {
                            v35 = v79;
                            v77 = v87;
                            break;
                        }
                        v77 = v87;
                        v35 = v79;
                    }
                }
                v91 = *(ptr_u *)v76;
                v92 = *(float_u *)(*(uint64_u *)v35 + 200);
                v93 = v91->f0xc8_f32;
                if (!(v92 > v93)) {
                    if (v93 > v92) goto L_b34;
                    if (v76 != v78) {
                        *(ptr_u *)v78 = v91;
                        v94 = *(uint64_u *)v78;
                        *(uint64_u *)v76 = v94;
                    }
                    v78 = v78 + 8;
                }
                v76 = v76 + 8;
            }
        break_1453ec662:;
        }
    }
break_b62:
    if (a1 == a2) {
        return;
    }
    v95 = a1 + 8;
    if (v95 == a2) {
        return;
    }
    v96 = a1;
    do {
        v97 = *(ptr_u *)(v96 + 8);
        v98 = v97->f0xc8_f32;
        if (__builtin_expect(!!(v98 > *(float_u *)(*(uint64_u *)a1 + 200)), 0)) {
            sub_14503ae80(a1, v95, v96 + 16);
            v99 = a1;
        } else {
            v100 = *(ptr_u *)(v95 - 8);
            v99 = v95;
            while (v98 > v100->f0xc8_f32) {
                *(ptr_u *)v99 = v100;
                v100 = *(ptr_u *)(v99 - 16);
                v99 = v99 - 8;
            }
        }
        *(ptr_u *)v99 = v97;
        v101 = v95 + 8;
        v96 = v95;
        v95 = v101;
    } while (v95 != a2);
    return;
}
