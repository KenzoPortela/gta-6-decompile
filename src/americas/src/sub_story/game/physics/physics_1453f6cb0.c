#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1453f6cb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v28,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v44, v45, v46, v47, v49, v51, v52, v54, v55, v56,
        v57, v60, v61, v66, v67, v69, v75, v77, v80, v82;
    void *v2, *v3, *v4, *v9, *v14, *v19, *v25, *v27, *v29, *v34, *v40, *v41, *v42, *v43, *v48, *v50, *v53,
        *v64, *v74, *v78, *v79, *v81, *v83;
    int64_t v5, v58, v59, v62, v63, v65, v68, v70, v71, v72, v73, v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(uint64_u *)v4;
                    v7 = *(uint64_u *)a1;
                    if (__builtin_expect(!!(v6 < v7), 0)) {
                        *(uint64_u *)v4 = v7;
                        *(uint64_u *)a1 = v6;
                        v6 = *(uint64_u *)v4;
                    }
                    v8 = *(uint64_u *)v3;
                    if (v8 >= v6) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v3 = v6;
                        *(uint64_u *)v4 = v8;
                        v10 = *(uint64_u *)a1;
                        if (v8 >= v10) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v10;
                            *(uint64_u *)a1 = v8;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = *(uint64_u *)a1;
                    v13 = v11 & 0xfffffffffffffff8;
                    v14 = a1 + v13;
                    v15 = *(uint64_u *)v14;
                    v16 = v11 >> 3;
                    if (v15 < v12) {
                        *(uint64_u *)a1 = v15;
                        *(uint64_u *)v14 = v12;
                        v15 = *(uint64_u *)v14;
                    }
                    v17 = v16 << 1;
                    v18 = v16 << 4;
                    v19 = a1 + v18;
                    v20 = *(uint64_u *)v19;
                    if (v20 < v15) {
                        *(uint64_u *)v19 = v15;
                        *(uint64_u *)v14 = v20;
                        v21 = *(uint64_u *)a1;
                        if (v20 < v21) {
                            *(uint64_u *)v14 = v21;
                            *(uint64_u *)a1 = v20;
                        }
                    }
                    v22 = *(uint64_u *)v4;
                    v23 = -v16;
                    v24 = *(uint64_u *)(v4 - v13);
                    if (v22 < v24) {
                        *(uint64_u *)v4 = v24;
                        *(uint64_u *)(v4 + (v23 << 3)) = v22;
                        v22 = *(uint64_u *)v4;
                    }
                    v25 = v4 + v13;
                    v26 = *(uint64_u *)v25;
                    if (v26 < v22) {
                        *(uint64_u *)v25 = v22;
                        *(uint64_u *)v4 = v26;
                        v27 = v4 + (v23 << 3);
                        v28 = *(uint64_u *)v27;
                        if (v26 < v28) {
                            *(uint64_u *)v4 = v28;
                            *(uint64_u *)v27 = v26;
                        }
                    }
                    v29 = v3 + (v23 << 3);
                    v30 = *(uint64_u *)v29;
                    v31 = -v17;
                    v32 = *(uint64_u *)(v3 - v18);
                    if (v30 < v32) {
                        *(uint64_u *)v29 = v32;
                        *(uint64_u *)(v3 + (v31 << 3)) = v30;
                        v30 = *(uint64_u *)v29;
                    }
                    v33 = *(uint64_u *)v3;
                    if (v33 < v30) {
                        *(uint64_u *)v3 = v30;
                        *(uint64_u *)v29 = v33;
                        v34 = v3 + (v31 << 3);
                        v35 = *(uint64_u *)v34;
                        if (v33 < v35) {
                            *(uint64_u *)v29 = v35;
                            *(uint64_u *)v34 = v33;
                        }
                    }
                    v36 = *(uint64_u *)v4;
                    v37 = *(uint64_u *)v14;
                    if (v36 < v37) {
                        *(uint64_u *)v4 = v37;
                        *(uint64_u *)v14 = v36;
                        v36 = *(uint64_u *)v4;
                    }
                    v38 = *(uint64_u *)v29;
                    if (v38 >= v36) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v29 = v36;
                        *(uint64_u *)v4 = v38;
                        v39 = *(uint64_u *)v14;
                        if (v38 >= v39) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v39;
                            *(uint64_u *)v14 = v38;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v40 = v9 - 8;
                    if (*(uint64_u *)v9 != *(uint64_u *)v40) break;
                    v9 = v40;
                }
                v41 = v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (*(uint64_u *)v9 != *(uint64_u *)v41) break;
                    v41 = v41 + 8;
                }
                v42 = v41;
                v43 = v9;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = *(uint64_u *)v9;
                        v45 = *(uint64_u *)v41;
                        if (v44 >= v45) {
                            if (v44 > v45) goto L_1453f6ecb;
                            if (v41 != v42) {
                                v46 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = v45;
                                *(uint64_u *)v41 = v46;
                            }
                            v42 = v42 + 8;
                        }
                        v41 = v41 + 8;
                        continue;
                    }
                L_1453f6ecb:
                    if ((uint64_t)v43 > (uint64_t)a1) {
                        for (;;) {
                            v47 = *(uint64_u *)v9;
                            v48 = v43 - 8;
                            v49 = *(uint64_u *)v48;
                            if (__builtin_expect(!!(v49 >= v47), 0)) {
                                if (v49 > v47) break;
                                v50 = v9 - 8;
                                if (v43 == v9) {
                                    v9 = v50;
                                } else {
                                    v51 = *(uint64_u *)v50;
                                    *(uint64_u *)v50 = v49;
                                    *(uint64_u *)v48 = v51;
                                    v9 = v50;
                                }
                            }
                            if ((uint64_t)v48 <= (uint64_t)a1) goto L_b50;
                            v43 = v48;
                        }
                    }
                    v48 = v43;
                L_b50:
                    if (v41 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        v52 = *(uint64_u *)v9;
                        if (v42 != v41) {
                            *(uint64_u *)v9 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v52;
                            v52 = *(uint64_u *)v9;
                        }
                        *(uint64_u *)v9 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v52;
                        v41 = v41 + 8;
                        v9 = v9 + 8;
                        v42 = v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = v48 - 8;
                        if (v41 == a2) {
                            v53 = v9 - 8;
                            v54 = *(uint64_u *)v53;
                            if (v48 != v9) {
                                v55 = *(uint64_u *)v43;
                                *(uint64_u *)v43 = v54;
                                *(uint64_u *)v53 = v55;
                                v54 = v55;
                            }
                            v42 = v42 - 8;
                            *(uint64_u *)v53 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v54;
                            v9 = v53;
                        } else {
                            v56 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = v56;
                            v41 = v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_1453f6cb0(v42, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1453f6cb0(a1, v9, a3);
                    v2 = a2;
                    a1 = v42;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v57 = (v1 >> 3) - 1;
        v58 = v57 >> 1;
        v59 = v1 >> 4;
        for (;;) {
            v60 = v59 - 1;
            v61 = *(uint64_u *)(a1 + (v59 << 3) - 8);
            if (v59 > v58) {
                v62 = v60;
            } else {
                v63 = v60;
                do {
                    v64 = a1 + (v63 << 4);
                    if (*(uint64_u *)(v64 + 16) < *(uint64_u *)(v64 + 8)) {
                        v62 = (v63 << 1) + 1;
                    } else {
                        v62 = (v63 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v63 << 3)) = *(uint64_u *)(a1 + (v62 << 3));
                    v63 = v62;
                } while (v63 < v58);
            }
            if (((uint8_t)v1 & 8) == 0 && v62 == v58) {
                *(uint64_u *)(a1 + (v58 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v62 = v57;
            }
            if (__builtin_expect(!!(v62 >= v59), 0)) {
                for (;;) {
                    v65 = (v62 - 1) >> 1;
                    v66 = *(uint64_u *)(a1 + (v65 << 3));
                    if (v66 >= v61) break;
                    *(uint64_u *)(a1 + (v62 << 3)) = v66;
                    if (v65 < v59) {
                        v62 = v65;
                        goto continue_b90;
                    }
                    v62 = v65;
                }
            }
        continue_b90:
            *(uint64_u *)(a1 + (v62 << 3)) = v61;
            if (v59 > 1) {
                v59 = v60;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9), 0)) {
            return;
        }
        do {
            a2 = a2 - 8;
            v67 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v68 = (uint64_t)a2 - (uint64_t)a1;
            v69 = v68 >> 3;
            v70 = v69 - 1;
            v71 = v70 >> 1;
            if (v71 < 1) {
                v72 = 0;
            } else {
                v73 = 0;
                do {
                    v74 = a1 + (v73 << 4);
                    if (*(uint64_u *)(v74 + 16) < *(uint64_u *)(v74 + 8)) {
                        v72 = (v73 << 1) + 1;
                    } else {
                        v72 = (v73 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v73 << 3)) = *(uint64_u *)(a1 + (v72 << 3));
                    v73 = v72;
                } while (v73 < v71);
            }
            if (((uint8_t)v68 & 8) == 0 && v72 == v71) {
                *(uint64_u *)(a1 + (v71 << 3)) = *(uint64_u *)(a1 + (v69 << 3) - 8);
                v72 = v70;
            }
            if (v72 < 1) goto continue_b108;
            for (;;) {
                v75 = v72 - 1;
                v76 = v75 >> 1;
                v77 = *(uint64_u *)(a1 + (v76 << 3));
                if (v77 >= v67) break;
                *(uint64_u *)(a1 + (v72 << 3)) = v77;
                if (v75 <= 1) {
                    v72 = 0;
                    break;
                }
                v72 = v76;
            }
        continue_b108:
            *(uint64_u *)(a1 + (v72 << 3)) = v67;
        } while (v68 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v78 = a1 + 8;
    if (v78 == a2) {
        return;
    }
    v79 = a1;
    do {
        v80 = *(uint64_u *)(v79 + 8);
        if (__builtin_expect(!!(v80 < *(uint64_u *)a1), 0)) {
            sub_14503ae80(a1, v78, v79 + 16);
            v81 = a1;
        } else {
            v82 = *(uint64_u *)(v78 - 8);
            if (v80 >= v82) {
                v81 = v78;
                goto continue_b8;
            }
            v81 = v78;
            do {
                *(uint64_u *)v81 = v82;
                v82 = *(uint64_u *)(v81 - 16);
                v81 = v81 - 8;
            } while (v80 < v82);
        }
    continue_b8:
        *(uint64_u *)v81 = v80;
        v83 = v78 + 8;
        v79 = v78;
        v78 = v83;
    } while (v78 != a2);
    return;
}
