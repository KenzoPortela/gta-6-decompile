#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b56c0.h"

uint64_t sub_1455b56c0(struct s_1455b56c0_0 *a1, struct s_1455b56c0_1 *a2)
{
    void *rdi;
    uint64_t rax;
    uint64_t v1, v11, v14, v15, v17, v21, v25, v27, v28, v30, v32, v37, v38, v42, v48, v51, v52;
    uint32_t v2, v4, v10, v12, v31, v34, v40, v44, v47;
    uint8_t v3, v5, v8, v13, v19, v22, v23, v29, v35, v36, v39, v43, v45, v50;
    void *v6, *v9, *v16, *v18, *v20, *v24, *v26, *v46;
    struct s_1455b56c0_32 *v7;
    bool v33, v49;
    struct s_1455b56c0_33 *v41;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a2->f0x4_32;
        if (v2 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = a1->f0x0_8;
        v5 = a1->f0x14_8;
        v6 = (void *)a1->f0x18_64;
        v4 = a1->f0x10_32;
        v7 = (struct s_1455b56c0_32 *)a2->f0x8_64;
        v8 = a1->f0x2_8;
        v9 = (void *)a1->f0x28_64;
        v10 = a1->f0x30_32;
        v11 = a1->f0x8_64;
        v12 = a1->f0x20_32;
        v13 = v5 ^ 1;
        v14 = ((uint64_t)v2 << 4) + (uint64_t)v7;
        v15 = (uint64_t)v10 << 3;
        v16 = v9 + v15;
        v17 = (uint64_t)v12 << 2;
        v18 = v6 + v17;
        v19 = a1->f0x1_8 & 1;
        if (v19 == 0) {
            if (__builtin_expect(!!((v8 & 1) == 0), 1)) {
                if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v1 = 0;
                do {
                    if (v7->f0x0_8 != 1) goto continue_b62;
                    if (v12 == 0) {
                        v20 = v6;
                    } else {
                        v20 = v6;
                        v21 = v17;
                        while (*(uint32_u *)v20 != v7->f0x8_32) {
                            if (__builtin_expect(!!(v21 == 4), 0)) {
                                v20 = v18;
                                break;
                            }
                            v20 = v20 + 4;
                            v21 = v21 - 4;
                        }
                    }
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (v20 != v18));
                continue_b62:
                    v7 = (void *)v7 + 16;
                } while ((uint64_t)v7 != v14);
            } else {
                v1 = 0;
                do {
                    v22 = v7->f0x0_8;
                    if (v22 != 3) {
                        if (v22 != 1) goto continue_b32;
                        if ((v3 & 1) == 0) {
                            v23 = 0;
                        } else {
                            if (__builtin_expect(!!(v12 == 0), 0)) {
                                v24 = v6;
                            } else {
                                v24 = v6;
                                v25 = v17;
                                while (*(uint32_u *)v24 != v7->f0x8_32) {
                                    if (v25 == 4) {
                                        v24 = v18;
                                        break;
                                    }
                                    v24 = v24 + 4;
                                    v25 = v25 - 4;
                                }
                            }
                            v23 = v24 != v18;
                        }
                        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v23);
                    } else {
                        if (v10 == 0) {
                            v26 = v9;
                        } else {
                            v27 = v7->f0x8_64;
                            v26 = v9;
                            v28 = v15;
                            while (*(uint64_u *)v26 != v27) {
                                if (v28 == 8) {
                                    v26 = v16;
                                    break;
                                }
                                v26 = v26 + 8;
                                v28 = v28 - 8;
                            }
                        }
                        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (v26 != v16));
                    }
                continue_b32:
                    v7 = (void *)v7 + 16;
                } while ((uint64_t)v7 != v14);
            }
        } else {
            v1 = 0;
            do {
                v29 = v7->f0x0_8;
                if (__builtin_expect(!!(v29 != 3), 1)) {
                    if (v29 != 2) {
                        if (v29 != 0) {
                            if (v29 != 1) goto continue_b14;
                            if ((v3 & 1) == 0) goto L_1455b58dd;
                            if (v12 == 0) {
                                rdi = v6;
                                v30 = v29;
                            } else {
                                v31 = v7->f0x8_32;
                                rdi = v6;
                                v30 = v17;
                                while (*(uint32_u *)rdi != v31) {
                                    v32 = v30 - 4;
                                    if (v30 == 4) {
                                        rdi = v18;
                                        v30 = v32;
                                        break;
                                    }
                                    rdi = rdi + 4;
                                    v30 = v32;
                                }
                            }
                            v33 = rdi == v18;
                            goto L_b12;
                        }
                        v34 = v7->f0xc_32;
                        v35 = 1;
                        if (v34 != 0 && (v5 & (v34 == 0x1c2b2213)) == 0) {
                            v35 = (v34 == 0x6d155a1b) & v13;
                        }
                        v36 = (v4 == v7->f0x8_32) & v35;
                        rdi = (void *)(uint64_t)v35;
                    } else {
                        v36 = v11 == v7->f0x8_64;
                    }
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v36);
                    goto continue_b14;
                }
                if ((v8 & 1) != 0) {
                    if (v10 == 0) {
                        rdi = v9;
                        v30 = v29;
                    } else {
                        v37 = v7->f0x8_64;
                        rdi = v9;
                        v30 = v15;
                        while (*(uint64_u *)rdi != v37) {
                            v38 = v30 - 8;
                            if (v30 == 8) {
                                rdi = v16;
                                v30 = v38;
                                break;
                            }
                            rdi = rdi + 8;
                            v30 = v38;
                        }
                    }
                    v33 = rdi == v16;
                L_b12:
                    v39 = !v33;
                    goto L_b13;
                }
            L_1455b58dd:
                v39 = 0;
            L_b13:
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v39);
            continue_b14:
                v7 = (void *)v7 + 16;
            } while ((uint64_t)v7 != v14);
        }
        if (((uint8_t)v1 & 1) == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v40 = a2->f0x14_32;
        if (v40 == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v41 = (struct s_1455b56c0_33 *)a2->f0x18_64;
        v42 = ((uint64_t)v40 << 4) + (uint64_t)v41;
        for (;;) {
            v43 = v41->f0x0_8;
            if (v43 <= 3) {
                switch ((uint64_t)v43) {
                case 0:
                    if (v19 == 0) goto L_b84;
                    v44 = v41->f0xc_32;
                    if ((((v44 == 0x1c2b2213) & v5) | (v44 == 0)) != 0) {
                        v45 = 1;
                    } else {
                        v45 = (v44 == 0x6d155a1b) & v13;
                    }
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((v45 ^ 1) | (v4 != v41->f0x8_32)));
                    goto L_b84;
                case 1:
                    if ((v3 & 1) != 0) {
                        if (v12 == 0) {
                            v46 = v6;
                        } else {
                            v47 = v41->f0x8_32;
                            v46 = v6;
                            v48 = v17;
                            while (*(uint32_u *)v46 != v47) {
                                if (v48 == 4) {
                                    v46 = v18;
                                    break;
                                }
                                v46 = v46 + 4;
                                v48 = v48 - 4;
                            }
                        }
                        v49 = v46 == v18;
                        goto L_b78;
                    }
                    break;
                case 2:
                    if (v19 != 0) {
                        v50 = v11 == v41->f0x8_64;
                        goto L_b83;
                    }
                    break;
                case 3:
                    if ((v8 & 1) != 0) {
                        if (v10 == 0) {
                            v46 = v9;
                        } else {
                            v51 = v41->f0x8_64;
                            v46 = v9;
                            v52 = v15;
                            while (*(uint64_u *)v46 != v51) {
                                if (v52 == 8) {
                                    v46 = v16;
                                    break;
                                }
                                v46 = v46 + 8;
                                v52 = v52 - 8;
                            }
                        }
                        v49 = v46 == v16;
                        goto L_b78;
                    }
                    break;
                default:
                    __unreachable();
                }
                v50 = 0;
                goto L_b83;
            L_b78:
                v50 = !v49;
            L_b83:
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (v50 ^ 1));
            }
        L_b84:
            v41 = (void *)v41 + 16;
            if ((uint64_t)v41 == v42) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
