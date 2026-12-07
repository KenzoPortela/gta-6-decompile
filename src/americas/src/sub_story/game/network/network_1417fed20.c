#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fed20.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"

void sub_1417fed20(struct s_1417fed20_0 *a1, struct s_1417fed20_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v20, v26, v39, v40, v44, v46, v47, v52, v63, v80, v85, v86, v87, v89, v92, v95;
    struct s_1417fed20_1 *v2, *v16, *v31, *v37, *v77, *v81, *v84, *v88;
    int64_t v3, v5, v10, v11, v13, v19, v21, v22, v23, v24, v27, v32;
    void *v7, *v12, *v14, *v15, *v25, *v28, *v29, *v30, *v41, *v42, *v48, *v54, *v55, *v58, *v59, *v60,
        *v61, *v65, *v68, *v69, *v98;
    float v8, v18, v33, v35, v36, v43, v49, v51, v56, v62, v66, v70, v71, v73, v78, v79, v82, v83, v96;
    uint32_t v9, v17, v34, v38, v45, v50, v53, v57, v64, v67, v72, v74, v90, v97;
    struct s_1417fed20_0 *v75, *v76, *v91, *v93, *v94, *v99, *v100;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = (void *)a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 20) > *(float_u *)(v12 + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v10 = v4;
                    }
                    if (__builtin_expect(!!(v10 >= v3), 0)) {
                        for (;;) {
                            v13 = (v10 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 3);
                            if (!(*(float_u *)(v14 + 4) > v8)) break;
                            *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v10 = v13;
                                goto continue_b91;
                            }
                            v10 = v13;
                        }
                    }
                continue_b91:
                    v15 = (void *)a1 + (v10 << 3);
                    *(uint32_u *)v15 = v9;
                    *(float_u *)(v15 + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    v16 = (void *)a2 - 8;
                    v17 = *(uint32_u *)v16;
                    v18 = *(float_u *)((void *)a2 - 4);
                    v16->f0x0_64 = a1->f0x0_64;
                    v19 = (uint64_t)v16 - (uint64_t)a1;
                    v20 = v19 >> 3;
                    v21 = v20 - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = (void *)a1 + (v24 << 4);
                            if (*(float_u *)(v25 + 20) > *(float_u *)(v25 + 12)) {
                                v23 = (v24 << 1) + 1;
                            } else {
                                v23 = (v24 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v24 << 3)) = *(uint64_u *)((void *)a1 + (v23 << 3));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                        *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)((void *)a1 + (v20 << 3) - 8);
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b109;
                    for (;;) {
                        v26 = v23 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 3);
                        if (!(*(float_u *)(v28 + 4) > v18)) break;
                        *(uint64_u *)((void *)a1 + (v23 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v27;
                    }
                continue_b109:
                    v29 = (void *)a1 + (v23 << 3);
                    *(uint32_u *)v29 = v17;
                    *(float_u *)(v29 + 4) = v18;
                    a2 = v16;
                } while (v19 > 8);
                return;
            }
            v30 = (void *)a2 - 8;
            v31 = (void *)a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v32 < 41), 0)) {
                v33 = v31->f0x4_f32;
                if (v33 > a1->f0x4_f32) {
                    v31->f0x0_64 = a1->f0x0_64;
                    v34 = *(uint32_u *)v31;
                    a1->f0x0_32 = v34;
                    a1->f0x4_f32 = v33;
                    v35 = v31->f0x4_f32;
                } else {
                    v35 = v33;
                }
                v36 = *(float_u *)((void *)a2 - 4);
                if (!(v36 > v35)) {
                    v37 = v31;
                } else {
                    *(uint64_u *)v30 = v31->f0x0_64;
                    v38 = *(uint32_u *)v30;
                    *(uint32_u *)v31 = v38;
                    v31->f0x4_f32 = v36;
                    if (!(v36 > a1->f0x4_f32)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_32 = v38;
                        a1->f0x4_f32 = v36;
                        v37 = v31;
                    }
                }
            } else {
                v39 = v32 + 1;
                v40 = v39 & 0xfffffffffffffff8;
                v41 = (void *)a1 + v40;
                v42 = v41 + 4;
                v43 = *(float_u *)v42;
                v44 = v39 >> 3;
                if (v43 > a1->f0x4_f32) {
                    v45 = *(uint32_u *)v41;
                    *(uint64_u *)v41 = a1->f0x0_64;
                    a1->f0x0_32 = v45;
                    a1->f0x4_f32 = v43;
                    v43 = *(float_u *)v42;
                }
                v46 = v44 << 1;
                v47 = v44 << 4;
                v48 = (void *)a1 + v47;
                v49 = *(float_u *)(v48 + 4);
                if (v49 > v43) {
                    v50 = *(uint32_u *)v48;
                    *(uint64_u *)v48 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v50;
                    *(float_u *)v42 = v49;
                    if (v49 > a1->f0x4_f32) {
                        *(uint64_u *)v41 = a1->f0x0_64;
                        a1->f0x0_32 = v50;
                        a1->f0x4_f32 = v49;
                    }
                }
                v51 = v31->f0x4_f32;
                v52 = -v44;
                if (v51 > *(float_u *)((void *)v31 - v40 + 4)) {
                    v53 = *(uint32_u *)v31;
                    v54 = (void *)v31 + (v52 << 3);
                    v31->f0x0_64 = *(uint64_u *)v54;
                    *(uint32_u *)v54 = v53;
                    *(float_u *)(v54 + 4) = v51;
                    v51 = v31->f0x4_f32;
                }
                v55 = (void *)v31 + v40;
                v56 = *(float_u *)(v55 + 4);
                if (__builtin_expect(!!(v56 > v51), 1)) {
                    *(uint64_u *)v55 = v31->f0x0_64;
                    v57 = *(uint32_u *)v55;
                    *(uint32_u *)v31 = v57;
                    v31->f0x4_f32 = v56;
                    v58 = (void *)v31 + (v52 << 3);
                    v59 = v58 + 4;
                    if (v56 > *(float_u *)v59) {
                        v31->f0x0_64 = *(uint64_u *)v58;
                        *(uint32_u *)v58 = v57;
                        *(float_u *)v59 = v56;
                    }
                }
                v60 = v30 + (v52 << 3);
                v61 = v60 + 4;
                v62 = *(float_u *)v61;
                v63 = -v46;
                if (v62 > *(float_u *)(v30 - v47 + 4)) {
                    v64 = *(uint32_u *)v60;
                    v65 = v30 + (v63 << 3);
                    *(uint64_u *)v60 = *(uint64_u *)v65;
                    *(uint32_u *)v65 = v64;
                    *(float_u *)(v65 + 4) = v62;
                    v62 = *(float_u *)v61;
                }
                v66 = *(float_u *)((void *)a2 - 4);
                if (v66 > v62) {
                    *(uint64_u *)v30 = *(uint64_u *)v60;
                    v67 = *(uint32_u *)v30;
                    *(uint32_u *)v60 = v67;
                    *(float_u *)v61 = v66;
                    v68 = v30 + (v63 << 3);
                    v69 = v68 + 4;
                    if (v66 > *(float_u *)v69) {
                        *(uint64_u *)v60 = *(uint64_u *)v68;
                        *(uint32_u *)v68 = v67;
                        *(float_u *)v69 = v66;
                    }
                }
                v70 = v31->f0x4_f32;
                if (!(v70 > *(float_u *)v42)) {
                    v71 = v70;
                } else {
                    v31->f0x0_64 = *(uint64_u *)v41;
                    v72 = *(uint32_u *)v31;
                    *(uint32_u *)v41 = v72;
                    *(float_u *)v42 = v70;
                    v71 = v31->f0x4_f32;
                }
                v73 = *(float_u *)v61;
                if (!(v73 > v71)) {
                    v37 = v31;
                } else {
                    v74 = *(uint32_u *)v60;
                    *(uint64_u *)v60 = v31->f0x0_64;
                    *(uint32_u *)v31 = v74;
                    v31->f0x4_f32 = v73;
                    if (!(v73 > *(float_u *)v42)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = *(uint64_u *)v41;
                        *(uint32_u *)v41 = v74;
                        *(float_u *)v42 = v73;
                        v37 = v31;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v37 - 4), v37->f0x4_f32)) break;
                v37 = (void *)v37 - 8;
            }
            v75 = (void *)v31 + 8;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (f32_lessgreater(v75->f0x4_f32, v37->f0x4_f32)) break;
                v75 = (void *)v75 + 8;
            }
            v76 = v75;
            v77 = v37;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = v37->f0x4_f32;
                    v79 = v75->f0x4_f32;
                    if (__builtin_expect(!!(!(v78 > v79)), 0)) {
                        if (v79 > v78) goto L_b34;
                        if (v75 != v76) {
                            v80 = v76->f0x0_64;
                            v76->f0x0_64 = v75->f0x0_64;
                            v75->f0x0_64 = v80;
                        }
                        v76 = (void *)v76 + 8;
                    }
                    v75 = (void *)v75 + 8;
                    continue;
                }
            L_b34:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v81 = v77;
                } else {
                    do {
                        v82 = v37->f0x4_f32;
                        v81 = (void *)v77 - 8;
                        v83 = *(float_u *)((void *)v77 - 4);
                        if (__builtin_expect(!!(!(v83 > v82)), 0)) {
                            if (v82 > v83) {
                                v81 = v77;
                                goto L_b41;
                            }
                            v84 = (void *)v37 - 8;
                            if (v77 == v37) {
                                v37 = v84;
                            } else {
                                v85 = v84->f0x0_64;
                                v84->f0x0_64 = v81->f0x0_64;
                                v81->f0x0_64 = v85;
                                v37 = v84;
                            }
                        }
                        v77 = v81;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b41:
                if ((void *)v75 == a2 && (void *)v81 == a1) break;
                if ((void *)v81 == a1) {
                    if (v76 != v75) {
                        v86 = v37->f0x0_64;
                        v37->f0x0_64 = v76->f0x0_64;
                        v76->f0x0_64 = v86;
                    }
                    v87 = v37->f0x0_64;
                    v37->f0x0_64 = v75->f0x0_64;
                    v75->f0x0_64 = v87;
                    v75 = (void *)v75 + 8;
                    v37 = (void *)v37 + 8;
                    v76 = (void *)v76 + 8;
                    v77 = v81;
                } else {
                    v77 = (void *)v81 - 8;
                    if ((void *)v75 == a2) {
                        v88 = (void *)v37 - 8;
                        if (v81 == v37) {
                            v89 = *(uint32_u *)v88;
                            v90 = *(uint32_u *)((void *)v37 - 4);
                        } else {
                            v89 = v77->f0x0_64;
                            v77->f0x0_64 = v88->f0x0_64;
                            v88->f0x0_64 = v89;
                            v90 = v89 >> 32;
                        }
                        v91 = (void *)v76 - 8;
                        v88->f0x0_64 = v91->f0x0_64;
                        v91->f0x0_32 = v89;
                        *(uint32_u *)((void *)v76 - 4) = v90;
                        v37 = v88;
                        v76 = v91;
                    } else {
                        v92 = v75->f0x0_64;
                        v75->f0x0_64 = v77->f0x0_64;
                        v77->f0x0_64 = v92;
                        v75 = (void *)v75 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v76)) {
                sub_1417fed20(a1, v37, a3);
                v2 = a2;
                a1 = v76;
            } else {
                sub_1417fed20(v76, a2, a3);
                v2 = v37;
                a2 = v37;
                v76 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v76;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v93 = a1;
    v94 = (void *)a1 + 8;
    v95 = 0;
    for (;;) {
        v96 = v93->f0xc_f32;
        v97 = v93->f0x8_32;
        if (__builtin_expect(!!(v96 > a1->f0x4_f32), 0)) {
            memmove((void *)a1 + 8, a1, (v95 << 3) + 8);
            a1->f0x0_32 = v97;
            v98 = (void *)a1 + 4;
        } else {
            if (!(v96 > *(float_u *)((void *)v94 - 4))) {
                v99 = v94;
            } else {
                v100 = v94;
                for (;;) {
                    v99 = (void *)v100 - 8;
                    v100->f0x0_64 = v99->f0x0_64;
                    if (v96 > *(float_u *)((void *)v100 - 12)) {
                        v100 = v99;
                    } else {
                        break;
                    }
                }
            }
            v99->f0x0_32 = v97;
            v98 = (void *)v99 + 4;
        }
        *(float_u *)v98 = v96;
        if ((void *)&v94->f0x8_32 != a2) {
            v93 = v94;
            v94 = (void *)v94 + 8;
            v95 = v95 + 1;
        } else {
            break;
        }
    }
    return;
}
