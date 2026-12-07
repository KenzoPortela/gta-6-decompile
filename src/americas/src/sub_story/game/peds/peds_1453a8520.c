#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a8520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407317c0.h"

void sub_1453a8520(struct s_1453a8520_0 *a1, struct s_1453a8520_0 *a2, int64_t a3)
{
    int64_t v1, v3, v4, v7, v8, v14, v20, v44, v45, v46, v47, v54, v66, v69, v74, v80;
    void *v2, *v6, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v37, *v39, *v40, *v41, *v42, *v43, *v51, *v56, *v57, *v61,
        *v62, *v63, *v64, *v65, *v67, *v76, *v77, *v78, *v79, *v82, *v83, *v84;
    struct s_1453a8520_0 *v5, *v31, *v32, *v33, *v34, *v35, *v36, *v38, *v85, *v86, *v87, *v88, *v89;
    int64_t v48, v49, v50, v52, v53, v55, v60, v68, v70, v71, v72, v73, v75, v81;
    struct s_1453a8520_32 *v58;
    struct s_1453a8520_33 *v59;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if (a3 >= 1) {
            *(uint64_u *)&local_78[24] = a3;
            *(ptr_u *)&local_78[32] = a2;
            do {
                v2 = (void *)a2 - 24;
                v3 = (uint64_t)v2 - (uint64_t)a1;
                v4 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v5 = (void *)a1 + v4 * 24;
                *(uint64_u *)&local_78[48] = v4 * 3;
                if (__builtin_expect(!!((int64_t)v3 < 961), 0)) {
                    if ((uint8_t)sub_140731840(v5, a1) != 0) {
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v5->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                    if ((uint8_t)sub_140731840(v2, v5) != 0) {
                        v6 = (void *)a2 - 8;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v6;
                        *(uint128_t *)local_78 = *(uint128_u *)v2;
                        *(uint64_u *)v6 = v5->f0x10_64;
                        *(uint128_u *)v2 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v5 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_140731840(v5, a1) != 0) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v5->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                } else {
                    v7 = ((v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v8 = v7 * 24;
                    v9 = (void *)a1 + v8;
                    if ((uint8_t)sub_140731840(v9, a1) != 0) {
                        v10 = v9 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v10;
                        *(uint128_t *)local_78 = *(uint128_u *)v9;
                        *(uint64_u *)v10 = a1->f0x10_64;
                        *(uint128_u *)v9 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                    v11 = (void *)a1 + v7 * 48;
                    if ((uint8_t)sub_140731840(v11, v9) != 0) {
                        v12 = v11 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v12;
                        *(uint128_t *)local_78 = *(uint128_u *)v11;
                        v13 = v9 + 16;
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        *(uint128_u *)v11 = *(uint128_u *)v9;
                        *(uint64_u *)v13 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v9 = *(uint128_t *)local_78;
                        if (__builtin_expect(!!((uint8_t)sub_140731840(v9, a1) != 0), 0)) {
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v13;
                            *(uint128_t *)local_78 = *(uint128_u *)v9;
                            *(uint64_u *)v13 = a1->f0x10_64;
                            *(uint128_u *)v9 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                    v14 = (-v7 << 1) - v7;
                    v15 = (void *)v5 + (v14 << 3);
                    *(uint64_u *)&local_78[40] = v14;
                    if ((uint8_t)sub_140731840(v5, v15) != 0) {
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v16 = v15 + 16;
                        v5->f0x10_64 = *(uint64_u *)v16;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint64_u *)v16 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v15 = *(uint128_t *)local_78;
                    }
                    v17 = (void *)v5 + v8;
                    if ((uint8_t)sub_140731840(v17, v5) != 0) {
                        v18 = v17 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v18;
                        *(uint128_t *)local_78 = *(uint128_u *)v17;
                        *(uint64_u *)v18 = v5->f0x10_64;
                        *(uint128_u *)v17 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v5 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_140731840(v5, v15) != 0) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v19 = v15 + 16;
                            v5->f0x10_64 = *(uint64_u *)v19;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint64_u *)v19 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v15 = *(uint128_t *)local_78;
                        }
                    }
                    v20 = v7 << 1;
                    v21 = v2 + (*(uint64_u *)&local_78[40] << 3);
                    v22 = v2 + (((-v20 << 1) - v20) << 3);
                    if ((uint8_t)sub_140731840(v21, v22) != 0) {
                        v23 = v21 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v23;
                        *(uint128_t *)local_78 = *(uint128_u *)v21;
                        v24 = v22 + 16;
                        *(uint64_u *)v23 = *(uint64_u *)v24;
                        *(uint128_u *)v21 = *(uint128_u *)v22;
                        *(uint64_u *)v24 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v22 = *(uint128_t *)local_78;
                    }
                    if ((uint8_t)sub_140731840(v2, v21) != 0) {
                        v25 = (void *)a2 - 8;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v25;
                        *(uint128_t *)local_78 = *(uint128_u *)v2;
                        v26 = v21 + 16;
                        *(uint64_u *)v25 = *(uint64_u *)v26;
                        *(uint128_u *)v2 = *(uint128_u *)v21;
                        *(uint64_u *)v26 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v21 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_140731840(v21, v22) != 0) {
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v26;
                            *(uint128_t *)local_78 = *(uint128_u *)v21;
                            v27 = v22 + 16;
                            *(uint64_u *)v26 = *(uint64_u *)v27;
                            *(uint128_u *)v21 = *(uint128_u *)v22;
                            *(uint64_u *)v27 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v22 = *(uint128_t *)local_78;
                        }
                    }
                    if ((uint8_t)sub_140731840(v5, v9) != 0) {
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v28 = v9 + 16;
                        v5->f0x10_64 = *(uint64_u *)v28;
                        *(uint128_u *)v5 = *(uint128_u *)v9;
                        *(uint64_u *)v28 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v9 = *(uint128_t *)local_78;
                    }
                    if ((uint8_t)sub_140731840(v21, v5) != 0) {
                        v29 = v21 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v29;
                        *(uint128_t *)local_78 = *(uint128_u *)v21;
                        *(uint64_u *)v29 = v5->f0x10_64;
                        *(uint128_u *)v21 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v5 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_140731840(v5, v9) != 0) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v30 = v9 + 16;
                            v5->f0x10_64 = *(uint64_u *)v30;
                            *(uint128_u *)v5 = *(uint128_u *)v9;
                            *(uint64_u *)v30 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v9 = *(uint128_t *)local_78;
                        }
                    }
                }
                while ((uint64_t)v5 > (uint64_t)a1) {
                    v31 = (void *)v5 - 24;
                    if ((uint8_t)sub_140731840(v31, v5) != 0) break;
                    if ((uint8_t)sub_140731840(v5, v31) != 0) break;
                    v5 = v31;
                }
                v32 = (void *)a1 + (*(uint64_u *)&local_78[48] << 3) + 24;
                while ((uint64_t)v32 < (uint64_t)a2) {
                    if ((uint8_t)sub_140731840(v32, v5) != 0) break;
                    if ((uint8_t)sub_140731840(v5, v32) != 0) break;
                    v32 = (void *)v32 + 24;
                }
                v33 = v32;
                v34 = v5;
                for (;;) {
                    if ((uint64_t)v32 < (uint64_t)a2) {
                        if (__builtin_expect(!!((uint8_t)sub_140731840(v5, v32) == 0), 0)) {
                            if ((uint8_t)sub_140731840(v32, v5) != 0) goto L_b49;
                            if (__builtin_expect(!!(v32 != v33), 0)) {
                                *(uint64_u *)&local_78[16] = v33->f0x10_64;
                                *(uint128_t *)local_78 = *(uint128_u *)v33;
                                v33->f0x10_64 = v32->f0x10_64;
                                *(uint128_u *)v33 = *(uint128_u *)v32;
                                v32->f0x10_64 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v32 = *(uint128_t *)local_78;
                            }
                            v33 = (void *)v33 + 24;
                        }
                        v32 = (void *)v32 + 24;
                        continue;
                    }
                L_b49:
                    if ((uint64_t)v34 > (uint64_t)a1) {
                        v34 = (void *)v34 - 24;
                        for (;;) {
                            if ((uint8_t)sub_140731840(v34, v5) != 0) goto continue_b52;
                            v35 = (void *)v34 + 24;
                            if ((uint8_t)sub_140731840(v5, v34) != 0) goto L_b56;
                            v36 = (void *)v5 - 24;
                            if (v35 != v5) {
                                v37 = (void *)v5 - 8;
                                *(uint64_u *)&local_78[16] = *(uint64_u *)v37;
                                *(uint128_t *)local_78 = *(uint128_u *)v36;
                                *(uint64_u *)v37 = v34->f0x10_64;
                                *(uint128_u *)v36 = *(uint128_u *)v34;
                                v34->f0x10_64 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v34 = *(uint128_t *)local_78;
                            }
                            v5 = v36;
                        continue_b52:
                            if ((uint64_t)v34 > (uint64_t)a1) {
                                v34 = (void *)v34 - 24;
                            } else {
                                break;
                            }
                        }
                    }
                    v35 = v34;
                L_b56:
                    if (v32 == a2 && v35 == a1) break;
                    if (v35 == a1) {
                        if (__builtin_expect(!!(v33 != v32), 0)) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v5->f0x10_64 = v33->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)v33;
                            v33->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v33 = *(uint128_t *)local_78;
                        }
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v5->f0x10_64 = v32->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)v32;
                        v32->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v32 = *(uint128_t *)local_78;
                        v32 = (void *)v32 + 24;
                        v5 = (void *)v5 + 24;
                        v33 = (void *)v33 + 24;
                        v34 = a1;
                    } else {
                        v34 = (void *)v35 - 24;
                        if (v32 == a2) {
                            v38 = (void *)v5 - 24;
                            if (v35 != v5) {
                                v39 = (void *)v35 - 8;
                                *(uint64_u *)&local_78[16] = *(uint64_u *)v39;
                                *(uint128_t *)local_78 = *(uint128_u *)v34;
                                v40 = (void *)v5 - 8;
                                *(uint64_u *)v39 = *(uint64_u *)v40;
                                *(uint128_u *)v34 = *(uint128_u *)v38;
                                *(uint64_u *)v40 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v38 = *(uint128_t *)local_78;
                            }
                            v41 = (void *)v5 - 8;
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v41;
                            *(uint128_t *)local_78 = *(uint128_u *)v38;
                            v42 = (void *)v33 - 8;
                            *(uint64_u *)v41 = *(uint64_u *)v42;
                            v33 = (void *)v33 - 24;
                            *(uint128_u *)v38 = *(uint128_u *)v33;
                            *(uint64_u *)v42 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v33 = *(uint128_t *)local_78;
                            v5 = v38;
                        } else {
                            *(uint64_u *)&local_78[16] = v32->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v32;
                            v43 = (void *)v35 - 8;
                            v32->f0x10_64 = *(uint64_u *)v43;
                            *(uint128_u *)v32 = *(uint128_u *)v34;
                            *(uint64_u *)v43 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v34 = *(uint128_t *)local_78;
                            v32 = (void *)v32 + 24;
                        }
                    }
                }
                v44 = *(uint64_u *)&local_78[24];
                v45 = (v44 >> 2) + (v44 >> 1);
                if ((int64_t)((uint64_t)v5 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_78[32] - (uint64_t)v33)) {
                    sub_1453a8520(a1, v5, v45);
                    v5 = a2;
                    a1 = v33;
                } else {
                    sub_1453a8520(v33, a2, v45);
                    a2 = v5;
                }
                v1 = (uint64_t)v5 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
                *(ptr_u *)&local_78[32] = v5;
                *(uint64_u *)&local_78[24] = v45;
            } while (v45 != 0);
        }
        *(ptr_u *)&local_78[24] = a2;
        v46 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v47 = v46 - 1;
        *(uint64_u *)&local_78[32] = v47;
        v48 = v47 >> 1;
        *(ptr_u *)&local_78[48] = (void *)a1 + v47 * 24;
        *(ptr_u *)&local_78[40] = (void *)a1 + ((v48 + (v47 & 0xfffffffffffffffe)) << 3);
        v49 = v46 >> 1;
        for (;;) {
            v50 = v49 - 1;
            v51 = (void *)a1 + v50 * 24;
            *(uint64_u *)&local_78[16] = *(uint64_u *)(v51 + 16);
            *(uint128_t *)local_78 = *(uint128_u *)v51;
            if (v49 > v48) {
                v52 = v50;
            } else {
                v53 = v50;
                do {
                    v54 = v53 << 1;
                    v52 = v54 + 1;
                    v55 = v54 + 2;
                    if ((uint8_t)sub_140731840((void *)a1 + v55 * 24, (void *)a1 + v52 * 24) == 0) {
                        v52 = v55;
                    }
                    v56 = (void *)a1 + v52 * 24;
                    v57 = (void *)a1 + v53 * 24;
                    *(uint128_u *)v57 = *(uint128_u *)v56;
                    *(uint64_u *)(v57 + 16) = *(uint64_u *)(v56 + 16);
                    v53 = v52;
                } while (v53 < v48);
            }
            if (((uint8_t)v46 & 1) == 0 && v52 == v48) {
                v59 = *(ptr_u *)&local_78[40];
                v58 = *(ptr_u *)&local_78[48];
                v52 = *(uint64_u *)&local_78[32];
                v59->f0x10_64 = v58->f0x10_64;
                *(uint128_u *)v59 = *(uint128_u *)v58;
            }
            if (__builtin_expect(!!(v52 >= v49), 0)) {
                for (;;) {
                    v60 = (v52 - 1) >> 1;
                    v61 = (void *)a1 + v60 * 24;
                    if ((uint8_t)sub_140731840(v61, local_78) == 0) break;
                    v62 = (void *)a1 + v52 * 24;
                    *(uint64_u *)(v62 + 16) = *(uint64_u *)(v61 + 16);
                    *(uint128_u *)v62 = *(uint128_u *)v61;
                    if (v60 < v49) {
                        v52 = v60;
                        goto continue_b93;
                    }
                    v52 = v60;
                }
            }
        continue_b93:
            v63 = (void *)a1 + v52 * 24;
            *(uint64_u *)(v63 + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v63 = *(uint128_t *)local_78;
            if (__builtin_expect(!!(v49 > 1), 1)) {
                v49 = v50;
            } else {
                break;
            }
        }
        v64 = *(ptr_u *)&local_78[24];
        if (__builtin_expect(!!((int64_t)((uint64_t)v64 - (uint64_t)a1) < 25), 0)) {
            return;
        }
        do {
            v65 = v64 - 8;
            v66 = *(uint64_u *)v65;
            v67 = v64 - 24;
            *(ptr_u *)&local_78[24] = v67;
            v68 = (uint64_t)v67 - (uint64_t)a1;
            *(uint64_u *)&local_78[16] = v66;
            *(uint128_t *)local_78 = *(uint128_u *)v67;
            *(uint128_u *)v67 = *(uint128_u *)a1;
            *(uint64_u *)v65 = a1->f0x10_64;
            v69 = (v68 >> 3) * -6148914691236517205;
            v70 = v69 - 1;
            v71 = v70 >> 1;
            if (v71 < 1) {
                v72 = 0;
            } else {
                v73 = 0;
                do {
                    v74 = v73 << 1;
                    v72 = v74 + 1;
                    v75 = v74 + 2;
                    if ((uint8_t)sub_140731840((void *)a1 + v75 * 24, (void *)a1 + v72 * 24) == 0) {
                        v72 = v75;
                    }
                    v76 = (void *)a1 + v72 * 24;
                    v77 = (void *)a1 + v73 * 24;
                    *(uint128_u *)v77 = *(uint128_u *)v76;
                    *(uint64_u *)(v77 + 16) = *(uint64_u *)(v76 + 16);
                    v73 = v72;
                } while (v73 < v71);
            }
            if (((uint8_t)v69 & 1) == 0 && v72 == v71) {
                v78 = (void *)a1 + v70 * 24;
                v79 = (void *)a1 + v71 * 24;
                *(uint64_u *)(v79 + 16) = *(uint64_u *)(v78 + 16);
                *(uint128_u *)v79 = *(uint128_u *)v78;
                v72 = v70;
            }
            if (v72 < 1) goto continue_b110;
            for (;;) {
                v80 = v72 - 1;
                v81 = v80 >> 1;
                v82 = (void *)a1 + ((v81 + (v80 & 0xfffffffffffffffe)) << 3);
                if ((uint8_t)sub_140731840(v82, local_78) == 0) break;
                v83 = (void *)a1 + v72 * 24;
                *(uint64_u *)(v83 + 16) = *(uint64_u *)(v82 + 16);
                *(uint128_u *)v83 = *(uint128_u *)v82;
                if (__builtin_expect(!!(v80 <= 1), 0)) {
                    v72 = 0;
                    break;
                }
                v72 = v81;
            }
        continue_b110:
            v84 = (void *)a1 + v72 * 24;
            *(uint64_u *)(v84 + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v84 = *(uint128_t *)local_78;
            v64 = *(ptr_u *)&local_78[24];
        } while (v68 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v85 = (void *)a1 + 24;
    if (v85 == a2) {
        return;
    }
    v86 = a1;
    do {
        *(uint64_u *)&local_78[16] = v85->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)v85;
        if (__builtin_expect(!!((uint8_t)sub_140731840(local_78, a1) != 0), 0)) {
            sub_140301860(a1, v85, (void *)v86 + 48);
            v87 = a1;
        } else {
            if ((uint8_t)sub_140731840(local_78, (void *)v85 - 24) == 0) {
                v87 = v85;
                goto continue_b9;
            }
            v88 = v85;
            for (;;) {
                v87 = (void *)v88 - 24;
                v88->f0x10_64 = *(uint64_u *)((void *)v88 - 8);
                *(uint128_u *)v88 = *(uint128_u *)v87;
                if ((uint8_t)sub_140731840(local_78, (void *)v88 - 48) != 0) {
                    v88 = v87;
                } else {
                    break;
                }
            }
        }
    continue_b9:
        v89 = (void *)v85 + 24;
        v87->f0x10_64 = *(uint64_u *)&local_78[16];
        *(uint128_u *)v87 = *(uint128_t *)local_78;
        v86 = v85;
        v85 = v89;
    } while (v85 != a2);
    return;
}
