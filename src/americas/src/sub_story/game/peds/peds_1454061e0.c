#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454061e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1454061e0(struct s_1454061e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v13, v15, v21, v28, v31, v32, v33, v36, v37, v39, v40, v42, v44,
        v45, v49, v53, v54, v57, v60, v62, v69, v74, v75, v76, v78, v79, v80, v83;
    void *v2, *v10, *v12, *v20, *v23, *v24, *v25, *v30, *v34, *v41, *v46, *v48, *v50, *v51, *v55, *v58,
        *v63, *v66, *v70, *v73, *v77;
    int64_t v3, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v27, v29, v35, v38, v43, v47, v52, v56, v59, v61, v67, v68, v71, v72;
    struct s_1454061e0_0 *v64, *v65, *v81, *v82, *v84, *v85;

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
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 4);
                            if (*(uint32_u *)(v10 + 16) < *(uint32_u *)(v10 + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v8 >= v3), 0)) {
                        for (;;) {
                            v11 = (int64_t)(v8 - 1) >> 1;
                            v12 = (void *)a1 + (v11 << 3);
                            if (*(uint32_u *)v12 >= (uint32_t)v7) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b90;
                            }
                            v8 = v11;
                        }
                    }
                continue_b90:
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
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
                    a2 = a2 - 8;
                    v13 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = a1->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (__builtin_expect(!!(v17 < 1), 0)) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = (void *)a1 + (v19 << 4);
                            if (*(uint32_u *)(v20 + 16) < *(uint32_u *)(v20 + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v19 << 3)) = *(uint64_u *)((void *)a1 + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)((void *)a1 + (v17 << 3)) = *(uint64_u *)((void *)a1 + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b108;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = (void *)a1 + (v22 << 3);
                        if (*(uint32_u *)v23 >= (uint32_t)v13) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b108:
                    *(uint64_u *)((void *)a1 + (v18 << 3)) = v13;
                } while (v14 > 8);
                return;
            }
            v24 = a2 - 8;
            v25 = (void *)a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (!(v26 < 41)) {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = (void *)a1 + v33;
                v35 = *(uint32_u *)v34;
                v36 = v32 >> 3;
                if (v35 < a1->f0x0_32) {
                    *(uint64_u *)v34 = a1->f0x0_64;
                    v37 = *(uint64_u *)v34;
                    v38 = *(uint32_u *)v34;
                    a1->f0x0_64 = v37;
                } else {
                    v38 = v35;
                }
                v39 = v36 << 1;
                v40 = v36 << 4;
                v41 = (void *)a1 + v40;
                if (*(uint32_u *)v41 < v38) {
                    *(uint64_u *)v41 = *(uint64_u *)v34;
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v34 = v42;
                    if (a1->f0x0_32 > (uint32_t)v42) {
                        a1->f0x0_64 = v42;
                        *(uint64_u *)v34 = a1->f0x0_64;
                    }
                }
                v43 = *(uint32_u *)v25;
                v44 = -v36;
                if (v43 < *(uint32_u *)(v25 - v33)) {
                    v45 = *(uint64_u *)v25;
                    v46 = v25 + (v44 << 3);
                    *(uint64_u *)v46 = v45;
                    *(uint64_u *)v25 = *(uint64_u *)v46;
                    v47 = *(uint32_u *)v25;
                } else {
                    v47 = v43;
                }
                v48 = v25 + v33;
                if (*(uint32_u *)v48 < v47) {
                    *(uint64_u *)v48 = *(uint64_u *)v25;
                    v49 = *(uint64_u *)v48;
                    *(uint64_u *)v25 = v49;
                    v50 = v25 + (v44 << 3);
                    if (*(uint32_u *)v50 > (uint32_t)v49) {
                        *(uint64_u *)v50 = v49;
                        *(uint64_u *)v25 = *(uint64_u *)v50;
                    }
                }
                v51 = v24 + (v44 << 3);
                v52 = *(uint32_u *)v51;
                v53 = -v39;
                if (v52 < *(uint32_u *)(v24 - v40)) {
                    v54 = *(uint64_u *)v51;
                    v55 = v24 + (v53 << 3);
                    *(uint64_u *)v51 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = v54;
                    v56 = *(uint32_u *)v51;
                } else {
                    v56 = v52;
                }
                if (*(uint32_u *)v24 < v56) {
                    v57 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = v57;
                    v58 = v24 + (v53 << 3);
                    if (*(uint32_u *)v58 > (uint32_t)v57) {
                        *(uint64_u *)v51 = *(uint64_u *)v58;
                        *(uint64_u *)v58 = v57;
                    }
                }
                v59 = *(uint32_u *)v25;
                if (v59 < *(uint32_u *)v34) {
                    v60 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v60;
                    v61 = *(uint32_u *)v25;
                } else {
                    v61 = v59;
                }
                if (*(uint32_u *)v51 < v61) {
                    v62 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v62;
                    if (*(uint32_u *)v34 <= (uint32_t)v62) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v62;
                        v30 = v25;
                    }
                } else {
                    v30 = v25;
                }
            } else {
                v27 = *(uint32_u *)v25;
                if (v27 < a1->f0x0_32) {
                    v28 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = a1->f0x0_64;
                    a1->f0x0_64 = v28;
                    v29 = *(uint32_u *)v25;
                } else {
                    v29 = v27;
                }
                if (__builtin_expect(!!(*(uint32_u *)v51 < v61), 0)) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v31;
                    if (a1->f0x0_32 <= (uint32_t)v31) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v63 = v30 - 8;
                if (*(uint32_u *)v30 != *(uint32_u *)v63) break;
                v30 = v63;
            }
            v64 = v25 + 8;
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (*(uint32_u *)v30 != v64->f0x0_32) break;
                v64 = (void *)v64 + 8;
            }
            v65 = v64;
            v66 = v30;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = *(uint32_u *)v30;
                    v68 = v64->f0x0_32;
                    if (v67 >= v68) {
                        if (v67 > v68) goto L_b24;
                        if (v64 != v65) {
                            v65->f0x0_64 = v64->f0x0_64;
                            v69 = v65->f0x0_64;
                            v64->f0x0_64 = v69;
                        }
                        v65 = (void *)v65 + 8;
                    }
                    v64 = (void *)v64 + 8;
                    continue;
                }
            L_b24:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v70 = v66;
                } else {
                    do {
                        v71 = *(uint32_u *)v30;
                        v70 = v66 - 8;
                        v72 = *(uint32_u *)v70;
                        if (__builtin_expect(!!(v72 >= v71), 0)) {
                            if (v72 > v71) {
                                v70 = v66;
                                goto L_b32;
                            }
                            v73 = v30 - 8;
                            if (v66 == v30) {
                                v30 = v73;
                            } else {
                                *(uint64_u *)v73 = *(uint64_u *)v70;
                                v74 = *(uint64_u *)v73;
                                *(uint64_u *)v70 = v74;
                                v30 = v73;
                            }
                        }
                        v66 = v70;
                    } while ((uint64_t)v66 > (uint64_t)a1);
                }
            L_b32:
                if (v64 == a2 && v70 == a1) break;
                if (v70 == a1) {
                    if (v65 != v64) {
                        v75 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v65->f0x0_64;
                        v65->f0x0_64 = v75;
                    }
                    v76 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v64->f0x0_64;
                    v64->f0x0_64 = v76;
                    v64 = (void *)v64 + 8;
                    v30 = v30 + 8;
                    v65 = (void *)v65 + 8;
                    v66 = v70;
                } else {
                    v66 = v70 - 8;
                    if (v64 == a2) {
                        v77 = v30 - 8;
                        v78 = *(uint64_u *)v77;
                        if (v70 != v30) {
                            v79 = *(uint64_u *)v66;
                            *(uint64_u *)v66 = v78;
                            *(uint64_u *)v77 = v79;
                            v78 = v79;
                        }
                        v65 = (void *)v65 - 8;
                        *(uint64_u *)v77 = v65->f0x0_64;
                        v65->f0x0_64 = v78;
                        v30 = v77;
                    } else {
                        v80 = v64->f0x0_64;
                        v64->f0x0_64 = *(uint64_u *)v66;
                        *(uint64_u *)v66 = v80;
                        v64 = (void *)v64 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v30 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v65)), 0)) {
                sub_1454061e0(a1, v30, a3);
                v2 = a2;
                a1 = v65;
            } else {
                sub_1454061e0(v65, a2, a3);
                v2 = v30;
                a2 = v30;
                v65 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v65;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v81 = a1;
    v82 = (void *)a1 + 8;
    for (;;) {
        v83 = v81->f0x8_64;
        if (__builtin_expect(!!(a1->f0x0_32 > (uint32_t)v83), 0)) {
            sub_14503ae80(a1, v82, (void *)v81 + 16);
            v84 = a1;
        } else if (*(uint32_u *)((void *)v82 - 8) <= (uint32_t)v83) {
            v84 = v82;
        } else {
            v85 = v82;
            for (;;) {
                v84 = (void *)v85 - 8;
                v85->f0x0_64 = v84->f0x0_64;
                if (*(uint32_u *)((void *)v85 - 16) > (uint32_t)v83) {
                    v85 = v84;
                } else {
                    break;
                }
            }
        }
        v84->f0x0_64 = v83;
        if ((void *)&v82->f0x8_64 != a2) {
            v81 = v82;
            v82 = (void *)v82 + 8;
        } else {
            break;
        }
    }
    return;
}
