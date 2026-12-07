#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_14548f9b0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v9, v15, v17, v18, v22, v23, v24, v29, v33, v39, v44, v53, v78, v81, v91, v98, v106;
    void *v2, *v3, *v4, *v13, *v19, *v25, *v34, *v37, *v41, *v47, *v57, *v58, *v59, *v60, *v61, *v65,
        *v67, *v85, *v96, *v101, *v102, *v105, *v107;
    int64_t v5, v79, v80, v83, v84, v87, v90, v92, v93, v94, v95, v99;
    uint32_t v6, v7, v11, v14, v16, v20, v26, v28, v30, v31, v35, v38, v40, v42, v45, v48, v49, v50, v54,
        v56, v62, v66, v68, v69, v70, v71, v72, v73, v74, v77, v82, v88, v89, v100, v103;
    float v8, v10, v12, v21, v27, v32, v36, v43, v46, v51, v52, v55, v63, v64, v75, v76, v86, v97, v104;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = *(uint32_u *)a1;
                    v7 = *(uint32_u *)v4;
                    v8 = *(float_u *)(a4 + ((uint64_t)v7 << 2));
                    if (*(float_u *)(a4 + ((uint64_t)v6 << 2)) > v8) {
                        *(uint32_u *)a1 = v7;
                        *(uint32_u *)v4 = v6;
                        v9 = *(uint32_u *)v4;
                        v10 = *(float_u *)(a4 + (v9 << 2));
                    } else {
                        v10 = v8;
                        v9 = v7;
                    }
                    v11 = *(uint32_u *)v3;
                    v12 = *(float_u *)(a4 + ((uint64_t)v11 << 2));
                    if (!(v10 > v12)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v3 = v9;
                        *(uint32_u *)v4 = v11;
                        v14 = *(uint32_u *)a1;
                        if (!(*(float_u *)(a4 + ((uint64_t)v14 << 2)) > v12)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v14;
                            *(uint32_u *)a1 = v11;
                            v13 = v4;
                        }
                    }
                } else {
                    v15 = v5 + 1;
                    v16 = *(uint32_u *)a1;
                    v17 = v15 >> 3;
                    v18 = v17 << 2;
                    v19 = a1 + v18;
                    v20 = *(uint32_u *)v19;
                    v21 = *(float_u *)(a4 + ((uint64_t)v20 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v16 << 2)) > v21)) {
                        v22 = v20;
                    } else {
                        *(uint32_u *)v19 = v16;
                        *(uint32_u *)a1 = v20;
                        v22 = *(uint32_u *)v19;
                        v21 = *(float_u *)(a4 + (v22 << 2));
                    }
                    v23 = v17 << 1;
                    v24 = v15 & 0xfffffffffffffff8;
                    v25 = a1 + v24;
                    v26 = *(uint32_u *)v25;
                    v27 = *(float_u *)(a4 + ((uint64_t)v26 << 2));
                    if (v21 > v27) {
                        *(uint32_u *)v25 = v22;
                        *(uint32_u *)v19 = v26;
                        v28 = *(uint32_u *)a1;
                        if (*(float_u *)(a4 + ((uint64_t)v28 << 2)) > v27) {
                            *(uint32_u *)v19 = v28;
                            *(uint32_u *)a1 = v26;
                        }
                    }
                    v29 = -v17;
                    v30 = *(uint32_u *)(v4 - v18);
                    v31 = *(uint32_u *)v4;
                    v32 = *(float_u *)(a4 + ((uint64_t)v31 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v30 << 2)) > v32)) {
                        v33 = v31;
                    } else {
                        *(uint32_u *)v4 = v30;
                        *(uint32_u *)(v4 + (v29 << 2)) = v31;
                        v33 = *(uint32_u *)v4;
                        v32 = *(float_u *)(a4 + (v33 << 2));
                    }
                    v34 = v4 + v18;
                    v35 = *(uint32_u *)v34;
                    v36 = *(float_u *)(a4 + ((uint64_t)v35 << 2));
                    if (__builtin_expect(!!(v32 > v36), 1)) {
                        *(uint32_u *)v34 = v33;
                        *(uint32_u *)v4 = v35;
                        v37 = v4 + (v29 << 2);
                        v38 = *(uint32_u *)v37;
                        if (*(float_u *)(a4 + ((uint64_t)v38 << 2)) > v36) {
                            *(uint32_u *)v4 = v38;
                            *(uint32_u *)v37 = v35;
                        }
                    }
                    v39 = -v23;
                    v40 = *(uint32_u *)(v3 - v24);
                    v41 = v3 + (v29 << 2);
                    v42 = *(uint32_u *)v41;
                    v43 = *(float_u *)(a4 + ((uint64_t)v42 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v40 << 2)) > v43)) {
                        v44 = v42;
                    } else {
                        *(uint32_u *)v41 = v40;
                        *(uint32_u *)(v3 + (v39 << 2)) = v42;
                        v44 = *(uint32_u *)v41;
                        v43 = *(float_u *)(a4 + (v44 << 2));
                    }
                    v45 = *(uint32_u *)v3;
                    v46 = *(float_u *)(a4 + ((uint64_t)v45 << 2));
                    if (v43 > v46) {
                        *(uint32_u *)v3 = v44;
                        *(uint32_u *)v41 = v45;
                        v47 = v3 + (v39 << 2);
                        v48 = *(uint32_u *)v47;
                        if (*(float_u *)(a4 + ((uint64_t)v48 << 2)) > v46) {
                            *(uint32_u *)v47 = v45;
                            *(uint32_u *)v41 = v48;
                        }
                    }
                    v49 = *(uint32_u *)v19;
                    v50 = *(uint32_u *)v4;
                    v51 = *(float_u *)(a4 + ((uint64_t)v50 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v49 << 2)) > v51)) {
                        v52 = v51;
                        v53 = v50;
                    } else {
                        *(uint32_u *)v4 = v49;
                        *(uint32_u *)v19 = v50;
                        v53 = *(uint32_u *)v4;
                        v52 = *(float_u *)(a4 + (v53 << 2));
                    }
                    v54 = *(uint32_u *)v41;
                    v55 = *(float_u *)(a4 + ((uint64_t)v54 << 2));
                    if (!(v52 > v55)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v41 = v53;
                        *(uint32_u *)v4 = v54;
                        v56 = *(uint32_u *)v19;
                        if (!(*(float_u *)(a4 + ((uint64_t)v56 << 2)) > v55)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v56;
                            *(uint32_u *)v19 = v54;
                            v13 = v4;
                        }
                    }
                }
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v57 = v13 - 4;
                    if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v57 << 2)), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2)))) break;
                    v13 = v57;
                }
                v58 = v4 + 4;
                while ((uint64_t)v58 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v58 << 2)), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2)))) break;
                    v58 = v58 + 4;
                }
                v59 = v13;
                v60 = v58;
                for (;;) {
                continue_b31:
                    if ((uint64_t)v58 >= (uint64_t)a2) {
                        for (;;) {
                        L_b34:
                            if ((uint64_t)v59 > (uint64_t)a1) {
                                for (;;) {
                                    v61 = v59 - 4;
                                    v62 = *(uint32_u *)v61;
                                    v63 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2));
                                    v64 = *(float_u *)(a4 + ((uint64_t)v62 << 2));
                                    if (!(v63 > v64)) {
                                        if (v64 > v63) break;
                                        v65 = v13 - 4;
                                        if (__builtin_expect(!!(v59 == v13), 1)) {
                                            v13 = v65;
                                        } else {
                                            v66 = *(uint32_u *)v65;
                                            *(uint32_u *)v65 = v62;
                                            *(uint32_u *)v61 = v66;
                                            v13 = v65;
                                        }
                                    }
                                    if ((uint64_t)v61 <= (uint64_t)a1) {
                                        if (v58 == a2) goto L_b44;
                                        v67 = v13;
                                        goto L_b45;
                                    }
                                    v59 = v61;
                                }
                            }
                            if (v58 != a2) {
                                v61 = v59;
                                v67 = v13;
                            } else {
                                v61 = v59;
                            L_b44:
                                if (v61 == a1) {
                                    a3 = (a3 >> 2) + (a3 >> 1);
                                    if (__builtin_expect(!!((int64_t)((uint64_t)v13 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v60)), 0)) {
                                        sub_14548f9b0(a1, v13, a3, a4);
                                        v2 = a2;
                                        a1 = v60;
                                    } else {
                                        sub_14548f9b0(v60, a2, a3, a4);
                                        v2 = v13;
                                        a2 = v13;
                                    }
                                    v1 = (uint64_t)v2 - (uint64_t)a1;
                                    if ((int64_t)v1 < 129) goto L_b64;
                                    goto break_14548fea4;
                                }
                                v67 = v13;
                            }
                        L_b45:
                            if (__builtin_expect(!!(v61 == a1), 0)) {
                                v68 = *(uint32_u *)v67;
                                if (v60 == v58) {
                                    v69 = v68;
                                } else {
                                    *(uint32_u *)v67 = *(uint32_u *)v60;
                                    *(uint32_u *)v60 = v68;
                                    v69 = *(uint32_u *)v67;
                                }
                                *(uint32_u *)v67 = *(uint32_u *)v58;
                                *(uint32_u *)v58 = v69;
                                v58 = v58 + 4;
                                v13 = v67 + 4;
                                v59 = a1;
                                v60 = v60 + 4;
                                goto continue_b31;
                            }
                            v59 = v61 - 4;
                            if (v58 == a2) {
                                v13 = v67 - 4;
                                v70 = *(uint32_u *)v13;
                                if (__builtin_expect(!!(v61 == v67), 1)) {
                                    v71 = v70;
                                } else {
                                    *(uint32_u *)v59 = v70;
                                    v72 = *(uint32_u *)v59;
                                    *(uint32_u *)v13 = v72;
                                    v71 = v72;
                                }
                                v60 = v60 - 4;
                                *(uint32_u *)v60 = v71;
                                *(uint32_u *)v13 = *(uint32_u *)v60;
                                goto continue_b31;
                            }
                            *(uint32_u *)v58 = *(uint32_u *)v59;
                            v73 = *(uint32_u *)v58;
                            *(uint32_u *)v59 = v73;
                            v58 = v58 + 4;
                            if (__builtin_expect(!!((uint64_t)v58 < (uint64_t)a2), 1)) {
                                v13 = v67;
                                break;
                            }
                            v13 = v67;
                        }
                    }
                    v74 = *(uint32_u *)v58;
                    v75 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2));
                    v76 = *(float_u *)(a4 + ((uint64_t)v74 << 2));
                    if (!(v76 > v75)) {
                        if (v75 > v76) goto L_b34;
                        if (v58 != v60) {
                            v77 = *(uint32_u *)v60;
                            *(uint32_u *)v60 = v74;
                            *(uint32_u *)v58 = v77;
                        }
                        v60 = v60 + 4;
                    }
                    v58 = v58 + 4;
                }
            break_14548fea4:;
            } while (a3 != 0);
        }
        v78 = (v1 >> 2) - 1;
        v79 = v78 >> 1;
        v80 = v1 >> 3;
        for (;;) {
            v81 = v80 - 1;
            v82 = *(uint32_u *)(a1 + (v80 << 2) - 4);
            if (v80 > v79) {
                v83 = v81;
            } else {
                v84 = v81;
                do {
                    v85 = a1 + (v84 << 3);
                    if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v85 + 4) << 2)) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v85 + 8) << 2))) {
                        v83 = (v84 << 1) + 1;
                    } else {
                        v83 = (v84 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v84 << 2)) = *(uint32_u *)(a1 + (v83 << 2));
                    v84 = v83;
                } while (v84 < v79);
            }
            if (((uint8_t)v1 & 4) == 0 && v83 == v79) {
                *(uint32_u *)(a1 + (v79 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v83 = v78;
            }
            if (__builtin_expect(!!(v83 >= v80), 0)) {
                v86 = *(float_u *)(a4 + ((uint64_t)v82 << 2));
                for (;;) {
                    v87 = (v83 - 1) >> 1;
                    v88 = *(uint32_u *)(a1 + (v87 << 2));
                    if (!(v86 > *(float_u *)(a4 + ((uint64_t)v88 << 2)))) break;
                    *(uint32_u *)(a1 + (v83 << 2)) = v88;
                    if (v87 < v80) {
                        v83 = v87;
                        goto continue_b91;
                    }
                    v83 = v87;
                }
            }
        continue_b91:
            *(uint32_u *)(a1 + (v83 << 2)) = v82;
            if (v80 > 1) {
                v80 = v81;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            v89 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v90 = (uint64_t)a2 - (uint64_t)a1;
            v91 = v90 >> 2;
            v92 = v91 - 1;
            v93 = v92 >> 1;
            if (v93 < 1) {
                v94 = 0;
            } else {
                v95 = 0;
                do {
                    v96 = a1 + (v95 << 3);
                    if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v96 + 4) << 2)) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v96 + 8) << 2))) {
                        v94 = (v95 << 1) + 1;
                    } else {
                        v94 = (v95 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v95 << 2)) = *(uint32_u *)(a1 + (v94 << 2));
                    v95 = v94;
                } while (v95 < v93);
            }
            if (((uint8_t)v90 & 4) == 0 && v94 == v93) {
                *(uint32_u *)(a1 + (v93 << 2)) = *(uint32_u *)(a1 + (v91 << 2) - 4);
                v94 = v92;
            }
            if (v94 < 1) goto continue_b111;
            v97 = *(float_u *)(a4 + ((uint64_t)v89 << 2));
            for (;;) {
                v98 = v94 - 1;
                v99 = v98 >> 1;
                v100 = *(uint32_u *)(a1 + (v99 << 2));
                if (!(v97 > *(float_u *)(a4 + ((uint64_t)v100 << 2)))) break;
                *(uint32_u *)(a1 + (v94 << 2)) = v100;
                if (v98 <= 1) {
                    v94 = 0;
                    break;
                }
                v94 = v99;
            }
        continue_b111:
            *(uint32_u *)(a1 + (v94 << 2)) = v89;
        } while (v90 > 4);
        return;
    }
L_b64:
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
        v104 = *(float_u *)(a4 + ((uint64_t)v103 << 2));
        if (__builtin_expect(!!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2)) > v104), 0)) {
            sub_14503ae80(a1, v101, v102 + 8);
            v105 = a1;
        } else {
            v106 = *(uint32_u *)(v101 - 4);
            if (!(*(float_u *)(a4 + (v106 << 2)) > v104)) {
                v105 = v101;
                goto continue_b71;
            }
            v105 = v101;
            do {
                *(uint32_u *)v105 = v106;
                v106 = *(uint32_u *)(v105 - 8);
                v105 = v105 - 4;
            } while (*(float_u *)(a4 + (v106 << 2)) > v104);
        }
    continue_b71:
        v107 = v101 + 4;
        *(uint32_u *)v105 = v103;
        v102 = v101;
        v101 = v107;
    } while (v101 != a2);
    return;
}
