#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d60150.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141d60150(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v13, v18, v26, v27, v38, v40, v43, v45, v46, v50, v52, v53, v56, v59, v63, v66,
        v69, v75, v77, v83, v86, v114, v117;
    void *v2, *v9, *v11, *v12, *v22, *v24, *v25, *v30, *v31, *v34, *v42, *v47, *v54, *v64, *v67, *v71,
        *v78, *v88, *v89, *v90, *v91, *v96, *v101, *v105, *v110, *v111, *v112, *v116, *v118;
    uint64_t v3, v5, v8, v10, v14, v17, v19, v20, v21, v23, v28, v32;
    int32_t v7, v15, v16, v29, v33, v35, v39, v41, v44, v48, v55, v57, v58, v60, v65, v68, v70, v72, v76,
        v79, v80, v81, v85, v87, v92, v97, v113;
    uint32_t v36, v37, v49, v51, v61, v62, v73, v74, v82, v84, v93, v94, v95, v98, v99, v102, v103, v104,
        v106, v107, v108, v109, v115;
    bool v100;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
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
                        v9 = *(ptr_u *)a4;
                        v10 = v6;
                        do {
                            v11 = a1 + (v10 << 3);
                            if (*(uint32_u *)(v9 + (int64_t)*(int32_u *)(v11 + 8) * 40 + 32) > *(uint32_u *)(v9 + (int64_t)*(int32_u *)(v11 + 4) * 40 + 32)) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 1)) {
                        v12 = *(ptr_u *)a4;
                        v13 = (uint64_t)v12 + (int64_t)v7 * 40 + 32;
                        for (;;) {
                            v14 = (v8 - 1) >> 1;
                            v15 = *(uint32_u *)(a1 + (v14 << 2));
                            if (*(uint32_u *)(v12 + (int64_t)v15 * 40 + 32) <= *(uint32_u *)v13) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v15;
                            if (v14 < v3) {
                                v8 = v14;
                                goto continue_b85;
                            }
                            v8 = v14;
                        }
                    }
                continue_b85:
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
                do {
                    a2 = a2 - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v16 = *(uint32_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = *(ptr_u *)a4;
                        v23 = 0;
                        do {
                            v24 = a1 + (v23 << 3);
                            if (*(uint32_u *)(v22 + (int64_t)*(int32_u *)(v24 + 8) * 40 + 32) > *(uint32_u *)(v22 + (int64_t)*(int32_u *)(v24 + 4) * 40 + 32)) {
                                v21 = (v23 << 1) + 1;
                            } else {
                                v21 = (v23 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v23 << 2)) = *(uint32_u *)(a1 + (v21 << 2));
                            v23 = v21;
                        } while (v23 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b111;
                    v25 = *(ptr_u *)a4;
                    v26 = (uint64_t)v25 + (int64_t)v16 * 40 + 32;
                    for (;;) {
                        v27 = v21 - 1;
                        v28 = v27 >> 1;
                        v29 = *(uint32_u *)(a1 + (v28 << 2));
                        if (*(uint32_u *)(v25 + (int64_t)v29 * 40 + 32) <= *(uint32_u *)v26) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v29;
                        if (v27 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v28;
                    }
                continue_b111:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v30 = a2 - 4;
            v31 = a1 + (v3 << 2);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 2;
            if (v32 < 41) {
                v33 = *(uint32_u *)v31;
                v34 = *(ptr_u *)a4;
                v35 = *(uint32_u *)a1;
                v36 = *(uint32_u *)(v34 + (int64_t)v33 * 40 + 32);
                if (v36 <= *(uint32_u *)(v34 + (int64_t)v35 * 40 + 32)) {
                    v37 = v36;
                    v38 = v33;
                } else {
                    *(uint32_u *)v31 = v35;
                    *(uint32_u *)a1 = v33;
                    v38 = *(int32_u *)v31;
                    v37 = *(uint32_u *)(v34 + v38 * 40 + 32);
                }
                v39 = *(uint32_u *)v30;
                v40 = (uint64_t)v34 + (int64_t)v39 * 40 + 32;
                if (*(uint32_u *)v40 > v37) {
                    *(uint32_u *)v30 = v38;
                    *(uint32_u *)v31 = v39;
                    v41 = *(uint32_u *)a1;
                    if (*(uint32_u *)v40 > *(uint32_u *)(v34 + (int64_t)v41 * 40 + 32)) {
                        *(uint32_u *)v31 = v41;
                        *(uint32_u *)a1 = v39;
                    }
                }
                v42 = v31;
            } else {
                v43 = v32 + 1;
                v34 = *(ptr_u *)a4;
                v44 = *(uint32_u *)a1;
                local_48 = (uint64_t)v2;
                v45 = v43 >> 3;
                v46 = v45 << 2;
                v47 = a1 + v46;
                v48 = *(uint32_u *)v47;
                v49 = *(uint32_u *)(v34 + (int64_t)v48 * 40 + 32);
                if (v49 > *(uint32_u *)(v34 + (int64_t)v44 * 40 + 32)) {
                    *(uint32_u *)v47 = v44;
                    *(uint32_u *)a1 = v48;
                    v50 = *(int32_u *)v47;
                    v51 = *(uint32_u *)(v34 + v50 * 40 + 32);
                } else {
                    v51 = v49;
                    v50 = v48;
                }
                v52 = v45 << 1;
                v53 = v43 & 0xfffffffffffffff8;
                v54 = a1 + v53;
                v55 = *(uint32_u *)v54;
                v56 = (uint64_t)v34 + (int64_t)v55 * 40 + 32;
                if (__builtin_expect(!!(*(uint32_u *)v56 > v51), 0)) {
                    *(uint32_u *)v54 = v50;
                    *(uint32_u *)v47 = v55;
                    v57 = *(uint32_u *)a1;
                    if (*(uint32_u *)v56 > *(uint32_u *)(v34 + (int64_t)v57 * 40 + 32)) {
                        *(uint32_u *)v47 = v57;
                        *(uint32_u *)a1 = v55;
                    }
                }
                v58 = *(uint32_u *)v31;
                v59 = -v45;
                v60 = *(uint32_u *)(v31 - v46);
                v61 = *(uint32_u *)(v34 + (int64_t)v58 * 40 + 32);
                if (v61 <= *(uint32_u *)(v34 + (int64_t)v60 * 40 + 32)) {
                    v62 = v61;
                    v63 = v58;
                } else {
                    *(uint32_u *)v31 = v60;
                    *(uint32_u *)(v31 + (v59 << 2)) = v58;
                    v63 = *(int32_u *)v31;
                    v62 = *(uint32_u *)(v34 + v63 * 40 + 32);
                }
                v64 = v31 + v46;
                v65 = *(uint32_u *)v64;
                v66 = (uint64_t)v34 + (int64_t)v65 * 40 + 32;
                if (__builtin_expect(!!(*(uint32_u *)v66 > v62), 0)) {
                    *(uint32_u *)v64 = v63;
                    *(uint32_u *)v31 = v65;
                    v67 = v31 + (v59 << 2);
                    v68 = *(uint32_u *)v67;
                    if (*(uint32_u *)v66 > *(uint32_u *)(v34 + (int64_t)v68 * 40 + 32)) {
                        *(uint32_u *)v31 = v68;
                        *(uint32_u *)v67 = v65;
                    }
                }
                v69 = -v52;
                v70 = *(uint32_u *)(v30 - v53);
                v71 = v30 + (v59 << 2);
                v72 = *(uint32_u *)v71;
                v73 = *(uint32_u *)(v34 + (int64_t)v72 * 40 + 32);
                if (v73 <= *(uint32_u *)(v34 + (int64_t)v70 * 40 + 32)) {
                    v74 = v73;
                    v75 = v72;
                } else {
                    *(uint32_u *)v71 = v70;
                    *(uint32_u *)(v30 + (v69 << 2)) = v72;
                    v75 = *(int32_u *)v71;
                    v74 = *(uint32_u *)(v34 + v75 * 40 + 32);
                }
                v76 = *(uint32_u *)v30;
                v77 = (uint64_t)v34 + (int64_t)v76 * 40 + 32;
                if (*(uint32_u *)v77 > v74) {
                    *(uint32_u *)v30 = v75;
                    *(uint32_u *)v71 = v76;
                    v78 = v30 + (v69 << 2);
                    v79 = *(uint32_u *)v78;
                    if (*(uint32_u *)v77 > *(uint32_u *)(v34 + (int64_t)v79 * 40 + 32)) {
                        *(uint32_u *)v71 = v79;
                        *(uint32_u *)v78 = v76;
                    }
                }
                v80 = *(uint32_u *)v31;
                v81 = *(uint32_u *)v47;
                v82 = *(uint32_u *)(v34 + (int64_t)v80 * 40 + 32);
                if (v82 > *(uint32_u *)(v34 + (int64_t)v81 * 40 + 32)) {
                    *(uint32_u *)v31 = v81;
                    *(uint32_u *)v47 = v80;
                    v83 = *(int32_u *)v31;
                    v84 = *(uint32_u *)(v34 + v83 * 40 + 32);
                } else {
                    v84 = v82;
                    v83 = v80;
                }
                v85 = *(uint32_u *)v71;
                v86 = (uint64_t)v34 + (int64_t)v85 * 40 + 32;
                if (*(uint32_u *)v86 <= v84) {
                    v42 = v31;
                } else {
                    *(uint32_u *)v71 = v83;
                    *(uint32_u *)v31 = v85;
                    v87 = *(uint32_u *)v47;
                    if (*(uint32_u *)v86 <= *(uint32_u *)(v34 + (int64_t)v87 * 40 + 32)) {
                        v42 = v31;
                    } else {
                        *(uint32_u *)v31 = v87;
                        *(uint32_u *)v47 = v85;
                        v42 = v31;
                    }
                }
            }
            while ((uint64_t)v42 > (uint64_t)a1) {
                v88 = v42 - 4;
                if (*(uint32_u *)(v34 + (int64_t)*(int32_u *)v42 * 40 + 32) != *(uint32_u *)(v34 + (int64_t)*(int32_u *)v88 * 40 + 32)) break;
                v42 = v88;
            }
            v89 = v31 + 4;
            while ((uint64_t)v89 < (uint64_t)a2) {
                if (*(uint32_u *)(v34 + (int64_t)*(int32_u *)v42 * 40 + 32) != *(uint32_u *)(v34 + (int64_t)*(int32_u *)v89 * 40 + 32)) break;
                v89 = v89 + 4;
            }
            v90 = v89;
            v91 = v42;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v89 < (uint64_t)a2), 0)) {
                    v92 = *(uint32_u *)v89;
                    v93 = *(uint32_u *)(v34 + (int64_t)*(int32_u *)v42 * 40 + 32);
                    v94 = *(uint32_u *)(v34 + (int64_t)v92 * 40 + 32);
                    if (v93 <= v94) {
                        if (v93 < v94) goto L_141d60394;
                        if (v89 != v90) {
                            v95 = *(uint32_u *)v90;
                            *(uint32_u *)v90 = v92;
                            *(uint32_u *)v89 = v95;
                        }
                        v90 = v90 + 4;
                    }
                    v89 = v89 + 4;
                    continue;
                }
            L_141d60394:
                if ((uint64_t)v91 <= (uint64_t)a1) {
                    v96 = v91;
                } else {
                    do {
                        v96 = v91 - 4;
                        v97 = *(uint32_u *)v96;
                        v98 = *(uint32_u *)(v34 + (int64_t)*(int32_u *)v42 * 40 + 32);
                        v99 = *(uint32_u *)(v34 + (int64_t)v97 * 40 + 32);
                        v100 = v99 < v98;
                        if (v99 <= v98) {
                            if (v100) {
                                v96 = v91;
                                goto L_b36;
                            }
                            v101 = v42 - 4;
                            if (v91 == v42) {
                                v42 = v101;
                            } else {
                                v102 = *(uint32_u *)v101;
                                *(uint32_u *)v101 = v97;
                                *(uint32_u *)v96 = v102;
                                v42 = v101;
                            }
                        }
                        v91 = v96;
                    } while ((uint64_t)v91 > (uint64_t)a1);
                }
            L_b36:
                if (v89 == a2 && v96 == a1) break;
                if (__builtin_expect(!!(v96 == a1), 0)) {
                    v103 = *(uint32_u *)v42;
                    if (v90 == v89) {
                        v104 = v103;
                    } else {
                        *(uint32_u *)v42 = *(uint32_u *)v90;
                        *(uint32_u *)v90 = v103;
                        v104 = *(uint32_u *)v42;
                    }
                    *(uint32_u *)v42 = *(uint32_u *)v89;
                    *(uint32_u *)v89 = v104;
                    v89 = v89 + 4;
                    v42 = v42 + 4;
                    v90 = v90 + 4;
                    v91 = v96;
                } else {
                    v91 = v96 - 4;
                    if (__builtin_expect(!!(v89 == a2), 1)) {
                        v105 = v42 - 4;
                        v106 = *(uint32_u *)v105;
                        if (v96 == v42) {
                            v107 = v106;
                        } else {
                            v108 = *(uint32_u *)v91;
                            *(uint32_u *)v91 = v106;
                            *(uint32_u *)v105 = v108;
                            v107 = v108;
                        }
                        v90 = v90 - 4;
                        *(uint32_u *)v105 = *(uint32_u *)v90;
                        *(uint32_u *)v90 = v107;
                        v42 = v105;
                    } else {
                        v109 = *(uint32_u *)v89;
                        *(uint32_u *)v89 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v109;
                        v89 = v89 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v42 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v90))) {
                sub_141d60150(v90, a2, a3, a4);
                v2 = v42;
                a2 = v42;
                v90 = a1;
            } else {
                sub_141d60150(a1, v42, a3, a4);
                v2 = a2;
                a1 = v90;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v90;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v110 = a1 + 4;
    if (v110 == a2) {
        return;
    }
    v111 = a1;
    do {
        v112 = *(ptr_u *)a4;
        v113 = *(uint32_u *)(v111 + 4);
        v114 = (uint64_t)v112 + (int64_t)v113 * 40 + 32;
        v115 = *(uint32_u *)v114;
        if (__builtin_expect(!!(v115 > *(uint32_u *)(v112 + (int64_t)*(int32_u *)a1 * 40 + 32)), 0)) {
            sub_140301860(a1, v110, v111 + 8);
            v116 = a1;
        } else {
            v117 = *(int32_u *)(v110 - 4);
            if (v115 <= *(uint32_u *)(v112 + v117 * 40 + 32)) {
                v116 = v110;
                goto continue_b70;
            }
            v116 = v110;
            do {
                *(uint32_u *)v116 = v117;
                v117 = *(int32_u *)(v116 - 8);
                v116 = v116 - 4;
            } while (*(uint32_u *)v114 > *(uint32_u *)(v112 + v117 * 40 + 32));
        }
    continue_b70:
        v118 = v110 + 4;
        *(uint32_u *)v116 = v113;
        v111 = v110;
        v110 = v118;
    } while (v110 != a2);
    return;
}
