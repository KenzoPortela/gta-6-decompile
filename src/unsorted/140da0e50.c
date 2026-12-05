#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140da0e50.h"
#include "unsorted/140301860.h"
#include "unsorted/140c2ad30.h"

void sub_140da0e50(struct s_140da0e50_0 *a1, void *a2)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;
    uint64_t v5;

    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_uge32x4(v1, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    v3 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (!(1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        v4 = a1->f0x4_32;
        if (v4 < a1->f0x0_32) {
            a1->f0x4_32 = v4 + 1;
            *(uint64_u *)((void *)a1 + ((uint64_t)v4 << 3) + 8) = v2;
            sub_140da0ee0(a1);
            v5 = a1->f0x4_32;
            sub_140da0fa0((void *)a1 + 8, (void *)a1 + (v5 << 3) + 8, v5); return;
        }
    }
    return;
}

void sub_140da0ee0(struct s_140da0ee0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v12, v13;
    uint64_t v5;
    void *v6, *v7, *v8, *v9;
    uint128_t v10, v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = 0;
        do {
            if (v5 == v4) goto continue_b4;
            v6 = (void *)a1 + ((uint64_t)v2 << 3);
            v7 = v6 + 8;
            v8 = (void *)a1 + (v5 << 3);
            v9 = v8 + 8;
            if ((uint8_t)sub_140da1580(*(uint32_u *)v7, *(uint32_u *)(v6 + 12), *(uint32_u *)v9, *(uint32_u *)(v8 + 12)) != 0) {
                v10 = *(uint64_u *)v7;
                v11 = *(uint64_u *)v9;
                v12 = v3 - 1;
                *(uint64_u *)v7 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v10, v11, 0, 5, 2, 3), v_shuffle32x4(v11, v10, 0, 5, 2, 3)), v10, v11);
                if (v5 < v12) {
                    *(uint64_u *)v9 = *(uint64_u *)((void *)a1 + ((uint64_t)v12 << 3) + 8);
                    v4 = 0xffffffff;
                }
                a1->f0x4_32 = v12;
                v3 = v12;
            }
        continue_b4:
            v5 = v5 + 1;
        } while (v5 < v3);
        v13 = v4 + 1;
        v2 = v13;
    } while (v2 < v3);
    return;
}

void sub_140da0fa0(struct s_140da0fa0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v36, v37, v38, v40, v42, v43, v46, v50,
        v51, v53, v57, v58, v65, v70, v71, v72, v74, v75, v76, v79;
    void *v2, *v10, *v12, *v20, *v23, *v24, *v25, *v30, *v34, *v39, *v44, *v45, *v47, *v48, *v52, *v54,
        *v59, *v62, *v66, *v69, *v73;
    uint64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    float v27, v28, v35, v41, v49, v55, v56, v63, v64, v67, v68;
    struct s_140da0fa0_0 *v60, *v61, *v77, *v78, *v80, *v81;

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
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 4);
                            if (*(float_u *)(v10 + 8) > *(float_u *)(v10 + 16)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = (void *)a1 + (v11 << 3);
                            if (!(as_f32((uint32_t)v7) > *(float_u *)v12)) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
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
                    v13 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = a1->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = (void *)a1 + (v19 << 4);
                            if (*(float_u *)(v20 + 8) > *(float_u *)(v20 + 16)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v19 << 3)) = *(uint64_u *)((void *)a1 + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)((void *)a1 + (v17 << 3)) = *(uint64_u *)((void *)a1 + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b107;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = (void *)a1 + (v22 << 3);
                        if (!(as_f32((uint32_t)v13) > *(float_u *)v23)) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b107:
                    *(uint64_u *)((void *)a1 + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = a2 - 8;
            v25 = (void *)a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = *(float_u *)v25;
                if (!(a1->f0x0_f32 > v27)) {
                    v28 = v27;
                } else {
                    v29 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = *(float_u *)v25;
                }
                if (!(v28 > *(float_u *)v24)) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v31;
                    if (!(a1->f0x0_f32 > as_f32((uint32_t)v31))) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = (void *)a1 + v33;
                v35 = *(float_u *)v34;
                v36 = v32 >> 3;
                if (a1->f0x0_f32 > v35) {
                    v37 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v37;
                    v35 = *(float_u *)v34;
                }
                v38 = v36 << 4;
                v39 = (void *)a1 + v38;
                if (v35 > *(float_u *)v39) {
                    v40 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v40;
                    if (a1->f0x0_f32 > as_f32((uint32_t)v40)) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v40;
                    }
                }
                v41 = *(float_u *)v25;
                v42 = -v36;
                if (*(float_u *)(v25 - v33) > v41) {
                    v43 = *(uint64_u *)v25;
                    v44 = v25 + (v42 << 3);
                    *(uint64_u *)v25 = *(uint64_u *)v44;
                    *(uint64_u *)v44 = v43;
                    v41 = *(float_u *)v25;
                }
                v45 = v25 + v33;
                if (__builtin_expect(!!(v41 > *(float_u *)v45), 1)) {
                    v46 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v46;
                    v47 = v25 + (v42 << 3);
                    if (*(float_u *)v47 > as_f32((uint32_t)v46)) {
                        *(uint64_u *)v25 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = v46;
                    }
                }
                v48 = v24 + (v42 << 3);
                v49 = *(float_u *)v48;
                v50 = -(v36 << 1);
                if (*(float_u *)(v24 - v38) > v49) {
                    v51 = *(uint64_u *)v48;
                    v52 = v24 + (v50 << 3);
                    *(uint64_u *)v48 = *(uint64_u *)v52;
                    *(uint64_u *)v52 = v51;
                    v49 = *(float_u *)v48;
                }
                if (v49 > *(float_u *)v24) {
                    v53 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = v53;
                    v54 = v24 + (v50 << 3);
                    if (*(float_u *)v54 > as_f32((uint32_t)v53)) {
                        *(uint64_u *)v48 = *(uint64_u *)v54;
                        *(uint64_u *)v54 = v53;
                    }
                }
                v55 = *(float_u *)v25;
                if (!(*(float_u *)v34 > v55)) {
                    v56 = v55;
                } else {
                    v57 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v57;
                    v56 = *(float_u *)v25;
                }
                if (!(v56 > *(float_u *)v48)) {
                    v30 = v25;
                } else {
                    v58 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v58;
                    if (!(*(float_u *)v34 > as_f32((uint32_t)v58))) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v58;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v59 = v30 - 8;
                if (f32_lessgreater(*(float_u *)v59, *(float_u *)v30)) break;
                v30 = v59;
            }
            v60 = v25 + 8;
            while ((uint64_t)v60 < (uint64_t)a2) {
                if (f32_lessgreater(v60->f0x0_f32, *(float_u *)v30)) break;
                v60 = (void *)v60 + 8;
            }
            v61 = v60;
            v62 = v30;
            for (;;) {
                if ((uint64_t)v60 < (uint64_t)a2) {
                    v63 = *(float_u *)v30;
                    v64 = v60->f0x0_f32;
                    if (!(v64 > v63)) {
                        if (v63 > v64) goto L_b42;
                        if (v60 != v61) {
                            v65 = v61->f0x0_64;
                            v61->f0x0_64 = v60->f0x0_64;
                            v60->f0x0_64 = v65;
                        }
                        v61 = (void *)v61 + 8;
                    }
                    v60 = (void *)v60 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v62 <= (uint64_t)a1) {
                    v66 = v62;
                } else {
                    do {
                        v67 = *(float_u *)v30;
                        v66 = v62 - 8;
                        v68 = *(float_u *)v66;
                        if (!(v67 > v68)) {
                            if (v68 > v67) {
                                v66 = v62;
                                goto L_b52;
                            }
                            v69 = v30 - 8;
                            if (v62 == v30) {
                                v30 = v69;
                            } else {
                                v70 = *(uint64_u *)v69;
                                *(uint64_u *)v69 = *(uint64_u *)v66;
                                *(uint64_u *)v66 = v70;
                                v30 = v69;
                            }
                        }
                        v62 = v66;
                    } while ((uint64_t)v62 > (uint64_t)a1);
                }
            L_b52:
                if (v60 == a2 && v66 == a1) break;
                if (v66 == a1) {
                    if (v61 != v60) {
                        v71 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v61->f0x0_64;
                        v61->f0x0_64 = v71;
                    }
                    v72 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v60->f0x0_64;
                    v60->f0x0_64 = v72;
                    v60 = (void *)v60 + 8;
                    v30 = v30 + 8;
                    v61 = (void *)v61 + 8;
                    v62 = v66;
                } else {
                    v62 = v66 - 8;
                    if (v60 == a2) {
                        v73 = v30 - 8;
                        v74 = *(uint64_u *)v73;
                        if (v66 != v30) {
                            v75 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v74;
                            *(uint64_u *)v73 = v75;
                            v74 = v75;
                        }
                        v61 = (void *)v61 - 8;
                        *(uint64_u *)v73 = v61->f0x0_64;
                        v61->f0x0_64 = v74;
                        v30 = v73;
                    } else {
                        v76 = v60->f0x0_64;
                        v60->f0x0_64 = *(uint64_u *)v62;
                        *(uint64_u *)v62 = v76;
                        v60 = (void *)v60 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v61))) {
                sub_140da0fa0(a1, v30, a3);
                v2 = a2;
                a1 = v61;
            } else {
                sub_140da0fa0(v61, a2, a3);
                v2 = v30;
                a2 = v30;
                v61 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v61;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v77 = a1;
    v78 = (void *)a1 + 8;
    for (;;) {
        v79 = v77->f0x8_64;
        if (!(a1->f0x0_f32 > as_f32((uint32_t)v79))) {
            if (!(*(float_u *)((void *)v78 - 8) > as_f32((uint32_t)v79))) {
                v80 = v78;
            } else {
                v81 = v78;
                for (;;) {
                    v80 = (void *)v81 - 8;
                    v81->f0x0_64 = v80->f0x0_64;
                    if (*(float_u *)((void *)v81 - 16) > as_f32((uint32_t)v79)) {
                        v81 = v80;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v78, (void *)v77 + 16);
            v80 = a1;
        }
        v80->f0x0_64 = v79;
        if ((void *)&v78->f0x8_64 != a2) {
            v77 = v78;
            v78 = (void *)v78 + 8;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140da1580(float a1, float a2, float a3, float a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!(!(a1 >= a3) || !(a4 >= a1)), 1)) {
        v1 = !(a2 >= a3);
        v2 = ((!(a3 >= a1) | v1) & (!(a4 >= a2) | v1)) ^ 1;
        v3 = v2 | (uint8_t)(!(a4 >= a1) ? (uint32_t)v2 : (uint32_t)(a2 >= a4));
    } else {
        v3 = (rax & 0xffffffffffffff00) | 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
