#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411bb060.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/140901c60.h"
#include "unsorted/14503ae80.h"

void sub_1411bb060(void)
{
    struct s_1411bb080_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14765a6f8;
    v2 = *(uint32_u *)&g_14765a6f4;
    sub_1411bb080(v1, (void *)v1 + (v2 << 3), v2); return;
}

void sub_1411bb080(struct s_1411bb080_0 *a1, struct s_1411bb080_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v12, v13, v15, v21, v23, v27, v28, v30, v32, v33, v34, v35, v37, v38, v40,
        v42, v43, v44, v45, v46, v49, v51, v52, v53, v55, v57, v59, v60, v61, v63, v64, v70, v72, v75,
        v77, v78, v80, v81, v82, v85, v86;
    struct s_1411bb080_1 *v2, *v25, *v31, *v65, *v69, *v73, *v76, *v79;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint128_t v10, v20, v66;
    void *v24, *v36, *v41, *v48, *v50, *v54, *v58;
    float v29, v39, v47, v56, v62, v71, v74;
    struct s_1411bb080_0 *v67, *v68, *v83, *v84, *v87;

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
                            v10 = *(uint128_u *)((void *)a1 + (v9 << 4) + 8);
                            if (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5)) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7))) {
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
                            v12 = *(uint64_u *)((void *)a1 + (v11 << 3));
                            if (!(as_f32((uint32_t)(v7 >> 32)) > as_f32((uint32_t)(v12 >> 32)))) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = v12;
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
                    a2 = (void *)a2 - 8;
                    v13 = a2->f0x0_64;
                    a2->f0x0_64 = a1->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = *(uint128_u *)((void *)a1 + (v19 << 4) + 8);
                            if (as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 5, 5)) > as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7))) {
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
                    if (v18 < 1) goto continue_b109;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint64_u *)((void *)a1 + (v22 << 3));
                        if (!(as_f32((uint32_t)(v13 >> 32)) > as_f32((uint32_t)(v23 >> 32)))) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b109:
                    *(uint64_u *)((void *)a1 + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = (void *)a2 - 8;
            v25 = (void *)a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = v25->f0x0_64;
                v28 = a1->f0x0_64;
                if (!(as_f32((uint32_t)(v28 >> 32)) > as_f32((uint32_t)(v27 >> 32)))) {
                    v29 = as_f32((uint32_t)(v27 >> 32));
                } else {
                    v25->f0x0_64 = v28;
                    a1->f0x0_64 = v27;
                    v27 = v25->f0x0_64;
                    v29 = as_f32((uint32_t)(v27 >> 32));
                }
                v30 = *(uint64_u *)v24;
                if (!(v29 > as_f32((uint32_t)(v30 >> 32)))) {
                    v31 = v25;
                } else {
                    *(uint64_u *)v24 = v27;
                    v25->f0x0_64 = v30;
                    v32 = a1->f0x0_64;
                    if (!(as_f32((uint32_t)(v32 >> 32)) > as_f32((uint32_t)(v30 >> 32)))) {
                        v31 = v25;
                    } else {
                        v25->f0x0_64 = v32;
                        a1->f0x0_64 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = a1->f0x0_64;
                v35 = v33 & 0xfffffffffffffff8;
                v36 = (void *)a1 + v35;
                v37 = *(uint64_u *)v36;
                v38 = v33 >> 3;
                if (!(as_f32((uint32_t)(v34 >> 32)) > as_f32((uint32_t)(v37 >> 32)))) {
                    v39 = as_f32((uint32_t)(v37 >> 32));
                } else {
                    *(uint64_u *)v36 = v34;
                    a1->f0x0_64 = v37;
                    v37 = *(uint64_u *)v36;
                    v39 = as_f32((uint32_t)(v37 >> 32));
                }
                v40 = v38 << 4;
                v41 = (void *)a1 + v40;
                v42 = *(uint64_u *)v41;
                if (v39 > as_f32((uint32_t)(v42 >> 32))) {
                    *(uint64_u *)v41 = v37;
                    *(uint64_u *)v36 = v42;
                    v43 = a1->f0x0_64;
                    if (as_f32((uint32_t)(v43 >> 32)) > as_f32((uint32_t)(v42 >> 32))) {
                        *(uint64_u *)v36 = v43;
                        a1->f0x0_64 = v42;
                    }
                }
                v44 = -v38;
                v45 = *(uint64_u *)((void *)v25 - v35);
                v46 = v25->f0x0_64;
                if (!(as_f32((uint32_t)(v45 >> 32)) > as_f32((uint32_t)(v46 >> 32)))) {
                    v47 = as_f32((uint32_t)(v46 >> 32));
                } else {
                    v25->f0x0_64 = v45;
                    *(uint64_u *)((void *)v25 + (v44 << 3)) = v46;
                    v46 = v25->f0x0_64;
                    v47 = as_f32((uint32_t)(v46 >> 32));
                }
                v48 = (void *)v25 + v35;
                v49 = *(uint64_u *)v48;
                if (v47 > as_f32((uint32_t)(v49 >> 32))) {
                    *(uint64_u *)v48 = v46;
                    v25->f0x0_64 = v49;
                    v50 = (void *)v25 + (v44 << 3);
                    v51 = *(uint64_u *)v50;
                    if (as_f32((uint32_t)(v51 >> 32)) > as_f32((uint32_t)(v49 >> 32))) {
                        v25->f0x0_64 = v51;
                        *(uint64_u *)v50 = v49;
                    }
                }
                v52 = -(v38 << 1);
                v53 = *(uint64_u *)(v24 - v40);
                v54 = v24 + (v44 << 3);
                v55 = *(uint64_u *)v54;
                if (!(as_f32((uint32_t)(v53 >> 32)) > as_f32((uint32_t)(v55 >> 32)))) {
                    v56 = as_f32((uint32_t)(v55 >> 32));
                } else {
                    *(uint64_u *)v54 = v53;
                    *(uint64_u *)(v24 + (v52 << 3)) = v55;
                    v55 = *(uint64_u *)v54;
                    v56 = as_f32((uint32_t)(v55 >> 32));
                }
                v57 = *(uint64_u *)v24;
                if (v56 > as_f32((uint32_t)(v57 >> 32))) {
                    *(uint64_u *)v24 = v55;
                    *(uint64_u *)v54 = v57;
                    v58 = v24 + (v52 << 3);
                    v59 = *(uint64_u *)v58;
                    if (as_f32((uint32_t)(v59 >> 32)) > as_f32((uint32_t)(v57 >> 32))) {
                        *(uint64_u *)v54 = v59;
                        *(uint64_u *)v58 = v57;
                    }
                }
                v60 = v25->f0x0_64;
                v61 = *(uint64_u *)v36;
                if (!(as_f32((uint32_t)(v61 >> 32)) > as_f32((uint32_t)(v60 >> 32)))) {
                    v62 = as_f32((uint32_t)(v60 >> 32));
                } else {
                    v25->f0x0_64 = v61;
                    *(uint64_u *)v36 = v60;
                    v60 = v25->f0x0_64;
                    v62 = as_f32((uint32_t)(v60 >> 32));
                }
                v63 = *(uint64_u *)v54;
                if (!(v62 > as_f32((uint32_t)(v63 >> 32)))) {
                    v31 = v25;
                } else {
                    *(uint64_u *)v54 = v60;
                    v25->f0x0_64 = v63;
                    v64 = *(uint64_u *)v36;
                    if (!(as_f32((uint32_t)(v64 >> 32)) > as_f32((uint32_t)(v63 >> 32)))) {
                        v31 = v25;
                    } else {
                        v25->f0x0_64 = v64;
                        *(uint64_u *)v36 = v63;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v65 = (void *)v31 - 8;
                v66 = *(uint128_u *)v65;
                if (f32_lessgreater(as_f32((uint32_t)v_shuffle32x4(v66, v66, 3, 3, 7, 7)), as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 5, 5)))) break;
                v31 = v65;
            }
            v67 = (void *)v25 + 8;
            while ((uint64_t)v67 < (uint64_t)a2) {
                if (f32_lessgreater(v67->f0x4_f32, v31->f0x4_f32)) break;
                v67 = (void *)v67 + 8;
            }
            v68 = v67;
            v69 = v31;
            for (;;) {
                if ((uint64_t)v67 < (uint64_t)a2) {
                    v70 = v67->f0x0_64;
                    v71 = v31->f0x4_f32;
                    if (!(as_f32((uint32_t)(v70 >> 32)) > v71)) {
                        if (v71 > as_f32((uint32_t)(v70 >> 32))) goto L_b42;
                        if (v67 != v68) {
                            v72 = v68->f0x0_64;
                            v68->f0x0_64 = v70;
                            v67->f0x0_64 = v72;
                        }
                        v68 = (void *)v68 + 8;
                    }
                    v67 = (void *)v67 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v73 = v69;
                } else {
                    do {
                        v74 = v31->f0x4_f32;
                        v73 = (void *)v69 - 8;
                        v75 = v73->f0x0_64;
                        if (!(v74 > as_f32((uint32_t)(v75 >> 32)))) {
                            if (as_f32((uint32_t)(v75 >> 32)) > v74) {
                                v73 = v69;
                                goto L_b52;
                            }
                            v76 = (void *)v31 - 8;
                            if (v69 == v31) {
                                v31 = v76;
                            } else {
                                v77 = v76->f0x0_64;
                                v76->f0x0_64 = v75;
                                v73->f0x0_64 = v77;
                                v31 = v76;
                            }
                        }
                        v69 = v73;
                    } while ((uint64_t)v69 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v67 == a2 && (void *)v73 == a1) break;
                if ((void *)v73 == a1) {
                    v78 = v31->f0x0_64;
                    if (v68 != v67) {
                        v31->f0x0_64 = v68->f0x0_64;
                        v68->f0x0_64 = v78;
                        v78 = v31->f0x0_64;
                    }
                    v31->f0x0_64 = v67->f0x0_64;
                    v67->f0x0_64 = v78;
                    v67 = (void *)v67 + 8;
                    v31 = (void *)v31 + 8;
                    v68 = (void *)v68 + 8;
                    v69 = v73;
                } else {
                    v69 = (void *)v73 - 8;
                    if ((void *)v67 == a2) {
                        v79 = (void *)v31 - 8;
                        v80 = v79->f0x0_64;
                        if (v73 != v31) {
                            v81 = v69->f0x0_64;
                            v69->f0x0_64 = v80;
                            v79->f0x0_64 = v81;
                            v80 = v81;
                        }
                        v68 = (void *)v68 - 8;
                        v79->f0x0_64 = v68->f0x0_64;
                        v68->f0x0_64 = v80;
                        v31 = v79;
                    } else {
                        v82 = v67->f0x0_64;
                        v67->f0x0_64 = v69->f0x0_64;
                        v69->f0x0_64 = v82;
                        v67 = (void *)v67 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v68)) {
                sub_1411bb080(v68, a2, a3);
                v2 = v31;
                a2 = v31;
                v68 = a1;
            } else {
                sub_1411bb080(a1, v31, a3);
                v2 = a2;
                a1 = v68;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v68;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v83 = a1;
    v84 = (void *)a1 + 8;
    for (;;) {
        v85 = v83->f0x8_64;
        if (!(a1->f0x4_f32 > as_f32((uint32_t)(v85 >> 32)))) {
            v86 = *(uint64_u *)((void *)v84 - 8);
            v87 = v84;
            while (as_f32((uint32_t)(v86 >> 32)) > as_f32((uint32_t)(v85 >> 32))) {
                v87->f0x0_64 = v86;
                v86 = *(uint64_u *)((void *)v87 - 16);
                v87 = (void *)v87 - 8;
            }
        } else {
            sub_14503ae80(a1, v84, (void *)v83 + 16);
            v87 = a1;
        }
        v87->f0x0_64 = v85;
        if ((void *)&v84->f0x8_64 != a2) {
            v83 = v84;
            v84 = (void *)v84 + 8;
        } else {
            break;
        }
    }
    return;
}
