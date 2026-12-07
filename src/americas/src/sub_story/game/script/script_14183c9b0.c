#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c9b0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_14183c9b0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v16, v23, v33, v38, v40, v41, v45, v46, v47, v52, v56, v62, v67, v76, v105;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v42, *v48, *v57, *v60, *v64, *v70, *v80, *v81, *v82, *v83,
        *v88, *v92, *v96, *v101, *v102, *v106, *v107;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v30, v34, v37, v39, v43, v49, v51, v53, v54, v58, v61, v63, v65,
        v68, v71, v72, v73, v77, v79, v84, v87, v89, v93, v94, v95, v97, v98, v99, v100, v103;
    float v11, v22, v31, v32, v35, v44, v50, v55, v59, v66, v69, v74, v75, v78, v85, v86, v90, v91, v104;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 4) << 2) + 8) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 8) << 2) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = *(float_u *)(a4 + ((uint64_t)v7 << 2) + 8);
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (!(v11 > *(float_u *)(a4 + ((uint64_t)v13 << 2) + 8))) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v14 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 2;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2) + 8) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 8) << 2) + 8)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v19 << 2));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 4) == 0 && v19 == v18) {
                        *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v16 << 2) - 4);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = *(float_u *)(a4 + ((uint64_t)v14 << 2) + 8);
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (!(v22 > *(float_u *)(a4 + ((uint64_t)v25 << 2) + 8))) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v19 << 2)) = v14;
                    if (v15 <= 4) {
                        return;
                    }
                }
            }
            v26 = a2 - 4;
            v27 = a1 + (v3 << 2);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 2;
            if (v28 < 41) {
                v29 = *(uint32_u *)a1;
                v30 = *(uint32_u *)v27;
                v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2) + 8) > v31)) {
                    v32 = v31;
                    v33 = v30;
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)a1 = v30;
                    v33 = *(uint32_u *)v27;
                    v32 = *(float_u *)(a4 + (v33 << 2) + 8);
                }
                v34 = *(uint32_u *)v26;
                v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2) + 8);
                if (!(v32 > v35)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((uint64_t)v37 << 2) + 8) > v35)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = *(uint32_u *)a1;
                v40 = v38 >> 3;
                v41 = v40 << 2;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                v44 = *(float_u *)(a4 + ((uint64_t)v43 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2) + 8) > v44)) {
                    v45 = v43;
                } else {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)a1 = v43;
                    v45 = *(uint32_u *)v42;
                    v44 = *(float_u *)(a4 + (v45 << 2) + 8);
                }
                v46 = v40 << 1;
                v47 = v38 & 0xfffffffffffffff8;
                v48 = a1 + v47;
                v49 = *(uint32_u *)v48;
                v50 = *(float_u *)(a4 + ((uint64_t)v49 << 2) + 8);
                if (v44 > v50) {
                    *(uint32_u *)v48 = v45;
                    *(uint32_u *)v42 = v49;
                    v51 = *(uint32_u *)a1;
                    if (*(float_u *)(a4 + ((uint64_t)v51 << 2) + 8) > v50) {
                        *(uint32_u *)v42 = v51;
                        *(uint32_u *)a1 = v49;
                    }
                }
                v52 = -v40;
                v53 = *(uint32_u *)(v27 - v41);
                v54 = *(uint32_u *)v27;
                v55 = *(float_u *)(a4 + ((uint64_t)v54 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v53 << 2) + 8) > v55)) {
                    v56 = v54;
                } else {
                    *(uint32_u *)v27 = v53;
                    *(uint32_u *)(v27 + (v52 << 2)) = v54;
                    v56 = *(uint32_u *)v27;
                    v55 = *(float_u *)(a4 + (v56 << 2) + 8);
                }
                v57 = v27 + v41;
                v58 = *(uint32_u *)v57;
                v59 = *(float_u *)(a4 + ((uint64_t)v58 << 2) + 8);
                if (v55 > v59) {
                    *(uint32_u *)v57 = v56;
                    *(uint32_u *)v27 = v58;
                    v60 = v27 + (v52 << 2);
                    v61 = *(uint32_u *)v60;
                    if (*(float_u *)(a4 + ((uint64_t)v61 << 2) + 8) > v59) {
                        *(uint32_u *)v27 = v61;
                        *(uint32_u *)v60 = v58;
                    }
                }
                v62 = -v46;
                v63 = *(uint32_u *)(v26 - v47);
                v64 = v26 + (v52 << 2);
                v65 = *(uint32_u *)v64;
                v66 = *(float_u *)(a4 + ((uint64_t)v65 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v63 << 2) + 8) > v66)) {
                    v67 = v65;
                } else {
                    *(uint32_u *)v64 = v63;
                    *(uint32_u *)(v26 + (v62 << 2)) = v65;
                    v67 = *(uint32_u *)v64;
                    v66 = *(float_u *)(a4 + (v67 << 2) + 8);
                }
                v68 = *(uint32_u *)v26;
                v69 = *(float_u *)(a4 + ((uint64_t)v68 << 2) + 8);
                if (v66 > v69) {
                    *(uint32_u *)v26 = v67;
                    *(uint32_u *)v64 = v68;
                    v70 = v26 + (v62 << 2);
                    v71 = *(uint32_u *)v70;
                    if (*(float_u *)(a4 + ((uint64_t)v71 << 2) + 8) > v69) {
                        *(uint32_u *)v64 = v71;
                        *(uint32_u *)v70 = v68;
                    }
                }
                v72 = *(uint32_u *)v42;
                v73 = *(uint32_u *)v27;
                v74 = *(float_u *)(a4 + ((uint64_t)v73 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v72 << 2) + 8) > v74)) {
                    v75 = v74;
                    v76 = v73;
                } else {
                    *(uint32_u *)v27 = v72;
                    *(uint32_u *)v42 = v73;
                    v76 = *(uint32_u *)v27;
                    v75 = *(float_u *)(a4 + (v76 << 2) + 8);
                }
                v77 = *(uint32_u *)v64;
                v78 = *(float_u *)(a4 + ((uint64_t)v77 << 2) + 8);
                if (!(v75 > v78)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v64 = v76;
                    *(uint32_u *)v27 = v77;
                    v79 = *(uint32_u *)v42;
                    if (!(*(float_u *)(a4 + ((uint64_t)v79 << 2) + 8) > v78)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v79;
                        *(uint32_u *)v42 = v77;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v80 = v36 - 4;
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v80 << 2) + 8), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8))) break;
                v36 = v80;
            }
            v81 = v27 + 4;
            while ((uint64_t)v81 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v81 << 2) + 8), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8))) break;
                v81 = v81 + 4;
            }
            v82 = v81;
            v83 = v36;
            for (;;) {
                if ((uint64_t)v81 < (uint64_t)a2) {
                    v84 = *(uint32_u *)v81;
                    v85 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8);
                    v86 = *(float_u *)(a4 + ((uint64_t)v84 << 2) + 8);
                    if (!(v86 > v85)) {
                        if (v85 > v86) goto L_b42;
                        if (v81 != v82) {
                            v87 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v84;
                            *(uint32_u *)v81 = v87;
                        }
                        v82 = v82 + 4;
                    }
                    v81 = v81 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v83 <= (uint64_t)a1) {
                    v88 = v83;
                } else {
                    do {
                        v88 = v83 - 4;
                        v89 = *(uint32_u *)v88;
                        v90 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8);
                        v91 = *(float_u *)(a4 + ((uint64_t)v89 << 2) + 8);
                        if (!(v90 > v91)) {
                            if (v91 > v90) {
                                v88 = v83;
                                goto L_b52;
                            }
                            v92 = v36 - 4;
                            if (v83 == v36) {
                                v36 = v92;
                            } else {
                                v93 = *(uint32_u *)v92;
                                *(uint32_u *)v92 = v89;
                                *(uint32_u *)v88 = v93;
                                v36 = v92;
                            }
                        }
                        v83 = v88;
                    } while ((uint64_t)v83 > (uint64_t)a1);
                }
            L_b52:
                if (v81 == a2 && v88 == a1) break;
                if (v88 == a1) {
                    v94 = *(uint32_u *)v36;
                    if (v82 == v81) {
                        v95 = v94;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v94;
                        v95 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = v95;
                    v81 = v81 + 4;
                    v36 = v36 + 4;
                    v82 = v82 + 4;
                    v83 = v88;
                } else {
                    v83 = v88 - 4;
                    if (v81 == a2) {
                        v96 = v36 - 4;
                        v97 = *(uint32_u *)v96;
                        if (v88 == v36) {
                            v98 = v97;
                        } else {
                            v99 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v97;
                            *(uint32_u *)v96 = v99;
                            v98 = v99;
                        }
                        v82 = v82 - 4;
                        *(uint32_u *)v96 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v98;
                        v36 = v96;
                    } else {
                        v100 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v100;
                        v81 = v81 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v82)) {
                sub_14183c9b0(v82, a2, a3, a4);
                v2 = v36;
                a2 = v36;
                v82 = a1;
            } else {
                sub_14183c9b0(a1, v36, a3, a4);
                v2 = a2;
                a1 = v82;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v82;
    }
    if (a1 == a2) {
        return;
    }
    v101 = a1 + 4;
    if (v101 == a2) {
        return;
    }
    v102 = a1;
    do {
        v103 = *(uint32_u *)(v102 + 4);
        v104 = *(float_u *)(a4 + ((uint64_t)v103 << 2) + 8);
        if (!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2) + 8) > v104)) {
            v105 = *(uint32_u *)(v101 - 4);
            v106 = v101;
            while (*(float_u *)(a4 + (v105 << 2) + 8) > v104) {
                *(uint32_u *)v106 = v105;
                v105 = *(uint32_u *)(v106 - 8);
                v106 = v106 - 4;
            }
        } else {
            sub_140301860(a1, v101, v102 + 8);
            v106 = a1;
        }
        *(uint32_u *)v106 = v103;
        v107 = v101 + 4;
        v102 = v101;
        v101 = v107;
    } while (v101 != a2);
    return;
}
