#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411234c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140096210.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140465670.h"
#include "unsorted/1406e1b50.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140a809d0.h"
#include "unsorted/141087670.h"
#include "unsorted/1410876c0.h"
#include "unsorted/14138c620.h"
#include "unsorted/14277ceb0.h"
#include "unsorted/144dc06e0.h"

int8_t sub_1411234c0(struct s_1411234c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t v5, v6;

    v1 = (void *)a1 + 72;
    a1->f0xf8_8 = 0;
    if ((uint8_t)sub_1406e1c10(v1) != 0) {
        sub_141123550(v1, a1->f0x8_64 & 0xfffffffffffffff0, a1->f0x40_32);
        a1->f0xf8_8 = (uint8_t)sub_1406e1c10(v1);
    }
    v2 = (void *)a1 + 144;
    v3 = sub_1406e1c10(v2);
    if ((uint8_t)v3 != 0) {
        sub_141123760(v2, a1->f0x8_64 & 0xfffffffffffffff0, a1->f0x40_32);
        v4 = sub_1406e1c10(v2);
        v5 = (uint8_t)v4 | a1->f0xf8_8;
        a1->f0xf8_8 = v5;
        v6 = v5;
    } else {
        v6 = a1->f0xf8_8;
    }
    return v6 & 1;
}

void sub_141123550(struct s_141123550_0 *a1, struct s_140a809d0_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v14, v16, v18;
    bool v3, v15, v20, v24;
    struct s_141123550_32 *v4, *v7, *v8, *v11, *v12;
    struct s_141123550_34 *v9, *v10;
    uint64_t v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141123550_32 *)a1->f0x30_64;
            if (((a3 == 0) | (v4 == NULL)) != 0) {
                sub_140465670(a1); return;
            }
            v5 = a3 - 1;
            do {
                sub_140a809d0(a2, v4);
                v6 = (uint32_t)sub_1410876c0(*(uint32_u *)(v4->f0x38_64 + 16));
                v4->f0x48_32 = v6;
                v7 = (struct s_141123550_32 *)v4->f0x60_64;
                v8 = (struct s_141123550_32 *)a1->f0x30_64;
                if (v8 != v4) {
                    v9 = (struct s_141123550_34 *)a1->f0x38_64;
                    if ((void *)v9 != v4) {
                        *(ptr_u *)(v4->f0x68_64 + 96) = v7;
                        v7->f0x68_64 = v4->f0x68_64;
                        *(uint128_u *)&v4->f0x60_64 = 0;
                    } else {
                        a1->f0x38_64 = v9->f0x68_64;
                        v4->f0x68_64 = 0;
                        v10 = (struct s_141123550_34 *)a1->f0x38_64;
                        if (v10 != NULL) {
                            v10->f0x60_64 = 0;
                        }
                    }
                } else {
                    a1->f0x30_64 = v8->f0x60_64;
                    v4->f0x60_64 = 0;
                    v11 = (struct s_141123550_32 *)a1->f0x30_64;
                    if (v11 != NULL) {
                        v11->f0x68_64 = 0;
                    } else {
                        a1->f0x38_64 = 0;
                    }
                }
                a1->f0x40_64 = a1->f0x40_64 - 1;
                if (v6 != 0) {
                    v12 = (struct s_141123550_32 *)a1->f0x20_64;
                    if (v12 == NULL) {
                        a1->f0x20_64 = (uint64_t)v4;
                    } else {
                        v12->f0x50_64 = (uint64_t)v4;
                        v4->f0x58_64 = a1->f0x20_64;
                        a1->f0x20_64 = (uint64_t)v4;
                        if (a1->f0x18_64 != 0) goto L_b27;
                    }
                    a1->f0x18_64 = (uint64_t)v4;
                L_b27:
                    a1->f0x28_64 = a1->f0x28_64 + 1;
                }
                if (v7 == NULL) {
                    sub_140465670(a1); return;
                }
                v4 = v7;
                v5 = v5 - 1;
            } while (v5 != -1);
            sub_140465670(a1); return;
        }
        v13 = v1;
        v14 = a1->f0x0_32;
        v15 = v1 == v14;
        a1->f0x0_32 = v15 ? v1 + 0x10000 : v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v17 = a1->f0x10_64;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = a1->f0x10_64;
            } else {
                v19 = a1->f0x10_64;
                v20 = v17 == v19;
                a1->f0x10_64 = v20 ? v17 + -4294967296 : v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) goto L_b16;
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = a1->f0x10_64;
        do {
            local_60 = v22;
            for (; v22 <= 4294967295; v22 = local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_60) != 0) goto L_b16;
            }
            v23 = a1->f0x10_64;
            v24 = v22 == v23;
            a1->f0x10_64 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (local_60 != (uint64_t)v22);
    L_b16:
        v1 = v13;
    }
}

void sub_141123760(struct s_141123760_0 *a1, struct s_141123760_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23, v33, v35, v37;
    bool v3, v34, v39, v43;
    struct s_141123760_32 *v4, *v26, *v27, *v30, *v31;
    struct s_141123760_33 *v6, *v25;
    uint64_t v7, v21, v24, v32;
    void *v11, *v15;
    uint128_t v12, v16;
    struct s_141123760_34 *v28, *v29;
    int64_t v36, v38, v40, v41, v42;
    uint8_t local_88[24];
    uint128_t local_68;

    v1 = a1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141123760_32 *)a1->f0x30_64;
            if (((a3 == 0) | (v4 == NULL)) != 0) {
                sub_140465670(a1);
                return;
            }
            v5 = a3;
            do {
                v6 = (struct s_141123760_33 *)v4->f0x20_64;
                if (v6 == NULL) {
                    v4->f0x30_32 = 0;
                    v7 = 0;
                } else {
                    sub_140096210(local_88);
                    local_68 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_68, local_88);
                    *(uint32_u *)&local_88[16] = v4->f0x28_32;
                    v8 = v6->f0x0_32;
                    if (v8 == 0) {
                        if ((uint8_t)sub_14138c620(a2, local_88) == 0) goto L_b33;
                    } else {
                        if ((uint8_t)sub_14277cfe0(a2, local_88, v8) == 0) goto L_b33;
                        v9 = v6->f0x18_32;
                        if (v9 != 0) {
                            v10 = *(uint32_u *)&local_88[20];
                            v11 = (void *)v6->f0x20_64;
                            v12 = (uint8_t)v10 & 0x7f;
                            v13 = v10 >> 7;
                            for (;;) {
                                v14 = v13 & (v9 - 1);
                                v15 = v11 + (uint64_t)v14 * 144;
                                v16 = *(uint128_t *)v15;
                                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v17 != 0) {
                                    v18 = (uint16_t)v17;
                                    do {
                                        v19 = ctz32(v18);
                                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v10) goto continue_141123920;
                                        v20 = (v14 << 4) | v19;
                                        if (v20 == -1) goto break_b31;
                                        v21 = *(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20);
                                        sub_14277d390(a2->f0x9c_32, v21);
                                        goto L_b33;
                                    continue_141123920:
                                        v22 = (v18 - 1) & v18;
                                        v18 = v22;
                                    } while (v18 != 0);
                                }
                                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                                v13 = v14 + 1;
                            }
                        }
                    }
                break_b31:
                    v23 = v6->f0x28_32;
                    if (v23 != 0) {
                        v24 = v23;
                        sub_14277d390(a2->f0x9c_32, v24);
                    }
                L_b33:
                    v25 = (struct s_141123760_33 *)v4->f0x20_64;
                    if (v25 == NULL) {
                        v7 = 0;
                    } else {
                        v7 = sub_141087670(v25->f0x10_32, v25->f0x14_32);
                    }
                    v4->f0x30_32 = v7;
                }
                v26 = (struct s_141123760_32 *)v4->f0x48_64;
                v27 = (struct s_141123760_32 *)a1->f0x30_64;
                if (v27 != v4) {
                    v28 = (struct s_141123760_34 *)a1->f0x38_64;
                    if ((void *)v28 == v4) {
                        a1->f0x38_64 = v28->f0x50_64;
                        v4->f0x50_64 = 0;
                        v29 = (struct s_141123760_34 *)a1->f0x38_64;
                        if (v29 != NULL) {
                            v29->f0x48_64 = 0;
                        }
                    } else {
                        *(ptr_u *)(v4->f0x50_64 + 72) = v26;
                        v26->f0x50_64 = v4->f0x50_64;
                        *(uint128_u *)&v4->f0x48_64 = 0;
                    }
                } else {
                    a1->f0x30_64 = v27->f0x48_64;
                    v4->f0x48_64 = 0;
                    v30 = (struct s_141123760_32 *)a1->f0x30_64;
                    if (v30 != NULL) {
                        v30->f0x50_64 = 0;
                    } else {
                        a1->f0x38_64 = 0;
                    }
                }
                a1->f0x40_64 = a1->f0x40_64 - 1;
                if ((uint32_t)v7 != 0) {
                    v31 = (struct s_141123760_32 *)a1->f0x20_64;
                    if (v31 == NULL) {
                        a1->f0x20_64 = (uint64_t)v4;
                        a1->f0x18_64 = (uint64_t)v4;
                        a1->f0x28_64 = a1->f0x28_64 + 1;
                    } else {
                        v31->f0x38_64 = (uint64_t)v4;
                        v4->f0x40_64 = a1->f0x20_64;
                        a1->f0x20_64 = (uint64_t)v4;
                        if (a1->f0x18_64 != 0) {
                            a1->f0x28_64 = a1->f0x28_64 + 1;
                        } else {
                            a1->f0x18_64 = (uint64_t)v4;
                            a1->f0x28_64 = a1->f0x28_64 + 1;
                        }
                    }
                }
                if (v26 == NULL) {
                    sub_140465670(a1);
                    return;
                }
                v4 = v26;
                v5 = v5 - 1;
            } while (v5 != 0);
            sub_140465670(a1);
            return;
        }
        v32 = v1;
        v33 = a1->f0x0_32;
        v34 = v1 == v33;
        a1->f0x0_32 = v34 ? v1 + 0x10000 : v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v36 = a1->f0x10_64;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = a1->f0x10_64;
            } else {
                v38 = a1->f0x10_64;
                v39 = v36 == v38;
                a1->f0x10_64 = v39 ? v36 + -4294967296 : v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) {
                    v1 = v32;
                    goto continue_b1;
                }
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = a1->f0x10_64;
        do {
            *(uint64_u *)local_88 = v41;
            for (; v41 <= 4294967295; v41 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_88) != 0) {
                    v1 = v32;
                    goto continue_b1;
                }
            }
            v42 = a1->f0x10_64;
            v43 = v41 == v42;
            a1->f0x10_64 = v43 ? v41 + -4294967296 : v42;
            v41 = v43 ? v41 : v42;
        } while (*(uint64_u *)local_88 != (uint64_t)v41);
        v1 = v32;
    }
}
