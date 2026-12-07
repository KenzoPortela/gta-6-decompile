#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd88a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_140cd88a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v19, v26, v36, v42, v43, v48, v49, v55, v56, v60, v71, v80, v112, v113;
    void *v2, *v4, *v11, *v16, *v24, *v28, *v29, *v33, *v39, *v44, *v50, *v61, *v64, *v67, *v74, *v84,
        *v85, *v86, *v87, *v93, *v98, *v102, *v107, *v108, *v109, *v114, *v115;
    int64_t v3, v6, v9, v10, v13, v15, v18, v20, v21, v22, v23, v30;
    uint16_t v8, v14, v17, v27, v31, v32, v37, v40, v41, v45, v51, v53, v54, v57, v62, v65, v66, v68,
        v72, v75, v76, v77, v81, v83, v88, v92, v94, v99, v100, v101, v103, v104, v105, v106, v110;
    uint32_t v12, v25, v34, v35, v38, v46, v47, v52, v58, v59, v63, v69, v70, v73, v78, v79, v82, v89,
        v90, v95, v96, v111;
    bool v91, v97;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 65), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_147c17738;
                v5 = (v1 >> 1) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            if (*(uint32_u *)(v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240 + 188) > *(uint32_u *)(v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240 + 188)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v12 = *(uint32_u *)(v4 + (uint64_t)v8 * 240 + 188);
                        for (;;) {
                            v13 = v9 - 1;
                            v14 = *(uint16_u *)(a1 + ((uint64_t)v13 & 0xfffffffffffffffe));
                            if (*(uint32_u *)(v4 + (uint64_t)v14 * 240 + 188) <= v12) break;
                            v15 = v13 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v14;
                            if (v15 < v3) {
                                v9 = v15;
                                break;
                            }
                            v9 = v15;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v16 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v17 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 1;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = a1 + (v23 << 2);
                            if (*(uint32_u *)(v16 + (uint64_t)*(uint16_u *)(v24 + 4) * 240 + 188) > *(uint32_u *)(v16 + (uint64_t)*(uint16_u *)(v24 + 2) * 240 + 188)) {
                                v22 = (v23 << 1) + 1;
                            } else {
                                v22 = (v23 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v23 << 1)) = *(uint16_u *)(a1 + (v22 << 1));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v18 & 2) == 0 && v22 == v21) {
                        *(uint16_u *)(a1 + (v21 << 1)) = *(uint16_u *)(a1 + (v19 << 1) - 2);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b111;
                    v25 = *(uint32_u *)(v16 + (uint64_t)v17 * 240 + 188);
                    for (;;) {
                        v26 = v22 - 1;
                        v27 = *(uint16_u *)(a1 + (v26 & 0xfffffffffffffffe));
                        if (*(uint32_u *)(v16 + (uint64_t)v27 * 240 + 188) <= v25) break;
                        *(uint16_u *)(a1 + (v22 << 1)) = v27;
                        if (v26 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v26 >> 1;
                    }
                continue_b111:
                    *(uint16_u *)(a1 + (v22 << 1)) = v17;
                    if (v18 <= 2) {
                        return;
                    }
                }
            }
            v28 = a2 - 2;
            v29 = a1 + (v3 << 1);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 1;
            if (v30 < 41) {
                v31 = *(uint16_u *)v29;
                v32 = *(uint16_u *)a1;
                v33 = *(ptr_u *)&g_147c17738;
                v34 = *(uint32_u *)(v33 + (uint64_t)v31 * 240 + 188);
                if (v34 <= *(uint32_u *)(v33 + (uint64_t)v32 * 240 + 188)) {
                    v35 = v34;
                    v36 = v31;
                } else {
                    *(uint16_u *)v29 = v32;
                    *(uint16_u *)a1 = v31;
                    v36 = *(uint16_u *)v29;
                    v35 = *(uint32_u *)(v33 + v36 * 240 + 188);
                }
                v37 = *(uint16_u *)v28;
                v38 = *(uint32_u *)(v33 + (uint64_t)v37 * 240 + 188);
                if (v38 <= v35) {
                    v39 = v29;
                } else {
                    *(uint16_u *)v28 = v36;
                    *(uint16_u *)v29 = v37;
                    v40 = *(uint16_u *)a1;
                    if (v38 <= *(uint32_u *)(v33 + (uint64_t)v40 * 240 + 188)) {
                        v39 = v29;
                    } else {
                        *(uint16_u *)a1 = v37;
                        *(uint16_u *)v29 = v40;
                        v39 = v29;
                    }
                }
            } else {
                v41 = *(uint16_u *)a1;
                v33 = *(ptr_u *)&g_147c17738;
                local_48 = (uint64_t)v2;
                v42 = (uint64_t)(v30 + 1) >> 3;
                v43 = v42 << 1;
                v44 = a1 + v43;
                v45 = *(uint16_u *)v44;
                v46 = *(uint32_u *)(v33 + (uint64_t)v45 * 240 + 188);
                if (v46 <= *(uint32_u *)(v33 + (uint64_t)v41 * 240 + 188)) {
                    v47 = v46;
                    v48 = v45;
                } else {
                    *(uint16_u *)v44 = v41;
                    *(uint16_u *)a1 = v45;
                    v48 = *(uint16_u *)v44;
                    v47 = *(uint32_u *)(v33 + v48 * 240 + 188);
                }
                v49 = v42 << 2;
                v50 = a1 + v49;
                v51 = *(uint16_u *)v50;
                v52 = *(uint32_u *)(v33 + (uint64_t)v51 * 240 + 188);
                if (v52 > v47) {
                    *(uint16_u *)v50 = v48;
                    *(uint16_u *)v44 = v51;
                    v53 = *(uint16_u *)a1;
                    if (v52 > *(uint32_u *)(v33 + (uint64_t)v53 * 240 + 188)) {
                        *(uint16_u *)v44 = v53;
                        *(uint16_u *)a1 = v51;
                    }
                }
                v54 = *(uint16_u *)v29;
                v55 = -v43;
                v56 = -v42;
                v57 = *(uint16_u *)(v29 - v43);
                v58 = *(uint32_u *)(v33 + (uint64_t)v54 * 240 + 188);
                if (v58 <= *(uint32_u *)(v33 + (uint64_t)v57 * 240 + 188)) {
                    v59 = v58;
                    v60 = v54;
                } else {
                    *(uint16_u *)v29 = v57;
                    *(uint16_u *)(v29 + (v56 << 1)) = v54;
                    v60 = *(uint16_u *)v29;
                    v59 = *(uint32_u *)(v33 + v60 * 240 + 188);
                }
                v61 = v29 + v43;
                v62 = *(uint16_u *)v61;
                v63 = *(uint32_u *)(v33 + (uint64_t)v62 * 240 + 188);
                if (v63 > v59) {
                    *(uint16_u *)v61 = v60;
                    *(uint16_u *)v29 = v62;
                    v64 = v29 + (v56 << 1);
                    v65 = *(uint16_u *)v64;
                    if (v63 > *(uint32_u *)(v33 + (uint64_t)v65 * 240 + 188)) {
                        *(uint16_u *)v29 = v65;
                        *(uint16_u *)v64 = v62;
                    }
                }
                v66 = *(uint16_u *)(v28 - v49);
                v67 = v28 + (v56 << 1);
                v68 = *(uint16_u *)v67;
                v69 = *(uint32_u *)(v33 + (uint64_t)v68 * 240 + 188);
                if (v69 <= *(uint32_u *)(v33 + (uint64_t)v66 * 240 + 188)) {
                    v70 = v69;
                    v71 = v68;
                } else {
                    *(uint16_u *)v67 = v66;
                    *(uint16_u *)(v28 + (v55 << 1)) = v68;
                    v71 = *(uint16_u *)v67;
                    v70 = *(uint32_u *)(v33 + v71 * 240 + 188);
                }
                v72 = *(uint16_u *)v28;
                v73 = *(uint32_u *)(v33 + (uint64_t)v72 * 240 + 188);
                if (v73 > v70) {
                    *(uint16_u *)v28 = v71;
                    *(uint16_u *)v67 = v72;
                    v74 = v28 + (v55 << 1);
                    v75 = *(uint16_u *)v74;
                    if (v73 > *(uint32_u *)(v33 + (uint64_t)v75 * 240 + 188)) {
                        *(uint16_u *)v67 = v75;
                        *(uint16_u *)v74 = v72;
                    }
                }
                v76 = *(uint16_u *)v29;
                v77 = *(uint16_u *)v44;
                v78 = *(uint32_u *)(v33 + (uint64_t)v76 * 240 + 188);
                if (v78 <= *(uint32_u *)(v33 + (uint64_t)v77 * 240 + 188)) {
                    v79 = v78;
                    v80 = v76;
                } else {
                    *(uint16_u *)v29 = v77;
                    *(uint16_u *)v44 = v76;
                    v80 = *(uint16_u *)v29;
                    v79 = *(uint32_u *)(v33 + v80 * 240 + 188);
                }
                v81 = *(uint16_u *)v67;
                v82 = *(uint32_u *)(v33 + (uint64_t)v81 * 240 + 188);
                if (v82 <= v79) {
                    v39 = v29;
                } else {
                    *(uint16_u *)v67 = v80;
                    *(uint16_u *)v29 = v81;
                    v83 = *(uint16_u *)v44;
                    if (v82 <= *(uint32_u *)(v33 + (uint64_t)v83 * 240 + 188)) {
                        v39 = v29;
                    } else {
                        *(uint16_u *)v29 = v83;
                        *(uint16_u *)v44 = v81;
                        v39 = v29;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v84 = v39 - 2;
                if (*(uint32_u *)(v33 + (uint64_t)*(uint16_u *)v39 * 240 + 188) != *(uint32_u *)(v33 + (uint64_t)*(uint16_u *)v84 * 240 + 188)) break;
                v39 = v84;
            }
            v85 = v29 + 2;
            while ((uint64_t)v85 < (uint64_t)a2) {
                if (*(uint32_u *)(v33 + (uint64_t)*(uint16_u *)v39 * 240 + 188) != *(uint32_u *)(v33 + (uint64_t)*(uint16_u *)v85 * 240 + 188)) break;
                v85 = v85 + 2;
            }
            v86 = v85;
            v87 = v39;
            for (;;) {
                if ((uint64_t)v85 < (uint64_t)a2) {
                    v88 = *(uint16_u *)v85;
                    v89 = *(uint32_u *)(v33 + (uint64_t)*(uint16_u *)v39 * 240 + 188);
                    v90 = *(uint32_u *)(v33 + (uint64_t)v88 * 240 + 188);
                    v91 = v89 < v90;
                    if (v89 <= v90) {
                        if (v91) goto L_140cd8c80;
                        if (v85 != v86) {
                            v92 = *(uint16_u *)v86;
                            *(uint16_u *)v86 = v88;
                            *(uint16_u *)v85 = v92;
                        }
                        v86 = v86 + 2;
                    }
                    v85 = v85 + 2;
                    continue;
                }
            L_140cd8c80:
                if ((uint64_t)v87 <= (uint64_t)a1) {
                    v93 = v87;
                } else {
                    do {
                        v93 = v87 - 2;
                        v94 = *(uint16_u *)v93;
                        v95 = *(uint32_u *)(v33 + (uint64_t)*(uint16_u *)v39 * 240 + 188);
                        v96 = *(uint32_u *)(v33 + (uint64_t)v94 * 240 + 188);
                        v97 = v96 < v95;
                        if (v96 <= v95) {
                            if (v97) {
                                v93 = v87;
                                goto L_b52;
                            }
                            v98 = v39 - 2;
                            if (v87 == v39) {
                                v39 = v98;
                            } else {
                                v99 = *(uint16_u *)v98;
                                *(uint16_u *)v98 = v94;
                                *(uint16_u *)v93 = v99;
                                v39 = v98;
                            }
                        }
                        v87 = v93;
                    } while ((uint64_t)v87 > (uint64_t)a1);
                }
            L_b52:
                if (v85 == a2 && v93 == a1) break;
                if (v93 == a1) {
                    v100 = *(uint16_u *)v39;
                    if (v86 == v85) {
                        v101 = v100;
                    } else {
                        *(uint16_u *)v39 = *(uint16_u *)v86;
                        *(uint16_u *)v86 = v100;
                        v101 = *(uint16_u *)v39;
                    }
                    *(uint16_u *)v39 = *(uint16_u *)v85;
                    *(uint16_u *)v85 = v101;
                    v85 = v85 + 2;
                    v39 = v39 + 2;
                    v86 = v86 + 2;
                    v87 = v93;
                } else {
                    v87 = v93 - 2;
                    if (v85 == a2) {
                        v102 = v39 - 2;
                        v103 = *(uint16_u *)v102;
                        if (v93 == v39) {
                            v104 = v103;
                        } else {
                            v105 = *(uint16_u *)v87;
                            *(uint16_u *)v87 = v103;
                            *(uint16_u *)v102 = v105;
                            v104 = v105;
                        }
                        v86 = v86 - 2;
                        *(uint16_u *)v102 = *(uint16_u *)v86;
                        *(uint16_u *)v86 = v104;
                        v39 = v102;
                    } else {
                        v106 = *(uint16_u *)v85;
                        *(uint16_u *)v85 = *(uint16_u *)v87;
                        *(uint16_u *)v87 = v106;
                        v85 = v85 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v86))) {
                sub_140cd88a0(a1, v39, a3);
                v2 = a2;
                a1 = v86;
            } else {
                sub_140cd88a0(v86, a2, a3);
                v2 = v39;
                a2 = v39;
                v86 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v86;
    }
    if (a1 == a2) {
        return;
    }
    v107 = a1 + 2;
    if (v107 == a2) {
        return;
    }
    v108 = a1;
    do {
        v109 = *(ptr_u *)&g_147c17738;
        v110 = *(uint16_u *)(v108 + 2);
        v111 = *(uint32_u *)(v109 + (uint64_t)v110 * 240 + 188);
        if (__builtin_expect(!!(v111 <= *(uint32_u *)(v109 + (uint64_t)*(uint16_u *)a1 * 240 + 188)), 0)) {
            v112 = *(uint16_u *)(v107 - 2);
            v113 = v112 * 240;
            v114 = v107;
            while (v111 > *(uint32_u *)(v109 + v113 + 188)) {
                *(uint16_u *)v114 = v112;
                v112 = *(uint16_u *)(v114 - 4);
                v113 = v112 * 240;
                v114 = v114 - 2;
            }
        } else {
            sub_14503ae80(a1, v107, v108 + 4);
            v114 = a1;
        }
        v115 = v107 + 2;
        *(uint16_u *)v114 = v110;
        v108 = v107;
        v107 = v115;
    } while (v107 != a2);
    return;
}
