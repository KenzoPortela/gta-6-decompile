#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141074200.h"
#include "unsorted/140301860.h"
#include "unsorted/1404cfc50.h"

void sub_141074200(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v31, v33, v36, v37, v38, v44, v45, v48, v51, v55, v58, v63, v67, v69,
        v76, v78, v104, v106;
    void *v2, *v10, *v20, *v24, *v25, *v34, *v39, *v46, *v56, *v59, *v61, *v70, *v80, *v81, *v82, *v83,
        *v88, *v92, *v96, *v101, *v102, *v107, *v108;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v7, v12, v13, v23, v27, v29, v32, v35, v40, v42, v47, v49, v50, v52, v57, v60, v62, v64,
        v68, v71, v72, v74, v77, v79, v85, v87, v89, v93, v94, v95, v97, v98, v99, v100, v103;
    int32_t v28, v30, v41, v43, v53, v54, v65, v66, v73, v75, v84, v86, v90, v91, v105;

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
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint32_u *)(a1 + (v11 << 2));
                            if (*(int32_u *)(g_1477ef0a0 + (uint64_t)v12 * 0x8028) >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v7 * 0x8028)) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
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
                    v13 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v20 + 8) * 0x8028) < *(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v20 + 4) * 0x8028)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b110;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(a1 + (v22 << 2));
                        if (*(int32_u *)(g_1477ef0a0 + (uint64_t)v23 * 0x8028) >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v13 * 0x8028)) break;
                        *(uint32_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b110:
                    *(uint32_u *)(a1 + (v18 << 2)) = v13;
                    if (v14 <= 4) {
                        return;
                    }
                }
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (v26 < 41) {
                v27 = *(uint32_u *)v25;
                v28 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v27 * 0x8028);
                v29 = *(uint32_u *)a1;
                if (v28 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v29 * 0x8028)) {
                    v30 = v28;
                    v31 = v27;
                } else {
                    *(uint32_u *)v25 = v29;
                    *(uint32_u *)a1 = v27;
                    v31 = *(uint32_u *)v25;
                    v30 = *(uint32_u *)(g_1477ef0a0 + v31 * 0x8028);
                }
                v32 = *(uint32_u *)v24;
                v33 = (uint64_t)v32 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v33 >= v30) {
                    v34 = v25;
                } else {
                    *(uint32_u *)v24 = v31;
                    *(uint32_u *)v25 = v32;
                    v35 = *(uint32_u *)a1;
                    if (*(int32_u *)v33 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v35 * 0x8028)) {
                        v34 = v25;
                    } else {
                        *(uint32_u *)v25 = v35;
                        *(uint32_u *)a1 = v32;
                        v34 = v25;
                    }
                }
            } else {
                v36 = v26 + 1;
                v37 = v36 >> 3;
                v38 = v37 << 2;
                v39 = a1 + v38;
                v40 = *(uint32_u *)v39;
                v41 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v40 * 0x8028);
                v42 = *(uint32_u *)a1;
                if (v41 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v42 * 0x8028)) {
                    v43 = v41;
                    v44 = v40;
                } else {
                    *(uint32_u *)v39 = v42;
                    *(uint32_u *)a1 = v40;
                    v44 = *(uint32_u *)v39;
                    v43 = *(uint32_u *)(g_1477ef0a0 + v44 * 0x8028);
                }
                v45 = v36 & 0xfffffffffffffff8;
                v46 = a1 + v45;
                v47 = *(uint32_u *)v46;
                v48 = (uint64_t)v47 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v48 < v43) {
                    *(uint32_u *)v46 = v44;
                    *(uint32_u *)v39 = v47;
                    v49 = *(uint32_u *)a1;
                    if (*(int32_u *)v48 < *(int32_u *)(g_1477ef0a0 + (uint64_t)v49 * 0x8028)) {
                        *(uint32_u *)v39 = v49;
                        *(uint32_u *)a1 = v47;
                    }
                }
                v50 = *(uint32_u *)v25;
                v51 = -v37;
                v52 = *(uint32_u *)(v25 - v38);
                v53 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v50 * 0x8028);
                if (v53 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v52 * 0x8028)) {
                    v54 = v53;
                    v55 = v50;
                } else {
                    *(uint32_u *)v25 = v52;
                    *(uint32_u *)(v25 + (v51 << 2)) = v50;
                    v55 = *(uint32_u *)v25;
                    v54 = *(uint32_u *)(g_1477ef0a0 + v55 * 0x8028);
                }
                v56 = v25 + v38;
                v57 = *(uint32_u *)v56;
                v58 = (uint64_t)v57 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v58 < v54) {
                    *(uint32_u *)v56 = v55;
                    *(uint32_u *)v25 = v57;
                    v59 = v25 + (v51 << 2);
                    v60 = *(uint32_u *)v59;
                    if (*(int32_u *)v58 < *(int32_u *)(g_1477ef0a0 + (uint64_t)v60 * 0x8028)) {
                        *(uint32_u *)v25 = v60;
                        *(uint32_u *)v59 = v57;
                    }
                }
                v61 = v24 + (v51 << 2);
                v62 = *(uint32_u *)v61;
                v63 = -(v37 << 1);
                v64 = *(uint32_u *)(v24 - v45);
                v65 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v62 * 0x8028);
                if (v65 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v64 * 0x8028)) {
                    v66 = v65;
                    v67 = v62;
                } else {
                    *(uint32_u *)v61 = v64;
                    *(uint32_u *)(v24 + (v63 << 2)) = v62;
                    v67 = *(uint32_u *)v61;
                    v66 = *(uint32_u *)(g_1477ef0a0 + v67 * 0x8028);
                }
                v68 = *(uint32_u *)v24;
                v69 = (uint64_t)v68 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v69 < v66) {
                    *(uint32_u *)v24 = v67;
                    *(uint32_u *)v61 = v68;
                    v70 = v24 + (v63 << 2);
                    v71 = *(uint32_u *)v70;
                    if (*(int32_u *)v69 < *(int32_u *)(g_1477ef0a0 + (uint64_t)v71 * 0x8028)) {
                        *(uint32_u *)v61 = v71;
                        *(uint32_u *)v70 = v68;
                    }
                }
                v72 = *(uint32_u *)v25;
                v73 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v72 * 0x8028);
                v74 = *(uint32_u *)v39;
                if (v73 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v74 * 0x8028)) {
                    v75 = v73;
                    v76 = v72;
                } else {
                    *(uint32_u *)v25 = v74;
                    *(uint32_u *)v39 = v72;
                    v76 = *(uint32_u *)v25;
                    v75 = *(uint32_u *)(g_1477ef0a0 + v76 * 0x8028);
                }
                v77 = *(uint32_u *)v61;
                v78 = (uint64_t)v77 * 0x8028 + (uint64_t)g_1477ef0a0;
                if (*(int32_u *)v78 >= v75) {
                    v34 = v25;
                } else {
                    *(uint32_u *)v61 = v76;
                    *(uint32_u *)v25 = v77;
                    v79 = *(uint32_u *)v39;
                    if (*(int32_u *)v78 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)v79 * 0x8028)) {
                        v34 = v25;
                    } else {
                        *(uint32_u *)v25 = v79;
                        *(uint32_u *)v39 = v77;
                        v34 = v25;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                v80 = v34 - 4;
                if (*(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v34 * 0x8028) != *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v80 * 0x8028)) break;
                v34 = v80;
            }
            v81 = v25 + 4;
            while ((uint64_t)v81 < (uint64_t)a2) {
                if (*(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v34 * 0x8028) != *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v81 * 0x8028)) break;
                v81 = v81 + 4;
            }
            v82 = v81;
            v83 = v34;
            for (;;) {
                if ((uint64_t)v81 < (uint64_t)a2) {
                    v84 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v34 * 0x8028);
                    v85 = *(uint32_u *)v81;
                    v86 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v85 * 0x8028);
                    if (v84 >= v86) {
                        if (v84 > v86) goto L_b42;
                        if (v81 != v82) {
                            v87 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v85;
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
                        v90 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)v34 * 0x8028);
                        v91 = *(uint32_u *)(g_1477ef0a0 + (uint64_t)v89 * 0x8028);
                        if (v91 >= v90) {
                            if (v91 > v90) {
                                v88 = v83;
                                goto L_b52;
                            }
                            v92 = v34 - 4;
                            if (v83 == v34) {
                                v34 = v92;
                            } else {
                                v93 = *(uint32_u *)v92;
                                *(uint32_u *)v92 = v89;
                                *(uint32_u *)v88 = v93;
                                v34 = v92;
                            }
                        }
                        v83 = v88;
                    } while ((uint64_t)v83 > (uint64_t)a1);
                }
            L_b52:
                if (v81 == a2 && v88 == a1) break;
                if (v88 == a1) {
                    v94 = *(uint32_u *)v34;
                    if (v82 == v81) {
                        v95 = v94;
                    } else {
                        *(uint32_u *)v34 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v94;
                        v95 = *(uint32_u *)v34;
                    }
                    *(uint32_u *)v34 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = v95;
                    v81 = v81 + 4;
                    v34 = v34 + 4;
                    v82 = v82 + 4;
                    v83 = v88;
                } else {
                    v83 = v88 - 4;
                    if (v81 == a2) {
                        v96 = v34 - 4;
                        v97 = *(uint32_u *)v96;
                        if (v88 == v34) {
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
                        v34 = v96;
                    } else {
                        v100 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v100;
                        v81 = v81 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v82)) {
                sub_141074200(v82, a2, a3);
                v2 = v34;
                a2 = v34;
                v82 = a1;
            } else {
                sub_141074200(a1, v34, a3);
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
        v104 = (uint64_t)v103 * 0x8028 + (uint64_t)g_1477ef0a0;
        v105 = *(uint32_u *)v104;
        if (v105 >= *(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)a1 * 0x8028)) {
            v106 = *(uint32_u *)(v101 - 4);
            if (v105 >= *(int32_u *)(g_1477ef0a0 + v106 * 0x8028)) {
                v107 = v101;
                goto continue_b75;
            }
            v107 = v101;
            do {
                *(uint32_u *)v107 = v106;
                v106 = *(uint32_u *)(v107 - 8);
                v107 = v107 - 4;
            } while (*(int32_u *)v104 < *(int32_u *)(g_1477ef0a0 + v106 * 0x8028));
        } else {
            sub_140301860(a1, v101, v102 + 8);
            v107 = a1;
        }
    continue_b75:
        v108 = v101 + 4;
        *(uint32_u *)v107 = v103;
        v102 = v101;
        v101 = v108;
    } while (v101 != a2);
    return;
}
