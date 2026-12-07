#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455384a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1455384a0(void *a1, void *a2, uint64_t a3, struct s_1455384a0_3 *a4)
{
    uint64_t v1, v8, v9, v14, v15, v21, v22, v26, v36, v45, v55, v83, v86, v98, v106, v115;
    void *v2, *v3, *v4, *v6, *v10, *v16, *v18, *v27, *v29, *v30, *v32, *v39, *v40, *v48, *v49, *v57, *v59,
        *v60, *v61, *v62, *v68, *v69, *v74, *v89, *v91, *v92, *v102, *v104, *v105, *v108, *v109, *v111,
        *v112, *v114, *v116;
    int64_t v5, v84, v85, v88, v90, v93, v95, v97, v99, v100, v101, v103;
    uint16_t v7, v11, v12, v13, v17, v19, v20, v23, v24, v25, v28, v31, v33, v34, v35, v37, v38, v41,
        v42, v43, v44, v46, v47, v50, v51, v52, v53, v54, v56, v58, v63, v64, v65, v67, v70, v71, v72,
        v75, v77, v78, v79, v80, v81, v82, v87, v94, v96, v107, v110, v113;
    bool v66, v73, v76;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 64), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 2;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2 << 1);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 1;
                if (__builtin_expect(!!(v5 > 40), 0)) {
                    v7 = *(uint16_u *)a1;
                    v6 = (void *)a4->f0x10_64;
                    v8 = (uint64_t)(v5 + 1) >> 3;
                    v9 = v8 << 1;
                    v10 = a1 + v9;
                    v11 = *(uint16_u *)v10;
                    v12 = *(uint16_u *)(v6 + ((uint64_t)v11 << 1));
                    if (v12 <= *(uint16_u *)(v6 + ((uint64_t)v7 << 1))) {
                        v13 = v12;
                        v14 = v11;
                    } else {
                        *(uint16_u *)v10 = v7;
                        *(uint16_u *)a1 = v11;
                        v14 = *(uint16_u *)v10;
                        v13 = *(uint16_u *)(v6 + (v14 << 1));
                    }
                    v15 = v8 << 2;
                    v16 = a1 + v15;
                    v17 = *(uint16_u *)v16;
                    v18 = v6 + ((uint64_t)v17 << 1);
                    if (*(uint16_u *)v18 > v13) {
                        *(uint16_u *)v16 = v14;
                        *(uint16_u *)v10 = v17;
                        v19 = *(uint16_u *)a1;
                        if (*(uint16_u *)v18 > *(uint16_u *)(v6 + ((uint64_t)v19 << 1))) {
                            *(uint16_u *)v10 = v19;
                            *(uint16_u *)a1 = v17;
                        }
                    }
                    v20 = *(uint16_u *)v4;
                    v21 = -v9;
                    v22 = -v8;
                    local_48 = v21;
                    v23 = *(uint16_u *)(v4 - v9);
                    v24 = *(uint16_u *)(v6 + ((uint64_t)v20 << 1));
                    if (v24 <= *(uint16_u *)(v6 + ((uint64_t)v23 << 1))) {
                        v25 = v24;
                        v26 = v20;
                    } else {
                        *(uint16_u *)v4 = v23;
                        *(uint16_u *)(v4 + (v22 << 1)) = v20;
                        v26 = *(uint16_u *)v4;
                        v25 = *(uint16_u *)(v6 + (v26 << 1));
                    }
                    v27 = v4 + v9;
                    v28 = *(uint16_u *)v27;
                    v29 = v6 + ((uint64_t)v28 << 1);
                    if (*(uint16_u *)v29 > v25) {
                        *(uint16_u *)v27 = v26;
                        *(uint16_u *)v4 = v28;
                        v30 = v4 + (v22 << 1);
                        v31 = *(uint16_u *)v30;
                        if (*(uint16_u *)v29 > *(uint16_u *)(v6 + ((uint64_t)v31 << 1))) {
                            *(uint16_u *)v4 = v31;
                            *(uint16_u *)v30 = v28;
                        }
                    }
                    v32 = v3 + (v22 << 1);
                    v33 = *(uint16_u *)v32;
                    v34 = *(uint16_u *)(v3 - v15);
                    v35 = *(uint16_u *)(v6 + ((uint64_t)v33 << 1));
                    if (v35 > *(uint16_u *)(v6 + ((uint64_t)v34 << 1))) {
                        *(uint16_u *)v32 = v34;
                        *(uint16_u *)(v3 + (v21 << 1)) = v33;
                        v36 = *(uint16_u *)v32;
                        v37 = *(uint16_u *)(v6 + (v36 << 1));
                    } else {
                        v37 = v35;
                        v36 = v33;
                    }
                    v38 = *(uint16_u *)v3;
                    v39 = v6 + ((uint64_t)v38 << 1);
                    if (*(uint16_u *)v39 > v37) {
                        *(uint16_u *)v3 = v36;
                        *(uint16_u *)v32 = v38;
                        v40 = v3 + (v21 << 1);
                        v41 = *(uint16_u *)v40;
                        if (*(uint16_u *)v39 > *(uint16_u *)(v6 + ((uint64_t)v41 << 1))) {
                            *(uint16_u *)v32 = v41;
                            *(uint16_u *)v40 = v38;
                        }
                    }
                    v42 = *(uint16_u *)v4;
                    v43 = *(uint16_u *)v10;
                    v44 = *(uint16_u *)(v6 + ((uint64_t)v42 << 1));
                    if (v44 > *(uint16_u *)(v6 + ((uint64_t)v43 << 1))) {
                        *(uint16_u *)v4 = v43;
                        *(uint16_u *)v10 = v42;
                        v45 = *(uint16_u *)v4;
                        v46 = *(uint16_u *)(v6 + (v45 << 1));
                    } else {
                        v46 = v44;
                        v45 = v42;
                    }
                    v47 = *(uint16_u *)v32;
                    v48 = v6 + ((uint64_t)v47 << 1);
                    if (*(uint16_u *)v48 <= v46) {
                        v49 = v4;
                    } else {
                        *(uint16_u *)v32 = v45;
                        *(uint16_u *)v4 = v47;
                        v50 = *(uint16_u *)v10;
                        if (*(uint16_u *)v48 <= *(uint16_u *)(v6 + ((uint64_t)v50 << 1))) {
                            v49 = v4;
                        } else {
                            *(uint16_u *)v4 = v50;
                            *(uint16_u *)v10 = v47;
                            v49 = v4;
                        }
                    }
                } else {
                    v51 = *(uint16_u *)v4;
                    v6 = (void *)a4->f0x10_64;
                    v52 = *(uint16_u *)a1;
                    v53 = *(uint16_u *)(v6 + ((uint64_t)v51 << 1));
                    if (v53 <= *(uint16_u *)(v6 + ((uint64_t)v52 << 1))) {
                        v54 = v53;
                        v55 = v51;
                    } else {
                        *(uint16_u *)v4 = v52;
                        *(uint16_u *)a1 = v51;
                        v55 = *(uint16_u *)v4;
                        v54 = *(uint16_u *)(v6 + (v55 << 1));
                    }
                    v56 = *(uint16_u *)v3;
                    v57 = v6 + ((uint64_t)v56 << 1);
                    if (*(uint16_u *)v57 <= v54) {
                        v49 = v4;
                    } else {
                        *(uint16_u *)v3 = v55;
                        *(uint16_u *)v4 = v56;
                        v58 = *(uint16_u *)a1;
                        if (__builtin_expect(!!(*(uint16_u *)v57 > *(uint16_u *)(v6 + ((uint64_t)v58 << 1))), 0)) {
                            *(uint16_u *)v4 = v58;
                            *(uint16_u *)a1 = v56;
                            v49 = v4;
                        } else {
                            v49 = v4;
                        }
                    }
                }
                while ((uint64_t)v49 > (uint64_t)a1) {
                    v59 = v49 - 2;
                    if (*(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1)) != *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v59 << 1))) break;
                    v49 = v59;
                }
                v60 = v4 + 2;
                while ((uint64_t)v60 < (uint64_t)a2) {
                    if (*(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1)) != *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v60 << 1))) break;
                    v60 = v60 + 2;
                }
                v61 = v60;
                v62 = v49;
                for (;;) {
                    if ((uint64_t)v60 < (uint64_t)a2) {
                        v63 = *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1));
                        v64 = *(uint16_u *)v60;
                        v65 = *(uint16_u *)(v6 + ((uint64_t)v64 << 1));
                        v66 = v63 < v65;
                        if (v63 <= v65) {
                            if (v66) goto L_145538655;
                            if (v60 != v61) {
                                v67 = *(uint16_u *)v61;
                                *(uint16_u *)v61 = v64;
                                *(uint16_u *)v60 = v67;
                            }
                            v61 = v61 + 2;
                        }
                        v60 = v60 + 2;
                        continue;
                    }
                L_145538655:
                    if ((uint64_t)v62 <= (uint64_t)a1) {
                        v68 = v62;
                        v69 = v49;
                    } else {
                        do {
                            v68 = v62 - 2;
                            v70 = *(uint16_u *)v68;
                            v71 = *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1));
                            v72 = *(uint16_u *)(v6 + ((uint64_t)v70 << 1));
                            v73 = v72 < v71;
                            if (v72 <= v71) {
                                if (v73) {
                                    v68 = v62;
                                    v69 = v49;
                                    goto L_b40;
                                }
                                v74 = v49 - 2;
                                if (v62 == v49) {
                                    v49 = v74;
                                } else {
                                    *(uint16_u *)v74 = v70;
                                    v75 = *(uint16_u *)v74;
                                    *(uint16_u *)v68 = v75;
                                    v49 = v74;
                                }
                            }
                            v62 = v68;
                        } while ((uint64_t)v62 > (uint64_t)a1);
                        v69 = v49;
                    }
                L_b40:
                    v76 = v60 != a2;
                    if (!v76 && v68 == a1) break;
                    if (v68 == a1) {
                        v77 = *(uint16_u *)v69;
                        if (v61 != v60) {
                            *(uint16_u *)v69 = *(uint16_u *)v61;
                            *(uint16_u *)v61 = v77;
                            v78 = *(uint16_u *)v69;
                        } else {
                            v78 = v77;
                        }
                        *(uint16_u *)v69 = *(uint16_u *)v60;
                        *(uint16_u *)v60 = v78;
                        v60 = v60 + 2;
                        v49 = v69 + 2;
                        v61 = v61 + 2;
                        v62 = a1;
                    } else {
                        v62 = v68 - 2;
                        if (v76) {
                            v79 = *(uint16_u *)v60;
                            *(uint16_u *)v60 = *(uint16_u *)v62;
                            *(uint16_u *)v62 = v79;
                            v60 = v60 + 2;
                            v49 = v69;
                        } else {
                            v49 = v69 - 2;
                            v80 = *(uint16_u *)v49;
                            if (v68 == v69) {
                                v81 = v80;
                            } else {
                                *(uint16_u *)v62 = v80;
                                v82 = *(uint16_u *)v62;
                                *(uint16_u *)v49 = v82;
                                v81 = v82;
                            }
                            v61 = v61 - 2;
                            *(uint16_u *)v61 = v81;
                            *(uint16_u *)v49 = *(uint16_u *)v61;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v69 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v61)) {
                    sub_1455384a0(v61, a2, a3, a4);
                    v2 = v69;
                    a2 = v69;
                } else {
                    sub_1455384a0(a1, v69, a3, a4);
                    v2 = a2;
                    a1 = v61;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 65) goto L_b1;
            } while (a3 != 0);
        }
        v83 = (v1 >> 1) - 1;
        v84 = v83 >> 1;
        v85 = v1 >> 2;
        for (;;) {
            v86 = v85 - 1;
            v87 = *(uint16_u *)(a1 + (v85 << 1) - 2);
            if (v85 > v84) {
                v88 = v86;
            } else {
                v89 = (void *)a4->f0x10_64;
                v90 = v86;
                do {
                    v91 = a1 + (v90 << 2);
                    if (*(uint16_u *)(v89 + ((uint64_t)*(uint16_u *)(v91 + 4) << 1)) > *(uint16_u *)(v89 + ((uint64_t)*(uint16_u *)(v91 + 2) << 1))) {
                        v88 = (v90 << 1) + 1;
                    } else {
                        v88 = (v90 << 1) + 2;
                    }
                    *(uint16_u *)(a1 + (v90 << 1)) = *(uint16_u *)(a1 + (v88 << 1));
                    v90 = v88;
                } while (v90 < v84);
            }
            if (((uint8_t)v1 & 2) == 0 && v88 == v84) {
                *(uint16_u *)(a1 + (v83 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                v88 = v83;
            }
            if (__builtin_expect(!!(v88 >= v85), 0)) {
                v92 = (void *)a4->f0x10_64;
                for (;;) {
                    v93 = v88 - 1;
                    v94 = *(uint16_u *)(a1 + ((uint64_t)v93 & 0xfffffffffffffffe));
                    if (*(uint16_u *)(v92 + ((uint64_t)v94 << 1)) <= *(uint16_u *)(v92 + ((uint64_t)v87 << 1))) break;
                    v95 = v93 >> 1;
                    *(uint16_u *)(a1 + (v88 << 1)) = v94;
                    if (__builtin_expect(!!(v95 < v85), 1)) {
                        v88 = v95;
                        goto continue_b90;
                    }
                    v88 = v95;
                }
            }
        continue_b90:
            *(uint16_u *)(a1 + (v88 << 1)) = v87;
            if (v85 > 1) {
                v85 = v86;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3), 0)) {
            return;
        }
        do {
            a2 = a2 - 2;
            v96 = *(uint16_u *)a2;
            *(uint16_u *)a2 = *(uint16_u *)a1;
            v97 = (uint64_t)a2 - (uint64_t)a1;
            v98 = v97 >> 1;
            v99 = v98 - 1;
            v100 = v99 >> 1;
            if (__builtin_expect(!!(v100 < 1), 0)) {
                v101 = 0;
            } else {
                v102 = (void *)a4->f0x10_64;
                v103 = 0;
                do {
                    v104 = a1 + (v103 << 2);
                    if (*(uint16_u *)(v102 + ((uint64_t)*(uint16_u *)(v104 + 4) << 1)) > *(uint16_u *)(v102 + ((uint64_t)*(uint16_u *)(v104 + 2) << 1))) {
                        v101 = (v103 << 1) + 1;
                    } else {
                        v101 = (v103 << 1) + 2;
                    }
                    *(uint16_u *)(a1 + (v103 << 1)) = *(uint16_u *)(a1 + (v101 << 1));
                    v103 = v101;
                } while (v103 < v100);
            }
            if (((uint8_t)v97 & 2) == 0 && v101 == v100) {
                *(uint16_u *)(a1 + (v100 << 1)) = *(uint16_u *)(a1 + (v98 << 1) - 2);
                v101 = v99;
            }
            if (v101 < 1) goto continue_b110;
            v105 = (void *)a4->f0x10_64;
            for (;;) {
                v106 = v101 - 1;
                v107 = *(uint16_u *)(a1 + (v106 & 0xfffffffffffffffe));
                if (*(uint16_u *)(v105 + ((uint64_t)v107 << 1)) <= *(uint16_u *)(v105 + ((uint64_t)v96 << 1))) break;
                *(uint16_u *)(a1 + (v101 << 1)) = v107;
                if (v106 <= 1) {
                    v101 = 0;
                    break;
                }
                v101 = v106 >> 1;
            }
        continue_b110:
            *(uint16_u *)(a1 + (v101 << 1)) = v96;
        } while (v97 > 2);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v108 = a1 + 2;
    if (v108 == a2) {
        return;
    }
    v109 = a1;
    do {
        v110 = *(uint16_u *)(v109 + 2);
        v111 = (void *)a4->f0x10_64;
        v112 = v111 + ((uint64_t)v110 << 1);
        v113 = *(uint16_u *)v112;
        if (__builtin_expect(!!(v113 > *(uint16_u *)(v111 + ((uint64_t)*(uint16_u *)a1 << 1))), 0)) {
            sub_14503ae80(a1, v108, v109 + 4);
            v114 = a1;
        } else {
            v115 = *(uint16_u *)(v108 - 2);
            if (v113 <= *(uint16_u *)(v111 + (v115 << 1))) {
                v114 = v108;
            } else {
                v114 = v108;
                do {
                    *(uint16_u *)v114 = v115;
                    v115 = *(uint16_u *)(v114 - 4);
                    v114 = v114 - 2;
                } while (*(uint16_u *)v112 > *(uint16_u *)(v111 + (v115 << 1)));
            }
        }
        *(uint16_u *)v114 = v110;
        v116 = v108 + 2;
        v109 = v108;
        v108 = v116;
    } while (v108 != a2);
    return;
}
