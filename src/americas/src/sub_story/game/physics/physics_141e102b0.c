#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e102b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141e102b0(struct s_141e102b0_0 *a1, struct s_141e102b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v20, v27, v29, v36, v37, v42, v43, v48,
        v76;
    struct s_141e102b0_1 *v2, *v19, *v34, *v57, *v62, *v68, *v70, *v71, *v72;
    int64_t v3, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v9, *v17, *v18, *v31, *v32, *v33, *v38, *v39, *v45, *v46, *v49, *v50, *v52, *v53;
    uint16_t v10, v21, v40, v41, v44, v47, v51, v54, v55, v56, v58, v59, v63, v64, v66, v67, v75;
    struct s_141e102b0_0 *v60, *v61, *v73, *v74, *v77, *v78;
    bool v65, v69;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint16_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    *(uint16_u *)&local_58[4] = *(uint16_u *)(v9 + 14);
                    *(uint32_u *)local_58 = *(uint32_u *)(v9 + 10);
                    if (v3 > (int64_t)v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (*(uint16_u *)((void *)a1 + (v15 << 4) + 8) <= *(uint16_u *)((void *)a1 + (v12 << 4) + 8)) {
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
                    if (__builtin_expect(!!((int64_t)v12 >= v3), 1)) {
                        for (;;) {
                            v16 = (int64_t)(v12 - 1) >> 1;
                            v17 = (void *)a1 + (v16 << 4);
                            if (*(uint16_u *)(v17 + 8) <= v10) break;
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                goto continue_b62;
                            }
                            v12 = v16;
                        }
                    }
                continue_b62:
                    v18 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v18 = v11;
                    *(uint16_u *)(v18 + 8) = v10;
                    *(uint32_u *)(v18 + 10) = *(uint32_u *)local_58;
                    *(uint16_u *)(v18 + 14) = *(uint16_u *)&local_58[4];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v19 = (void *)a2 - 16;
                    v20 = *(uint64_u *)v19;
                    v21 = *(uint16_u *)((void *)a2 - 8);
                    *(uint16_u *)&local_58[4] = *(uint16_u *)((void *)a2 - 2);
                    *(uint32_u *)local_58 = *(uint32_u *)((void *)a2 - 6);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (*(uint16_u *)((void *)a1 + (v28 << 4) + 8) <= *(uint16_u *)((void *)a1 + (v25 << 4) + 8)) {
                                v25 = v28;
                            }
                            *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b101;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)a1 + (v30 << 4);
                        if (*(uint16_u *)(v31 + 8) <= v21) break;
                        *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                        if (__builtin_expect(!!(v29 <= 1), 1)) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b101:
                    v32 = (void *)a1 + (v25 << 4);
                    *(uint64_u *)v32 = v20;
                    *(uint16_u *)(v32 + 8) = v21;
                    *(uint32_u *)(v32 + 10) = *(uint32_u *)local_58;
                    *(uint16_u *)(v32 + 14) = *(uint16_u *)&local_58[4];
                    a2 = v19;
                } while (v22 > 16);
                return;
            }
            v33 = (void *)a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 > 40) {
                v36 = (uint64_t)(v35 + 1) >> 3;
                v37 = v36 << 4;
                v38 = (void *)a1 + v37;
                v39 = v38 + 8;
                v40 = *(uint16_u *)v39;
                if (v40 <= a1->f0x8_16) {
                    v41 = v40;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v41 = *(uint16_u *)v39;
                }
                v42 = v36 << 5;
                v43 = v42 + (uint64_t)a1;
                if (*(uint16_u *)(v43 + 8) > v41) {
                    *(uint128_u *)v43 = *(uint128_u *)v38;
                    *(uint128_t *)local_58 = *(uint128_u *)v43;
                    *(uint128_u *)v38 = *(uint128_t *)local_58;
                    if (*(uint16_u *)v39 > a1->f0x8_16) {
                        *(uint128_t *)local_58 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v44 = v34->f0x8_16;
                v45 = (void *)v34 - v37;
                v46 = v45 + 8;
                if (v44 <= *(uint16_u *)v46) {
                    v47 = v44;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = *(uint128_t *)local_58;
                    v47 = v34->f0x8_16;
                }
                v48 = v37 + (uint64_t)v34;
                if (*(uint16_u *)(v48 + 8) > v47) {
                    *(uint128_u *)v48 = *(uint128_u *)v34;
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (v34->f0x8_16 > *(uint16_u *)v46) {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = *(uint128_t *)local_58;
                    }
                }
                v49 = v33 + (-v36 << 4);
                v50 = v49 + 8;
                v51 = *(uint16_u *)v50;
                v52 = v33 - v42;
                v53 = v52 + 8;
                if (v51 <= *(uint16_u *)v53) {
                    v54 = v51;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v49;
                    *(uint128_u *)v49 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = *(uint128_t *)local_58;
                    v54 = *(uint16_u *)v50;
                }
                if (*(uint16_u *)((void *)a2 - 8) > v54) {
                    *(uint128_u *)v33 = *(uint128_u *)v49;
                    *(uint128_t *)local_58 = *(uint128_u *)v33;
                    *(uint128_u *)v49 = *(uint128_t *)local_58;
                    if (*(uint16_u *)v50 > *(uint16_u *)v53) {
                        *(uint128_t *)local_58 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = *(uint128_t *)local_58;
                    }
                }
                v55 = v34->f0x8_16;
                if (v55 <= *(uint16_u *)v39) {
                    v56 = v55;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_t *)local_58;
                    v56 = v34->f0x8_16;
                }
                if (*(uint16_u *)v50 <= v56) {
                    v57 = v34;
                } else {
                    *(uint128_u *)v49 = *(uint128_u *)v34;
                    *(uint128_t *)local_58 = *(uint128_u *)v49;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (v34->f0x8_16 <= *(uint16_u *)v39) {
                        v57 = v34;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_t *)local_58;
                        v57 = v34;
                    }
                }
            } else {
                v58 = v34->f0x8_16;
                if (v58 > a1->f0x8_16) {
                    *(uint128_t *)local_58 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v59 = v34->f0x8_16;
                } else {
                    v59 = v58;
                }
                if (*(uint16_u *)((void *)a2 - 8) > v59) {
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    *(uint128_t *)local_58 = *(uint128_u *)v33;
                    *(uint128_u *)v34 = *(uint128_t *)local_58;
                    if (v34->f0x8_16 <= a1->f0x8_16) {
                        v57 = v34;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v57 = v34;
                    }
                } else {
                    v57 = v34;
                }
            }
            while ((uint64_t)v57 > (uint64_t)a1) {
                if (v57->f0x8_16 != *(uint16_u *)((void *)v57 - 8)) break;
                v57 = (void *)v57 - 16;
            }
            v60 = (void *)v34 + 16;
            while ((uint64_t)v60 < (uint64_t)a2) {
                if (v57->f0x8_16 != v60->f0x8_16) break;
                v60 = (void *)v60 + 16;
            }
            v61 = v60;
            v62 = v57;
            for (;;) {
                if ((uint64_t)v60 < (uint64_t)a2) {
                    v63 = v57->f0x8_16;
                    v64 = v60->f0x8_16;
                    v65 = v63 < v64;
                    if (__builtin_expect(!!(v63 <= v64), 0)) {
                        if (v65) goto L_141e1042b;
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
            L_141e1042b:
                if ((uint64_t)v62 > (uint64_t)a1) {
                    do {
                        v66 = *(uint16_u *)((void *)v62 - 8);
                        v67 = v57->f0x8_16;
                        v68 = (void *)v62 - 16;
                        v69 = v66 < v67;
                        if (v66 <= v67) {
                            if (v69) goto L_b37;
                            v70 = (void *)v57 - 16;
                            if (v62 == v57) {
                                v57 = v70;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v70;
                                *(uint128_u *)v70 = *(uint128_u *)v68;
                                *(uint128_u *)v68 = *(uint128_t *)local_58;
                                v57 = v70;
                            }
                        }
                        v62 = v68;
                    } while ((uint64_t)v62 > (uint64_t)a1);
                    v62 = v68;
                }
            L_b37:
                if ((void *)v60 == a2 && (void *)v62 == a1) break;
                if (!((void *)v62 != a1)) {
                    if (v61 != v60) {
                        *(uint128_u *)v57 = *(uint128_u *)v61;
                        *(uint128_t *)local_58 = *(uint128_u *)v57;
                        *(uint128_u *)v61 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = *(uint128_u *)v60;
                    *(uint128_u *)v60 = *(uint128_t *)local_58;
                    v60 = (void *)v60 + 16;
                    v57 = (void *)v57 + 16;
                    v61 = (void *)v61 + 16;
                } else {
                    v71 = (void *)v62 - 16;
                    if ((void *)v60 == a2) {
                        v72 = (void *)v57 - 16;
                        if (v62 != v57) {
                            *(uint128_t *)local_58 = *(uint128_u *)v71;
                            *(uint128_u *)v71 = *(uint128_u *)v72;
                            *(uint128_u *)v72 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v72;
                        v61 = (void *)v61 - 16;
                        *(uint128_u *)v61 = *(uint128_t *)local_58;
                        *(uint128_u *)v72 = *(uint128_u *)v61;
                        v57 = v72;
                        v62 = v71;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v60;
                        *(uint128_u *)v60 = *(uint128_u *)v71;
                        *(uint128_u *)v71 = *(uint128_t *)local_58;
                        v60 = (void *)v60 + 16;
                        v62 = v71;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v57 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v61)) {
                sub_141e102b0(a1, v57, a3);
                v2 = a2;
                a1 = v61;
            } else {
                sub_141e102b0(v61, a2, a3);
                v2 = v57;
                a2 = v57;
                v61 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v61;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v73 = (void *)a1 + 16;
    v74 = a1;
    for (;;) {
        v75 = v74->f0x18_16;
        v76 = v74->f0x10_64;
        *(uint16_u *)&local_58[4] = v74->f0x1e_16;
        *(uint32_u *)local_58 = v74->f0x1a_32;
        if (v75 > a1->f0x8_16) {
            sub_140301860(a1, v73, (void *)v74 + 32);
            a1->f0x0_64 = v76;
            v77 = a1;
        } else {
            if (v75 > *(uint16_u *)((void *)v73 - 8)) {
                v78 = v73;
                for (;;) {
                    v77 = (void *)v78 - 16;
                    *(uint128_u *)v78 = *(uint128_u *)v77;
                    if (v75 <= *(uint16_u *)((void *)v78 - 24)) break;
                    v78 = v77;
                }
            } else {
                v77 = v73;
            }
            v77->f0x0_64 = v76;
        }
        v77->f0x8_16 = v75;
        v77->f0xa_32 = *(uint32_u *)local_58;
        v77->f0xe_16 = *(uint16_u *)&local_58[4];
        if ((void *)&v73->f0x10_64 != a2) {
            v74 = v73;
            v73 = (void *)v73 + 16;
        } else {
            break;
        }
    }
    return;
}
