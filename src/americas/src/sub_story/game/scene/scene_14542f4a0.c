#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_14542f4a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v18, v25, v35, v41, v42, v43, v48, v49, v50, v56, v59, v67, v70, v79, v110;
    void *v2, *v4, *v11, *v15, *v23, *v28, *v29, *v32, *v39, *v44, *v51, *v60, *v63, *v65, *v73, *v83,
        *v84, *v85, *v86, *v87, *v91, *v92, *v104, *v105, *v106, *v109, *v111;
    int64_t v3, v6, v9, v10, v13, v17, v19, v20, v21, v22, v26, v30;
    uint32_t v8, v14, v16, v27, v31, v34, v37, v40, v45, v47, v52, v54, v55, v57, v61, v64, v66, v68,
        v71, v74, v75, v77, v80, v82, v88, v93, v94, v95, v96, v97, v98, v99, v101, v103, v107;
    float v12, v24, v33, v36, v38, v46, v53, v58, v62, v69, v72, v76, v78, v81, v89, v90, v100, v102,
        v108;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_14957f1a0;
                v5 = (v1 >> 2) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 3);
                            if (*(float_u *)(v4 + (uint64_t)*(uint32_u *)(v11 + 8) * 12 + 4) > *(float_u *)(v4 + (uint64_t)*(uint32_u *)(v11 + 4) * 12 + 4)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v9 << 2));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v9 == v6) {
                        *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v12 = *(float_u *)(v4 + (uint64_t)v8 * 12 + 4);
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = *(uint32_u *)(a1 + (v13 << 2));
                            if (!(*(float_u *)(v4 + (uint64_t)v14 * 12 + 4) > v12)) break;
                            *(uint32_u *)(a1 + (v9 << 2)) = v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b92;
                            }
                            v9 = v13;
                        }
                    }
                continue_b92:
                    *(uint32_u *)(a1 + (v9 << 2)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                v15 = *(ptr_u *)&g_14957f1a0;
                do {
                    a2 = a2 - 4;
                    v16 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 3);
                            if (*(float_u *)(v15 + (uint64_t)*(uint32_u *)(v23 + 8) * 12 + 4) > *(float_u *)(v15 + (uint64_t)*(uint32_u *)(v23 + 4) * 12 + 4)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v22 << 2)) = *(uint32_u *)(a1 + (v21 << 2));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b113;
                    v24 = *(float_u *)(v15 + (uint64_t)v16 * 12 + 4);
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = *(uint32_u *)(a1 + (v26 << 2));
                        if (!(*(float_u *)(v15 + (uint64_t)v27 * 12 + 4) > v24)) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b113:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v28 = a2 - 4;
            v29 = a1 + (v3 << 2);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 2;
            if (v30 < 41) {
                v31 = *(uint32_u *)v29;
                v32 = *(ptr_u *)&g_14957f1a0;
                v33 = *(float_u *)(v32 + (uint64_t)v31 * 12 + 4);
                v34 = *(uint32_u *)a1;
                if (v33 > *(float_u *)(v32 + (uint64_t)v34 * 12 + 4)) {
                    *(uint32_u *)v29 = v34;
                    *(uint32_u *)a1 = v31;
                    v35 = *(uint32_u *)v29;
                    v36 = *(float_u *)(v32 + v35 * 12 + 4);
                } else {
                    v36 = v33;
                    v35 = v31;
                }
                v37 = *(uint32_u *)v28;
                v38 = *(float_u *)(v32 + (uint64_t)v37 * 12 + 4);
                if (!(v38 > v36)) {
                    v39 = v29;
                } else {
                    *(uint32_u *)v28 = v35;
                    *(uint32_u *)v29 = v37;
                    v40 = *(uint32_u *)a1;
                    if (!(v38 > *(float_u *)(v32 + (uint64_t)v40 * 12 + 4))) {
                        v39 = v29;
                    } else {
                        *(uint32_u *)v29 = v40;
                        *(uint32_u *)a1 = v37;
                        v39 = v29;
                    }
                }
            } else {
                v41 = v30 + 1;
                v32 = *(ptr_u *)&g_14957f1a0;
                v42 = v41 >> 3;
                v43 = v42 << 2;
                v44 = a1 + v43;
                v45 = *(uint32_u *)v44;
                v46 = *(float_u *)(v32 + (uint64_t)v45 * 12 + 4);
                v47 = *(uint32_u *)a1;
                if (!(v46 > *(float_u *)(v32 + (uint64_t)v47 * 12 + 4))) {
                    v48 = v45;
                } else {
                    *(uint32_u *)v44 = v47;
                    *(uint32_u *)a1 = v45;
                    v48 = *(uint32_u *)v44;
                    v46 = *(float_u *)(v32 + v48 * 12 + 4);
                }
                v49 = v42 << 1;
                v50 = v41 & 0xfffffffffffffff8;
                v51 = a1 + v50;
                v52 = *(uint32_u *)v51;
                v53 = *(float_u *)(v32 + (uint64_t)v52 * 12 + 4);
                if (v53 > v46) {
                    *(uint32_u *)v51 = v48;
                    *(uint32_u *)v44 = v52;
                    v54 = *(uint32_u *)a1;
                    if (v53 > *(float_u *)(v32 + (uint64_t)v54 * 12 + 4)) {
                        *(uint32_u *)v44 = v54;
                        *(uint32_u *)a1 = v52;
                    }
                }
                v55 = *(uint32_u *)v29;
                v56 = -v42;
                v57 = *(uint32_u *)(v29 - v43);
                v58 = *(float_u *)(v32 + (uint64_t)v55 * 12 + 4);
                if (!(v58 > *(float_u *)(v32 + (uint64_t)v57 * 12 + 4))) {
                    v59 = v55;
                } else {
                    *(uint32_u *)v29 = v57;
                    *(uint32_u *)(v29 + (v56 << 2)) = v55;
                    v59 = *(uint32_u *)v29;
                    v58 = *(float_u *)(v32 + v59 * 12 + 4);
                }
                v60 = v29 + v43;
                v61 = *(uint32_u *)v60;
                v62 = *(float_u *)(v32 + (uint64_t)v61 * 12 + 4);
                if (v62 > v58) {
                    *(uint32_u *)v60 = v59;
                    *(uint32_u *)v29 = v61;
                    v63 = v29 + (v56 << 2);
                    v64 = *(uint32_u *)v63;
                    if (v62 > *(float_u *)(v32 + (uint64_t)v64 * 12 + 4)) {
                        *(uint32_u *)v29 = v64;
                        *(uint32_u *)v63 = v61;
                    }
                }
                v65 = v28 + (v56 << 2);
                v66 = *(uint32_u *)v65;
                v67 = -v49;
                v68 = *(uint32_u *)(v28 - v50);
                v69 = *(float_u *)(v32 + (uint64_t)v66 * 12 + 4);
                if (!(v69 > *(float_u *)(v32 + (uint64_t)v68 * 12 + 4))) {
                    v70 = v66;
                } else {
                    *(uint32_u *)v65 = v68;
                    *(uint32_u *)(v28 + (v67 << 2)) = v66;
                    v70 = *(uint32_u *)v65;
                    v69 = *(float_u *)(v32 + v70 * 12 + 4);
                }
                v71 = *(uint32_u *)v28;
                v72 = *(float_u *)(v32 + (uint64_t)v71 * 12 + 4);
                if (v72 > v69) {
                    *(uint32_u *)v28 = v70;
                    *(uint32_u *)v65 = v71;
                    v73 = v28 + (v67 << 2);
                    v74 = *(uint32_u *)v73;
                    if (v72 > *(float_u *)(v32 + (uint64_t)v74 * 12 + 4)) {
                        *(uint32_u *)v65 = v74;
                        *(uint32_u *)v73 = v71;
                    }
                }
                v75 = *(uint32_u *)v29;
                v76 = *(float_u *)(v32 + (uint64_t)v75 * 12 + 4);
                v77 = *(uint32_u *)v44;
                if (!(v76 > *(float_u *)(v32 + (uint64_t)v77 * 12 + 4))) {
                    v78 = v76;
                    v79 = v75;
                } else {
                    *(uint32_u *)v29 = v77;
                    *(uint32_u *)v44 = v75;
                    v79 = *(uint32_u *)v29;
                    v78 = *(float_u *)(v32 + v79 * 12 + 4);
                }
                v80 = *(uint32_u *)v65;
                v81 = *(float_u *)(v32 + (uint64_t)v80 * 12 + 4);
                if (!(v81 > v78)) {
                    v39 = v29;
                } else {
                    *(uint32_u *)v65 = v79;
                    *(uint32_u *)v29 = v80;
                    v82 = *(uint32_u *)v44;
                    if (!(v81 > *(float_u *)(v32 + (uint64_t)v82 * 12 + 4))) {
                        v39 = v29;
                    } else {
                        *(uint32_u *)v29 = v82;
                        *(uint32_u *)v44 = v80;
                        v39 = v29;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v83 = v39 - 4;
                if (f32_lessgreater(*(float_u *)(v32 + (uint64_t)*(uint32_u *)v83 * 12 + 4), *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4))) break;
                v39 = v83;
            }
            v84 = v29 + 4;
            while ((uint64_t)v84 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(v32 + (uint64_t)*(uint32_u *)v84 * 12 + 4), *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4))) break;
                v84 = v84 + 4;
            }
            v85 = v39;
            v86 = v84;
            for (;;) {
            continue_b33:
                if ((uint64_t)v84 >= (uint64_t)a2) {
                    for (;;) {
                    L_b36:
                        if ((uint64_t)v85 <= (uint64_t)a1) {
                            v87 = v85;
                        } else {
                            do {
                                v87 = v85 - 4;
                                v88 = *(uint32_u *)v87;
                                v89 = *(float_u *)(v32 + (uint64_t)v88 * 12 + 4);
                                v90 = *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4);
                                if (!(v89 > v90)) {
                                    if (v90 > v89) {
                                        if (v84 == a2) {
                                            v87 = v85;
                                            goto L_b46;
                                        }
                                        v87 = v85;
                                        v91 = v39;
                                        goto L_b47;
                                    }
                                    v92 = v39 - 4;
                                    if (v85 == v39) {
                                        v39 = v92;
                                    } else {
                                        v93 = *(uint32_u *)v92;
                                        *(uint32_u *)v92 = v88;
                                        *(uint32_u *)v87 = v93;
                                        v39 = v92;
                                    }
                                }
                                v85 = v87;
                            } while ((uint64_t)v85 > (uint64_t)a1);
                        }
                        if (v84 != a2) {
                            v91 = v39;
                            goto L_b47;
                        }
                    L_b46:
                        if (v87 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v86)) {
                                sub_14542f4a0(a1, v39, a3);
                                v2 = a2;
                                a1 = v86;
                            } else {
                                sub_14542f4a0(v86, a2, a3);
                                v2 = v39;
                                a2 = v39;
                                v86 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 129) goto break_14542f8d7;
                            a1 = v86;
                            goto break_b67;
                        }
                        v91 = v39;
                    L_b47:
                        if (v87 == a1) {
                            v94 = *(uint32_u *)v91;
                            if (v86 == v84) {
                                v95 = v94;
                            } else {
                                *(uint32_u *)v91 = *(uint32_u *)v86;
                                *(uint32_u *)v86 = v94;
                                v95 = *(uint32_u *)v91;
                            }
                            *(uint32_u *)v91 = *(uint32_u *)v84;
                            *(uint32_u *)v84 = v95;
                            v84 = v84 + 4;
                            v39 = v91 + 4;
                            v85 = v87;
                            v86 = v86 + 4;
                            goto continue_b33;
                        }
                        v85 = v87 - 4;
                        if (v84 == a2) {
                            v39 = v91 - 4;
                            v96 = *(uint32_u *)v39;
                            if (v87 == v91) {
                                v97 = v96;
                            } else {
                                v98 = *(uint32_u *)v85;
                                *(uint32_u *)v85 = v96;
                                *(uint32_u *)v39 = v98;
                                v97 = v98;
                            }
                            v86 = v86 - 4;
                            *(uint32_u *)v39 = *(uint32_u *)v86;
                            *(uint32_u *)v86 = v97;
                            goto continue_b33;
                        }
                        v99 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v99;
                        v84 = v84 + 4;
                        if ((uint64_t)v84 < (uint64_t)a2) {
                            v39 = v91;
                            break;
                        }
                        v39 = v91;
                    }
                }
                v100 = *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4);
                v101 = *(uint32_u *)v84;
                v102 = *(float_u *)(v32 + (uint64_t)v101 * 12 + 4);
                if (!(v100 > v102)) {
                    if (v102 > v100) goto L_b36;
                    if (v84 != v86) {
                        v103 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = v101;
                        *(uint32_u *)v84 = v103;
                    }
                    v86 = v86 + 4;
                }
                v84 = v84 + 4;
            }
        break_14542f8d7:;
        }
    }
break_b67:
    if (a1 == a2) {
        return;
    }
    v104 = a1 + 4;
    if (v104 == a2) {
        return;
    }
    v105 = a1;
    do {
        v106 = *(ptr_u *)&g_14957f1a0;
        v107 = *(uint32_u *)(v105 + 4);
        v108 = *(float_u *)(v106 + (uint64_t)v107 * 12 + 4);
        if (v108 > *(float_u *)(v106 + (uint64_t)*(uint32_u *)a1 * 12 + 4)) {
            sub_14503ae80(a1, v104, v105 + 8);
            v109 = a1;
        } else {
            v110 = *(uint32_u *)(v104 - 4);
            if (!(v108 > *(float_u *)(v106 + v110 * 12 + 4))) {
                v109 = v104;
                goto continue_b74;
            }
            v109 = v104;
            do {
                *(uint32_u *)v109 = v110;
                v110 = *(uint32_u *)(v109 - 8);
                v109 = v109 - 4;
            } while (v108 > *(float_u *)(v106 + v110 * 12 + 4));
        }
    continue_b74:
        v111 = v104 + 4;
        *(uint32_u *)v109 = v107;
        v105 = v104;
        v104 = v111;
    } while (v104 != a2);
    return;
}
