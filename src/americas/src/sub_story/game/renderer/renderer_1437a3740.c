#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a3740.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37cd0.h"

void sub_1437a3740(struct s_1437a3740_0 *a1, struct s_1437a3740_0 *a2, uint64_t a3)
{
    uint64_t v1, v9, v11, v16, v17, v20, v21, v22, v23, v25, v27, v29, v32, v36, v38, v40, v45, v53, v58,
        v59, v60, v71, v72, v75, v90, v96, v101, v102, v105;
    struct s_1437a3740_0 *v2, *v4, *v10, *v14, *v47, *v48, *v49, *v50, *v54, *v57, *v61, *v69, *v85, *v100,
        *v103, *v104;
    void *v3, *v24, *v30, *v31, *v33, *v34, *v39, *v41, *v66, *v68, *v70, *v76, *v81, *v83, *v84, *v87,
        *v95, *v98, *v99, *v106;
    int64_t v5, v73, v74, v79, v80, v82, v89, v91, v92, v93, v94, v97;
    uint32_t v6, v7, v8, v12, v13, v15, v18, v19, v26, v28, v35, v37, v42, v43, v44, v46, v51, v52, v55,
        v56, v62, v63, v64, v65, v67, v77, v78, v86, v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x0_32;
                    v7 = a1->f0x0_32;
                    if (v6 >= v7) {
                        v8 = v6;
                    } else {
                        v9 = v4->f0x0_64;
                        v4->f0x0_32 = v7;
                        v4->f0x4_32 = a1->f0x4_32;
                        a1->f0x0_64 = v9;
                        v8 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v8) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v11 = *(uint64_u *)v3;
                    *(uint32_u *)v3 = v8;
                    *(uint32_u *)((void *)a2 - 4) = v4->f0x4_32;
                    v4->f0x0_64 = v11;
                    v12 = a1->f0x0_32;
                    if (v12 <= (uint32_t)v11) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v13 = v12;
                    v14 = a1;
                    v15 = v11;
                } else {
                    v16 = v5 + 1;
                    v17 = v16 & 0xfffffffffffffff8;
                    v14 = (void *)a1 + v17;
                    v18 = v14->f0x0_32;
                    if (v18 >= a1->f0x0_32) {
                        v19 = v18;
                    } else {
                        v20 = v14->f0x0_64;
                        v14->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v20;
                        v19 = v14->f0x0_32;
                    }
                    v21 = v16 >> 3;
                    v22 = v21 << 1;
                    v23 = v21 << 4;
                    v24 = (void *)a1 + v23;
                    if (*(uint32_u *)v24 < v19) {
                        v25 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = v14->f0x0_64;
                        v14->f0x0_64 = v25;
                        if ((uint32_t)v25 < a1->f0x0_32) {
                            v14->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v25;
                        }
                    }
                    v26 = v4->f0x0_32;
                    v27 = -v21;
                    if (v26 >= *(uint32_u *)((void *)v4 - v17)) {
                        v28 = v26;
                    } else {
                        v29 = v4->f0x0_64;
                        v30 = (void *)v4 + (v27 << 3);
                        v4->f0x0_64 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v29;
                        v28 = v4->f0x0_32;
                    }
                    v31 = (void *)v4 + v17;
                    if (*(uint32_u *)v31 < v28) {
                        v32 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = v4->f0x0_64;
                        v4->f0x0_64 = v32;
                        v33 = (void *)v4 + (v27 << 3);
                        if ((uint32_t)v32 < *(uint32_u *)v33) {
                            v4->f0x0_64 = *(uint64_u *)v33;
                            *(uint64_u *)v33 = v32;
                        }
                    }
                    v34 = v3 + (v27 << 3);
                    v35 = *(uint32_u *)v34;
                    v36 = -v22;
                    if (v35 >= *(uint32_u *)(v3 - v23)) {
                        v37 = v35;
                    } else {
                        v38 = *(uint64_u *)v34;
                        v39 = v3 + (v36 << 3);
                        *(uint64_u *)v34 = *(uint64_u *)v39;
                        *(uint64_u *)v39 = v38;
                        v37 = *(uint32_u *)v34;
                    }
                    if (*(uint32_u *)v3 < v37) {
                        v40 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v40;
                        v41 = v3 + (v36 << 3);
                        if ((uint32_t)v40 < *(uint32_u *)v41) {
                            *(uint64_u *)v34 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = v40;
                        }
                    }
                    v42 = v4->f0x0_32;
                    v43 = v14->f0x0_32;
                    if (v42 >= v43) {
                        v44 = v42;
                    } else {
                        v45 = v4->f0x0_64;
                        v4->f0x0_32 = v43;
                        v4->f0x4_32 = v14->f0x4_32;
                        v14->f0x0_64 = v45;
                        v44 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v34 >= v44) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v11 = *(uint64_u *)v34;
                    *(uint32_u *)v34 = v44;
                    *(uint32_u *)(v34 + 4) = v4->f0x4_32;
                    v4->f0x0_64 = v11;
                    v46 = v14->f0x0_32;
                    if (v46 <= (uint32_t)v11) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v13 = v46;
                    v15 = v11;
                }
                v4->f0x0_32 = v13;
                v4->f0x4_32 = v14->f0x4_32;
                v14->f0x0_32 = v15;
                v14->f0x4_32 = (uint32_t)(v11 >> 32);
                v10 = v4;
            L_b41:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v47 = (void *)v10 - 8;
                    if (v10->f0x0_32 != v47->f0x0_32) break;
                    v10 = v47;
                }
                v48 = (void *)v4 + 8;
                while ((uint64_t)v48 < (uint64_t)a2) {
                    if (v10->f0x0_32 != v48->f0x0_32) break;
                    v48 = (void *)v48 + 8;
                }
                v49 = v48;
                v50 = v10;
                for (;;) {
                    if ((uint64_t)v48 < (uint64_t)a2) {
                        v51 = v10->f0x0_32;
                        v52 = v48->f0x0_32;
                        if (v51 >= v52) {
                            if (v51 > v52) goto L_1437a3a1a;
                            if (v48 != v49) {
                                v53 = v49->f0x0_64;
                                v49->f0x0_32 = v52;
                                v49->f0x4_32 = v48->f0x4_32;
                                v48->f0x0_64 = v53;
                            }
                            v49 = (void *)v49 + 8;
                        }
                        v48 = (void *)v48 + 8;
                        continue;
                    }
                L_1437a3a1a:
                    if ((uint64_t)v50 <= (uint64_t)a1) {
                        v54 = v50;
                    } else {
                        do {
                            v54 = (void *)v50 - 8;
                            v55 = v54->f0x0_32;
                            v56 = v10->f0x0_32;
                            if (v55 >= v56) {
                                if (v55 > v56) {
                                    v54 = v50;
                                    goto L_b65;
                                }
                                v57 = (void *)v10 - 8;
                                if (v50 == v10) {
                                    v10 = v57;
                                } else {
                                    v58 = v57->f0x0_64;
                                    v57->f0x0_32 = v55;
                                    *(uint32_u *)((void *)v10 - 4) = *(uint32_u *)((void *)v50 - 4);
                                    v54->f0x0_64 = v58;
                                    v10 = v57;
                                }
                            }
                            v50 = v54;
                        } while ((uint64_t)v50 > (uint64_t)a1);
                    }
                L_b65:
                    if (v48 == a2 && v54 == a1) break;
                    if (v54 == a1) {
                        if (v49 != v48) {
                            v59 = v10->f0x0_64;
                            v10->f0x0_32 = v49->f0x0_32;
                            v10->f0x4_32 = v49->f0x4_32;
                            v49->f0x0_64 = v59;
                        }
                        v60 = v10->f0x0_64;
                        v10->f0x0_32 = v48->f0x0_32;
                        v10->f0x4_32 = v48->f0x4_32;
                        v48->f0x0_64 = v60;
                        v48 = (void *)v48 + 8;
                        v10 = (void *)v10 + 8;
                        v49 = (void *)v49 + 8;
                        v50 = a1;
                    } else {
                        v50 = (void *)v54 - 8;
                        if (v48 == a2) {
                            v61 = (void *)v10 - 8;
                            v62 = v61->f0x0_32;
                            if (v54 == v10) {
                                v63 = v62;
                                v64 = *(uint32_u *)((void *)v10 - 4);
                            } else {
                                v65 = v50->f0x0_32;
                                v66 = (void *)v54 - 4;
                                v67 = *(uint32_u *)v66;
                                v50->f0x0_32 = v62;
                                v68 = (void *)v10 - 4;
                                *(uint32_u *)v66 = *(uint32_u *)v68;
                                v61->f0x0_32 = v65;
                                *(uint32_u *)v68 = v67;
                                v63 = v65;
                                v64 = v67;
                            }
                            v69 = (void *)v49 - 8;
                            v61->f0x0_32 = v69->f0x0_32;
                            v70 = (void *)v49 - 4;
                            *(uint32_u *)((void *)v10 - 4) = *(uint32_u *)v70;
                            v69->f0x0_32 = v63;
                            *(uint32_u *)v70 = v64;
                            v10 = v61;
                            v49 = v69;
                        } else {
                            v71 = v48->f0x0_64;
                            v48->f0x0_32 = v50->f0x0_32;
                            v48->f0x4_32 = *(uint32_u *)((void *)v54 - 4);
                            v50->f0x0_64 = v71;
                            v48 = (void *)v48 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v49)) {
                    sub_1437a3740(v49, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_1437a3740(a1, v10, a3);
                    v2 = a2;
                    a1 = v49;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v72 = (v1 >> 3) - 1;
        v73 = v72 >> 1;
        v74 = v1 >> 4;
        for (;;) {
            v75 = v74 - 1;
            v76 = (void *)a1 + (v74 << 3);
            v77 = *(uint32_u *)(v76 - 8);
            v78 = *(uint32_u *)(v76 - 4);
            if (v74 > v73) {
                v79 = v75;
            } else {
                v80 = v75;
                do {
                    v81 = (void *)a1 + (v80 << 4);
                    if (*(uint32_u *)(v81 + 16) < *(uint32_u *)(v81 + 8)) {
                        v79 = (v80 << 1) + 1;
                    } else {
                        v79 = (v80 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v80 << 3)) = *(uint64_u *)((void *)a1 + (v79 << 3));
                    v80 = v79;
                } while (v80 < v73);
            }
            if (((uint8_t)v1 & 8) == 0 && v79 == v73) {
                *(uint64_u *)((void *)a1 + (v73 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v79 = v72;
            }
            if (v79 >= v74) {
                for (;;) {
                    v82 = (v79 - 1) >> 1;
                    v83 = (void *)a1 + (v82 << 3);
                    if (*(uint32_u *)v83 >= v77) break;
                    *(uint64_u *)((void *)a1 + (v79 << 3)) = *(uint64_u *)v83;
                    if (v82 < v74) {
                        v79 = v82;
                        break;
                    }
                    v79 = v82;
                }
            }
            v84 = (void *)a1 + (v79 << 3);
            *(uint32_u *)v84 = v77;
            *(uint32_u *)(v84 + 4) = v78;
            if (v74 > 1) {
                v74 = v75;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v85 = (void *)a2 - 8;
            v86 = v85->f0x0_32;
            v87 = (void *)a2 - 4;
            v88 = *(uint32_u *)v87;
            v85->f0x0_32 = a1->f0x0_32;
            *(uint32_u *)v87 = a1->f0x4_32;
            v89 = (uint64_t)v85 - (uint64_t)a1;
            v90 = v89 >> 3;
            v91 = v90 - 1;
            v92 = v91 >> 1;
            if (v92 < 1) {
                v93 = 0;
            } else {
                v94 = 0;
                do {
                    v95 = (void *)a1 + (v94 << 4);
                    if (*(uint32_u *)(v95 + 16) < *(uint32_u *)(v95 + 8)) {
                        v93 = (v94 << 1) + 1;
                    } else {
                        v93 = (v94 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v94 << 3)) = *(uint64_u *)((void *)a1 + (v93 << 3));
                    v94 = v93;
                } while (v94 < v92);
            }
            if (((uint8_t)v89 & 8) == 0 && v93 == v92) {
                *(uint64_u *)((void *)a1 + (v92 << 3)) = *(uint64_u *)((void *)a1 + (v90 << 3) - 8);
                v93 = v91;
            }
            if (v93 < 1) goto continue_b113;
            for (;;) {
                v96 = v93 - 1;
                v97 = v96 >> 1;
                v98 = (void *)a1 + (v97 << 3);
                if (*(uint32_u *)v98 >= v86) break;
                *(uint64_u *)((void *)a1 + (v93 << 3)) = *(uint64_u *)v98;
                if (v96 <= 1) {
                    v93 = 0;
                    break;
                }
                v93 = v97;
            }
        continue_b113:
            v99 = (void *)a1 + (v93 << 3);
            *(uint32_u *)v99 = v86;
            *(uint32_u *)(v99 + 4) = v88;
            if (v89 <= 8) {
                return;
            }
            a2 = v85;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v100 = (void *)a1 + 8;
    if (v100 == a2) {
        return;
    }
    v101 = 8;
    do {
        v102 = v100->f0x0_64;
        if ((uint32_t)v102 >= a1->f0x0_32) {
            if ((uint32_t)v102 >= *(uint32_u *)((void *)v100 - 8)) {
                v103 = v100;
            } else {
                v104 = v100;
                for (;;) {
                    v103 = (void *)v104 - 8;
                    v104->f0x0_64 = v103->f0x0_64;
                    if ((uint32_t)v102 < *(uint32_u *)((void *)v104 - 16)) {
                        v104 = v103;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v105 = v101;
            do {
                v106 = (void *)a1 + v105;
                *(uint64_u *)v106 = *(uint64_u *)(v106 - 8);
                v105 = v105 - 8;
            } while (v105 != 0);
            v103 = a1;
        }
        v100 = (void *)v100 + 8;
        v103->f0x0_32 = v102;
        v103->f0x4_32 = (uint32_t)(v102 >> 32);
        v101 = v101 + 8;
    } while (v100 != a2);
    return;
}
