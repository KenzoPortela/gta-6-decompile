#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140390b60.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_140390b60(struct s_140390b60_0 *a1, struct s_140390b60_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v6, v7, v8, v10, v14, v15, v21, v28, v30, v41, v42, v46, v47, v48, v52, v53, v74;
    struct s_140390b60_1 *v2, *v20, *v35, *v36, *v40, *v64, *v67, *v70, *v71;
    int64_t v3, v5, v12, v13, v16, v23, v24, v25, v26, v27, v29, v31, v37;
    void *v9, *v17, *v18, *v32, *v33, *v43, *v44, *v50, *v51, *v54, *v55, *v57, *v58;
    uint8_t v11, v22, v38, v39, v45, v49, v56, v59, v60, v61, v65, v66, v68, v69, v75;
    uint32_t v19, v34, v78;
    struct s_140390b60_0 *v62, *v63, *v72, *v73, *v76, *v77;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint64_u *)v9;
                    v11 = *(uint8_t *)(v9 + 8);
                    *(uint32_u *)&local_58[3] = *(uint32_u *)(v9 + 12);
                    *(uint32_u *)local_58 = *(uint32_u *)(v9 + 9);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (*(uint8_t *)((void *)a1 + (v15 << 4) + 8) >= *(uint8_t *)((void *)a1 + (v12 << 4) + 8)) {
                                v12 = v15;
                            }
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)((void *)a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v16 = (v12 - 1) >> 1;
                            v17 = (void *)a1 + (v16 << 4);
                            if (*(uint8_t *)(v17 + 8) >= v11) break;
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v18 = v10;
                    *(uint8_t *)(v18 + 8) = v11;
                    v19 = *(uint32_u *)&local_58[3];
                    *(uint32_u *)(v18 + 9) = *(uint32_u *)local_58;
                    *(uint32_u *)(v18 + 12) = v19;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v20 = (void *)a2 - 16;
                    v21 = *(uint64_u *)v20;
                    v22 = *(uint8_t *)((void *)a2 - 8);
                    *(uint32_u *)&local_58[3] = *(uint32_u *)((void *)a2 - 4);
                    *(uint32_u *)local_58 = *(uint32_u *)((void *)a2 - 7);
                    *(uint128_u *)v20 = *(uint128_u *)a1;
                    v23 = (uint64_t)v20 - (uint64_t)a1;
                    v24 = (v23 >> 4) - 1;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = 0;
                        do {
                            v28 = v27 << 1;
                            v29 = v28 + 2;
                            v26 = v28 + 1;
                            if (*(uint8_t *)((void *)a1 + (v29 << 4) + 8) >= *(uint8_t *)((void *)a1 + (v26 << 4) + 8)) {
                                v26 = v29;
                            }
                            *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)((void *)a1 + (v26 << 4));
                            v27 = v26;
                        } while (v27 < v25);
                    }
                    if (((uint8_t)v23 & 0x10) == 0 && v26 == v25) {
                        *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)((void *)a1 + (v24 << 4));
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b106;
                    for (;;) {
                        v30 = v26 - 1;
                        v31 = v30 >> 1;
                        v32 = (void *)a1 + (v31 << 4);
                        if (*(uint8_t *)(v32 + 8) >= v22) break;
                        *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)v32;
                        if (__builtin_expect(!!(v30 <= 1), 1)) {
                            v26 = 0;
                            break;
                        }
                        v26 = v31;
                    }
                continue_b106:
                    v33 = (void *)a1 + (v26 << 4);
                    *(uint64_u *)v33 = v21;
                    *(uint8_t *)(v33 + 8) = v22;
                    v34 = *(uint32_u *)&local_58[3];
                    *(uint32_u *)(v33 + 9) = *(uint32_u *)local_58;
                    *(uint32_u *)(v33 + 12) = v34;
                    if (__builtin_expect(!!(v23 <= 16), 1)) {
                        return;
                    }
                    a2 = v20;
                }
            }
            v35 = (void *)a2 - 16;
            v36 = (void *)a1 + (v3 << 4);
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 4;
            if (v37 < 41) {
                v38 = v36->f0x8_8;
                if (v38 >= a1->f0x8_8) {
                    v39 = v38;
                } else {
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    v39 = v36->f0x8_8;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                }
                if (*(uint8_t *)((void *)a2 - 8) >= v39) {
                    v40 = v36;
                } else {
                    *(uint128_u *)v35 = *(uint128_u *)v36;
                    *(uint128_t *)local_58 = *(uint128_u *)v35;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    if (v36->f0x8_8 >= a1->f0x8_8) {
                        v40 = v36;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v40 = v36;
                    }
                }
            } else {
                v41 = (uint64_t)(v37 + 1) >> 3;
                v42 = v41 << 4;
                v43 = (void *)a1 + v42;
                v44 = v43 + 8;
                v45 = *(uint8_t *)v44;
                if (v45 >= a1->f0x8_8) {
                    v46 = (rbp & 0xffffffffffffff00) | v45;
                } else {
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    *(uint128_t *)local_58 = *(uint128_u *)v43;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v46 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v44;
                }
                v47 = v41 << 5;
                v48 = v47 + (uint64_t)a1;
                if (*(uint8_t *)(v48 + 8) < (uint8_t)v46) {
                    *(uint128_u *)v48 = *(uint128_u *)v43;
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v43 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v44 < a1->f0x8_8) {
                        *(uint128_t *)local_58 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v49 = v36->f0x8_8;
                v50 = (void *)v36 - v42;
                v51 = v50 + 8;
                if (v49 >= *(uint8_t *)v51) {
                    rbp = (v46 & 0xffffffffffffff00) | v49;
                } else {
                    *(uint128_u *)v36 = *(uint128_u *)v50;
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    *(uint128_u *)v50 = *(uint128_t *)local_58;
                    rbp = (v46 & 0xffffffffffffff00) | v36->f0x8_8;
                }
                v52 = v42 + (uint64_t)v36;
                if (*(uint8_t *)(v52 + 8) < (uint8_t)rbp) {
                    *(uint128_u *)v52 = *(uint128_u *)v36;
                    *(uint128_t *)local_58 = *(uint128_u *)v52;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    if (v36->f0x8_8 < *(uint8_t *)v51) {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_t *)local_58;
                    }
                }
                v53 = -v41 << 4;
                v54 = (void *)v35 + v53;
                v55 = v54 + 8;
                v56 = *(uint8_t *)v55;
                v57 = (void *)v35 - v47;
                v58 = v57 + 8;
                if (v56 >= *(uint8_t *)v58) {
                    v59 = v56;
                } else {
                    *(uint128_u *)v54 = *(uint128_u *)v57;
                    *(uint128_t *)local_58 = *(uint128_u *)v54;
                    v59 = *(uint8_t *)v55;
                    *(uint128_u *)v57 = *(uint128_t *)local_58;
                }
                if (*(uint8_t *)((void *)a2 - 8) < v59) {
                    *(uint128_u *)v35 = *(uint128_u *)v54;
                    *(uint128_t *)local_58 = *(uint128_u *)v35;
                    *(uint128_u *)v54 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v55 < *(uint8_t *)v58) {
                        *(uint128_t *)local_58 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)local_58;
                    }
                }
                v60 = v36->f0x8_8;
                if (v60 >= *(uint8_t *)v44) {
                    v61 = v60;
                } else {
                    *(uint128_u *)v36 = *(uint128_u *)v43;
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    v61 = v36->f0x8_8;
                    *(uint128_u *)v43 = *(uint128_t *)local_58;
                }
                if (*(uint8_t *)v55 >= v61) {
                    v40 = v36;
                } else {
                    *(uint128_u *)v54 = *(uint128_u *)v36;
                    *(uint128_t *)local_58 = *(uint128_u *)v54;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    if (v36->f0x8_8 >= *(uint8_t *)v44) {
                        v40 = v36;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_t *)local_58;
                        v40 = v36;
                    }
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                if (v40->f0x8_8 != *(uint8_t *)((void *)v40 - 8)) break;
                v40 = (void *)v40 - 16;
            }
            v62 = (void *)v36 + 16;
            while ((uint64_t)v62 < (uint64_t)a2) {
                if (v40->f0x8_8 != v62->f0x8_8) break;
                v62 = (void *)v62 + 16;
            }
            v63 = v62;
            v64 = v40;
            for (;;) {
                if ((uint64_t)v62 < (uint64_t)a2) {
                    v65 = v40->f0x8_8;
                    v66 = v62->f0x8_8;
                    if (v65 >= v66) {
                        if (v65 > v66) goto L_b42;
                        if (v62 != v63) {
                            *(uint128_u *)v63 = *(uint128_u *)v62;
                            *(uint128_t *)local_58 = *(uint128_u *)v63;
                            *(uint128_u *)v62 = *(uint128_t *)local_58;
                        }
                        v63 = (void *)v63 + 16;
                    }
                    v62 = (void *)v62 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v64 <= (uint64_t)a1) {
                    v67 = v64;
                } else {
                    do {
                        v68 = v40->f0x8_8;
                        v67 = (void *)v64 - 16;
                        v69 = *(uint8_t *)((void *)v64 - 8);
                        if (v69 >= v68) {
                            if (v69 > v68) {
                                v67 = v64;
                                goto L_b52;
                            }
                            v70 = (void *)v40 - 16;
                            if (v64 == v40) {
                                v40 = v70;
                            } else {
                                *(uint128_u *)v70 = *(uint128_u *)v67;
                                *(uint128_t *)local_58 = *(uint128_u *)v70;
                                *(uint128_u *)v67 = *(uint128_t *)local_58;
                                v40 = v70;
                            }
                        }
                        v64 = v67;
                    } while ((uint64_t)v64 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v62 == a2 && (void *)v67 == a1) break;
                if (!((void *)v67 == a1)) {
                    v64 = (void *)v67 - 16;
                    if ((void *)v62 == a2) {
                        v71 = (void *)v40 - 16;
                        if (__builtin_expect(!!(v67 != v40), 0)) {
                            *(uint128_t *)local_58 = *(uint128_u *)v64;
                            *(uint128_u *)v64 = *(uint128_u *)v71;
                            *(uint128_u *)v71 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v71;
                        v63 = (void *)v63 - 16;
                        *(uint128_u *)v71 = *(uint128_u *)v63;
                        *(uint128_u *)v63 = *(uint128_t *)local_58;
                        v40 = v71;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = *(uint128_u *)v64;
                        *(uint128_u *)v64 = *(uint128_t *)local_58;
                        v62 = (void *)v62 + 16;
                    }
                } else {
                    if (v63 != v62) {
                        *(uint128_t *)local_58 = *(uint128_u *)v40;
                        *(uint128_u *)v40 = *(uint128_u *)v63;
                        *(uint128_u *)v63 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v40;
                    *(uint128_u *)v40 = *(uint128_u *)v62;
                    *(uint128_u *)v62 = *(uint128_t *)local_58;
                    v62 = (void *)v62 + 16;
                    v40 = (void *)v40 + 16;
                    v63 = (void *)v63 + 16;
                    v64 = v67;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v40 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v63)), 0)) {
                sub_140390b60(v63, a2, a3);
                v2 = v40;
                a2 = v40;
                v63 = a1;
            } else {
                sub_140390b60(a1, v40, a3);
                v2 = a2;
                a1 = v63;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v63;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v72 = (void *)a1 + 16;
    v73 = a1;
    for (;;) {
        v74 = v73->f0x10_64;
        v75 = v73->f0x18_8;
        *(uint32_u *)local_58 = v73->f0x19_32;
        *(uint32_u *)&local_58[3] = v73->f0x1c_32;
        if (v75 >= a1->f0x8_8) {
            if (v75 >= *(uint8_t *)((void *)v72 - 8)) {
                v76 = v72;
            } else {
                v77 = v72;
                for (;;) {
                    v76 = (void *)v77 - 16;
                    *(uint128_u *)v77 = *(uint128_u *)v76;
                    if (v75 < *(uint8_t *)((void *)v77 - 24)) {
                        v77 = v76;
                    } else {
                        break;
                    }
                }
            }
            v76->f0x0_64 = v74;
        } else {
            sub_140301860(a1, v72, (void *)v73 + 32);
            a1->f0x0_64 = v74;
            v76 = a1;
        }
        v76->f0x8_8 = v75;
        v78 = *(uint32_u *)&local_58[3];
        v76->f0x9_32 = *(uint32_u *)local_58;
        v76->f0xc_32 = v78;
        if ((void *)&v72->f0x10_64 != a2) {
            v73 = v72;
            v72 = (void *)v72 + 16;
        } else {
            break;
        }
    }
    return;
}
