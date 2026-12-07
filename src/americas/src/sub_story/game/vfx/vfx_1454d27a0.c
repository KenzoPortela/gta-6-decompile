#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d27a0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454d27a0(struct s_1454d27a0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10;
    struct s_1454d28b0_0 *v2, *v8;

    v1 = a3;
    if (a3 != 0) {
        v2 = *(ptr_u *)a2;
        sub_1454d28b0(v2, (void *)v2 + (v1 << 4), v1);
    }
    a1->f0x20_16 = 0;
    v3 = (int32_t)a3;
    if (a1->f0x22_16 < a3) {
        v4 = a1->f0x18_64;
        v5 = sub_144d9c140(8, v3 << 3);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x22_16 = a3;
        a1->f0x18_64 = v5;
    }
    a1->f0x20_16 = a3;
    a1->f0x10_16 = 0;
    if (a1->f0x12_16 >= a3) {
        a1->f0x10_16 = a3;
        if (a3 == 0) {
            return;
        }
    } else {
        v6 = a1->f0x8_64;
        v7 = sub_144d9c140(4, v3 << 2);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x12_16 = a3;
        a1->f0x8_64 = v7;
        a1->f0x10_16 = a3;
    }
    v8 = *(ptr_u *)a2;
    v9 = 0;
    for (;;) {
        v10 = v9 << 2;
        *(uint64_u *)(a1->f0x18_64 + (v9 << 1)) = *(uint64_u *)((void *)v8 + v10 + 8);
        v8 = *(ptr_u *)a2;
        *(uint32_u *)(a1->f0x8_64 + v9) = *(uint32_u *)((void *)v8 + v10);
        if (v1 == 1) {
            return;
        }
        v9 = v9 + 4;
        v1 = v1 - 1;
    }
}

void sub_1454d28b0(struct s_1454d28b0_0 *a1, struct s_1454d28b0_0 *a2, uint64_t a3)
{
    uint64_t v1, v13, v14, v19, v20, v28, v62, v64, v65, v67, v72, v74, v91, v97;
    struct s_1454d28b0_0 *v2, *v5, *v12, *v46, *v47, *v48, *v49, *v50, *v56, *v60, *v61, *v83, *v102,
        *v103, *v107, *v108;
    void *v3, *v15, *v25, *v32, *v34, *v68, *v75, *v77, *v80, *v82, *v93, *v95, *v99, *v101;
    int64_t v4, v63, v66, v71, v73, v79, v86, v87, v88, v89, v90, v92, v98;
    int32_t v6, v7, v8, v9, v10, v11, v16, v17, v18, v21, v22, v23, v24, v26, v27, v29, v30, v31, v33,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v51, v52, v55, v57, v70, v76, v78, v81,
        v84, v94, v96, v100, v105, v106, v109;
    uint16_t v53, v54, v58, v59, v69, v85, v104;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    v7 = a1->f0x0_32;
                    if (v6 < v7 || (v6 <= v7 && v5->f0x4_16 < a1->f0x4_16)) {
                        *(uint128_t *)local_68 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v8 = v5->f0x0_32;
                    } else {
                        v8 = v6;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 < v8 || (v9 <= v8 && *(uint16_u *)((void *)a2 - 12) < v5->f0x4_16)) {
                        *(uint128_t *)local_68 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_68;
                        v10 = a1->f0x0_32;
                        v11 = v5->f0x0_32;
                        if (v11 < v10 || (v11 <= v10 && v5->f0x4_16 < a1->f0x4_16)) {
                            *(uint128_t *)local_68 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_68;
                            v12 = v5;
                        } else {
                            v12 = v5;
                        }
                    } else {
                        v12 = v5;
                    }
                } else {
                    v13 = (uint64_t)(v4 + 1) >> 3;
                    v14 = v13 << 4;
                    v15 = (void *)a1 + v14;
                    v16 = *(uint32_u *)v15;
                    v17 = a1->f0x0_32;
                    if (v16 >= v17) {
                        if (v16 > v17) {
                            v18 = v16;
                            goto L_b6;
                        }
                        if (*(uint16_u *)(v15 + 4) >= a1->f0x4_16) {
                            v18 = v16;
                            goto L_b6;
                        }
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v15;
                    *(uint128_u *)v15 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v18 = *(uint32_u *)v15;
                L_b6:
                    v19 = v13 << 5;
                    v20 = v19 + (uint64_t)a1;
                    v21 = *(uint32_u *)v20;
                    if (v21 < v18 || (v21 <= v18 && *(uint16_u *)(v20 + 4) < *(uint16_u *)(v15 + 4))) {
                        *(uint128_t *)local_68 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_t *)local_68;
                        v22 = a1->f0x0_32;
                        v23 = *(uint32_u *)v15;
                        if (v23 < v22 || (v23 <= v22 && *(uint16_u *)(v15 + 4) < a1->f0x4_16)) {
                            *(uint128_t *)local_68 = *(uint128_u *)v15;
                            *(uint128_u *)v15 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_68;
                        }
                    }
                    v24 = v5->f0x0_32;
                    v25 = (void *)v5 - v14;
                    v26 = *(uint32_u *)v25;
                    if (v24 >= v26) {
                        if (v24 > v26) {
                            v27 = v24;
                            goto L_b23;
                        }
                        if (v5->f0x4_16 >= *(uint16_u *)(v25 + 4)) {
                            v27 = v24;
                            goto L_b23;
                        }
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_t *)local_68;
                    v27 = v5->f0x0_32;
                L_b23:
                    v28 = v14 + (uint64_t)v5;
                    v29 = *(uint32_u *)v28;
                    if (v29 >= v27) {
                        if (v29 > v27) goto L_b28;
                        if (*(uint16_u *)(v28 + 4) >= v5->f0x4_16) goto L_b28;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_t *)local_68;
                    v30 = *(uint32_u *)v25;
                    v31 = v5->f0x0_32;
                    if (v31 >= v30) {
                        if (v31 > v30) goto L_b28;
                        if (v5->f0x4_16 >= *(uint16_u *)(v25 + 4)) goto L_b28;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_t *)local_68;
                L_b28:
                    v32 = v3 + (-v13 << 4);
                    v33 = *(uint32_u *)v32;
                    v34 = v3 - v19;
                    v35 = *(uint32_u *)v34;
                    if (v33 >= v35) {
                        if (v33 > v35) {
                            v36 = v33;
                            goto L_b32;
                        }
                        if (*(uint16_u *)(v32 + 4) >= *(uint16_u *)(v34 + 4)) {
                            v36 = v33;
                            goto L_b32;
                        }
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_68;
                    v36 = *(uint32_u *)v32;
                L_b32:
                    v37 = *(uint32_u *)v3;
                    if (v37 < v36 || (v37 <= v36 && *(uint16_u *)((void *)a2 - 12) < *(uint16_u *)(v32 + 4))) {
                        *(uint128_t *)local_68 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_t *)local_68;
                        v38 = *(uint32_u *)v34;
                        v39 = *(uint32_u *)v32;
                        if (v39 < v38 || (v39 <= v38 && *(uint16_u *)(v32 + 4) < *(uint16_u *)(v34 + 4))) {
                            *(uint128_t *)local_68 = *(uint128_u *)v32;
                            *(uint128_u *)v32 = *(uint128_u *)v34;
                            *(uint128_u *)v34 = *(uint128_t *)local_68;
                        }
                    }
                    v40 = v5->f0x0_32;
                    v41 = *(uint32_u *)v15;
                    if (v40 < v41 || (v40 <= v41 && v5->f0x4_16 < *(uint16_u *)(v15 + 4))) {
                        *(uint128_t *)local_68 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_t *)local_68;
                        v42 = v5->f0x0_32;
                    } else {
                        v42 = v40;
                    }
                    v43 = *(uint32_u *)v32;
                    if (v43 < v42 || (v43 <= v42 && *(uint16_u *)(v32 + 4) < v5->f0x4_16)) {
                        *(uint128_t *)local_68 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_68;
                        v44 = *(uint32_u *)v15;
                        v45 = v5->f0x0_32;
                        if (v45 < v44 || (v45 <= v44 && v5->f0x4_16 < *(uint16_u *)(v15 + 4))) {
                            *(uint128_t *)local_68 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint128_u *)v15 = *(uint128_t *)local_68;
                            v12 = v5;
                        } else {
                            v12 = v5;
                        }
                    } else {
                        v12 = v5;
                    }
                }
                for (; (uint64_t)v12 > (uint64_t)a1; v12 = (uint64_t)v46) {
                    v46 = (void *)v12 - 16;
                    if (v46->f0x0_32 != v12->f0x0_32 || v12->f0x4_16 != *(uint16_u *)((void *)v12 - 12)) break;
                }
                v47 = (void *)v5 + 16;
                for (; (uint64_t)v47 < (uint64_t)a2 && v47->f0x0_32 == v12->f0x0_32; v47 = (uint64_t)v48) {
                    v48 = (void *)v47 + 16;
                    if (v12->f0x4_16 != v47->f0x4_16) break;
                }
                v49 = v47;
                v50 = v12;
                for (;;) {
                    if ((uint64_t)v47 < (uint64_t)a2) {
                        v51 = v47->f0x0_32;
                        v52 = v12->f0x0_32;
                        if (v52 >= v51) {
                            if (v52 > v51) goto L_1454d2b4e;
                            v53 = v12->f0x4_16;
                            v54 = v47->f0x4_16;
                            if (v53 >= v54) {
                                if (v53 > v54) goto L_1454d2b4e;
                                if (v47 != v49) {
                                    *(uint128_t *)local_68 = *(uint128_u *)v49;
                                    *(uint128_u *)v49 = *(uint128_u *)v47;
                                    *(uint128_u *)v47 = *(uint128_t *)local_68;
                                }
                                v49 = (void *)v49 + 16;
                            }
                        }
                        v47 = (void *)v47 + 16;
                        continue;
                    }
                L_1454d2b4e:
                    if ((uint64_t)v50 > (uint64_t)a1) {
                        for (;;) {
                            v55 = v12->f0x0_32;
                            v56 = (void *)v50 - 16;
                            v57 = v56->f0x0_32;
                            if (v57 >= v55) {
                                if (v57 > v55) break;
                                v58 = *(uint16_u *)((void *)v50 - 12);
                                v59 = v12->f0x4_16;
                                if (v58 >= v59) {
                                    if (v58 > v59) break;
                                    v60 = (void *)v12 - 16;
                                    if (v50 == v12) {
                                        v12 = v60;
                                        goto continue_b54;
                                    }
                                    *(uint128_t *)local_68 = *(uint128_u *)v60;
                                    *(uint128_u *)v60 = *(uint128_u *)v56;
                                    *(uint128_u *)v56 = *(uint128_t *)local_68;
                                    v12 = v60;
                                    goto continue_b54;
                                }
                            }
                        continue_b54:
                            if ((uint64_t)v56 <= (uint64_t)a1) goto L_b58;
                            v50 = v56;
                        }
                    }
                    v56 = v50;
                L_b58:
                    if (v47 == a2 && v56 == a1) break;
                    if (v56 == a1) {
                        if (v49 != v47) {
                            *(uint128_t *)local_68 = *(uint128_u *)v12;
                            *(uint128_u *)v12 = *(uint128_u *)v49;
                            *(uint128_u *)v49 = *(uint128_t *)local_68;
                        }
                        *(uint128_t *)local_68 = *(uint128_u *)v12;
                        *(uint128_u *)v12 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = *(uint128_t *)local_68;
                        v47 = (void *)v47 + 16;
                        v12 = (void *)v12 + 16;
                        v49 = (void *)v49 + 16;
                        v50 = a1;
                    } else {
                        v50 = (void *)v56 - 16;
                        if (v47 == a2) {
                            v61 = (void *)v12 - 16;
                            if (v56 != v12) {
                                *(uint128_t *)local_68 = *(uint128_u *)v50;
                                *(uint128_u *)v50 = *(uint128_u *)v61;
                                *(uint128_u *)v61 = *(uint128_t *)local_68;
                            }
                            *(uint128_t *)local_68 = *(uint128_u *)v61;
                            v49 = (void *)v49 - 16;
                            *(uint128_u *)v61 = *(uint128_u *)v49;
                            *(uint128_u *)v49 = *(uint128_t *)local_68;
                            v12 = v61;
                        } else {
                            *(uint128_t *)local_68 = *(uint128_u *)v47;
                            *(uint128_u *)v47 = *(uint128_u *)v50;
                            *(uint128_u *)v50 = *(uint128_t *)local_68;
                            v47 = (void *)v47 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v49)) {
                    sub_1454d28b0(a1, v12, a3);
                    v2 = a2;
                    a1 = v49;
                } else {
                    sub_1454d28b0(v49, a2, a3);
                    v2 = v12;
                    a2 = v12;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b82;
            } while (a3 != 0);
        }
        v62 = (v1 >> 4) - 1;
        v63 = v62 >> 1;
        v64 = (v62 << 4) + (uint64_t)a1;
        v65 = (v63 << 4) + (uint64_t)a1;
        v66 = v1 >> 5;
        for (;;) {
            v67 = v66 - 1;
            v68 = (void *)a1 + (v67 << 4);
            v69 = *(uint16_u *)(v68 + 4);
            v70 = *(uint32_u *)v68;
            *(uint16_u *)&local_68[8] = *(uint16_u *)(v68 + 14);
            *(uint64_u *)local_68 = *(uint64_u *)(v68 + 6);
            if (v66 <= v63) {
                v71 = v67;
                do {
                    v72 = v71 << 1;
                    v73 = v72 + 1;
                    v74 = v72 + 2;
                    v75 = (void *)a1 + (v73 << 4);
                    v76 = *(uint32_u *)v75;
                    v77 = (void *)a1 + (v74 << 4);
                    v78 = *(uint32_u *)v77;
                    if (v78 >= v76) {
                        if (v78 > v76) {
                            v73 = v74;
                            goto continue_b141;
                        }
                        if (*(uint16_u *)(v77 + 4) >= *(uint16_u *)(v75 + 4)) {
                            v73 = v74;
                            goto continue_b141;
                        }
                    }
                continue_b141:
                    *(uint128_u *)((void *)a1 + (v71 << 4)) = *(uint128_u *)((void *)a1 + (v73 << 4));
                    v71 = v73;
                } while (v71 < v63);
            } else {
                v73 = v67;
            }
            if (((uint8_t)v1 & 0x10) == 0 && v73 == v63) {
                *(uint128_u *)v65 = *(uint128_u *)v64;
                v73 = v62;
            }
            if (v73 >= v66) {
                for (;;) {
                    v79 = (v73 - 1) >> 1;
                    v80 = (void *)a1 + (v79 << 4);
                    v81 = *(uint32_u *)v80;
                    if (v81 < v70) goto continue_1454d3143;
                    if (v81 > v70) break;
                    if (*(uint16_u *)(v80 + 4) >= v69) break;
                continue_1454d3143:
                    *(uint128_u *)((void *)a1 + (v73 << 4)) = *(uint128_u *)v80;
                    if (v79 < v66) {
                        v73 = v79;
                        goto continue_b130;
                    }
                    v73 = v79;
                }
            }
        continue_b130:
            v82 = (void *)a1 + (v73 << 4);
            *(uint32_u *)v82 = v70;
            *(uint16_u *)(v82 + 4) = v69;
            *(uint64_u *)(v82 + 6) = *(uint64_u *)local_68;
            *(uint16_u *)(v82 + 14) = *(uint16_u *)&local_68[8];
            if (v66 > 1) {
                v66 = v67;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v83 = (void *)a2 - 16;
            v84 = v83->f0x0_32;
            v85 = *(uint16_u *)((void *)a2 - 12);
            *(uint16_u *)&local_68[8] = *(uint16_u *)((void *)a2 - 2);
            *(uint64_u *)local_68 = *(uint64_u *)((void *)a2 - 10);
            *(uint128_u *)v83 = *(uint128_u *)a1;
            v86 = (uint64_t)v83 - (uint64_t)a1;
            v87 = (v86 >> 4) - 1;
            v88 = v87 >> 1;
            if (v88 < 1) {
                v89 = 0;
            } else {
                v90 = 0;
                do {
                    v91 = v90 << 1;
                    v89 = v91 + 1;
                    v92 = v91 + 2;
                    v93 = (void *)a1 + (v89 << 4);
                    v94 = *(uint32_u *)v93;
                    v95 = (void *)a1 + (v92 << 4);
                    v96 = *(uint32_u *)v95;
                    if (v96 >= v94) {
                        if (v96 > v94) {
                            v89 = v92;
                            goto continue_b150;
                        }
                        if (*(uint16_u *)(v95 + 4) >= *(uint16_u *)(v93 + 4)) {
                            v89 = v92;
                            goto continue_b150;
                        }
                    }
                continue_b150:
                    *(uint128_u *)((void *)a1 + (v90 << 4)) = *(uint128_u *)((void *)a1 + (v89 << 4));
                    v90 = v89;
                } while (v90 < v88);
            }
            if (((uint8_t)v86 & 0x10) == 0 && v89 == v88) {
                *(uint128_u *)((void *)a1 + (v88 << 4)) = *(uint128_u *)((void *)a1 + (v87 << 4));
                v89 = v87;
            }
            if (v89 < 1) goto continue_b166;
            for (;;) {
                v97 = v89 - 1;
                v98 = v97 >> 1;
                v99 = (void *)a1 + (v98 << 4);
                v100 = *(uint32_u *)v99;
                if (v100 < v84) goto continue_1454d32c3;
                if (v100 > v84) break;
                if (*(uint16_u *)(v99 + 4) >= v85) break;
            continue_1454d32c3:
                *(uint128_u *)((void *)a1 + (v89 << 4)) = *(uint128_u *)v99;
                if (v97 <= 1) {
                    v89 = 0;
                    break;
                }
                v89 = v98;
            }
        continue_b166:
            v101 = (void *)a1 + (v89 << 4);
            *(uint32_u *)v101 = v84;
            *(uint16_u *)(v101 + 4) = v85;
            *(uint64_u *)(v101 + 6) = *(uint64_u *)local_68;
            *(uint16_u *)(v101 + 14) = *(uint16_u *)&local_68[8];
            if (v86 <= 16) {
                return;
            }
            a2 = v83;
        }
    }
L_b82:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v102 = a1;
    v103 = (void *)a1 + 16;
    for (;;) {
        v104 = v102->f0x14_16;
        v105 = v102->f0x10_32;
        *(uint16_u *)&local_68[8] = v102->f0x1e_16;
        *(uint64_u *)local_68 = v102->f0x16_64;
        v106 = a1->f0x0_32;
        if (v105 < v106 || (v105 <= v106 && v104 < a1->f0x4_16)) {
            sub_140301860(a1, v103, (void *)v102 + 32);
            a1->f0x0_32 = v105;
            v107 = a1;
        } else {
            v107 = v103;
            for (;;) {
                v108 = (void *)v107 - 16;
                v109 = v108->f0x0_32;
                if (v105 >= v109 && (v105 > v109 || v104 >= *(uint16_u *)((void *)v107 - 12))) break;
                *(uint128_u *)v107 = *(uint128_u *)v108;
                v107 = v108;
            }
            v107->f0x0_32 = v105;
        }
        v107->f0x4_16 = v104;
        v107->f0x6_64 = *(uint64_u *)local_68;
        v107->f0xe_16 = *(uint16_u *)&local_68[8];
        if ((void *)&v103->f0x10_32 != a2) {
            v102 = v103;
            v103 = (void *)v103 + 16;
        } else {
            break;
        }
    }
    return;
}
