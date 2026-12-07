#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"

void sub_143e5a0c0(struct s_143e5a0c0_0 *a1, struct s_143e5a0c0_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v5, v9, v15, v28, v33, v38, v46, v55, v56, v67, v76, v115;
    struct s_143e5a0c0_1 *v2, *v23, *v45, *v51, *v95, *v99, *v103, *v107;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v50, *v53, *v57, *v58, *v61, *v62, *v64, *v68, *v69, *v71, *v72, *v74, *v77,
        *v78, *v80, *v81, *v83, *v85, *v91, *v101, *v112, *v120;
    uint32_t v11, v24, v49, v52, v54, v60, v63, v65, v70, v73, v75, v82, v84, v86, v89, v90, v92, v98,
        v104, v105, v106, v108, v109, v111, v116;
    float v12, v26, v47, v48, v59, v66, v79, v87, v88, v96, v97, v100, v102, v117;
    struct s_143e5a0c0_0 *v93, *v94, *v110, *v113, *v114, *v118, *v119;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 660) {
        v2 = a2;
        do {
            v3 = v1 / 40;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 20;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 20;
                v8 = (void *)a1 + v6 * 20;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 20;
                    v11 = *(uint32_u *)v10;
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(v10 + 12);
                    *(uint64_u *)local_68 = *(uint64_u *)(v10 + 4);
                    v12 = *(float_u *)(v10 + 16);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v14 * 40 + 56) > *(float_u *)((void *)a1 + v13 * 20 + 16))) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 20;
                            v17 = (void *)a1 + v14 * 20;
                            *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 0)) {
                        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 20;
                            v20 = v19 + 16;
                            if (!(*(float_u *)v20 > v12)) break;
                            v21 = (void *)a1 + v13 * 20;
                            *(uint32_u *)(v21 + 16) = *(uint32_u *)v20;
                            *(uint128_u *)v21 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = (void *)a1 + v13 * 20;
                    *(uint32_u *)v22 = v11;
                    *(uint64_u *)(v22 + 4) = *(uint64_u *)local_68;
                    *(uint32_u *)(v22 + 12) = *(uint32_u *)&local_68[8];
                    *(float_u *)(v22 + 16) = v12;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 21) {
                    return;
                }
                for (;;) {
                    v23 = (void *)a2 - 20;
                    v24 = v23->f0x0_32;
                    *(uint32_u *)&local_68[8] = *(uint32_u *)((void *)a2 - 8);
                    *(uint64_u *)local_68 = *(uint64_u *)((void *)a2 - 16);
                    v25 = (void *)a2 - 4;
                    v26 = *(float_u *)v25;
                    *(uint32_u *)v25 = a1->f0x10_32;
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -3689348814741910323;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (!(*(float_u *)((void *)a1 + v32 * 40 + 56) > *(float_u *)((void *)a1 + v31 * 20 + 16))) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 20;
                            v35 = (void *)a1 + v32 * 20;
                            *(uint32_u *)(v35 + 16) = *(uint32_u *)(v34 + 16);
                            *(uint128_u *)v35 = *(uint128_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 20;
                        v37 = (void *)a1 + v30 * 20;
                        *(uint32_u *)(v37 + 16) = *(uint32_u *)(v36 + 16);
                        *(uint128_u *)v37 = *(uint128_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + v39 * 20;
                        v41 = v40 + 16;
                        if (!(*(float_u *)v41 > v26)) break;
                        v42 = (void *)a1 + v31 * 20;
                        *(uint32_u *)(v42 + 16) = *(uint32_u *)v41;
                        *(uint128_u *)v42 = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v43 = (void *)a1 + v31 * 20;
                    *(uint32_u *)v43 = v24;
                    *(uint64_u *)(v43 + 4) = *(uint64_u *)local_68;
                    *(uint32_u *)(v43 + 12) = *(uint32_u *)&local_68[8];
                    *(float_u *)(v43 + 16) = v26;
                    if (v27 <= 20) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = (void *)a2 - 20;
            v45 = (void *)a1 + v3 * 20;
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 801) {
                v47 = v45->f0x10_f32;
                if (!(v47 > a1->f0x10_f32)) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x0_32;
                    *(uint128_t *)local_68 = *(uint128_u *)((void *)v45 + 4);
                    v45->f0x10_32 = a1->f0x10_32;
                    a1->f0x0_32 = v49;
                    *(uint128_u *)v45 = *(uint128_u *)a1;
                    *(uint128_u *)&a1->f0x4_64 = *(uint128_t *)local_68;
                    v48 = v45->f0x10_f32;
                }
                v50 = (void *)a2 - 4;
                if (!(*(float_u *)v50 > v48)) {
                    v51 = v45;
                } else {
                    v52 = *(uint32_u *)v44;
                    *(uint128_t *)local_68 = *(uint128_u *)((void *)a2 - 16);
                    *(uint32_u *)v50 = v45->f0x10_32;
                    v45->f0x0_32 = v52;
                    *(uint128_u *)v44 = *(uint128_u *)v45;
                    v53 = (void *)v45 + 4;
                    *(uint128_u *)v53 = *(uint128_t *)local_68;
                    if (!(v45->f0x10_f32 > a1->f0x10_f32)) {
                        v51 = v45;
                    } else {
                        v54 = v45->f0x0_32;
                        *(uint128_t *)local_68 = *(uint128_u *)v53;
                        v45->f0x10_32 = a1->f0x10_32;
                        *(uint128_u *)v45 = *(uint128_u *)a1;
                        a1->f0x0_32 = v54;
                        *(uint128_u *)&a1->f0x4_64 = *(uint128_t *)local_68;
                        v51 = v45;
                    }
                }
            } else {
                v55 = ((v46 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                v56 = v55 * 20;
                v57 = (void *)a1 + v56;
                v58 = v57 + 16;
                v59 = *(float_u *)v58;
                if (v59 > a1->f0x10_f32) {
                    v60 = *(uint32_u *)v57;
                    *(uint128_t *)local_68 = *(uint128_u *)(v57 + 4);
                    *(uint32_u *)v58 = a1->f0x10_32;
                    a1->f0x0_32 = v60;
                    *(uint128_u *)v57 = *(uint128_u *)a1;
                    *(uint128_u *)&a1->f0x4_64 = *(uint128_t *)local_68;
                    v59 = *(float_u *)v58;
                }
                v61 = (void *)a1 + v55 * 40;
                v62 = v61 + 16;
                if (*(float_u *)v62 > v59) {
                    v63 = *(uint32_u *)v61;
                    *(uint128_t *)local_68 = *(uint128_u *)(v61 + 4);
                    *(uint32_u *)v62 = *(uint32_u *)v58;
                    *(uint128_u *)v61 = *(uint128_u *)v57;
                    *(uint32_u *)v57 = v63;
                    v64 = v57 + 4;
                    *(uint128_u *)v64 = *(uint128_t *)local_68;
                    if (*(float_u *)v58 > a1->f0x10_f32) {
                        v65 = *(uint32_u *)v57;
                        *(uint128_t *)local_68 = *(uint128_u *)v64;
                        *(uint32_u *)v58 = a1->f0x10_32;
                        a1->f0x0_32 = v65;
                        *(uint128_u *)v57 = *(uint128_u *)a1;
                        *(uint128_u *)&a1->f0x4_64 = *(uint128_t *)local_68;
                    }
                }
                v66 = v45->f0x10_f32;
                v67 = ((-v55 << 2) - v55) << 2;
                v68 = (void *)v45 + v67;
                v69 = v68 + 16;
                if (v66 > *(float_u *)v69) {
                    v70 = v45->f0x0_32;
                    *(uint128_t *)local_68 = *(uint128_u *)((void *)v45 + 4);
                    *(uint128_u *)v45 = *(uint128_u *)v68;
                    v45->f0x10_32 = *(uint32_u *)v69;
                    *(uint32_u *)v68 = v70;
                    *(uint128_u *)(v68 + 4) = *(uint128_t *)local_68;
                    v66 = v45->f0x10_f32;
                }
                v71 = (void *)v45 + v56;
                v72 = v71 + 16;
                if (*(float_u *)v72 > v66) {
                    v73 = *(uint32_u *)v71;
                    *(uint128_t *)local_68 = *(uint128_u *)(v71 + 4);
                    *(uint32_u *)v72 = v45->f0x10_32;
                    *(uint128_u *)v71 = *(uint128_u *)v45;
                    v45->f0x0_32 = v73;
                    v74 = (void *)v45 + 4;
                    *(uint128_u *)v74 = *(uint128_t *)local_68;
                    if (v45->f0x10_f32 > *(float_u *)v69) {
                        v75 = v45->f0x0_32;
                        *(uint128_t *)local_68 = *(uint128_u *)v74;
                        v45->f0x10_32 = *(uint32_u *)v69;
                        *(uint128_u *)v45 = *(uint128_u *)v68;
                        *(uint32_u *)v68 = v75;
                        *(uint128_u *)(v68 + 4) = *(uint128_t *)local_68;
                    }
                }
                v76 = v55 << 1;
                v77 = v44 + v67;
                v78 = v77 + 16;
                v79 = *(float_u *)v78;
                v80 = v44 + (((-v76 << 2) - v76) << 2);
                v81 = v80 + 16;
                if (v79 > *(float_u *)v81) {
                    v82 = *(uint32_u *)v77;
                    *(uint128_t *)local_68 = *(uint128_u *)(v77 + 4);
                    *(uint128_u *)v77 = *(uint128_u *)v80;
                    *(uint32_u *)v78 = *(uint32_u *)v81;
                    *(uint32_u *)v80 = v82;
                    *(uint128_u *)(v80 + 4) = *(uint128_t *)local_68;
                    v79 = *(float_u *)v78;
                }
                v83 = (void *)a2 - 4;
                if (*(float_u *)v83 > v79) {
                    v84 = *(uint32_u *)v44;
                    *(uint128_t *)local_68 = *(uint128_u *)((void *)a2 - 16);
                    *(uint32_u *)v83 = *(uint32_u *)v78;
                    *(uint32_u *)v77 = v84;
                    *(uint128_u *)v44 = *(uint128_u *)v77;
                    v85 = v77 + 4;
                    *(uint128_u *)v85 = *(uint128_t *)local_68;
                    if (*(float_u *)v78 > *(float_u *)v81) {
                        v86 = *(uint32_u *)v77;
                        *(uint32_u *)v78 = *(uint32_u *)v81;
                        *(uint128_t *)local_68 = *(uint128_u *)v85;
                        *(uint128_u *)v77 = *(uint128_u *)v80;
                        *(uint32_u *)v80 = v86;
                        *(uint128_u *)(v80 + 4) = *(uint128_t *)local_68;
                    }
                }
                v87 = v45->f0x10_f32;
                if (!(v87 > *(float_u *)v58)) {
                    v88 = v87;
                } else {
                    v89 = v45->f0x0_32;
                    *(uint128_t *)local_68 = *(uint128_u *)((void *)v45 + 4);
                    v45->f0x10_32 = *(uint32_u *)v58;
                    *(uint32_u *)v57 = v89;
                    *(uint128_u *)v45 = *(uint128_u *)v57;
                    *(uint128_u *)(v57 + 4) = *(uint128_t *)local_68;
                    v88 = v45->f0x10_f32;
                }
                if (!(*(float_u *)v78 > v88)) {
                    v51 = v45;
                } else {
                    v90 = *(uint32_u *)v77;
                    *(uint128_t *)local_68 = *(uint128_u *)(v77 + 4);
                    *(uint32_u *)v78 = v45->f0x10_32;
                    v45->f0x0_32 = v90;
                    *(uint128_u *)v77 = *(uint128_u *)v45;
                    v91 = (void *)v45 + 4;
                    *(uint128_u *)v91 = *(uint128_t *)local_68;
                    if (!(v45->f0x10_f32 > *(float_u *)v58)) {
                        v51 = v45;
                    } else {
                        v92 = v45->f0x0_32;
                        *(uint128_t *)local_68 = *(uint128_u *)v91;
                        v45->f0x10_32 = *(uint32_u *)v58;
                        *(uint128_u *)v45 = *(uint128_u *)v57;
                        *(uint32_u *)v57 = v92;
                        *(uint128_u *)(v57 + 4) = *(uint128_t *)local_68;
                        v51 = v45;
                    }
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v51 - 4), v51->f0x10_f32)) break;
                v51 = (void *)v51 - 20;
            }
            v93 = (void *)v45 + 20;
            while ((uint64_t)v93 < (uint64_t)a2) {
                if (f32_lessgreater(v93->f0x10_f32, v51->f0x10_f32)) break;
                v93 = (void *)v93 + 20;
            }
            v94 = v93;
            v95 = v51;
            for (;;) {
                if ((uint64_t)v93 < (uint64_t)a2) {
                    v96 = v51->f0x10_f32;
                    v97 = v93->f0x10_f32;
                    if (__builtin_expect(!!(!(v96 > v97)), 0)) {
                        if (v97 > v96) goto L_b42;
                        if (v93 != v94) {
                            v98 = v94->f0x0_32;
                            *(uint128_t *)local_68 = *(uint128_u *)&v94->f0x4_64;
                            v94->f0x10_32 = v93->f0x10_32;
                            *(uint128_u *)v94 = *(uint128_u *)v93;
                            v93->f0x0_32 = v98;
                            *(uint128_u *)&v93->f0x4_64 = *(uint128_t *)local_68;
                        }
                        v94 = (void *)v94 + 20;
                    }
                    v93 = (void *)v93 + 20;
                    continue;
                }
            L_b42:
                if ((uint64_t)v95 <= (uint64_t)a1) {
                    v99 = v95;
                } else {
                    do {
                        v100 = v51->f0x10_f32;
                        v99 = (void *)v95 - 20;
                        v101 = (void *)v95 - 4;
                        v102 = *(float_u *)v101;
                        if (!(v102 > v100)) {
                            if (v100 > v102) {
                                v99 = v95;
                                goto L_b52;
                            }
                            v103 = (void *)v51 - 20;
                            if (v95 == v51) {
                                v51 = v103;
                            } else {
                                v104 = v103->f0x0_32;
                                *(uint128_t *)local_68 = *(uint128_u *)((void *)v51 - 16);
                                *(uint32_u *)((void *)v51 - 4) = *(uint32_u *)v101;
                                *(uint128_u *)v103 = *(uint128_u *)v99;
                                v99->f0x0_32 = v104;
                                *(uint128_u *)((void *)v95 - 16) = *(uint128_t *)local_68;
                                v51 = v103;
                            }
                        }
                        v95 = v99;
                    } while ((uint64_t)v95 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v93 == a2 && (void *)v99 == a1) break;
                if (!((void *)v99 == a1)) {
                    v95 = (void *)v99 - 20;
                    if ((void *)v93 == a2) {
                        v107 = (void *)v51 - 20;
                        if (v99 != v51) {
                            v108 = v95->f0x0_32;
                            *(uint128_t *)local_68 = *(uint128_u *)((void *)v99 - 16);
                            *(uint32_u *)((void *)v99 - 4) = *(uint32_u *)((void *)v51 - 4);
                            *(uint128_u *)v95 = *(uint128_u *)v107;
                            v107->f0x0_32 = v108;
                            *(uint128_u *)((void *)v51 - 16) = *(uint128_t *)local_68;
                        }
                        v109 = v107->f0x0_32;
                        *(uint128_t *)local_68 = *(uint128_u *)((void *)v51 - 16);
                        *(uint32_u *)((void *)v51 - 4) = *(uint32_u *)((void *)v94 - 4);
                        v110 = (void *)v94 - 20;
                        *(uint128_u *)v107 = *(uint128_u *)v110;
                        v110->f0x0_32 = v109;
                        *(uint128_u *)((void *)v94 - 16) = *(uint128_t *)local_68;
                        v51 = v107;
                        v94 = v110;
                    } else {
                        v111 = v93->f0x0_32;
                        *(uint128_t *)local_68 = *(uint128_u *)&v93->f0x4_64;
                        v93->f0x10_32 = *(uint32_u *)((void *)v99 - 4);
                        *(uint128_u *)v93 = *(uint128_u *)v95;
                        v95->f0x0_32 = v111;
                        *(uint128_u *)((void *)v99 - 16) = *(uint128_t *)local_68;
                        v93 = (void *)v93 + 20;
                    }
                } else {
                    if (v94 != v93) {
                        v105 = v51->f0x0_32;
                        *(uint128_t *)local_68 = *(uint128_u *)((void *)v51 + 4);
                        v51->f0x10_32 = v94->f0x10_32;
                        *(uint128_u *)v51 = *(uint128_u *)v94;
                        v94->f0x0_32 = v105;
                        *(uint128_u *)&v94->f0x4_64 = *(uint128_t *)local_68;
                    }
                    v106 = v51->f0x0_32;
                    *(uint128_t *)local_68 = *(uint128_u *)((void *)v51 + 4);
                    v51->f0x10_32 = v93->f0x10_32;
                    *(uint128_u *)v51 = *(uint128_u *)v93;
                    v93->f0x0_32 = v106;
                    *(uint128_u *)&v93->f0x4_64 = *(uint128_t *)local_68;
                    v93 = (void *)v93 + 20;
                    v51 = (void *)v51 + 20;
                    v94 = (void *)v94 + 20;
                    v95 = v99;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v94)), 0)) {
                sub_143e5a0c0(v94, a2, a3);
                v2 = v51;
                a2 = v51;
                v94 = a1;
            } else {
                sub_143e5a0c0(a1, v51, a3);
                v2 = a2;
                a1 = v94;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 659);
        a1 = v94;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x14_32 == a2) {
        return;
    }
    v112 = (void *)a1 + 4;
    v113 = a1;
    v114 = (void *)a1 + 20;
    v115 = 0;
    for (;;) {
        v116 = v113->f0x14_32;
        *(uint32_u *)&local_68[8] = v113->f0x20_32;
        *(uint64_u *)local_68 = v113->f0x18_64;
        v117 = v113->f0x24_f32;
        if (!(v117 > a1->f0x10_f32)) {
            if (!(v117 > *(float_u *)((void *)v114 - 4))) {
                v118 = v114;
            } else {
                v119 = v114;
                for (;;) {
                    v119->f0x10_32 = *(uint32_u *)((void *)v119 - 4);
                    v118 = (void *)v119 - 20;
                    *(uint128_u *)v119 = *(uint128_u *)v118;
                    if (v117 > *(float_u *)((void *)v119 - 24)) {
                        v119 = v118;
                    } else {
                        break;
                    }
                }
            }
            v118->f0x0_32 = v116;
            v118->f0x4_64 = *(uint64_u *)local_68;
            v118->f0xc_32 = *(uint32_u *)&local_68[8];
            v120 = (void *)v118 + 16;
        } else {
            memmove((void *)a1 + 20, a1, v115 * 20 + 20);
            a1->f0x0_32 = v116;
            *(uint64_u *)v112 = *(uint64_u *)local_68;
            a1->f0xc_32 = *(uint32_u *)&local_68[8];
            v120 = (void *)a1 + 16;
        }
        *(float_u *)v120 = v117;
        if ((void *)&v114->f0x14_32 != a2) {
            v113 = v114;
            v114 = (void *)v114 + 20;
            v115 = v115 + 1;
        } else {
            break;
        }
    }
    return;
}
