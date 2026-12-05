#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140094900.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140a079f0.h"
#include "unsorted/140a07a60.h"
#include "unsorted/140a07ae0.h"
#include "unsorted/140d07580.h"
#include "unsorted/1445d6250.h"
#include "unsorted/1451fa680.h"
#include "unsorted/14544b360.h"

void sub_140b5ca40(struct s_140b5ca40_0 *a1)
{
    if (a1->f0xa_16 == 0) {
        sub_140b5ca60(((struct s_140b5ca60_0 *)(a1))); return;
    }
    a1->f0x9_8 = 255;
    sub_1445d8890(a1); return;
}

void sub_140b5ca60(struct s_140b5ca60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11, v12, v13, v17, v18, v19, v20;
    uint32_t v5, v8, v14;
    void *v6, *v15, *v16;
    struct s_140b5ca60_32 *v9;
    uint8_t local_40[16];

    a1->f0x10_64 = 0;
    v1 = a1->f0x40_64;
    v2 = 0xfffffffffffffe80;
    v3 = 0;
    while (v1 != v3) {
        v4 = v3 > 15 ? a1->f0x48_64 + v2 : (uint64_t)a1 + v2 + 480;
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (v5 != 2) goto continue_b5;
            sub_140b5cd40(a1, v3);
            v6 = *(ptr_u *)(v4 + 8);
            if (v6 == NULL) goto continue_b5;
            v7 = VCALL(v6, 5)(v6);
        } else {
            v7 = *(uint8_t *)(v4 + 16);
        }
        a1->f0x10_64 = a1->f0x10_64 + v7;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 24;
    }
    v8 = a1->f0x28_32;
    if (__builtin_expect(!!(v8 != 2), 0)) {
        if (v8 == 0) {
            sub_140b5d6c0(((struct s_140094bc0_1 *)(a1->f0x30_64)), a1, a1->f0x10_64); return;
        }
        if (v8 != 1) {
            return;
        }
        v9 = (struct s_140b5ca60_32 *)a1->f0x30_64;
        v10 = a1->f0x40_64;
        sub_1445d6440(v9, a1->f0x10_64 + v9->f0x8_64);
        if (v10 == 0) {
            return;
        }
        v11 = 0xfffffffffffffe80;
        v12 = 0;
        do {
            v13 = v12 > 15 ? a1->f0x48_64 + v11 : (uint64_t)a1 + v11 + 480;
            v14 = *(uint32_u *)v13;
            if (!(v14 == 2)) {
                if (v14 != 0) goto continue_b22;
                v16 = *(ptr_u *)(v13 + 8);
                v17 = *(uint8_t *)(v13 + 16);
            } else {
                v15 = *(ptr_u *)(v13 + 8);
                if (v15 == NULL) goto continue_b22;
                VCALL(v15, 4)(v15, local_40);
                v16 = *(ptr_u *)local_40;
                v17 = *(uint64_u *)&local_40[8];
            }
            sub_1445d6a30(v9, v16, v17);
        continue_b22:
            v12 = v12 + 1;
            v11 = v11 + 24;
        } while (v10 != v12);
    } else {
        v18 = a1->f0x30_64;
        VCALL(a1, 1)(a1, v18, a1->f0x38_64);
        v19 = a1->f0x10_64;
        v20 = a1->f0x38_64 - 1;
        *(uint8_t *)(v18 + (v20 >= v19 ? v19 : v20)) = 0;
    }
    return;
}

void class_146639ab0::vf1(struct s_140b5cbe0_1 *a2, uint64_t a3)
{
    int64_t v1, v2, v3, v7, v9, v10;
    struct s_140b5cbe0_32 *v4;
    uint32_t v5;
    struct s_140b5cbe0_33 *v6, *v8, *v11;
    uint8_t local_50[16];

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x40_64;
    if (v1 == 0) {
        return;
    }
    v2 = 1;
    v3 = 0xfffffffffffffe80;
    for (;;) {
        v4 = (struct s_140b5cbe0_32 *)(v2 - 1 > 15 ? this->f0x48_64 + v3 : (uint64_t)this + v3 + 480);
        v5 = v4->f0x0_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (v5 != 2) goto L_b7;
            v6 = (struct s_140b5cbe0_33 *)v4->f0x8_64;
            if (v6 == NULL) goto L_b7;
            VCALL(v6, 4)(v6, local_50);
            v7 = *(uint64_u *)&local_50[8];
            v8 = ((struct s_140b5cbe0_33 *)(*(ptr_u *)local_50));
            v9 = a3 < v7 ? a3 : v7;
            if (__builtin_expect(!!(v9 != 3), 0)) {
                if (__builtin_expect(!!(v9 == 2), 0)) {
                    a2->f0x0_16 = v8->f0x0_16;
                } else if (v9 == 1) {
                    a2->f0x0_8 = v8->f0x0_8;
                } else {
                    memcpy(a2, v8, v9);
                }
            } else {
                a2->f0x2_8 = v8->f0x2_8;
                a2->f0x0_16 = v8->f0x0_16;
            }
        } else {
            v10 = v4->f0x10_8;
            v11 = (struct s_140b5cbe0_33 *)v4->f0x8_64;
            v9 = a3 < v10 ? a3 : v10;
            if (__builtin_expect(!!(v9 != 1), 0)) {
                if (__builtin_expect(!!((uint32_t)v9 != 6), 1)) {
                    memcpy(a2, v11, v9);
                } else {
                    a2->f0x4_16 = v11->f0x4_16;
                    a2->f0x0_32 = v11->f0x0_32;
                }
            } else {
                a2->f0x0_8 = v11->f0x0_8;
            }
        }
        a3 = a3 - v9;
        a2 = ((struct s_140b5cbe0_1 *)(((char *)((void *)a2)) + v9));
    L_b7:
        if (a3 == 0) {
            return;
        }
        if (v2 < v1) {
            v2 = v2 + 1;
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    return;
}

struct s_140b5cd00_1 *sub_140b5cd00(struct class_14663bf00 *a1, struct s_140b5cd00_1 *a2)
{
    uint64_t v1;

    v1 = a1->vt->vf5__purecall(a1);
    a2->f0x0_64 = a1->f0x28_64;
    a2->f0x8_64 = v1;
    return a2;
}

void *class_146639910::vf5()
{
    return ((char *)((void *)this)) - this->f0x28_64 + 92;
}

uint64_t sub_140b5cd40(struct s_140b5cd40_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v5, v6, v7, v12, v13, v15, v16, v17, v18, v20, v21, v22, v26, v28, v29, v30, v32,
        v34, v35, v37, v38, v39, v40, v44, v46, v47, v48, v50, v51, v55;
    void *v2, *v9, *v11, *v14, *v19, *v24, *v25, *v31, *v33, *v36, *v42, *v43, *v49, *v52, *v53, *v54,
        *v60, *v61, *v62;
    struct s_140b5cd40_32 *v4;
    uint32_t v8, v23, v41;
    int8_t v10, v27, v45, v58;
    struct s_140b5cd40_33 *v56, *v57, *v59;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (a2 << 3) + (a2 << 4);
    v2 = ((char *)((void *)a1)) + v1;
    v3 = a2 < 16 ? (uint64_t)v2 + 96 : a1->f0x48_64 + v1 - 384;
    if (__builtin_expect(!!(*(uint32_u *)v3 != 2), 1)) {
        return v3;
    }
    v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(v3 + 8)));
    v3 = VCALL(v4, 6)(v4);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        local_89 = v3;
        if (((uint8_t)v3 & 2) != 0) {
            if (a2 != 0x100000000) {
                v5 = a2 * 24 - 408;
                v6 = a2 - 1;
                for (;;) {
                    v7 = v6 > 15 ? a1->f0x48_64 + v5 : (uint64_t)a1 + v5 + 480;
                    v8 = *(uint32_u *)v7;
                    if (v8 == 2) {
                        v9 = *(ptr_u *)(v7 + 8);
                        if (((uint8_t)VCALL(v9, 6)(v9)   & 4) == 0) {
                            if (((uint8_t)VCALL(v9, 6)(v9)   & 8) != 0) {
                                if ((uint32_t)VCALL(v9, 11)(v9)   == 2) goto L_b76;
                            }
                            sub_140b5cd40(a1, v6);
                            VCALL(v9, 4)(v9, local_50);
                            if ((uint8_t)sub_1445d8810(*(uint64_u *)local_50, *(uint64_u *)&local_50[8]) != 0) {
                                v10 = 0;
                                goto L_b50;
                            }
                            VCALL(v9, 4)(v9, local_88);
                            v11 = (void *)v4->f0x0_64;
                            v12 = (uint64_t)local_88;
                            v3 = ((fn_t)*(uint64_u *)(((char *)(v11)) + 56))(v4, v12);
                            goto L_b5;
                        }
                    L_b76:
                        *(ptr_u *)local_88 = ((ptr_u)("stub"));
                        *(uint64_u *)&local_88[8] = 4;
                        v13 = (uint64_t)local_88;
                        v14 = (void *)v4->f0x0_64;
                        v3 = ((fn_t)*(uint64_u *)(((char *)(v14)) + 56))(v4, v13);
                        goto L_b5;
                    }
                    if (v8 != 0) {
                        v10 = 0;
                    } else {
                        v15 = *(uint8_t *)(v7 + 16);
                        v16 = *(uint64_u *)(v7 + 8);
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v15;
                        v17 = sub_1445d8810(v16, v15);
                        if (__builtin_expect(!!((uint8_t)v17 != 0), 1)) {
                            v10 = (uint8_t)v17 ^ 1;
                        } else {
                            VCALL(v4, 7)(v4, local_88);
                            v10 = (uint8_t)v17 ^ 1;
                        }
                    }
                L_b50:
                    if (v6 == 0x100000000) break;
                    if (v10 == 0) {
                        v5 = v5 - 24;
                        v6 = v6 - 1;
                    } else {
                        break;
                    }
                }
                if (v10 != 0) {
                    v3 = v6 + 0xfffffffeffffffff;
                    goto L_b5;
                }
                *(uint128_t *)local_88 = 0;
                v18 = (uint64_t)local_88;
                v19 = (void *)v4->f0x0_64;
            } else {
                *(uint128_t *)local_88 = 0;
                v18 = (uint64_t)local_88;
                v19 = (void *)v4->f0x0_64;
            }
            v3 = ((fn_t)*(uint64_u *)(((char *)(v19)) + 56))(v4, v18);
        }
    L_b5:
        if (__builtin_expect(!!((local_89 & 1) != 0), 1)) {
            if (a2 != 0x100000000) {
                v20 = a2 * 24 - 408;
                v21 = a2 - 1;
                for (;;) {
                    v22 = v21 > 15 ? a1->f0x48_64 + v20 : (uint64_t)a1 + v20 + 480;
                    v23 = *(uint32_u *)v22;
                    if (v23 == 2) {
                        v24 = *(ptr_u *)(v22 + 8);
                        VCALL(v24, 6)(v24);
                        sub_140b5cd40(a1, v21);
                        VCALL(v24, 4)(v24, local_60);
                        if ((uint8_t)sub_1445d8810(*(uint64_u *)local_60, *(uint64_u *)&local_60[8]) == 0) {
                            VCALL(v24, 4)(v24, local_88);
                            v25 = (void *)v4->f0x0_64;
                            v26 = (uint64_t)local_88;
                            v3 = ((fn_t)*(uint64_u *)(((char *)(v25)) + 56))(v4, v26);
                            goto L_b6;
                        }
                        v27 = 0;
                    } else if (v23 != 0) {
                        v27 = 0;
                    } else {
                        v28 = *(uint8_t *)(v22 + 16);
                        v29 = *(uint64_u *)(v22 + 8);
                        *(uint64_u *)local_88 = v29;
                        *(uint64_u *)&local_88[8] = v28;
                        v30 = sub_1445d8810(v29, v28);
                        if (__builtin_expect(!!((uint8_t)v30 == 0), 0)) {
                            VCALL(v4, 7)(v4, local_88);
                        }
                        v27 = (uint8_t)v30 ^ 1;
                    }
                    if (v21 == 0x100000000) break;
                    if (v27 == 0) {
                        v20 = v20 - 24;
                        v21 = v21 - 1;
                    } else {
                        break;
                    }
                }
                if (v27 != 0) {
                    v3 = v21 + 0xfffffffeffffffff;
                } else {
                    *(uint128_t *)local_88 = 0;
                    v31 = (void *)v4->f0x0_64;
                    v32 = (uint64_t)local_88;
                    v3 = ((fn_t)*(uint64_u *)(((char *)(v31)) + 56))(v4, v32);
                }
            } else {
                *(uint128_t *)local_88 = 0;
                v33 = (void *)v4->f0x0_64;
                v34 = (uint64_t)local_88;
                v3 = ((fn_t)*(uint64_u *)(((char *)(v33)) + 56))(v4, v34);
            }
        }
    L_b6:
        if ((local_89 & 4) != 0) {
            v35 = a1->f0x40_64;
            *(uint64_u *)&local_88[16] = v35;
            if (a2 + 1 >= v35) {
                *(uint128_t *)local_88 = 0;
                v36 = (void *)v4->f0x0_64;
                v37 = (uint64_t)local_88;
                v3 = ((fn_t)*(uint64_u *)(((char *)(v36)) + 72))(v4, v37);
            } else {
                v38 = a2 + 2;
                v39 = a2 * 24 - 360;
                do {
                    v40 = v38 - 1;
                    v3 = v40 > 15 ? a1->f0x48_64 + v39 : (uint64_t)a1 + v39 + 480;
                    v41 = *(uint32_u *)v3;
                    if (v41 == 2) {
                        v42 = *(ptr_u *)(v3 + 8);
                        VCALL(v42, 6)(v42);
                        sub_140b5cd40(a1, v40);
                        VCALL(v42, 4)(v42, local_70);
                        v3 = sub_1445d8810(*(uint64_u *)local_70, *(uint64_u *)&local_70[8]);
                        if ((uint8_t)v3 == 0) {
                            VCALL(v42, 4)(v42, local_88);
                            v43 = (void *)v4->f0x0_64;
                            v44 = (uint64_t)local_88;
                            v3 = ((fn_t)*(uint64_u *)(((char *)(v43)) + 72))(v4, v44);
                            goto L_b7;
                        }
                        v45 = 0;
                    } else if (v41 != 0) {
                        v45 = 0;
                    } else {
                        v46 = *(uint8_t *)(v3 + 16);
                        v47 = *(uint64_u *)(v3 + 8);
                        *(uint64_u *)local_88 = v47;
                        *(uint64_u *)&local_88[8] = v46;
                        v48 = sub_1445d8810(v47, v46);
                        if ((uint8_t)v48 != 0) {
                            v3 = v48;
                        } else {
                            v3 = VCALL(v4, 9)(v4, local_88);
                        }
                        v45 = (uint8_t)v48 ^ 1;
                    }
                    if (v38 >= *(uint64_u *)&local_88[16]) break;
                    v38 = v38 + 1;
                    v39 = v39 + 24;
                } while (v45 == 0);
                if (v45 == 0) {
                    *(uint128_t *)local_88 = 0;
                    v49 = (void *)v4->f0x0_64;
                    v50 = (uint64_t)local_88;
                    v3 = ((fn_t)*(uint64_u *)(((char *)(v49)) + 72))(v4, v50);
                }
            }
        }
    L_b7:
        if (__builtin_expect(!!((local_89 & 8) != 0), 1)) {
            v3 = VCALL(v4, 11)(v4);
            if ((uint32_t)v3 == 1) {
                v51 = a1->f0x48_64 + v1 - 408;
                v3 = (uint64_t)v2 + 72;
                for (;;) {
                    if (a2 == 0x100000000) goto L_b8;
                    a2 = a2 - 1;
                    v52 = (void *)(a2 < 16 ? v3 : v51);
                    if (__builtin_expect(!!(*(uint32_u *)v52 == 2), 1)) {
                        v53 = (void *)0x100000000;
                        v54 = *(ptr_u *)(((char *)(v52)) + 8);
                        VCALL(v54, 6)(v54, v53, v52);
                        break;
                    }
                    v51 = v51 - 24;
                    v3 = v3 - 24;
                }
            } else {
                if ((uint32_t)v3 == 3) {
                    v3 = VCALL(v4, 12)(v4);
                    v55 = a1->f0x40_64;
                    if (v55 == 0) goto L_b8;
                    a2 = 0;
                    v56 = (struct s_140b5cd40_33 *)(a1->f0x48_64 - 384);
                    v57 = ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 96));
                    v58 = 0;
                    do {
                        v59 = a2 < 16 ? v57 : v56;
                        if (v59->f0x0_32 != 2) goto continue_b74;
                        if (__builtin_expect(!!(v58 == (uint8_t)v3), 0)) {
                            v54 = (void *)v59->f0x8_64;
                            goto L_b68;
                        }
                        v58 = v58 + 1;
                    continue_b74:
                        a2 = a2 + 1;
                        v56 = ((struct s_1400262f0_0 *)(((char *)((void *)v56)) + 24));
                        v57 = ((struct s_1400262f0_0 *)(((char *)((void *)v57)) + 24));
                    } while (v55 != a2);
                    goto L_b8;
                }
                if ((uint32_t)v3 != 2) goto L_b8;
                v3 = a1->f0x40_64;
                v60 = (void *)(a1->f0x48_64 + v1 - 360);
                v61 = ((char *)(v2)) + 120;
                for (;;) {
                    a2 = a2 + 1;
                    if (a2 >= v3) goto L_b8;
                    v62 = a2 < 16 ? v61 : v60;
                    v60 = ((char *)(v60)) + 24;
                    if (*(uint32_u *)v62 == 2) {
                        v54 = *(ptr_u *)(((char *)(v62)) + 8);
                        VCALL(v54, 6)(v54, v60, v62);
                        break;
                    }
                    v61 = ((char *)(v61)) + 24;
                }
            }
        L_b68:
            sub_140b5cd40(a1, a2);
            v3 = VCALL(v4, 13)(v4, v54);
        }
    L_b8:
        if (v4->f0x10_8 == 0) {
            v3 = VCALL(v4, 3)(v4);
        }
    } else if (v4->f0x10_8 == 0) {
        return VCALL(v4, 3)(v4);
    }
    return v3;
}

void class_146639910::vf3()
{
    uint64_t v1, v3, v12;
    uint8_t v2, v16, v18, v21, v22, v30;
    uint32_t v4, v9, v10, v17;
    void *v5, *v7, *v8, *v23, *v24, *v25, *v28;
    uint32_t v6;
    uint64_t v11, v13, v14, v15, v19, v20, v26, v27, v29;

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = this->f0x38_64;
    if ((((this->f0x20_8 & 0x1f) == 0) & (v1 == 0)) == 0) {
        v2 = this->f0x34_8;
        if ((v2 & 2) != 0) {
            v3 = -v1;
            sub_1445d7cb0(((struct s_140a07ae0_0 *)(((char *)((void *)this)) + 32)), ((char *)((void *)this)) + 64, v3 < 0 ? v1 : v3, this->f0x30_32 & 0x1f);
        } else {
            v4 = this->f0x30_32 & 0x1f;
            if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
                v5 = ((char *)((void *)this)) + 64;
            } else {
                v6 = -(uint32_t)v1;
                v5 = ((char *)((void *)this)) + 64;
                v1 = v6 < 0 ? (uint32_t)v1 : (uint32_t)v6;
            }
            sub_140b5d5b0(((struct s_140a07ae0_0 *)(((char *)((void *)this)) + 32)), v5, v1, v4);
        }
    }
    v7 = ((char *)((void *)this)) + 92;
    v8 = ((char *)(v7)) - this->f0x28_64;
    for (;;) {
        v9 = this->f0x20_32;
        v10 = v9 & 0x1f;
        if ((uint64_t)v8 >= v10) break;
        v11 = this->f0x28_64 - 1;
        this->f0x28_64 = v11;
        *(uint8_t *)v11 = 48;
        v8 = ((char *)(v8)) + 1;
    }
    if (v10 == 0) {
        this->f0x24_8 = (this->f0x24_8 & 0x80) | 0x20;
    }
    v12 = this->f0x38_64;
    if (v12 < 0) {
        v13 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if ((this->f0x24_8 & 0x7f) == 48) {
            v14 = (uint64_t)v7 - this->f0x28_64;
            if (v14 < (uint64_t)(int32_t)(((v9 >> 5) & 0x1f) - (((this->f0x26_8 & 2) >> 1) | ((int8_t)this->f0x25_8 < 0)))) {
                do {
                    v14 = v14 + 1;
                    v15 = this->f0x28_64 - 1;
                    v16 = (int8_t)(this->f0x24_8 << 1) >> 1;
                    this->f0x28_64 = v15;
                    *(uint8_t *)v15 = v16;
                } while (v14 < (uint64_t)(int32_t)(((this->f0x20_32 >> 5) & 0x1f) - (((this->f0x26_8 & 2) >> 1) | ((int8_t)this->f0x25_8 < 0))));
                v13 = this->f0x38_64 >> 63;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1445d8230)(this, v13,   &v12);
    } else {
        v17 = this->f0x30_32 & 0x1f;
        if ((v17 == 16 || v17 == 8) && v12 != 0) {
            v18 = this->f0x26_8;
            if ((v18 & 8) != 0) {
                v12 = this->f0x28_64;
                if (v17 == 16) {
                    v19 = v12 - 1;
                    this->f0x28_64 = v19;
                    *(uint8_t *)v19 = ((~v18 & 1) << 5) | 0x58;
                    v12 = this->f0x28_64;
                }
                v20 = v12 - 1;
                this->f0x28_64 = v20;
                *(uint8_t *)v20 = 48;
            }
        }
    }
    v21 = this->f0x26_8;
    v22 = v21;
    if (__builtin_expect(!!((v21 & 2) != 0 && (int8_t)this->f0x25_8 > -1), 0)) {
        this->f0x24_8 = (this->f0x24_8 & 0x80) | 0x20;
        if ((this->f0x34_8 & 1) != 0 && (int64_t)this->f0x38_64 >= 0) {
            v23 = (void *)this->f0x28_64;
            v24 = ((char *)(v23)) - 1;
            this->f0x28_64 = (uint64_t)v24;
            *(uint8_t *)v24 = 32;
            v22 = this->f0x26_8;
        }
    }
    v25 = (void *)this->f0x28_64;
    v26 = (this->f0x20_32 >> 5) & 0x1f;
    v27 = (uint64_t)v7 - (uint64_t)v25;
    if ((v22 & 4) != 0) {
        if (v27 >= v26) {
            this->f0x10_8 = 1;
            return;
        }
        v28 = ((char *)(v7)) - v26;
        memmove(v28, v25, v27);
        this->f0x28_64 = (uint64_t)v28;
        while (v27 < ((this->f0x20_32 >> 5) & 0x1f)) {
            *(uint8_t *)(((char *)((void *)this)) - v26 + v27 + 92) = (int8_t)(this->f0x24_8 << 1) >> 1;
            v27 = v27 + 1;
        }
    } else if (v27 < v26) {
        for (;;) {
            v27 = v27 + 1;
            v29 = this->f0x28_64 - 1;
            v30 = (int8_t)(this->f0x24_8 << 1) >> 1;
            this->f0x28_64 = v29;
            *(uint8_t *)v29 = v30;
            if (v27 >= ((this->f0x20_32 >> 5) & 0x1f)) break;
        }
    }
    this->f0x10_8 = 1;
    return;
}

uint64_t sub_140b5d5b0(struct s_140b5d5b0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v3;
    void *v5, *v8, *v10;
    uint8_t v7, v9;

    v1 = (a1->f0x6_8 & 1) != 0 ? (uint64_t)"0123456789ABCDEF" : (uint64_t)"0123456789abcdef";
    if ((uint32_t)(a4 - 17) < 0xfffffff1) {
        return (uint64_t)"0123456789ABCDEF";
    }
    v2 = a3;
    v3 = (uint32_t)a4 != 10 ? 1000 : ((a1->f0x5_8 & 0x7f) == 0 ? (uint32_t)1000 : 3);
    v4 = 1000;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        if (v5 == a2) break;
        v4 = v2 / (uint32_t)a4;
        v6 = v2 % (uint32_t)a4;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v7 = a1->f0x5_8;
            v8 = ((char *)(v5)) - 1;
            a1->f0x8_64 = (uint64_t)v8;
            *(uint8_t *)v8 = (int8_t)(v7 << 1) >> 1;
            v5 = (void *)a1->f0x8_64;
            v3 = 3;
        }
        v9 = *(uint8_t *)(v1 + v6);
        v10 = ((char *)(v5)) - 1;
        a1->f0x8_64 = (uint64_t)v10;
        *(uint8_t *)v10 = v9;
        if (v2 >= (uint32_t)a4) {
            v2 = v4;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return v4;
}

struct class_146639ab0 *class_146639ab0::ctor(struct s_140001830_35 *a2)
{
    uint64_t v1;

    this->vt = ((struct class_146639ab0_vtbl *)((void *)&g_146639ab0));
    this->f0x8_16 = 37;
    this->f0xa_32 = 0xffff0000;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    v1 = ((uint64_t)this + 487) & 0xfffffffffffffff8;
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)a2;
    this->f0x38_64 = a2->f0x10_64;
    this->f0x1e0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x3e8_64 = v1 + 8;
    this->f0x3f0_64 = (uint64_t)this - v1 + 992;
    return this;
}

void sub_140b5d6c0(struct s_140b5d6c0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    uint32_t v4;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = ((uint64_t)(sub_140d07580(sub_1451fa680(((struct s_1400262f0_0 *)(a1))), a3, 0)));
    VCALL(a2, 1)(a2, v2 + 12, a3);
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | v2;
    v3 = ((char *)(v1)) + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, v1); return;
    }
    return;
}

void class_146639ab0::sub_140b5d740(void *a2)
{
    void *v1;
    struct class_146639910 *v2, *v3;
    int64_t v4;

    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (__builtin_expect(!!(this->f0x3f0_64 < 96), 0)) {
            v1 = (void *)this->f0x1e0_64;
            if (v1 == NULL) {
                v1 = *(ptr_u *)&g_14abcc310;
            }
            v2 = (struct class_146639910 *)VCALL(v1, 9)(v1, 96, 8, 0);
        } else {
            v2 = (struct class_146639910 *)this->f0x3e8_64;
            v3 = (struct class_146639910 *)((((uint64_t)v2 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)this;
            this->f0x3f0_64 = v4 - 488 < 513 ? 1000 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_146639910 *)(v2))->ctor_2(this, *(uint32_u *)a2);
        }
        sub_140a079f0(this, v2, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}

struct class_146639910 *class_146639910::ctor_2(struct class_146639ab0 *a2, uint32_t a3)
{
    struct class_146639910 *self = this;
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_146639910));
    self->f0x18_64 = (uint64_t)&g_146639990;
    self->f0x30_32 = (self->f0x30_32 & 0xffffffe0) | 0xa;
    self->f0x34_8 = self->f0x34_8 & 0xfc;
    self->f0x38_64 = a3;
    self->f0x28_64 = (uint64_t)&self->f0x5c_8;
    self->f0x5c_8 = 0;
    return self;
}

void *class_146639ab0::dtor()
{
    uint64_t v1, v3, v5, v6;
    void *v2, *v4, *v7, *v8;

    this->vt = ((struct class_146639ab0_vtbl *)((void *)&g_146639ab0));
    v1 = this->f0x40_64;
    if (v1 == 0) {
        v2 = (void *)&g_146639ab0;
        v3 = this->f0x48_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14abcc310;
            return ((void *)(VCALL(v4, 12)(v4, v3)));
        }
        return v2;
    }
    v5 = 0xfffffffffffffe80;
    v6 = 0;
    do {
        v2 = (void *)(v6 > 15 ? this->f0x48_64 + v5 : (uint64_t)this + v5 + 480);
        if (*(uint32_u *)v2 != 2 || *(uint8_t *)(((char *)(v2)) + 16) != 1) goto continue_b7;
        v7 = *(ptr_u *)(((char *)(v2)) + 8);
        if (v7 == NULL) goto continue_b7;
        v2 = (void *)VCALL(v7, 0)(v7, 0);
        if (__builtin_expect(!!((uint64_t)this + 488 > (uint64_t)v7 || (uint64_t)this + 1000 <= (uint64_t)v7), 0)) {
            v8 = *(ptr_u *)&g_14abcc310;
            v2 = (void *)VCALL(v8, 12)(v8, v7);
        }
    continue_b7:
        v6 = v6 + 1;
        v5 = v5 + 24;
    } while (v1 != v6);
    v3 = this->f0x48_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14abcc310;
        return ((void *)(VCALL(v4, 12)(v4, v3)));
    }
    return v2;
}
