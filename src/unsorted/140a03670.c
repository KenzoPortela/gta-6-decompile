#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a03670.h"
#include "unsorted/140301860.h"

void sub_140a03670(struct s_140a03670_0 *a1, struct s_140a03670_0 *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v14, v15, v19, v37, v40, v45, v46, v57, v59;
    struct s_140a03670_0 *v2, *v5, *v8, *v26, *v27, *v28, *v29, *v32, *v35, *v36, *v50, *v63, *v64, *v66,
        *v67;
    void *v3, *v11, *v17, *v20, *v22, *v41, *v48, *v49, *v61, *v62;
    int64_t v4, v38, v39, v43, v44, v47, v52, v53, v54, v55, v56, v58, v60;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v25, v30, v31, v33, v34, v42, v51, v65;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v7 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v8 = v5;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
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
                    if (v12 >= a1->f0x0_32) {
                        v13 = v12;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v13 = *(uint32_u *)v11;
                    }
                    v14 = v9 << 5;
                    v15 = v14 + (uint64_t)a1;
                    if (*(uint32_u *)v15 < v13) {
                        *(uint128_t *)local_58 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_t *)local_58;
                        if (*(uint32_u *)v11 < a1->f0x0_32) {
                            *(uint128_t *)local_58 = *(uint128_u *)v11;
                            *(uint128_u *)v11 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                        }
                    }
                    v16 = v5->f0x0_32;
                    v17 = (void *)v5 - v10;
                    if (v16 >= *(uint32_u *)v17) {
                        v18 = v16;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v17;
                        *(uint128_u *)v17 = *(uint128_t *)local_58;
                        v18 = v5->f0x0_32;
                    }
                    v19 = v10 + (uint64_t)v5;
                    if (*(uint32_u *)v19 < v18) {
                        *(uint128_t *)local_58 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = *(uint128_u *)v5;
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
                    if (v21 >= *(uint32_u *)v22) {
                        v23 = v21;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v22;
                        *(uint128_u *)v22 = *(uint128_t *)local_58;
                        v23 = *(uint32_u *)v20;
                    }
                    if (*(uint32_u *)v3 < v23) {
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_t *)local_58;
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            *(uint128_t *)local_58 = *(uint128_u *)v20;
                            *(uint128_u *)v20 = *(uint128_u *)v22;
                            *(uint128_u *)v22 = *(uint128_t *)local_58;
                        }
                    }
                    v24 = v5->f0x0_32;
                    if (v24 >= *(uint32_u *)v11) {
                        v25 = v24;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_t *)local_58;
                        v25 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v20 >= v25) {
                        v8 = v5;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 >= *(uint32_u *)v11) {
                            v8 = v5;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v11;
                            *(uint128_u *)v11 = *(uint128_t *)local_58;
                            v8 = v5;
                        }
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
                            if (v30 > v31) goto L_140a03a5b;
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
                L_140a03a5b:
                    if ((uint64_t)v29 <= (uint64_t)a1) {
                        v32 = v29;
                    } else {
                        do {
                            v33 = v8->f0x0_32;
                            v32 = (void *)v29 - 16;
                            v34 = v32->f0x0_32;
                            if (v34 >= v33) {
                                if (v34 > v33) {
                                    v32 = v29;
                                    goto L_b61;
                                }
                                v35 = (void *)v8 - 16;
                                if (v29 == v8) {
                                    v8 = v35;
                                } else {
                                    *(uint128_t *)local_58 = *(uint128_u *)v35;
                                    *(uint128_u *)v35 = *(uint128_u *)v32;
                                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                                    v8 = v35;
                                }
                            }
                            v29 = v32;
                        } while ((uint64_t)v29 > (uint64_t)a1);
                    }
                L_b61:
                    if (v27 == a2 && v32 == a1) break;
                    if (v32 == a1) {
                        if (v28 != v27) {
                            *(uint128_t *)local_58 = *(uint128_u *)v8;
                            *(uint128_u *)v8 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v8;
                        *(uint128_u *)v8 = *(uint128_u *)v27;
                        *(uint128_u *)v27 = *(uint128_t *)local_58;
                        v27 = (void *)v27 + 16;
                        v8 = (void *)v8 + 16;
                        v28 = (void *)v28 + 16;
                        v29 = a1;
                    } else {
                        v29 = (void *)v32 - 16;
                        if (v27 == a2) {
                            v36 = (void *)v8 - 16;
                            if (v32 != v8) {
                                *(uint128_t *)local_58 = *(uint128_u *)v29;
                                *(uint128_u *)v29 = *(uint128_u *)v36;
                                *(uint128_u *)v36 = *(uint128_t *)local_58;
                            }
                            *(uint128_t *)local_58 = *(uint128_u *)v36;
                            v28 = (void *)v28 - 16;
                            *(uint128_u *)v36 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = *(uint128_t *)local_58;
                            v8 = v36;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v27;
                            *(uint128_u *)v27 = *(uint128_u *)v29;
                            *(uint128_u *)v29 = *(uint128_t *)local_58;
                            v27 = (void *)v27 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v28)) {
                    sub_140a03670(v28, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_140a03670(a1, v8, a3);
                    v2 = a2;
                    a1 = v28;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v37 = (v1 >> 4) - 1;
        v38 = v37 >> 1;
        v39 = v1 >> 5;
        for (;;) {
            v40 = v39 - 1;
            v41 = (void *)a1 + (v40 << 4);
            v42 = *(uint32_u *)v41;
            *(uint32_u *)&local_58[8] = *(uint32_u *)(v41 + 12);
            *(uint64_u *)local_58 = *(uint64_u *)(v41 + 4);
            if (v39 > v38) {
                v43 = v40;
            } else {
                v44 = v40;
                do {
                    v45 = v44 << 1;
                    v46 = v45 + 2;
                    v43 = v45 + 1;
                    if (*(uint32_u *)((void *)a1 + (v46 << 4)) >= *(uint32_u *)((void *)a1 + (v43 << 4))) {
                        v43 = v46;
                    }
                    *(uint128_u *)((void *)a1 + (v44 << 4)) = *(uint128_u *)((void *)a1 + (v43 << 4));
                    v44 = v43;
                } while (v44 < v38);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v43 == v38) {
                *(uint128_u *)((void *)a1 + (v38 << 4)) = *(uint128_u *)((void *)a1 + (v37 << 4));
                v43 = v37;
            }
            if (v43 >= v39) {
                for (;;) {
                    v47 = (v43 - 1) >> 1;
                    v48 = (void *)a1 + (v47 << 4);
                    if (*(uint32_u *)v48 >= v42) break;
                    *(uint128_u *)((void *)a1 + (v43 << 4)) = *(uint128_u *)v48;
                    if (v47 < v39) {
                        v43 = v47;
                        break;
                    }
                    v43 = v47;
                }
            }
            v49 = (void *)a1 + (v43 << 4);
            *(uint32_u *)v49 = v42;
            *(uint64_u *)(v49 + 4) = *(uint64_u *)local_58;
            *(uint32_u *)(v49 + 12) = *(uint32_u *)&local_58[8];
            if (v39 > 1) {
                v39 = v40;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v50 = (void *)a2 - 16;
            v51 = v50->f0x0_32;
            *(uint32_u *)&local_58[8] = *(uint32_u *)((void *)a2 - 4);
            *(uint64_u *)local_58 = *(uint64_u *)((void *)a2 - 12);
            *(uint128_u *)v50 = *(uint128_u *)a1;
            v52 = (uint64_t)v50 - (uint64_t)a1;
            v53 = (v52 >> 4) - 1;
            v54 = v53 >> 1;
            if (v54 < 1) {
                v55 = 0;
            } else {
                v56 = 0;
                do {
                    v57 = v56 << 1;
                    v58 = v57 + 2;
                    v55 = v57 + 1;
                    if (*(uint32_u *)((void *)a1 + (v58 << 4)) >= *(uint32_u *)((void *)a1 + (v55 << 4))) {
                        v55 = v58;
                    }
                    *(uint128_u *)((void *)a1 + (v56 << 4)) = *(uint128_u *)((void *)a1 + (v55 << 4));
                    v56 = v55;
                } while (v56 < v54);
            }
            if (((uint8_t)v52 & 0x10) == 0 && v55 == v54) {
                *(uint128_u *)((void *)a1 + (v54 << 4)) = *(uint128_u *)((void *)a1 + (v53 << 4));
                v55 = v53;
            }
            if (v55 < 1) goto continue_b106;
            for (;;) {
                v59 = v55 - 1;
                v60 = v59 >> 1;
                v61 = (void *)a1 + (v60 << 4);
                if (*(uint32_u *)v61 >= v51) break;
                *(uint128_u *)((void *)a1 + (v55 << 4)) = *(uint128_u *)v61;
                if (v59 <= 1) {
                    v55 = 0;
                    break;
                }
                v55 = v60;
            }
        continue_b106:
            v62 = (void *)a1 + (v55 << 4);
            *(uint32_u *)v62 = v51;
            *(uint64_u *)(v62 + 4) = *(uint64_u *)local_58;
            *(uint32_u *)(v62 + 12) = *(uint32_u *)&local_58[8];
            if (v52 <= 16) {
                return;
            }
            a2 = v50;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v63 = a1;
    v64 = (void *)a1 + 16;
    for (;;) {
        v65 = v63->f0x10_32;
        *(uint32_u *)&local_58[8] = v64->f0xc_32;
        *(uint64_u *)local_58 = v64->f0x4_64;
        if (v65 >= a1->f0x0_32) {
            if (v65 >= *(uint32_u *)((void *)v64 - 16)) {
                v66 = v64;
            } else {
                v67 = v64;
                for (;;) {
                    v66 = (void *)v67 - 16;
                    *(uint128_u *)v67 = *(uint128_u *)v66;
                    if (v65 < *(uint32_u *)((void *)v67 - 32)) {
                        v67 = v66;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v64, (void *)v63 + 32);
            v66 = a1;
        }
        v66->f0x0_32 = v65;
        v66->f0x4_64 = *(uint64_u *)local_58;
        v66->f0xc_32 = *(uint32_u *)&local_58[8];
        if ((void *)&v64->f0x10_32 != a2) {
            v63 = v64;
            v64 = (void *)v64 + 16;
        } else {
            break;
        }
    }
    return;
}
