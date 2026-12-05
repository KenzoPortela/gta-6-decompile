#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093bee0.h"
#include "unsorted/14503ae80.h"

void sub_14093bee0(struct s_14093bee0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v36, v38, v39, v41, v43, v45, v48, v52,
        v54, v56, v60, v61, v68, v73, v74, v75, v77, v78, v79, v82;
    void *v2, *v10, *v12, *v20, *v23, *v24, *v25, *v30, *v34, *v40, *v46, *v47, *v49, *v50, *v55, *v57,
        *v62, *v65, *v69, *v72, *v76;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint16_t v27, v28, v35, v37, v42, v44, v51, v53, v58, v59, v66, v67, v70, v71;
    struct s_14093bee0_0 *v63, *v64, *v80, *v81, *v83, *v84;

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
                            if (*(uint16_u *)(v10 + 16) < *(uint16_u *)(v10 + 8)) {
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
                            if (*(uint16_u *)v12 >= (uint16_t)v7) break;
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
                            if (*(uint16_u *)(v20 + 16) < *(uint16_u *)(v20 + 8)) {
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
                        if (*(uint16_u *)v23 >= (uint16_t)v13) break;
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
                v27 = *(uint16_u *)v25;
                if (v27 >= a1->f0x0_16) {
                    v28 = v27;
                } else {
                    v29 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = *(uint16_u *)v25;
                }
                if (*(uint16_u *)v24 >= v28) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v31;
                    if (a1->f0x0_16 <= (uint16_t)v31) {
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
                v35 = *(uint16_u *)v34;
                v36 = v32 >> 3;
                if (v35 >= a1->f0x0_16) {
                    v37 = v35;
                } else {
                    v38 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v38;
                    v37 = *(uint16_u *)v34;
                }
                v39 = v36 << 4;
                v40 = (void *)a1 + v39;
                if (*(uint16_u *)v40 < v37) {
                    v41 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v41;
                    if (a1->f0x0_16 > (uint16_t)v41) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v41;
                    }
                }
                v42 = *(uint16_u *)v25;
                v43 = -v36;
                if (v42 >= *(uint16_u *)(v25 - v33)) {
                    v44 = v42;
                } else {
                    v45 = *(uint64_u *)v25;
                    v46 = v25 + (v43 << 3);
                    *(uint64_u *)v25 = *(uint64_u *)v46;
                    *(uint64_u *)v46 = v45;
                    v44 = *(uint16_u *)v25;
                }
                v47 = v25 + v33;
                if (*(uint16_u *)v47 < v44) {
                    v48 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v48;
                    v49 = v25 + (v43 << 3);
                    if (*(uint16_u *)v49 > (uint16_t)v48) {
                        *(uint64_u *)v25 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = v48;
                    }
                }
                v50 = v24 + (v43 << 3);
                v51 = *(uint16_u *)v50;
                v52 = -(v36 << 1);
                if (v51 >= *(uint16_u *)(v24 - v39)) {
                    v53 = v51;
                } else {
                    v54 = *(uint64_u *)v50;
                    v55 = v24 + (v52 << 3);
                    *(uint64_u *)v50 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = v54;
                    v53 = *(uint16_u *)v50;
                }
                if (*(uint16_u *)v24 < v53) {
                    v56 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = v56;
                    v57 = v24 + (v52 << 3);
                    if (*(uint16_u *)v57 > (uint16_t)v56) {
                        *(uint64_u *)v50 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = v56;
                    }
                }
                v58 = *(uint16_u *)v25;
                if (v58 >= *(uint16_u *)v34) {
                    v59 = v58;
                } else {
                    v60 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v60;
                    v59 = *(uint16_u *)v25;
                }
                if (*(uint16_u *)v50 >= v59) {
                    v30 = v25;
                } else {
                    v61 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v61;
                    if (*(uint16_u *)v34 <= (uint16_t)v61) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v61;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v62 = v30 - 8;
                if (*(uint16_u *)v30 != *(uint16_u *)v62) break;
                v30 = v62;
            }
            v63 = v25 + 8;
            while ((uint64_t)v63 < (uint64_t)a2) {
                if (*(uint16_u *)v30 != v63->f0x0_16) break;
                v63 = (void *)v63 + 8;
            }
            v64 = v63;
            v65 = v30;
            for (;;) {
                if ((uint64_t)v63 < (uint64_t)a2) {
                    v66 = *(uint16_u *)v30;
                    v67 = v63->f0x0_16;
                    if (v66 >= v67) {
                        if (v66 > v67) goto L_b42;
                        if (v63 != v64) {
                            v68 = v64->f0x0_64;
                            v64->f0x0_64 = v63->f0x0_64;
                            v63->f0x0_64 = v68;
                        }
                        v64 = (void *)v64 + 8;
                    }
                    v63 = (void *)v63 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v65 <= (uint64_t)a1) {
                    v69 = v65;
                } else {
                    do {
                        v69 = v65 - 8;
                        v70 = *(uint16_u *)v69;
                        v71 = *(uint16_u *)v30;
                        if (v70 >= v71) {
                            if (v70 > v71) {
                                v69 = v65;
                                goto L_b52;
                            }
                            v72 = v30 - 8;
                            if (v65 == v30) {
                                v30 = v72;
                            } else {
                                v73 = *(uint64_u *)v72;
                                *(uint64_u *)v72 = *(uint64_u *)v69;
                                *(uint64_u *)v69 = v73;
                                v30 = v72;
                            }
                        }
                        v65 = v69;
                    } while ((uint64_t)v65 > (uint64_t)a1);
                }
            L_b52:
                if (v63 == a2 && v69 == a1) break;
                if (v69 == a1) {
                    if (v64 != v63) {
                        v74 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v64->f0x0_64;
                        v64->f0x0_64 = v74;
                    }
                    v75 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v63->f0x0_64;
                    v63->f0x0_64 = v75;
                    v63 = (void *)v63 + 8;
                    v30 = v30 + 8;
                    v64 = (void *)v64 + 8;
                    v65 = v69;
                } else {
                    v65 = v69 - 8;
                    if (v63 == a2) {
                        v76 = v30 - 8;
                        v77 = *(uint64_u *)v76;
                        if (v69 != v30) {
                            v78 = *(uint64_u *)v65;
                            *(uint64_u *)v65 = v77;
                            *(uint64_u *)v76 = v78;
                            v77 = v78;
                        }
                        v64 = (void *)v64 - 8;
                        *(uint64_u *)v76 = v64->f0x0_64;
                        v64->f0x0_64 = v77;
                        v30 = v76;
                    } else {
                        v79 = v63->f0x0_64;
                        v63->f0x0_64 = *(uint64_u *)v65;
                        *(uint64_u *)v65 = v79;
                        v63 = (void *)v63 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v64)) {
                sub_14093bee0(v64, a2, a3);
                v2 = v30;
                a2 = v30;
                v64 = a1;
            } else {
                sub_14093bee0(a1, v30, a3);
                v2 = a2;
                a1 = v64;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v64;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v80 = a1;
    v81 = (void *)a1 + 8;
    for (;;) {
        v82 = v80->f0x8_64;
        if (a1->f0x0_16 <= (uint16_t)v82) {
            if (*(uint16_u *)((void *)v81 - 8) <= (uint16_t)v82) {
                v83 = v81;
            } else {
                v84 = v81;
                for (;;) {
                    v83 = (void *)v84 - 8;
                    v84->f0x0_64 = v83->f0x0_64;
                    if (*(uint16_u *)((void *)v84 - 16) > (uint16_t)v82) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_14503ae80(a1, v81, (void *)v80 + 16);
            v83 = a1;
        }
        v83->f0x0_64 = v82;
        if ((void *)&v81->f0x8_64 != a2) {
            v80 = v81;
            v81 = (void *)v81 + 8;
        } else {
            break;
        }
    }
    return;
}
