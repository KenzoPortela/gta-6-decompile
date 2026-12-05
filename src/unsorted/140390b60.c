#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140390b60.h"
#include "unsorted/140003a10.h"
#include "unsorted/140301860.h"

void sub_140390b60(struct s_140390b60_0 *a1, struct s_140390b60_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v6, v8, v12, v13, v19, v26, v28, v39, v40, v44, v45, v46, v50, v51, v72;
    struct s_140390b60_1 *v2, *v18, *v33, *v34, *v38, *v62, *v65, *v68, *v69;
    int64_t v3, v5, v10, v11, v14, v21, v22, v23, v24, v25, v27, v29, v35;
    void *v7, *v15, *v16, *v30, *v31, *v41, *v42, *v48, *v49, *v52, *v53, *v55, *v56;
    uint8_t v9, v20, v36, v37, v43, v47, v54, v57, v58, v59, v63, v64, v66, v67, v73;
    uint32_t v17, v32, v76;
    struct s_140390b60_0 *v60, *v61, *v70, *v71, *v74, *v75;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint64_u *)v7;
                    v9 = *(uint8_t *)(v7 + 8);
                    *(uint32_u *)&local_58[3] = *(uint32_u *)(v7 + 12);
                    *(uint32_u *)local_58 = *(uint32_u *)(v7 + 9);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint8_t *)((void *)a1 + (v13 << 4) + 8) >= *(uint8_t *)((void *)a1 + (v10 << 4) + 8)) {
                                v10 = v13;
                            }
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)((void *)a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v14 = (v10 - 1) >> 1;
                            v15 = (void *)a1 + (v14 << 4);
                            if (*(uint8_t *)(v15 + 8) >= v9) break;
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)v15;
                            if (v14 < v3) {
                                v10 = v14;
                                break;
                            }
                            v10 = v14;
                        }
                    }
                    v16 = (void *)a1 + (v10 << 4);
                    *(uint64_u *)v16 = v8;
                    *(uint8_t *)(v16 + 8) = v9;
                    v17 = *(uint32_u *)&local_58[3];
                    *(uint32_u *)(v16 + 9) = *(uint32_u *)local_58;
                    *(uint32_u *)(v16 + 12) = v17;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v18 = (void *)a2 - 16;
                    v19 = *(uint64_u *)v18;
                    v20 = *(uint8_t *)((void *)a2 - 8);
                    *(uint32_u *)&local_58[3] = *(uint32_u *)((void *)a2 - 4);
                    *(uint32_u *)local_58 = *(uint32_u *)((void *)a2 - 7);
                    *(uint128_u *)v18 = *(uint128_u *)a1;
                    v21 = (uint64_t)v18 - (uint64_t)a1;
                    v22 = (v21 >> 4) - 1;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        do {
                            v26 = v25 << 1;
                            v27 = v26 + 2;
                            v24 = v26 + 1;
                            if (*(uint8_t *)((void *)a1 + (v27 << 4) + 8) >= *(uint8_t *)((void *)a1 + (v24 << 4) + 8)) {
                                v24 = v27;
                            }
                            *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)((void *)a1 + (v24 << 4));
                            v25 = v24;
                        } while (v25 < v23);
                    }
                    if (((uint8_t)v21 & 0x10) == 0 && v24 == v23) {
                        *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)((void *)a1 + (v22 << 4));
                        v24 = v22;
                    }
                    if (v24 < 1) goto continue_b106;
                    for (;;) {
                        v28 = v24 - 1;
                        v29 = v28 >> 1;
                        v30 = (void *)a1 + (v29 << 4);
                        if (*(uint8_t *)(v30 + 8) >= v20) break;
                        *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)v30;
                        if (v28 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v29;
                    }
                continue_b106:
                    v31 = (void *)a1 + (v24 << 4);
                    *(uint64_u *)v31 = v19;
                    *(uint8_t *)(v31 + 8) = v20;
                    v32 = *(uint32_u *)&local_58[3];
                    *(uint32_u *)(v31 + 9) = *(uint32_u *)local_58;
                    *(uint32_u *)(v31 + 12) = v32;
                    if (v21 <= 16) {
                        return;
                    }
                    a2 = v18;
                }
            }
            v33 = (void *)a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = v34->f0x8_8;
                if (v36 >= a1->f0x8_8) {
                    v37 = v36;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v37 = v34->f0x8_8;
                }
                if (*(uint8_t *)((void *)a2 - 8) >= v37) {
                    v38 = v34;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v33;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (v34->f0x8_8 >= a1->f0x8_8) {
                        v38 = v34;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v38 = v34;
                    }
                }
            } else {
                v39 = (uint64_t)(v35 + 1) >> 3;
                v40 = v39 << 4;
                v41 = (void *)a1 + v40;
                v42 = v41 + 8;
                v43 = *(uint8_t *)v42;
                if (v43 >= a1->f0x8_8) {
                    v44 = (rbp & 0xffffffffffffff00) | v43;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v44 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v42;
                }
                v45 = v39 << 5;
                v46 = v45 + (uint64_t)a1;
                if (*(uint8_t *)(v46 + 8) < (uint8_t)v44) {
                    *(uint128_t *)local_58 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v42 < a1->f0x8_8) {
                        *(uint128_t *)local_58 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v47 = v34->f0x8_8;
                v48 = (void *)v34 - v40;
                v49 = v48 + 8;
                if (v47 >= *(uint8_t *)v49) {
                    rbp = (v44 & 0xffffffffffffff00) | v47;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_t *)local_58;
                    rbp = (v44 & 0xffffffffffffff00) | v34->f0x8_8;
                }
                v50 = v40 + (uint64_t)v34;
                if (*(uint8_t *)(v50 + 8) < (uint8_t)rbp) {
                    *(uint128_t *)local_58 = *(uint128_u *)v50;
                    *(uint128_u *)v50 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (v34->f0x8_8 < *(uint8_t *)v49) {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_t *)local_58;
                    }
                }
                v51 = -v39 << 4;
                v52 = (void *)v33 + v51;
                v53 = v52 + 8;
                v54 = *(uint8_t *)v53;
                v55 = (void *)v33 - v45;
                v56 = v55 + 8;
                if (v54 >= *(uint8_t *)v56) {
                    v57 = v54;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = *(uint128_u *)v55;
                    *(uint128_u *)v55 = *(uint128_t *)local_58;
                    v57 = *(uint8_t *)v53;
                }
                if (*(uint8_t *)((void *)a2 - 8) < v57) {
                    *(uint128_t *)local_58 = *(uint128_u *)v33;
                    *(uint128_u *)v33 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v53 < *(uint8_t *)v56) {
                        *(uint128_t *)local_58 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_t *)local_58;
                    }
                }
                v58 = v34->f0x8_8;
                if (v58 >= *(uint8_t *)v42) {
                    v59 = v58;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_t *)local_58;
                    v59 = v34->f0x8_8;
                }
                if (*(uint8_t *)v53 >= v59) {
                    v38 = v34;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (v34->f0x8_8 >= *(uint8_t *)v42) {
                        v38 = v34;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_t *)local_58;
                        v38 = v34;
                    }
                }
            }
            while ((uint64_t)v38 > (uint64_t)a1) {
                if (v38->f0x8_8 != *(uint8_t *)((void *)v38 - 8)) break;
                v38 = (void *)v38 - 16;
            }
            v60 = (void *)v34 + 16;
            while ((uint64_t)v60 < (uint64_t)a2) {
                if (v38->f0x8_8 != v60->f0x8_8) break;
                v60 = (void *)v60 + 16;
            }
            v61 = v60;
            v62 = v38;
            for (;;) {
                if ((uint64_t)v60 < (uint64_t)a2) {
                    v63 = v38->f0x8_8;
                    v64 = v60->f0x8_8;
                    if (v63 >= v64) {
                        if (v63 > v64) goto L_b42;
                        if (v60 != v61) {
                            *(uint128_t *)local_58 = *(uint128_u *)v61;
                            *(uint128_u *)v61 = *(uint128_u *)v60;
                            *(uint128_u *)v60 = *(uint128_t *)local_58;
                        }
                        v61 = (void *)v61 + 16;
                    }
                    v60 = (void *)v60 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v62 <= (uint64_t)a1) {
                    v65 = v62;
                } else {
                    do {
                        v66 = v38->f0x8_8;
                        v65 = (void *)v62 - 16;
                        v67 = *(uint8_t *)((void *)v62 - 8);
                        if (v67 >= v66) {
                            if (v67 > v66) {
                                v65 = v62;
                                goto L_b52;
                            }
                            v68 = (void *)v38 - 16;
                            if (v62 == v38) {
                                v38 = v68;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v68;
                                *(uint128_u *)v68 = *(uint128_u *)v65;
                                *(uint128_u *)v65 = *(uint128_t *)local_58;
                                v38 = v68;
                            }
                        }
                        v62 = v65;
                    } while ((uint64_t)v62 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v60 == a2 && (void *)v65 == a1) break;
                if ((void *)v65 == a1) {
                    if (v61 != v60) {
                        *(uint128_t *)local_58 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_u *)v61;
                        *(uint128_u *)v61 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_u *)v60;
                    *(uint128_u *)v60 = *(uint128_t *)local_58;
                    v60 = (void *)v60 + 16;
                    v38 = (void *)v38 + 16;
                    v61 = (void *)v61 + 16;
                    v62 = v65;
                } else {
                    v62 = (void *)v65 - 16;
                    if ((void *)v60 == a2) {
                        v69 = (void *)v38 - 16;
                        if (v65 != v38) {
                            *(uint128_t *)local_58 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = *(uint128_u *)v69;
                            *(uint128_u *)v69 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v69;
                        v61 = (void *)v61 - 16;
                        *(uint128_u *)v69 = *(uint128_u *)v61;
                        *(uint128_u *)v61 = *(uint128_t *)local_58;
                        v38 = v69;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v60;
                        *(uint128_u *)v60 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = *(uint128_t *)local_58;
                        v60 = (void *)v60 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v38 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v61)) {
                sub_140390b60(v61, a2, a3);
                v2 = v38;
                a2 = v38;
                v61 = a1;
            } else {
                sub_140390b60(a1, v38, a3);
                v2 = a2;
                a1 = v61;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v61;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v70 = (void *)a1 + 16;
    v71 = a1;
    for (;;) {
        v72 = v71->f0x10_64;
        v73 = v71->f0x18_8;
        *(uint32_u *)&local_58[3] = v71->f0x1c_32;
        *(uint32_u *)local_58 = v71->f0x19_32;
        if (v73 >= a1->f0x8_8) {
            if (v73 >= *(uint8_t *)((void *)v70 - 8)) {
                v74 = v70;
            } else {
                v75 = v70;
                for (;;) {
                    v74 = (void *)v75 - 16;
                    *(uint128_u *)v75 = *(uint128_u *)v74;
                    if (v73 < *(uint8_t *)((void *)v75 - 24)) {
                        v75 = v74;
                    } else {
                        break;
                    }
                }
            }
            v74->f0x0_64 = v72;
        } else {
            sub_140301860(a1, v70, (void *)v71 + 32);
            a1->f0x0_64 = v72;
            v74 = a1;
        }
        v74->f0x8_8 = v73;
        v76 = *(uint32_u *)&local_58[3];
        v74->f0x9_32 = *(uint32_u *)local_58;
        v74->f0xc_32 = v76;
        if ((void *)&v70->f0x10_64 != a2) {
            v71 = v70;
            v70 = (void *)v70 + 16;
        } else {
            break;
        }
    }
    return;
}
