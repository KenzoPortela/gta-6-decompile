#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145495e50.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_145495e50(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v23, v25, v26, v27, v28,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v44, v45, v46, v47, v49, v51, v52, v54, v55, v56,
        v57, v60, v61, v66, v67, v69, v75, v77, v80, v82;
    void *v2, *v3, *v4, *v9, *v14, *v20, *v22, *v24, *v29, *v34, *v40, *v41, *v42, *v43, *v48, *v50, *v53,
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
                if (__builtin_expect(!!(v5 > 40), 1)) {
                    v6 = v5 + 1;
                    v7 = *(uint64_u *)a1;
                    v8 = v6 & 0xfffffffffffffff8;
                    v9 = a1 + v8;
                    v10 = *(uint64_u *)v9;
                    v11 = v6 >> 3;
                    if (__builtin_expect(!!(v10 < v7), 0)) {
                        *(uint64_u *)v9 = v7;
                        *(uint64_u *)a1 = v10;
                        v10 = *(uint64_u *)v9;
                    }
                    v12 = v11 << 1;
                    v13 = v11 << 4;
                    v14 = a1 + v13;
                    v15 = *(uint64_u *)v14;
                    if (v15 < v10) {
                        *(uint64_u *)v14 = v10;
                        *(uint64_u *)v9 = v15;
                        v16 = *(uint64_u *)a1;
                        if (__builtin_expect(!!(v15 < v16), 0)) {
                            *(uint64_u *)v9 = v16;
                            *(uint64_u *)a1 = v15;
                        }
                    }
                    v17 = *(uint64_u *)v4;
                    v18 = -v11;
                    v19 = *(uint64_u *)(v4 - v8);
                    if (v17 < v19) {
                        *(uint64_u *)v4 = v19;
                        *(uint64_u *)(v4 + (v18 << 3)) = v17;
                        v17 = *(uint64_u *)v4;
                    }
                    v20 = v4 + v8;
                    v21 = *(uint64_u *)v20;
                    if (v21 < v17) {
                        *(uint64_u *)v20 = v17;
                        *(uint64_u *)v4 = v21;
                        v22 = v4 + (v18 << 3);
                        v23 = *(uint64_u *)v22;
                        if (v21 < v23) {
                            *(uint64_u *)v4 = v23;
                            *(uint64_u *)v22 = v21;
                        }
                    }
                    v24 = v3 + (v18 << 3);
                    v25 = *(uint64_u *)v24;
                    v26 = -v12;
                    v27 = *(uint64_u *)(v3 - v13);
                    if (v25 < v27) {
                        *(uint64_u *)v24 = v27;
                        *(uint64_u *)(v3 + (v26 << 3)) = v25;
                        v25 = *(uint64_u *)v24;
                    }
                    v28 = *(uint64_u *)v3;
                    if (__builtin_expect(!!(v28 < v25), 0)) {
                        *(uint64_u *)v3 = v25;
                        *(uint64_u *)v24 = v28;
                        v29 = v3 + (v26 << 3);
                        v30 = *(uint64_u *)v29;
                        if (v28 < v30) {
                            *(uint64_u *)v24 = v30;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v31 = *(uint64_u *)v4;
                    v32 = *(uint64_u *)v9;
                    if (v31 < v32) {
                        *(uint64_u *)v4 = v32;
                        *(uint64_u *)v9 = v31;
                        v31 = *(uint64_u *)v4;
                    }
                    v33 = *(uint64_u *)v24;
                    if (__builtin_expect(!!(v33 >= v31), 1)) {
                        v34 = v4;
                    } else {
                        *(uint64_u *)v24 = v31;
                        *(uint64_u *)v4 = v33;
                        v35 = *(uint64_u *)v9;
                        if (v33 < v35) {
                            *(uint64_u *)v4 = v35;
                            *(uint64_u *)v9 = v33;
                            v34 = v4;
                        } else {
                            v34 = v4;
                        }
                    }
                } else {
                    v36 = *(uint64_u *)v4;
                    v37 = *(uint64_u *)a1;
                    if (v36 < v37) {
                        *(uint64_u *)v4 = v37;
                        *(uint64_u *)a1 = v36;
                        v36 = *(uint64_u *)v4;
                    }
                    v38 = *(uint64_u *)v3;
                    if (v38 >= v36) {
                        v34 = v4;
                    } else {
                        *(uint64_u *)v3 = v36;
                        *(uint64_u *)v4 = v38;
                        v39 = *(uint64_u *)a1;
                        if (v38 >= v39) {
                            v34 = v4;
                        } else {
                            *(uint64_u *)v4 = v39;
                            *(uint64_u *)a1 = v38;
                            v34 = v4;
                        }
                    }
                }
                while ((uint64_t)v34 > (uint64_t)a1) {
                    v40 = v34 - 8;
                    if (*(uint64_u *)v34 != *(uint64_u *)v40) break;
                    v34 = v40;
                }
                v41 = v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (*(uint64_u *)v34 != *(uint64_u *)v41) break;
                    v41 = v41 + 8;
                }
                v42 = v41;
                v43 = v34;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = *(uint64_u *)v34;
                        v45 = *(uint64_u *)v41;
                        if (__builtin_expect(!!(v44 >= v45), 0)) {
                            if (v44 > v45) goto L_145496062;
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
                L_145496062:
                    if ((uint64_t)v43 > (uint64_t)a1) {
                        for (;;) {
                            v47 = *(uint64_u *)v34;
                            v48 = v43 - 8;
                            v49 = *(uint64_u *)v48;
                            if (v49 >= v47) {
                                if (v49 > v47) break;
                                v50 = v34 - 8;
                                if (v43 == v34) {
                                    v34 = v50;
                                } else {
                                    v51 = *(uint64_u *)v50;
                                    *(uint64_u *)v50 = v49;
                                    *(uint64_u *)v48 = v51;
                                    v34 = v50;
                                }
                            }
                            if ((uint64_t)v48 <= (uint64_t)a1) goto L_b49;
                            v43 = v48;
                        }
                    }
                    v48 = v43;
                L_b49:
                    if (v41 == a2 && v48 == a1) break;
                    if (__builtin_expect(!!(v48 == a1), 0)) {
                        v52 = *(uint64_u *)v34;
                        if (v42 != v41) {
                            *(uint64_u *)v34 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v52;
                            v52 = *(uint64_u *)v34;
                        }
                        *(uint64_u *)v34 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v52;
                        v41 = v41 + 8;
                        v34 = v34 + 8;
                        v42 = v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = v48 - 8;
                        if (v41 == a2) {
                            v53 = v34 - 8;
                            v54 = *(uint64_u *)v53;
                            if (v48 != v34) {
                                v55 = *(uint64_u *)v43;
                                *(uint64_u *)v43 = v54;
                                *(uint64_u *)v53 = v55;
                                v54 = v55;
                            }
                            v42 = v42 - 8;
                            *(uint64_u *)v53 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v54;
                            v34 = v53;
                        } else {
                            v56 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = v56;
                            v41 = v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_145495e50(v42, a2, a3);
                    v2 = v34;
                    a2 = v34;
                } else {
                    sub_145495e50(a1, v34, a3);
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
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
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
            if (__builtin_expect(!!(v71 < 1), 0)) {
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
    for (;;) {
        v80 = *(uint64_u *)(v79 + 8);
        if (v80 < *(uint64_u *)a1) {
            sub_140301860(a1, v78, v79 + 16);
            v81 = a1;
        } else {
            v82 = *(uint64_u *)(v78 - 8);
            v81 = v78;
            while (v80 < v82) {
                *(uint64_u *)v81 = v82;
                v82 = *(uint64_u *)(v81 - 16);
                v81 = v81 - 8;
            }
        }
        *(uint64_u *)v81 = v80;
        v83 = v78 + 8;
        if (v83 == a2) {
            return;
        }
        v79 = v78;
        v78 = v83;
    }
}
