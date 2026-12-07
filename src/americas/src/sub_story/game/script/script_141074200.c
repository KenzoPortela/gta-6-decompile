#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141074200.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"

void sub_141074200(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v11, v16, v22, v23, v33, v35, v38, v39, v40, v46, v47, v48, v51, v54, v58, v61,
        v66, v70, v72, v79, v81, v107, v109;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v41, *v49, *v59, *v62, *v64, *v73, *v83, *v84, *v85, *v86,
        *v91, *v95, *v99, *v104, *v105, *v110, *v111;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v31, v34, v37, v42, v44, v50, v52, v53, v55, v60, v63, v65, v67,
        v71, v74, v75, v77, v80, v82, v88, v90, v92, v96, v97, v98, v100, v101, v102, v103, v106;
    int32_t v30, v32, v43, v45, v56, v57, v68, v69, v76, v78, v87, v89, v93, v94, v108;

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
                            if (*(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v10 + 8) * 0x8028) < *(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v10 + 4) * 0x8028)) {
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
                        v11 = (uint64_t)v7 * 0x8028 + (uint64_t)g_1477ef0a0;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (*(int32_u *)(g_1477ef0a0 + (uint64_t)v13 * 0x8028) >= *(int32_u *)v11) break;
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
                            if (*(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v21 + 8) * 0x8028) < *(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v21 + 4) * 0x8028)) {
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
                    if (v19 < 1) goto continue_b110;
                    v22 = (uint64_t)v14 * 0x8028 + (uint64_t)g_1477ef0a0;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (*(int32_u *)(g_1477ef0a0 + (uint64_t)v25 * 0x8028) >= *(int32_u *)v22) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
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
                v29 = *(uint32_u *)v27;
                v30 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v29 * 0x8028);
                v31 = *(uint32_u *)a1;
                if (v30 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v31 * 0x8028)) {
                    v32 = v30;
                    v33 = v29;
                } else {
                    *(uint32_u *)v27 = v31;
                    *(uint32_u *)a1 = v29;
                    v33 = *(uint32_u *)v27;
                    v32 = *(uint32_u *)(g_1477ef0a0 + v33 * 0x8028);
                }
                v34 = *(uint32_u *)v26;
                v35 = (uint64_t)v34 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v35 >= v32) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (*(int32_u *)v35 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v37 * 0x8028)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = v38 >> 3;
                v40 = v39 << 2;
                v41 = a1 + v40;
                v42 = *(uint32_u *)v41;
                v43 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v42 * 0x8028);
                v44 = *(uint32_u *)a1;
                if (v43 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v44 * 0x8028)) {
                    v45 = v43;
                    v46 = v42;
                } else {
                    *(uint32_u *)v41 = v44;
                    *(uint32_u *)a1 = v42;
                    v46 = *(uint32_u *)v41;
                    v45 = *(uint32_u *)(g_1477ef0a0 + v46 * 0x8028);
                }
                v47 = v39 << 1;
                v48 = v38 & 0xfffffffffffffff8;
                v49 = a1 + v48;
                v50 = *(uint32_u *)v49;
                v51 = (uint64_t)v50 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v51 < v45) {
                    *(uint32_u *)v49 = v46;
                    *(uint32_u *)v41 = v50;
                    v52 = *(uint32_u *)a1;
                    if (*(int32_u *)v51 < *(int32_u *)(g_1477ef0a0 + (uint64_t)v52 * 0x8028)) {
                        *(uint32_u *)v41 = v52;
                        *(uint32_u *)a1 = v50;
                    }
                }
                v53 = *(uint32_u *)v27;
                v54 = -v39;
                v55 = *(uint32_u *)(v27 - v40);
                v56 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v53 * 0x8028);
                if (v56 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v55 * 0x8028)) {
                    v57 = v56;
                    v58 = v53;
                } else {
                    *(uint32_u *)v27 = v55;
                    *(uint32_u *)(v27 + (v54 << 2)) = v53;
                    v58 = *(uint32_u *)v27;
                    v57 = *(uint32_u *)(g_1477ef0a0 + v58 * 0x8028);
                }
                v59 = v27 + v40;
                v60 = *(uint32_u *)v59;
                v61 = (uint64_t)v60 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v61 < v57) {
                    *(uint32_u *)v59 = v58;
                    *(uint32_u *)v27 = v60;
                    v62 = v27 + (v54 << 2);
                    v63 = *(uint32_u *)v62;
                    if (*(int32_u *)v61 < *(int32_u *)(g_1477ef0a0 + (uint64_t)v63 * 0x8028)) {
                        *(uint32_u *)v27 = v63;
                        *(uint32_u *)v62 = v60;
                    }
                }
                v64 = v26 + (v54 << 2);
                v65 = *(uint32_u *)v64;
                v66 = -v47;
                v67 = *(uint32_u *)(v26 - v48);
                v68 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v65 * 0x8028);
                if (v68 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v67 * 0x8028)) {
                    v69 = v68;
                    v70 = v65;
                } else {
                    *(uint32_u *)v64 = v67;
                    *(uint32_u *)(v26 + (v66 << 2)) = v65;
                    v70 = *(uint32_u *)v64;
                    v69 = *(uint32_u *)(g_1477ef0a0 + v70 * 0x8028);
                }
                v71 = *(uint32_u *)v26;
                v72 = (uint64_t)v71 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v72 < v69) {
                    *(uint32_u *)v26 = v70;
                    *(uint32_u *)v64 = v71;
                    v73 = v26 + (v66 << 2);
                    v74 = *(uint32_u *)v73;
                    if (*(int32_u *)v72 < *(int32_u *)(g_1477ef0a0 + (uint64_t)v74 * 0x8028)) {
                        *(uint32_u *)v64 = v74;
                        *(uint32_u *)v73 = v71;
                    }
                }
                v75 = *(uint32_u *)v27;
                v76 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v75 * 0x8028);
                v77 = *(uint32_u *)v41;
                if (v76 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v77 * 0x8028)) {
                    v78 = v76;
                    v79 = v75;
                } else {
                    *(uint32_u *)v27 = v77;
                    *(uint32_u *)v41 = v75;
                    v79 = *(uint32_u *)v27;
                    v78 = *(uint32_u *)(g_1477ef0a0 + v79 * 0x8028);
                }
                v80 = *(uint32_u *)v64;
                v81 = (uint64_t)v80 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v81 >= v78) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v64 = v79;
                    *(uint32_u *)v27 = v80;
                    v82 = *(uint32_u *)v41;
                    if (*(int32_u *)v81 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v82 * 0x8028)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v82;
                        *(uint32_u *)v41 = v80;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v83 = v36 - 4;
                if (*(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v36 * 0x8028) != *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v83 * 0x8028)) break;
                v36 = v83;
            }
            v84 = v27 + 4;
            while ((uint64_t)v84 < (uint64_t)a2) {
                if (*(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v36 * 0x8028) != *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v84 * 0x8028)) break;
                v84 = v84 + 4;
            }
            v85 = v84;
            v86 = v36;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v87 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v36 * 0x8028);
                    v88 = *(uint32_u *)v84;
                    v89 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v88 * 0x8028);
                    if (v87 >= v89) {
                        if (v87 > v89) goto L_b42;
                        if (v84 != v85) {
                            v90 = *(uint32_u *)v85;
                            *(uint32_u *)v85 = v88;
                            *(uint32_u *)v84 = v90;
                        }
                        v85 = v85 + 4;
                    }
                    v84 = v84 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v86 <= (uint64_t)a1) {
                    v91 = v86;
                } else {
                    do {
                        v91 = v86 - 4;
                        v92 = *(uint32_u *)v91;
                        v93 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v36 * 0x8028);
                        v94 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v92 * 0x8028);
                        if (v94 >= v93) {
                            if (v94 > v93) {
                                v91 = v86;
                                goto L_b52;
                            }
                            v95 = v36 - 4;
                            if (v86 == v36) {
                                v36 = v95;
                            } else {
                                v96 = *(uint32_u *)v95;
                                *(uint32_u *)v95 = v92;
                                *(uint32_u *)v91 = v96;
                                v36 = v95;
                            }
                        }
                        v86 = v91;
                    } while ((uint64_t)v86 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v91 == a1) break;
                if (v91 == a1) {
                    v97 = *(uint32_u *)v36;
                    if (v85 == v84) {
                        v98 = v97;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v97;
                        v98 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v98;
                    v84 = v84 + 4;
                    v36 = v36 + 4;
                    v85 = v85 + 4;
                    v86 = v91;
                } else {
                    v86 = v91 - 4;
                    if (v84 == a2) {
                        v99 = v36 - 4;
                        v100 = *(uint32_u *)v99;
                        if (v91 == v36) {
                            v101 = v100;
                        } else {
                            v102 = *(uint32_u *)v86;
                            *(uint32_u *)v86 = v100;
                            *(uint32_u *)v99 = v102;
                            v101 = v102;
                        }
                        v85 = v85 - 4;
                        *(uint32_u *)v99 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v101;
                        v36 = v99;
                    } else {
                        v103 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = v103;
                        v84 = v84 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v85)) {
                sub_141074200(v85, a2, a3);
                v2 = v36;
                a2 = v36;
                v85 = a1;
            } else {
                sub_141074200(a1, v36, a3);
                v2 = a2;
                a1 = v85;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v104 = a1 + 4;
    if (v104 == a2) {
        return;
    }
    v105 = a1;
    do {
        v106 = *(uint32_u *)(v105 + 4);
        v107 = (uint64_t)v106 * 0x8028 + (uint64_t)g_1477ef0a0;
        v108 = *(uint32_u *)v107;
        if (v108 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)a1 * 0x8028)) {
            v109 = *(uint32_u *)(v104 - 4);
            if (v108 >= *(int32_u *)(g_1477ef0a0 + v109 * 0x8028)) {
                v110 = v104;
                goto continue_b75;
            }
            v110 = v104;
            do {
                *(uint32_u *)v110 = v109;
                v109 = *(uint32_u *)(v110 - 8);
                v110 = v110 - 4;
            } while (*(int32_u *)v107 < *(int32_u *)(g_1477ef0a0 + v109 * 0x8028));
        } else {
            sub_140301860(a1, v104, v105 + 8);
            v110 = a1;
        }
    continue_b75:
        v111 = v104 + 4;
        *(uint32_u *)v110 = v106;
        v105 = v104;
        v104 = v111;
    } while (v104 != a2);
    return;
}
