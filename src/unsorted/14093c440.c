#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093c440.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14503ae80.h"

void sub_14093c440(struct s_14093c440_0 *a1, struct s_14093c440_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v37, v39, v40, v42, v44, v46, v49, v54,
        v56, v58, v62, v63, v69, v74, v75, v76, v78, v79, v80, v83;
    struct s_14093c440_1 *v2, *v25, *v30, *v66, *v70, *v73, *v77;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v12, *v20, *v23, *v24, *v34, *v35, *v41, *v47, *v48, *v50, *v51, *v52, *v57, *v59;
    uint32_t v27, v28, v36, v38, v43, v45, v53, v55, v60, v61, v67, v68, v71, v72;
    struct s_14093c440_0 *v64, *v65, *v81, *v82, *v84, *v85;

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
                            if (*(uint32_u *)(v10 + 20) < *(uint32_u *)(v10 + 12)) {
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
                            if (*(uint32_u *)(v12 + 4) >= (uint32_t)(v7 >> 32)) break;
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
                            v20 = (void *)a1 + (v19 << 4);
                            if (*(uint32_u *)(v20 + 20) < *(uint32_u *)(v20 + 12)) {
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
                        v23 = (void *)a1 + (v22 << 3);
                        if (*(uint32_u *)(v23 + 4) >= (uint32_t)(v13 >> 32)) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)v23;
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
                v27 = v25->f0x4_32;
                if (v27 >= a1->f0x4_32) {
                    v28 = v27;
                } else {
                    v29 = v25->f0x0_64;
                    v25->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = v25->f0x4_32;
                }
                if (*(uint32_u *)((void *)a2 - 4) >= v28) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v25->f0x0_64;
                    v25->f0x0_64 = v31;
                    if (a1->f0x4_32 <= (uint32_t)(v31 >> 32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = (void *)a1 + v33;
                v35 = v34 + 4;
                v36 = *(uint32_u *)v35;
                v37 = v32 >> 3;
                if (v36 >= a1->f0x4_32) {
                    v38 = v36;
                } else {
                    v39 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v39;
                    v38 = *(uint32_u *)v35;
                }
                v40 = v37 << 4;
                v41 = (void *)a1 + v40;
                if (*(uint32_u *)(v41 + 4) < v38) {
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v42;
                    if (a1->f0x4_32 > (uint32_t)(v42 >> 32)) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v42;
                    }
                }
                v43 = v25->f0x4_32;
                v44 = -v37;
                if (v43 >= *(uint32_u *)((void *)v25 - v33 + 4)) {
                    v45 = v43;
                } else {
                    v46 = v25->f0x0_64;
                    v47 = (void *)v25 + (v44 << 3);
                    v25->f0x0_64 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = v46;
                    v45 = v25->f0x4_32;
                }
                v48 = (void *)v25 + v33;
                if (*(uint32_u *)(v48 + 4) < v45) {
                    v49 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = v25->f0x0_64;
                    v25->f0x0_64 = v49;
                    v50 = (void *)v25 + (v44 << 3);
                    if (*(uint32_u *)(v50 + 4) > (uint32_t)(v49 >> 32)) {
                        v25->f0x0_64 = *(uint64_u *)v50;
                        *(uint64_u *)v50 = v49;
                    }
                }
                v51 = v24 + (v44 << 3);
                v52 = v51 + 4;
                v53 = *(uint32_u *)v52;
                v54 = -(v37 << 1);
                if (v53 >= *(uint32_u *)(v24 - v40 + 4)) {
                    v55 = v53;
                } else {
                    v56 = *(uint64_u *)v51;
                    v57 = v24 + (v54 << 3);
                    *(uint64_u *)v51 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v56;
                    v55 = *(uint32_u *)v52;
                }
                if (*(uint32_u *)((void *)a2 - 4) < v55) {
                    v58 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = v58;
                    v59 = v24 + (v54 << 3);
                    if (*(uint32_u *)(v59 + 4) > (uint32_t)(v58 >> 32)) {
                        *(uint64_u *)v51 = *(uint64_u *)v59;
                        *(uint64_u *)v59 = v58;
                    }
                }
                v60 = v25->f0x4_32;
                if (v60 >= *(uint32_u *)v35) {
                    v61 = v60;
                } else {
                    v62 = v25->f0x0_64;
                    v25->f0x0_64 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v62;
                    v61 = v25->f0x4_32;
                }
                if (*(uint32_u *)v52 >= v61) {
                    v30 = v25;
                } else {
                    v63 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = v25->f0x0_64;
                    v25->f0x0_64 = v63;
                    if (*(uint32_u *)v35 <= (uint32_t)(v63 >> 32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v63;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                if (v30->f0x4_32 != *(uint32_u *)((void *)v30 - 4)) break;
                v30 = (void *)v30 - 8;
            }
            v64 = (void *)v25 + 8;
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (v30->f0x4_32 != v64->f0x4_32) break;
                v64 = (void *)v64 + 8;
            }
            v65 = v64;
            v66 = v30;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = v30->f0x4_32;
                    v68 = v64->f0x4_32;
                    if (v67 >= v68) {
                        if (v67 > v68) goto L_b42;
                        if (v64 != v65) {
                            v69 = v65->f0x0_64;
                            v65->f0x0_64 = v64->f0x0_64;
                            v64->f0x0_64 = v69;
                        }
                        v65 = (void *)v65 + 8;
                    }
                    v64 = (void *)v64 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v70 = v66;
                } else {
                    do {
                        v71 = v30->f0x4_32;
                        v70 = (void *)v66 - 8;
                        v72 = *(uint32_u *)((void *)v66 - 4);
                        if (v72 >= v71) {
                            if (v72 > v71) {
                                v70 = v66;
                                goto L_b52;
                            }
                            v73 = (void *)v30 - 8;
                            if (v66 == v30) {
                                v30 = v73;
                            } else {
                                v74 = v73->f0x0_64;
                                v73->f0x0_64 = v70->f0x0_64;
                                v70->f0x0_64 = v74;
                                v30 = v73;
                            }
                        }
                        v66 = v70;
                    } while ((uint64_t)v66 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v64 == a2 && (void *)v70 == a1) break;
                if ((void *)v70 == a1) {
                    if (v65 != v64) {
                        v75 = v30->f0x0_64;
                        v30->f0x0_64 = v65->f0x0_64;
                        v65->f0x0_64 = v75;
                    }
                    v76 = v30->f0x0_64;
                    v30->f0x0_64 = v64->f0x0_64;
                    v64->f0x0_64 = v76;
                    v64 = (void *)v64 + 8;
                    v30 = (void *)v30 + 8;
                    v65 = (void *)v65 + 8;
                    v66 = v70;
                } else {
                    v66 = (void *)v70 - 8;
                    if ((void *)v64 == a2) {
                        v77 = (void *)v30 - 8;
                        v78 = v77->f0x0_64;
                        if (v70 != v30) {
                            v79 = v66->f0x0_64;
                            v66->f0x0_64 = v78;
                            v77->f0x0_64 = v79;
                            v78 = v79;
                        }
                        v65 = (void *)v65 - 8;
                        v77->f0x0_64 = v65->f0x0_64;
                        v65->f0x0_64 = v78;
                        v30 = v77;
                    } else {
                        v80 = v64->f0x0_64;
                        v64->f0x0_64 = v66->f0x0_64;
                        v66->f0x0_64 = v80;
                        v64 = (void *)v64 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v65)) {
                sub_14093c440(v65, a2, a3);
                v2 = v30;
                a2 = v30;
                v65 = a1;
            } else {
                sub_14093c440(a1, v30, a3);
                v2 = a2;
                a1 = v65;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v65;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v81 = a1;
    v82 = (void *)a1 + 8;
    for (;;) {
        v83 = v81->f0x8_64;
        if (a1->f0x4_32 <= (uint32_t)(v83 >> 32)) {
            if (*(uint32_u *)((void *)v82 - 4) <= (uint32_t)(v83 >> 32)) {
                v84 = v82;
            } else {
                v85 = v82;
                for (;;) {
                    v84 = (void *)v85 - 8;
                    v85->f0x0_64 = v84->f0x0_64;
                    if (*(uint32_u *)((void *)v85 - 12) > (uint32_t)(v83 >> 32)) {
                        v85 = v84;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_14503ae80(a1, v82, (void *)v81 + 16);
            v84 = a1;
        }
        v84->f0x0_64 = v83;
        if ((void *)&v82->f0x8_64 != a2) {
            v81 = v82;
            v82 = (void *)v82 + 8;
        } else {
            break;
        }
    }
    return;
}
