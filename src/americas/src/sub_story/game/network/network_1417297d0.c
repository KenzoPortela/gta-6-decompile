#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1417297d0(struct s_1417297d0_0 *a1, struct s_1417297d0_0 *a2, uint64_t a3)
{
    int64_t v1, v9, v10, v14, v15, v19, v38, v40, v41, v43, v48, v49, v60, v62;
    struct s_1417297d0_0 *v2, *v5, *v8, *v26, *v27, *v28, *v29, *v33, *v35, *v36, *v53, *v66, *v67, *v69,
        *v70;
    void *v3, *v11, *v17, *v20, *v22, *v44, *v51, *v52, *v64, *v65;
    int64_t v4, v39, v42, v46, v47, v50, v55, v56, v57, v58, v59, v61, v63;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v25, v30, v31, v32, v34, v45, v54, v68;
    bool v37;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (__builtin_expect(!!(v4 < 41), 0)) {
                    v6 = v5->f0x0_32;
                    if (__builtin_expect(!!(v6 < a1->f0x0_32), 0)) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v7 = v5->f0x0_32;
                    } else {
                        v7 = v6;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v8 = v5;
                    } else {
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 >= a1->f0x0_32) {
                            v8 = v5;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                            v8 = v5;
                        }
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 4;
                    v11 = (void *)a1 + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 < a1->f0x0_32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v11;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        *(uint128_u *)v11 = *(uint128_u *)a1;
                        v13 = *(uint32_u *)v11;
                    } else {
                        v13 = v12;
                    }
                    v14 = v9 << 5;
                    v15 = v14 + (uint64_t)a1;
                    if (*(uint32_u *)v15 < v13) {
                        *(uint128_u *)v15 = *(uint128_u *)v11;
                        *(uint128_t *)local_58 = *(uint128_u *)v15;
                        *(uint128_u *)v11 = *(uint128_t *)local_58;
                        if (*(uint32_u *)v11 < a1->f0x0_32) {
                            *(uint128_t *)local_58 = *(uint128_u *)v11;
                            *(uint128_u *)v11 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                        }
                    }
                    v16 = v5->f0x0_32;
                    v17 = (void *)v5 - v10;
                    if (v16 < *(uint32_u *)v17) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v17;
                        *(uint128_u *)v17 = *(uint128_t *)local_58;
                        v18 = v5->f0x0_32;
                    } else {
                        v18 = v16;
                    }
                    v19 = v10 + (uint64_t)v5;
                    if (*(uint32_u *)v19 < v18) {
                        *(uint128_u *)v19 = *(uint128_u *)v5;
                        *(uint128_t *)local_58 = *(uint128_u *)v19;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 < *(uint32_u *)v17) {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v17;
                            *(uint128_u *)v17 = *(uint128_t *)local_58;
                        }
                    }
                    v20 = v3 + (-v9 << 4);
                    v21 = *(uint32_u *)v20;
                    v22 = v3 - v14;
                    if (v21 < *(uint32_u *)v22) {
                        *(uint128_t *)local_58 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v22;
                        *(uint128_u *)v22 = *(uint128_t *)local_58;
                        v23 = *(uint32_u *)v20;
                    } else {
                        v23 = v21;
                    }
                    if (*(uint32_u *)v3 < v23) {
                        *(uint128_u *)v3 = *(uint128_u *)v20;
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v20 = *(uint128_t *)local_58;
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            *(uint128_t *)local_58 = *(uint128_u *)v20;
                            *(uint128_u *)v20 = *(uint128_u *)v22;
                            *(uint128_u *)v22 = *(uint128_t *)local_58;
                        }
                    }
                    v24 = v5->f0x0_32;
                    if (v24 < *(uint32_u *)v11) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_t *)local_58;
                        v25 = v5->f0x0_32;
                    } else {
                        v25 = v24;
                    }
                    if (*(uint32_u *)v20 < v25) {
                        *(uint128_u *)v20 = *(uint128_u *)v5;
                        *(uint128_t *)local_58 = *(uint128_u *)v20;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 >= *(uint32_u *)v11) {
                            v8 = v5;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v11;
                            *(uint128_u *)v11 = *(uint128_t *)local_58;
                            v8 = v5;
                        }
                    } else {
                        v8 = v5;
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v26 = (void *)v8 - 16;
                    if (v8->f0x0_32 != v26->f0x0_32) break;
                    v8 = v26;
                }
                v27 = (void *)v5 + 16;
                while ((uint64_t)v27 < (uint64_t)a2) {
                    if (v8->f0x0_32 != v27->f0x0_32) break;
                    v27 = (void *)v27 + 16;
                }
                v28 = v27;
                v29 = v8;
                for (;;) {
                    if ((uint64_t)v27 < (uint64_t)a2) {
                        v30 = v8->f0x0_32;
                        v31 = v27->f0x0_32;
                        if (v30 >= v31) {
                            if (v30 > v31) goto L_141729957;
                            if (v27 != v28) {
                                *(uint128_t *)local_58 = *(uint128_u *)v28;
                                *(uint128_u *)v28 = *(uint128_u *)v27;
                                *(uint128_u *)v27 = *(uint128_t *)local_58;
                            }
                            v28 = (void *)v28 + 16;
                        }
                        v27 = (void *)v27 + 16;
                        continue;
                    }
                L_141729957:
                    if ((uint64_t)v29 > (uint64_t)a1) {
                        for (;;) {
                            v32 = v8->f0x0_32;
                            v33 = (void *)v29 - 16;
                            v34 = v33->f0x0_32;
                            if (v34 >= v32) {
                                if (v34 > v32) break;
                                v35 = (void *)v8 - 16;
                                if (v29 == v8) {
                                    v8 = v35;
                                } else {
                                    *(uint128_t *)local_58 = *(uint128_u *)v35;
                                    *(uint128_u *)v33 = *(uint128_t *)local_58;
                                    *(uint128_u *)v35 = *(uint128_u *)v33;
                                    v8 = v35;
                                }
                            }
                            if ((uint64_t)v33 <= (uint64_t)a1) {
                                v36 = v8;
                                goto L_b32;
                            }
                            v29 = v33;
                        }
                    }
                    v33 = v29;
                    v36 = v8;
                L_b32:
                    v37 = v27 != a2;
                    if (!v37 && v33 == a1) break;
                    if (v33 == a1) {
                        if (v28 != v27) {
                            *(uint128_u *)v36 = *(uint128_u *)v28;
                            *(uint128_t *)local_58 = *(uint128_u *)v36;
                            *(uint128_u *)v28 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v27;
                        *(uint128_u *)v27 = *(uint128_t *)local_58;
                        v27 = (void *)v27 + 16;
                        v8 = (void *)v36 + 16;
                        v28 = (void *)v28 + 16;
                        v29 = a1;
                    } else {
                        v29 = (void *)v33 - 16;
                        if (v37) {
                            *(uint128_t *)local_58 = *(uint128_u *)v27;
                            *(uint128_u *)v27 = *(uint128_u *)v29;
                            *(uint128_u *)v29 = *(uint128_t *)local_58;
                            v27 = (void *)v27 + 16;
                            v8 = v36;
                        } else {
                            v8 = (void *)v36 - 16;
                            if (v33 != v36) {
                                *(uint128_u *)v29 = *(uint128_u *)v8;
                                *(uint128_t *)local_58 = *(uint128_u *)v29;
                                *(uint128_u *)v8 = *(uint128_t *)local_58;
                            }
                            *(uint128_t *)local_58 = *(uint128_u *)v8;
                            v28 = (void *)v28 - 16;
                            *(uint128_u *)v8 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = *(uint128_t *)local_58;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!(!((int64_t)((uint64_t)v36 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v28))), 1)) {
                    sub_1417297d0(v28, a2, a3);
                    v2 = v36;
                    a2 = v36;
                } else {
                    sub_1417297d0(a1, v36, a3);
                    v2 = a2;
                    a1 = v28;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b49;
            } while (a3 != 0);
        }
        v38 = (v1 >> 4) - 1;
        v39 = v38 >> 1;
        v40 = (v38 << 4) + (uint64_t)a1;
        v41 = (v39 << 4) + (uint64_t)a1;
        v42 = v1 >> 5;
        for (;;) {
            v43 = v42 - 1;
            v44 = (void *)a1 + (v43 << 4);
            v45 = *(uint32_u *)v44;
            *(uint32_u *)&local_58[8] = *(uint32_u *)(v44 + 12);
            *(uint64_u *)local_58 = *(uint64_u *)(v44 + 4);
            if (v42 > v39) {
                v46 = v43;
            } else {
                v47 = v43;
                do {
                    v48 = v47 << 1;
                    v49 = v48 + 2;
                    v46 = v48 + 1;
                    if (*(uint32_u *)((void *)a1 + (v49 << 4)) >= *(uint32_u *)((void *)a1 + (v46 << 4))) {
                        v46 = v49;
                    }
                    *(uint128_u *)((void *)a1 + (v47 << 4)) = *(uint128_u *)((void *)a1 + (v46 << 4));
                    v47 = v46;
                } while (v47 < v39);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v46 == v39) {
                *(uint128_u *)v41 = *(uint128_u *)v40;
                v46 = v38;
            }
            if (v46 >= v42) {
                for (;;) {
                    v50 = (v46 - 1) >> 1;
                    v51 = (void *)a1 + (v50 << 4);
                    if (*(uint32_u *)v51 >= v45) break;
                    *(uint128_u *)((void *)a1 + (v46 << 4)) = *(uint128_u *)v51;
                    if (__builtin_expect(!!(v50 < v42), 1)) {
                        v46 = v50;
                        goto continue_b77;
                    }
                    v46 = v50;
                }
            }
        continue_b77:
            v52 = (void *)a1 + (v46 << 4);
            *(uint32_u *)v52 = v45;
            *(uint64_u *)(v52 + 4) = *(uint64_u *)local_58;
            *(uint32_u *)(v52 + 12) = *(uint32_u *)&local_58[8];
            if (__builtin_expect(!!(v42 > 1), 1)) {
                v42 = v43;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v53 = (void *)a2 - 16;
            v54 = v53->f0x0_32;
            *(uint32_u *)&local_58[8] = *(uint32_u *)((void *)a2 - 4);
            *(uint64_u *)local_58 = *(uint64_u *)((void *)a2 - 12);
            *(uint128_u *)v53 = *(uint128_u *)a1;
            v55 = (uint64_t)v53 - (uint64_t)a1;
            v56 = (v55 >> 4) - 1;
            v57 = v56 >> 1;
            if (v57 < 1) {
                v58 = 0;
            } else {
                v59 = 0;
                do {
                    v60 = v59 << 1;
                    v61 = v60 + 2;
                    v58 = v60 + 1;
                    if (*(uint32_u *)((void *)a1 + (v61 << 4)) >= *(uint32_u *)((void *)a1 + (v58 << 4))) {
                        v58 = v61;
                    }
                    *(uint128_u *)((void *)a1 + (v59 << 4)) = *(uint128_u *)((void *)a1 + (v58 << 4));
                    v59 = v58;
                } while (v59 < v57);
            }
            if (((uint8_t)v55 & 0x10) == 0 && v58 == v57) {
                *(uint128_u *)((void *)a1 + (v57 << 4)) = *(uint128_u *)((void *)a1 + (v56 << 4));
                v58 = v56;
            }
            if (v58 < 1) goto continue_b95;
            for (;;) {
                v62 = v58 - 1;
                v63 = v62 >> 1;
                v64 = (void *)a1 + (v63 << 4);
                if (*(uint32_u *)v64 >= v54) break;
                *(uint128_u *)((void *)a1 + (v58 << 4)) = *(uint128_u *)v64;
                if (v62 <= 1) {
                    v58 = 0;
                    break;
                }
                v58 = v63;
            }
        continue_b95:
            v65 = (void *)a1 + (v58 << 4);
            *(uint32_u *)v65 = v54;
            *(uint64_u *)(v65 + 4) = *(uint64_u *)local_58;
            *(uint32_u *)(v65 + 12) = *(uint32_u *)&local_58[8];
            a2 = v53;
        } while (v55 > 16);
        return;
    }
L_b49:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v66 = a1;
    v67 = (void *)a1 + 16;
    for (;;) {
        v68 = v66->f0x10_32;
        *(uint32_u *)&local_58[8] = v67->f0xc_32;
        *(uint64_u *)local_58 = v67->f0x4_64;
        if (__builtin_expect(!!(v68 < a1->f0x0_32), 0)) {
            sub_140301860(a1, v67, (void *)v66 + 32);
            v69 = a1;
        } else {
            if (v68 >= *(uint32_u *)((void *)v67 - 16)) {
                v69 = v67;
                goto continue_b54;
            }
            v70 = v67;
            for (;;) {
                v69 = (void *)v70 - 16;
                *(uint128_u *)v70 = *(uint128_u *)v69;
                if (v68 >= *(uint32_u *)((void *)v70 - 32)) break;
                v70 = v69;
            }
        }
    continue_b54:
        v69->f0x0_32 = v68;
        v69->f0x4_64 = *(uint64_u *)local_58;
        v69->f0xc_32 = *(uint32_u *)&local_58[8];
        if ((void *)&v67->f0x10_32 != a2) {
            v66 = v67;
            v67 = (void *)v67 + 16;
        } else {
            break;
        }
    }
    return;
}
