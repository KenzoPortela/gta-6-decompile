#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0d870.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141e0d870(struct s_141e0d870_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r11;
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v18, v26, v28, v32, v36, v37, v40, v41, v42,
        v45, v47, v74;
    void *v2, *v9, *v16, *v17, *v19, *v30, *v31, *v33, *v34, *v38, *v44, *v48, *v50, *v54, *v57, *v60,
        *v63, *v64, *v67;
    int64_t v3, v15, v21, v22, v23, v24, v25, v27, v29, v35;
    uint8_t v10, v20, v39, v43, v46, v49, v51, v52, v53, v55, v56, v61, v62, v65, v66, v71;
    struct s_141e0d870_0 *v58, *v59, *v69, *v70, *v72, *v73;
    bool v68;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint8_t *)v9;
                    *(uint64_u *)&local_58[7] = *(uint64_u *)(v9 + 8);
                    *(uint64_u *)local_58 = *(uint64_u *)(v9 + 1);
                    if (v3 > (int64_t)v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (*(uint8_t *)((void *)a1 + (v14 << 4)) >= *(uint8_t *)((void *)a1 + (v11 << 4))) {
                                v11 = v14;
                            }
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v11 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v11 >= v3), 0)) {
                        for (;;) {
                            v15 = (int64_t)(v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 4);
                            if (*(uint8_t *)v16 >= v10) break;
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                goto continue_b66;
                            }
                            v11 = v15;
                        }
                    }
                continue_b66:
                    v17 = (void *)a1 + (v11 << 4);
                    *(uint8_t *)v17 = v10;
                    v18 = *(uint64_u *)&local_58[7];
                    *(uint64_u *)(v17 + 1) = *(uint64_u *)local_58;
                    *(uint64_u *)(v17 + 8) = v18;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v19 = a2 - 16;
                    v20 = *(uint8_t *)v19;
                    *(uint64_u *)&local_58[7] = *(uint64_u *)(a2 - 8);
                    *(uint64_u *)local_58 = *(uint64_u *)(a2 - 15);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v21 = (uint64_t)v19 - (uint64_t)a1;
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
                            if (*(uint8_t *)((void *)a1 + (v27 << 4)) >= *(uint8_t *)((void *)a1 + (v24 << 4))) {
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
                    if (v24 < 1) goto continue_b104;
                    for (;;) {
                        v28 = v24 - 1;
                        v29 = v28 >> 1;
                        v30 = (void *)a1 + (v29 << 4);
                        if (*(uint8_t *)v30 >= v20) break;
                        *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)v30;
                        if (v28 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v29;
                    }
                continue_b104:
                    v31 = (void *)a1 + (v24 << 4);
                    *(uint8_t *)v31 = v20;
                    v32 = *(uint64_u *)&local_58[7];
                    *(uint64_u *)(v31 + 1) = *(uint64_u *)local_58;
                    *(uint64_u *)(v31 + 8) = v32;
                    a2 = v19;
                } while (v21 > 16);
                return;
            }
            v33 = a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 > 40) {
                v36 = (uint64_t)(v35 + 1) >> 3;
                v37 = v36 << 4;
                v38 = (void *)a1 + v37;
                v39 = *(uint8_t *)v38;
                if (v39 >= a1->f0x0_8) {
                    v40 = (rbp & 0xffffffffffffff00) | v39;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v40 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v38;
                }
                v41 = v36 << 5;
                v42 = v41 + (uint64_t)a1;
                if (*(uint8_t *)v42 < (uint8_t)v40) {
                    *(uint128_u *)v42 = *(uint128_u *)v38;
                    *(uint128_t *)local_58 = *(uint128_u *)v42;
                    *(uint128_u *)v38 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v38 < a1->f0x0_8) {
                        *(uint128_t *)local_58 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v43 = *(uint8_t *)v34;
                v44 = v34 - v37;
                if (v43 >= *(uint8_t *)v44) {
                    rbp = (v40 & 0xffffffffffffff00) | v43;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_t *)local_58;
                    rbp = (v40 & 0xffffffffffffff00) | *(uint8_t *)v34;
                }
                v45 = v37 + (uint64_t)v34;
                if (*(uint8_t *)v45 < (uint8_t)rbp) {
                    *(uint128_u *)v45 = *(uint128_u *)v34;
                    *(uint128_t *)local_58 = *(uint128_u *)v45;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    v46 = *(uint8_t *)v34;
                    rbp = (rbp & 0xffffffffffffff00) | v46;
                    if (v46 < *(uint8_t *)v44) {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = *(uint128_t *)local_58;
                    }
                }
                v47 = -v36 << 4;
                v48 = v33 + v47;
                v49 = *(uint8_t *)v48;
                v50 = v33 - v41;
                if (v49 >= *(uint8_t *)v50) {
                    v51 = v49;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_u *)v50;
                    *(uint128_u *)v50 = *(uint128_t *)local_58;
                    v51 = *(uint8_t *)v48;
                }
                if (*(uint8_t *)v33 < v51) {
                    *(uint128_u *)v33 = *(uint128_u *)v48;
                    *(uint128_t *)local_58 = *(uint128_u *)v33;
                    *(uint128_u *)v48 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v48 < *(uint8_t *)v50) {
                        *(uint128_t *)local_58 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_t *)local_58;
                    }
                }
                v52 = *(uint8_t *)v34;
                if (v52 >= *(uint8_t *)v38) {
                    v53 = v52;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_t *)local_58;
                    v53 = *(uint8_t *)v34;
                }
                if (*(uint8_t *)v48 >= v53) {
                    v54 = v34;
                } else {
                    *(uint128_u *)v48 = *(uint128_u *)v34;
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v34 >= *(uint8_t *)v38) {
                        v54 = v34;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_t *)local_58;
                        v54 = v34;
                    }
                }
            } else {
                v55 = *(uint8_t *)v34;
                if (v55 < a1->f0x0_8) {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v56 = *(uint8_t *)v34;
                } else {
                    v56 = v55;
                }
                if (*(uint8_t *)v33 >= v56) {
                    v54 = v34;
                } else {
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    *(uint128_t *)local_58 = *(uint128_u *)v33;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v34 < a1->f0x0_8) {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v54 = v34;
                    } else {
                        v54 = v34;
                    }
                }
            }
            while ((uint64_t)v54 > (uint64_t)a1) {
                v57 = v54 - 16;
                if (*(uint8_t *)v54 != *(uint8_t *)v57) break;
                v54 = v57;
            }
            v58 = v34 + 16;
            while ((uint64_t)v58 < (uint64_t)a2) {
                if (*(uint8_t *)v54 != v58->f0x0_8) break;
                v58 = (void *)v58 + 16;
            }
            v59 = v58;
            v60 = v54;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v58 < (uint64_t)a2), 0)) {
                    v61 = *(uint8_t *)v54;
                    v62 = v58->f0x0_8;
                    if (v61 >= v62) {
                        if (v61 > v62) goto L_141e0d9f3;
                        if (v58 != v59) {
                            *(uint128_t *)local_58 = *(uint128_u *)v59;
                            *(uint128_u *)v59 = *(uint128_u *)v58;
                            *(uint128_u *)v58 = *(uint128_t *)local_58;
                        }
                        v59 = (void *)v59 + 16;
                    }
                    v58 = (void *)v58 + 16;
                    continue;
                }
            L_141e0d9f3:
                if ((uint64_t)v60 <= (uint64_t)a1) {
                    v63 = v60;
                    v64 = v54;
                } else {
                    do {
                        v65 = *(uint8_t *)v54;
                        rbp = (rbp & 0xffffffffffffff00) | v65;
                        v63 = v60 - 16;
                        v66 = *(uint8_t *)v63;
                        if (v66 >= v65) {
                            if (v66 > v65) {
                                v63 = v60;
                                v64 = v54;
                                goto L_b35;
                            }
                            v67 = v54 - 16;
                            if (v60 == v54) {
                                v54 = v67;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v67;
                                *(uint128_u *)v63 = *(uint128_t *)local_58;
                                *(uint128_u *)v67 = *(uint128_u *)v63;
                                v54 = v67;
                            }
                        }
                        v60 = v63;
                    } while ((uint64_t)v60 > (uint64_t)a1);
                    v64 = v54;
                }
            L_b35:
                v68 = v58 != a2;
                if (!v68 && v63 == a1) break;
                if (__builtin_expect(!!(!(v63 == a1)), 0)) {
                    v60 = v63 - 16;
                    if (v68) {
                        *(uint128_t *)local_58 = *(uint128_u *)v58;
                        *(uint128_u *)v58 = *(uint128_u *)v60;
                        *(uint128_u *)v60 = *(uint128_t *)local_58;
                        v58 = (void *)v58 + 16;
                        v54 = v64;
                    } else {
                        v54 = v64 - 16;
                        if (v63 != v64) {
                            *(uint128_t *)local_58 = *(uint128_u *)v60;
                            *(uint128_u *)v60 = *(uint128_u *)v54;
                            *(uint128_u *)v54 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v54;
                        v59 = (void *)v59 - 16;
                        *(uint128_u *)v54 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_t *)local_58;
                    }
                } else {
                    if (v59 != v58) {
                        *(uint128_t *)local_58 = *(uint128_u *)v64;
                        *(uint128_u *)v64 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v64;
                    *(uint128_u *)v64 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = *(uint128_t *)local_58;
                    v58 = (void *)v58 + 16;
                    v54 = v64 + 16;
                    v59 = (void *)v59 + 16;
                    v60 = v63;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v64 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                sub_141e0d870(v59, a2, a3);
                v2 = v64;
                a2 = v64;
                v59 = a1;
            } else {
                sub_141e0d870(a1, v64, a3);
                v2 = a2;
                a1 = v59;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v59;
                break;
            }
            r11 = __clobbered_r11;
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_8 == a2) {
        return;
    }
    v69 = a1;
    v70 = (void *)a1 + 16;
    for (;;) {
        v71 = v69->f0x10_8;
        *(uint64_u *)local_58 = v69->f0x11_64;
        *(uint64_u *)&local_58[7] = v69->f0x18_64;
        if (v71 < a1->f0x0_8) {
            sub_140301860(a1, v70, (void *)v69 + 32);
            v72 = a1;
        } else if (v71 >= *(uint8_t *)((void *)v70 - 16)) {
            v72 = v70;
        } else {
            v73 = v70;
            for (;;) {
                v72 = (void *)v73 - 16;
                *(uint128_u *)v73 = *(uint128_u *)v72;
                if (v71 < *(uint8_t *)((void *)v73 - 32)) {
                    v73 = v72;
                } else {
                    break;
                }
            }
        }
        v72->f0x0_8 = v71;
        v74 = *(uint64_u *)&local_58[7];
        v72->f0x1_64 = *(uint64_u *)local_58;
        v72->f0x8_64 = v74;
        if ((void *)&v70->f0x10_8 == a2) {
            return;
        }
        v69 = v70;
        v70 = (void *)v70 + 16;
    }
}
