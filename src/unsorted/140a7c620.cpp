#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a7c620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140017050.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140032130.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140047d40.h"
#include "unsorted/140048d80.h"
#include "unsorted/140054850.h"
#include "unsorted/14005c700.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140126f60.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140253860.h"
#include "unsorted/140321c30.h"
#include "unsorted/140346ea0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14044b290.h"
#include "unsorted/140a7c5b0.h"
#include "unsorted/140a7df00.h"
#include "unsorted/140d25920.h"
#include "unsorted/1412d8280.h"
#include "unsorted/141712b70.h"
#include "unsorted/14196db90.h"
#include "unsorted/1419ab1a0.h"
#include "unsorted/141f745b0.h"
#include "unsorted/144859640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/144f1e610.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451816e0.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1451dc740.h"
#include "unsorted/145647140.h"
#include "unsorted/1456eac20.h"
#include "unsorted/1456eac50.h"

void sub_140a7c620(struct s_140a7c620_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x71_8 == 0), 0)) {
        sub_140a7d320(a1); return;
    }
    sub_140a7d1e0(a1);
    a1->f0x3c_32 = (uint32_t)sub_140a7c780(a1);
    a1->f0x30_32 = *(uint32_u *)&g_14aa31abc;
    if (a1->f0x64_32 != 0 || a1->f0x54_32 != 0 || a1->f0x44_32 != 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 32))) != 0) {
            return;
        }
    }
    sub_1419ab1a0(a1); return;
}

void sub_140a7c690(struct class_146682880 *a1)
{
    int32_t v1, v6, v8, v9;
    void *v2, *v7, *v10;
    uint64_t v3, v11;
    struct s_140a7c690_32 *v4;
    struct s_1451dc740_0 *v5;

    v1 = a1->f0x6df8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x6df0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140a7c690_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        v5 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(v4->f0x8_64)));
        if (v5 != NULL) {
            if ((uint8_t)sub_1451dc740(v5, 1) != 0) goto L_b9;
        }
        if ((int32_t)v4->f0x1c_32 < 1) {
            sub_14485abb0(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 0x6df0)), v4->f0x0_32);
            v6 = a1->f0x6df8_32;
            if (v6 < 1) {
                v3 = 0;
                goto L_b15;
            }
            v7 = (void *)a1->f0x6df0_64;
            v3 = 0;
            for (;;) {
                v4 = ((struct s_140a7c690_32 *)(*(ptr_u *)(((char *)(v7)) + (v3 << 3))));
                if (v4 != NULL) goto L_b15;
                v3 = v3 + 1;
                if ((uint64_t)v6 == v3) {
                    return;
                }
            }
        }
    L_b9:
        v4 = (struct s_140a7c690_32 *)v4->f0x20_64;
        if (v4 == NULL) {
            v8 = a1->f0x6df8_32;
            v9 = v3 + 1;
            if (v9 < v8) {
                v10 = (void *)a1->f0x6df0_64;
                v11 = (int64_t)v9 + 1;
                for (;;) {
                    v4 = ((struct s_140a7c690_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
                    if (v4 != NULL) break;
                    if ((int64_t)v11 < v8) {
                        v11 = v11 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v11 - 1;
            }
        }
    L_b15:
        if (v4 == NULL) break;
    }
    return;
}

int32_t sub_140a7c780(void *a1)
{
    struct s_145181870_0 *v1;
    uint32_t v2;
    struct s_140a7c780_32 *v3;

    v1 = (struct s_145181870_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 32)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140a7c780_32 *)sub_145181870(v1, 12, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x120_32;
        }
    }
    return v2;
}

void sub_140a7c7c0(void)
{
    if (*(uint32_u *)&g_149e70920 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70920)));
    }
    if (*(uint32_u *)&g_149e70938 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70938)));
    }
    if (*(uint32_u *)&g_149e70950 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70950)));
    }
    if (*(uint32_u *)&g_149e70968 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70968)));
    }
    if (*(uint32_u *)&g_149e70980 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70980)));
    }
    if (*(uint32_u *)&g_149e70998 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70998)));
    }
    if (*(uint32_u *)&g_149e709b0 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e709b0)));
    }
    if (*(uint32_u *)&g_149e709c8 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e709c8)));
    }
    if (*(uint32_u *)&g_149e709e0 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e709e0)));
    }
    if (*(uint32_u *)&g_149e709f8 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e709f8)));
    }
    if (*(uint32_u *)&g_149e70a10 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70a10)));
    }
    if (*(uint32_u *)&g_149e70a28 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70a28)));
    }
    if (*(uint32_u *)&g_149e70a40 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70a40)));
    }
    if (*(uint32_u *)&g_149e70a58 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70a58)));
    }
    if (*(uint32_u *)&g_149e70a70 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70a70)));
    }
    if (*(uint32_u *)&g_149e70a88 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70a88)));
    }
    if (*(uint32_u *)&g_149e70aa0 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70aa0)));
    }
    if (*(uint32_u *)&g_149e70ab8 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70ab8)));
    }
    if (*(uint32_u *)&g_149e70ad0 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70ad0)));
    }
    if (*(uint32_u *)&g_149e70ae8 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70ae8)));
    }
    if (*(uint32_u *)&g_149e70b00 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b00)));
    }
    if (*(uint32_u *)&g_149e70b18 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b18)));
    }
    if (*(uint32_u *)&g_149e70b30 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b30)));
    }
    if (*(uint32_u *)&g_149e70b48 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b48)));
    }
    if (*(uint32_u *)&g_149e70b60 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b60)));
    }
    if (*(uint32_u *)&g_149e70b78 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b78)));
    }
    if (*(uint32_u *)&g_149e70b90 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70b90)));
    }
    if (*(uint32_u *)&g_149e70ba8 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70ba8)));
    }
    if (*(uint32_u *)&g_149e70bc0 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70bc0)));
    }
    if (*(uint32_u *)&g_149e70bd8 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70bd8)));
    }
    if (*(uint32_u *)&g_149e70bf0 != 0) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70bf0)));
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e70c08 != 0), 0)) {
        sub_140a7cb90(((struct s_1401808c0_33 *)(&g_149e70c08))); return;
    }
    return;
}

int32_t sub_140a7cb90(struct s_140a7cb90_0 *a1)
{
    uint32_t v1, v5, v8, v12, v13;
    void *v2, *v9;
    uint64_t v3, v10, v16;
    struct s_140a7cb90_32 *v4;
    int32_t v6;
    int64_t v7;
    struct s_140a7cb90_33 *v11;
    struct s_140a7cb90_34 *v14;
    uint8_t v15;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 != NULL && v4->f0x10_32 != 0) {
                sub_140a7cc60(((struct class_146682a00 *)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
        v5 = a1->f0xc_32;
        v6 = v5 - 1;
        if (__builtin_expect(!!(v6 >= 0), 0)) {
            v7 = (uint64_t)(uint32_t)v6 + 1;
            v8 = v5;
            for (;;) {
                v9 = (void *)a1->f0x10_64;
                v10 = (uint64_t)v9 + (v7 << 3) - 8;
                v11 = ((struct s_140003340_34 *)(*(ptr_u *)v10));
                if (v11 == NULL || v11->f0x10_32 != 0) goto continue_b10;
                if (__builtin_expect(!!((uint32_t)v7 != v8), 0)) {
                    *(uint64_u *)v10 = *(uint64_u *)(((char *)(v9)) + ((uint64_t)(v8 - 1) << 3));
                    v8 = a1->f0xc_32;
                }
                v12 = v8 - 1;
                a1->f0xc_32 = v12;
                v8 = v12;
            continue_b10:
                if (v7 > 1) {
                    v7 = v7 - 1;
                } else {
                    break;
                }
            }
        }
    }
    v13 = a1->f0x0_32;
    if (v13 != 0) {
        v14 = (struct s_140a7cb90_34 *)sub_144f61f30(v13);
        if (v14 != NULL) {
            v15 = v14->f0x344_8;
            if (v15 != 7) {
                return ((uint64_t)v14 & 0xffffffffffffff00) | v15;
            }
        }
    }
    v16 = sub_140a7cd00(a1->f0xc_32, ((void *)(a1->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)v16 == 0), 1)) {
        return v16;
    }
    return sub_140a7def0(a1);
}

void sub_140a7cc60(struct s_140a7cc60_0 *a1)
{
    VCALL(a1, 2)(a1);
    if (__builtin_expect(!!((uint8_t)VCALL(a1, 6)(a1)   != 0), 0)) {
        sub_14196db90(a1); return;
    }
    return;
}

int8_t sub_140a7cc90(struct s_140a7cc90_0 *a1)
{
    return (int32_t)a1->f0x20_32 < 1;
}

void class_1466e5870::vf2()
{
    if (__builtin_expect(!!((uint8_t)this->vt->vf4(this)   == 0 && this->f0x41_8 == 0), 0)) {
        sub_140a7df00(this); return;
    }
    return;
}

int8_t sub_140a7ccd0(struct s_140a7ccd0_0 *a1)
{
    return a1->f0x40_8;
}

uint64_t class_1466e57b0::vf6()
{
    uint64_t rax;
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)this->f0x20_32 < 1), 0)) {
        v1 = (void *)this->f0x28_64;
        if (v1 != NULL) {
            return VCALL(v1, 7)(v1);
        }
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140a7cd00(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140a7cd00_32 *v3;

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL && v3->f0x10_32 != 0) {
            return 0;
        }
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return v1;
}

void class_1466e57b0::vf2()
{
    void *v1, *v2, *v3, *v5, *v7, *v9, *v10, *v13, *v14, *v17, *v18, *v19, *v22, *v23, *v25, *v27, *v29,
        *v30, *v33, *v34, *v37, *v38, *v40, *v42, *v44, *v45, *v48, *v49;
    uint32_t v4, v8, v24, v28, v39, v43;
    uint64_t v6, v11, v15, v16, v20, v21, v26, v31, v35, v36, v41, v46;
    struct s_1450cb0e0_0 *v12, *v32, *v47;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)this->vt->vf4(this)   == 0), 1)) {
        if (this->f0x30_8 == 0) {
            sub_140a7d0b0(((void *)(this->f0x28_64)));
        }
    } else {
        v1 = (void *)this->f0x28_64;
        if (v1 != NULL) {
            if (this->f0x31_8 == 1) {
                VCALL(v1, 10)(v1);
                this->f0x31_8 = 0;
            }
            if (__builtin_expect(!!(this->f0x32_8 == 1), 0)) {
                v2 = (void *)this->f0x28_64;
                VCALL(v2, 13)(v2);
                this->f0x32_8 = 0;
                this->f0x38_8 = 1;
            }
            if (this->f0x33_8 == 1) {
                v3 = (void *)this->f0x28_64;
                VCALL(v3, 16)(v3);
                this->f0x33_8 = 0;
                this->f0x38_8 = 0;
            }
            if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
                if (this->f0x37_8 != 1) {
                    v4 = this->f0x44_32;
                    if (v4 == 0) {
                        this->f0x34_8 = 0;
                    } else {
                        v5 = (void *)this->f0x48_64;
                        v6 = 0;
                        do {
                            v7 = (void *)this->f0x28_64;
                            VCALL(v7, 9)(v7, *(uint64_u *)(((char *)(v5)) + v6));
                            v6 = v6 + 8;
                        } while ((uint64_t)v4 << 3 != v6);
                        v8 = this->f0x44_32;
                        if (v8 == 0) {
                            v9 = ((char *)((void *)this)) + 68;
                            *(uint32_u *)v9 = 0;
                            this->f0x34_8 = 0;
                        } else {
                            v10 = (void *)this->f0x48_64;
                            v11 = (uint64_t)v8 << 3;
                            do {
                                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
                                if (v12 != NULL) {
                                    sub_1450cb0e0(v12, v10);
                                }
                                *(uint64_u *)v10 = 0;
                                v10 = ((char *)(v10)) + 8;
                                v11 = v11 - 8;
                            } while (v11 != 0);
                            v13 = ((char *)((void *)this)) + 68;
                            *(uint32_u *)v13 = 0;
                            this->f0x34_8 = 0;
                        }
                    }
                } else if (this->f0x54_32 == 0) {
                    v14 = ((char *)((void *)this)) + 84;
                    *(uint32_u *)v14 = 0;
                    this->f0x34_8 = 0;
                } else {
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = (void *)this->f0x28_64;
                        local_38 = *(uint128_t *)(this->f0x58_64 + v15);
                        VCALL(v17, 8)(v17, &local_38);
                        v16 = v16 + 1;
                        v15 = v15 + 16;
                    } while (v16 < this->f0x54_32);
                    v18 = ((char *)((void *)this)) + 84;
                    *(uint32_u *)v18 = 0;
                    this->f0x34_8 = 0;
                }
            }
            if (this->f0x35_8 == 1) {
                if (__builtin_expect(!!(this->f0x37_8 == 1), 0)) {
                    if (this->f0x54_32 == 0) {
                        v19 = ((char *)((void *)this)) + 84;
                        *(uint32_u *)v19 = 0;
                    } else {
                        v20 = 0;
                        v21 = 0;
                        for (;;) {
                            v22 = (void *)this->f0x28_64;
                            local_48 = *(uint128_t *)(this->f0x58_64 + v20);
                            VCALL(v22, 11)(v22, &local_48);
                            v21 = v21 + 1;
                            if (v21 >= this->f0x54_32) {
                                v23 = ((char *)((void *)this)) + 84;
                                break;
                            }
                            v20 = v20 + 16;
                        }
                        *(uint32_u *)v23 = 0;
                    }
                } else {
                    v24 = this->f0x44_32;
                    if (v24 != 0) {
                        v25 = (void *)this->f0x48_64;
                        v26 = 0;
                        do {
                            v27 = (void *)this->f0x28_64;
                            VCALL(v27, 12)(v27, *(uint64_u *)(((char *)(v25)) + v26));
                            v26 = v26 + 8;
                        } while ((uint64_t)v24 << 3 != v26);
                        v28 = this->f0x44_32;
                        if (v28 == 0) {
                            v29 = ((char *)((void *)this)) + 68;
                            *(uint32_u *)v29 = 0;
                        } else {
                            v30 = (void *)this->f0x48_64;
                            v31 = (uint64_t)v28 << 3;
                            do {
                                v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
                                if (v32 != NULL) {
                                    sub_1450cb0e0(v32, v30);
                                }
                                *(uint64_u *)v30 = 0;
                                v30 = ((char *)(v30)) + 8;
                                v31 = v31 - 8;
                            } while (v31 != 0);
                            v33 = ((char *)((void *)this)) + 68;
                            *(uint32_u *)v33 = 0;
                        }
                    }
                }
                this->f0x38_8 = 1;
                this->f0x35_8 = 0;
            }
            if (this->f0x36_8 == 1) {
                if (__builtin_expect(!!(this->f0x37_8 == 1), 0)) {
                    if (this->f0x54_32 == 0) {
                        v34 = ((char *)((void *)this)) + 84;
                        *(uint32_u *)v34 = 0;
                    } else {
                        v35 = 0;
                        v36 = 0;
                        for (;;) {
                            v37 = (void *)this->f0x28_64;
                            local_58 = *(uint128_t *)(this->f0x58_64 + v35);
                            VCALL(v37, 14)(v37, &local_58);
                            v36 = v36 + 1;
                            if (v36 >= this->f0x54_32) {
                                v38 = ((char *)((void *)this)) + 84;
                                break;
                            }
                            v35 = v35 + 16;
                        }
                        *(uint32_u *)v38 = 0;
                    }
                } else {
                    v39 = this->f0x44_32;
                    if (v39 != 0) {
                        v40 = (void *)this->f0x48_64;
                        v41 = 0;
                        do {
                            v42 = (void *)this->f0x28_64;
                            VCALL(v42, 15)(v42, *(uint64_u *)(((char *)(v40)) + v41));
                            v41 = v41 + 8;
                        } while ((uint64_t)v39 << 3 != v41);
                        v43 = this->f0x44_32;
                        if (v43 == 0) {
                            v44 = ((char *)((void *)this)) + 68;
                            *(uint32_u *)v44 = 0;
                        } else {
                            v45 = (void *)this->f0x48_64;
                            v46 = (uint64_t)v43 << 3;
                            do {
                                v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)v45));
                                if (v47 != NULL) {
                                    sub_1450cb0e0(v47, v45);
                                }
                                *(uint64_u *)v45 = 0;
                                v45 = ((char *)(v45)) + 8;
                                v46 = v46 - 8;
                            } while (v46 != 0);
                            v48 = ((char *)((void *)this)) + 68;
                            *(uint32_u *)v48 = 0;
                        }
                    }
                }
                this->f0x38_8 = 0;
                this->f0x36_8 = 0;
            }
        }
    }
    v49 = (void *)this->f0x28_64;
    if (v49 != NULL) {
        VCALL(v49, 3)(v49);
    }
    return;
}

uint64_t class_1466e57b0::vf4()
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 4)(v1)   != 0) {
            v2 = (void *)this->f0x28_64;
            if (v2 != NULL) {
                return VCALL(v2, 6)(v2);
            }
        }
    }
    return 0;
}

int8_t class_146682a40::vf4()
{
    uint32_t v1;
    bool v2;

    v1 = this->f0x28_32;
    if (__builtin_expect(!!(v1 != 6), 0)) {
        if (v1 != 0) {
            if (__builtin_expect(!!(v1 != 2), 1)) {
                return 0;
            }
            v2 = this->f0x48_64 == 0;
        } else {
            v2 = this->f0x30_64 == 0;
        }
    } else {
        v2 = this->f0x60_64 == 0;
    }
    return !v2;
}

void sub_140a7d0b0(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        VCALL(a1, 5)(a1); return;
    }
    return;
}

uint64_t class_146682f50::vf6()
{
    uint64_t rax;
    struct s_140a7d0c0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v7;
    void *v4, *v6;

    v1 = (struct s_140a7d0c0_32 *)this->f0x8_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x44_32;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)v1->f0x48_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v6 == NULL) {
            v2 = (uint32_t)v2;
        } else {
            v2 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (VCALL(v6, 44)(v6)   != 0));
        }
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    v7 = v1->f0x44_32;
    if (this->f0x10_32 < v7) {
        sub_140d25920(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), v7);
        v2 = (uint32_t)v2;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t class_1466e5830::vf6()
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;

    if ((int32_t)this->f0x20_32 > 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x60_8 != 0) {
        return v1;
    }
    if (__builtin_expect(!!(this->f0x8c_8 == 1), 0)) {
        if (this->f0x8a_8 == 1) {
            v2 = sub_14485d210(this->f0x94_32);
            return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    } else {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 40))) == 0) {
            return v1;
        }
        if (this->f0x8a_8 == 0) {
            v3 = this->f0x90_32;
            if (v3 != 0 && *(uint32_u *)&g_14abbef40 - v3 >= 0x2711) {
                return v1;
            }
        }
    }
    if (this->f0x8b_8 == 0) {
        return v1;
    }
    return 0;
}

void sub_140a7d1e0(struct s_140a7d1e0_0 *a1)
{
    void *v1, *v7, *v10, *v13;
    int32_t v2, v3, v4, v5, v6, v9, v11;
    uint64_t v8, v14;
    bool v12;
    float v15, v16, v17, v18;
    uint8_t local_39;

    v1 = ((char *)((void *)a1)) + 32;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    v2 = a1->f0x3c_32;
    v3 = a1->f0x54_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x58_64;
        v8 = 0;
        v9 = 0;
        v4 = 0xffffffff;
        v6 = 0;
        do {
            v10 = ((char *)(v7)) + (v8 << 3);
            v11 = *(uint32_u *)v10;
            v12 = v11 > v2;
            if ((v12 | (v11 < v9)) == 0) {
                v9 = v11;
                v5 = v11;
                v6 = *(uint32_u *)(((char *)(v10)) + 4);
            } else {
                v4 = v12 ? (v11 < v4 ? v11 : v4) : v4;
                v5 = v9;
            }
            v8 = v8 + 1;
        } while (v3 != v8);
    }
    local_39 = 0;
    v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v14 = VCALL(v13, 6)(v13, &local_39);
    if (v4 != v5 && v4 <= (uint32_t)v14) {
        v15 = (float)(int64_t)(uint64_t)(v4 - v5) / ((float)(int64_t)(uint64_t)(v6 != 0 ? v6 : 8) * 1000.0f);
        v16 = 1.0f / v15;
        v17 = ((float)(int64_t)(uint64_t)v2 - (float)(int64_t)(uint64_t)v5) * 0.001f * v16;
        v18 = f32_round_floor(v17);
        a1->f0x28_f32 = v16 * 60.0f;
        a1->f0x34_32 = ((uint32_t)f32_to_i64_trunc(v18) & 3) + 1;
        a1->f0x2c_f32 = f32_fma(v15, v18 - v17, v15);
    }
    return;
}

void sub_140a7d320(struct s_140a7d320_0 *a1)
{
    struct s_144ddb830_0 *v1;
    uint32_t v2, v8, v13, v17, v18, v20, v22, v24, v27, v39;
    void *v3, *v10, *v19, *v25, *v42, *v43;
    uint64_t v4, v12, v15, v21, v23, v26, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v44,
        v45;
    struct s_140a7d320_32 *v5;
    struct s_140a7d320_33 *v6;
    struct s_140a7d320_34 *v7;
    bool v9;
    int64_t v11;
    struct s_144e7e0f0_0 *v14;
    struct s_140a7d320_35 *v16;
    uint32_t v30, v41;
    struct s_140a7d320_36 *v46;
    uint32_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint8_t local_45[5];

    v1 = (struct s_144ddb830_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 32)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    __chkstk();
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_98[8] = local_c8;
    *(uint32_u *)local_98 = 6;
    sub_144ddb830(v1, 12, ((struct s_140003fc0_0 *)(local_98)));
    v2 = *(uint32_u *)&local_98[4];
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_98[8];
    *(uint32_u *)&local_45[1] = 0;
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140a7d320_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (__builtin_expect(!!(v5->f0x118_16 != 0xffff), 0)) {
            *(ptr_u *)&local_78[24] = v1;
            sub_1412d8280(((struct s_14006eb50_1 *)(((char *)((void *)v5)) + 280)), ((struct s_140057970_32 *)(local_88)));
            v6 = (struct s_140a7d320_33 *)sub_144f13090(((struct s_14006eb50_1 *)(((char *)((void *)v5)) + 280)), local_58);
            if (v6 != NULL) {
                *(uint32_u *)&local_45[1] = v6->f0x8_16;
            }
            v7 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_88[8]));
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = *(uint32_u *)local_88;
                v9 = v8 == 0;
                if (!v9) {
                    a1->f0x38_32 = (uint32_t)sub_1456eac20(a1, ((struct s_140a7e000_0 *)(*(uint64_u *)&local_78[24])));
                    v10 = (void *)sub_140048d80(v5->f0x130_32);
                    if (__builtin_expect(!!(v10 == NULL), 0)) {
                        v11 = 0;
                    } else {
                        v11 = (uint32_t)strlen(v10);
                    }
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), v10, v11);
                    if (!sub_overflow_s8(0, *(uint8_t *)&local_58[15]) && *(uint64_u *)local_58 != 0) {
                        sub_141712b70(((struct s_141712b70_0 *)(local_58)), ((void *)(&g_146789896)), ((void *)(&g_146786160)));
                        sub_141712b70(((struct s_141712b70_0 *)(local_58)), ((void *)(&g_146786225)), ((void *)(&g_146786160)));
                        v12 = *(uint64_u *)local_58;
                        v13 = (uint32_t)sub_144fc21d0(((void *)(*(int8_t *)&local_58[15] < 0 ? (uint64_t)local_58 : (v12 != 0 ? v12 : (uint64_t)&g_14678d1bb))), 0);
                        if (v13 != 0) {
                            sub_1400b8000(local_78, ((void *)("RTB_%08X")), v13);
                            v14 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
                            v15 = sub_144fc21d0(local_78, 0);
                            v16 = (struct s_140a7d320_35 *)sub_144e7e0f0(v14, (uint32_t)v15, 19);
                            if (v16 != NULL) {
                                a1->f0x70_8 = 1;
                                v17 = v16->f0x8_32;
                                if (a1->f0x50_32 >= v17) {
                                    v18 = v17;
                                } else {
                                    v19 = (void *)sub_144d9c140(4, (uint64_t)v17 << 3);
                                    v20 = a1->f0x54_32;
                                    if (__builtin_expect(!!(v20 != 0), 0)) {
                                        memcpy(v19, ((void *)(a1->f0x58_64)), (uint64_t)v20 << 3);
                                    }
                                    v21 = a1->f0x58_64;
                                    if (__builtin_expect(!!(v21 != 0), 0)) {
                                        sub_144d9c130(v21);
                                    }
                                    a1->f0x58_64 = (uint64_t)v19;
                                    a1->f0x50_32 = v17;
                                    v18 = v16->f0x8_32;
                                }
                                if (v18 != 0) {
                                    v22 = a1->f0x54_32;
                                    v23 = 0;
                                    do {
                                        if (v22 == a1->f0x50_32) {
                                            sub_141f745b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                                            v22 = a1->f0x54_32;
                                            v18 = v16->f0x8_32;
                                        }
                                        v24 = v22 + 1;
                                        v25 = (void *)a1->f0x58_64;
                                        a1->f0x54_32 = v24;
                                        v26 = v23 + 1;
                                        *(uint64_u *)(((char *)(v25)) + ((uint64_t)v22 << 3)) = *(uint64_u *)(((char *)((void *)v16)) + (v23 << 3) + 12);
                                        v22 = v24;
                                        v23 = v26;
                                    } while (v23 < v18);
                                }
                            }
                        }
                    }
                    v27 = *(uint32_u *)&local_45[1];
                    *(uint64_u *)local_78 = 0xffffffffffffffff;
                    *(uint32_u *)&local_78[8] = 0;
                    v28 = (uint64_t)local_c8;
                    v29 = v8 + v9;
                    do {
                        v30 = v7->f0x0_32;
                        if (v30 > 209722731) {
                            if (v30 > 1564521100) {
                                if (v30 == 1960865708) {
                                    *(uint32_u *)(v28 - 16) = v27;
                                    v31 = 2;
                                    v32 = v28 - 48;
                                    sub_140a7d9b0(a1, v7, ((struct s_14005d3e0_1 *)(local_78)), v31, local_d8);
                                    v28 = v32 + 48;
                                    goto continue_b29;
                                }
                                if (__builtin_expect(!!(v30 != 1564521101), 0)) {
                                    sub_140a7d870(a1, v7, v27);
                                    goto continue_b29;
                                }
                                *(uint32_u *)(v28 - 16) = v27;
                                v33 = 5;
                                v34 = v28 - 48;
                                sub_140a7d9b0(a1, v7, ((struct s_14005d3e0_1 *)(local_78)), v33, local_d8);
                                v28 = v34 + 48;
                                goto continue_b29;
                            }
                            if (v30 == 977420264) {
                                *(uint32_u *)(v28 - 16) = v27;
                                v35 = 3;
                                v36 = v28 - 48;
                                sub_140a7d9b0(a1, v7, ((struct s_14005d3e0_1 *)(local_78)), v35, local_d8);
                                v28 = v36 + 48;
                                goto continue_b29;
                            }
                            if (v30 != 209722732) {
                                sub_140a7d870(a1, v7, v27);
                                goto continue_b29;
                            }
                            *(uint32_u *)(v28 - 16) = v27;
                            v37 = 1;
                            v38 = v28 - 48;
                        } else {
                            if (v30 == -392501364) {
                                if (a1->f0x70_8 != 0) goto continue_b29;
                                v39 = a1->f0x54_32;
                                if (v39 != a1->f0x50_32) {
                                    v40 = v39;
                                } else {
                                    sub_141f745b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), (v39 > 1 ? v39 >> 1 : 1) + v39);
                                    v40 = a1->f0x54_32;
                                }
                                v41 = *(uint32_u *)&local_45[1];
                                v42 = (void *)a1->f0x58_64;
                                a1->f0x54_32 = v40 + 1;
                                v43 = ((char *)(v42)) + ((uint64_t)(uint32_t)v40 << 3);
                                *(uint32_u *)(((char *)(v43)) + 4) = v7->f0xc_32;
                                *(uint32_u *)v43 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v7->f0x8_32 * 1000.0f * (1.0f / (float)v41)));
                                v27 = v41;
                                goto continue_b29;
                            }
                            if (v30 == -628138157) {
                                *(uint32_u *)(v28 - 16) = v27;
                                v44 = 4;
                                v45 = v28 - 48;
                                sub_140a7d9b0(a1, v7, ((struct s_14005d3e0_1 *)(local_78)), v44, local_d8);
                                v28 = v45 + 48;
                                goto continue_b29;
                            }
                            if (v30 != -1457490537) {
                                sub_140a7d870(a1, v7, v27);
                                goto continue_b29;
                            }
                            *(uint32_u *)(v28 - 16) = v27;
                            v37 = 2;
                            v38 = v28 - 48;
                        }
                        sub_140a7d9b0(a1, v7, ((struct s_14005d3e0_1 *)(local_78)), v37, local_d8);
                        v28 = v38 + 48;
                    continue_b29:
                        v7 = ((struct s_14007c4d0_32 *)(((char *)((void *)v7)) + 16));
                        v29 = v29 - 1;
                    } while (v29 != 0);
                    if (*(uint32_u *)local_78 != -1) {
                        *(uint8_t *)local_45 = 0;
                        *(uint32_u *)&local_78[4] = (uint32_t)sub_144f1eab0(((struct class_1465f7e20 *)(*(uint64_u *)&local_78[24])), local_45);
                        v46 = (struct s_140a7d320_36 *)sub_1456eac50(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)));
                        v46->f0x0_64 = *(uint64_u *)local_78;
                        v46->f0x8_32 = *(uint32_u *)&local_78[8];
                    }
                    a1->f0x71_8 = 1;
                    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
                    break;
                }
            }
            v1 = ((struct class_1465f7e20 *)(*(ptr_u *)&local_78[24]));
        }
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) break;
    }
    return;
}

void sub_140a7d870(void *a1, struct s_140a7d870_1 *a2, int32_t a3)
{
    uint32_t v1, v2, v7, v11, v12, v14;
    uint64_t v3, v4, v6, v8, v16, v17;
    void *v5, *v9, *v10, *v13, *v15;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = a2->f0x8_32;
    local_4c = a2->f0x0_32;
    sub_140a7db30(((struct s_140054850_0 *)(((char *)(a1)) + 96)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    v2 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_48;
    } else {
        v5 = *(ptr_u *)local_48;
        v4 = v2 & 0xf;
        v3 = v2 >> 4;
        v6 = v3 * 400 + (uint64_t)v5 + v4 * 24;
        *(uint32_u *)(v6 + 16) = a2->f0x0_32;
        *(uint128_u *)(v6 + 24) = 0;
    }
    v7 = a2->f0x4_32;
    v8 = v3 * 400 + (uint64_t)v5 + v4 * 24;
    v9 = (void *)(v8 + 24);
    v10 = (void *)(v8 + 28);
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v11 == *(uint32_u *)v9), 0)) {
        v12 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 3);
        v14 = *(uint32_u *)v10;
        if (v14 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)(v8 + 32))), (uint64_t)v14 << 3);
        }
        v15 = (void *)(v8 + 32);
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)v15 = v13;
        *(uint32_u *)v9 = v12;
        v17 = *(uint32_u *)v10;
    } else {
        v17 = v11;
        v13 = *(ptr_u *)(v8 + 32);
    }
    *(uint32_u *)v10 = v17 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v17 << 3)) = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v1 * 1000.0f / (float)a3));
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v17 << 3) + 4) = v7;
    return;
}

void sub_140a7d9b0(struct s_140a7d9b0_0 *a1, struct s_140a7d9b0_1 *a2, struct s_140a7d9b0_2 *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    int32_t v2, v3, v5, v6, v7, v8, v10;
    float v4;
    void *v9, *v13;
    uint64_t v11, v12;

    v1 = a5;
    v2 = a3->f0x8_32;
    if (v2 == (uint32_t)a4) {
        return;
    }
    v3 = a3->f0x0_32;
    if (v3 == -1) {
        v4 = (float)v1;
    } else {
        v5 = v3 + 500;
        v4 = (float)v1;
        v6 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a2->f0x8_32 * 1000.0f / v4));
        a3->f0x4_32 = (v2 & 0xfffffffe) != 4 ? v6 : (v6 < v5 ? v6 : v5);
        v7 = a1->f0x44_32;
        if (__builtin_expect(!!(v7 == a1->f0x40_32), 0)) {
            v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
            v10 = a1->f0x44_32;
            if (v10 != 0) {
                memcpy(v9, ((void *)(a1->f0x48_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
            }
            v11 = a1->f0x48_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x48_64 = (uint64_t)v9;
            a1->f0x40_32 = v8;
            v12 = a1->f0x44_32;
            a4 = (uint32_t)a4;
        } else {
            v12 = v7;
            v9 = (void *)a1->f0x48_64;
        }
        a1->f0x44_32 = v12 + 1;
        v13 = ((char *)(v9)) + (uint64_t)(uint32_t)v12 * 12;
        if (v9 != NULL) {
            *(uint64_u *)v13 = 0xffffffffffffffff;
            *(uint32_u *)(((char *)(v13)) + 8) = 0;
        }
        *(uint32_u *)(((char *)(v13)) + 8) = a3->f0x8_32;
        *(uint64_u *)v13 = a3->f0x0_64;
    }
    a3->f0x0_32 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a2->f0x8_32 * 1000.0f / v4));
    a3->f0x4_32 = 0xffffffff;
    a3->f0x8_32 = a4;
    return;
}

void sub_140a7db30(struct s_140a7db30_0 *a1, struct s_140a7db30_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v53, v55;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51, *v52, *v54, *v56, *v57, *v59;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49, v58;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v6) goto continue_140a7dbe3;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b36;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b36:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_140a7dbe3:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (__builtin_expect(!!(v21 != v1 * 1392 / 100), 0)) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (__builtin_expect(!!(v23 == v25), 0)) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b25;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    v50 = ((char *)(v46)) + v49 * 24;
                    *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)v42;
                    v51 = ((char *)(v50)) + 24;
                    *(uint128_u *)v51 = 0;
                    v52 = (void *)(v42 + 12);
                    v53 = *(uint32_u *)v52;
                    v54 = (void *)(v42 + 8);
                    v55 = *(uint32_u *)v54;
                    if (((v55 != 0) | (v53 == 0)) != 1) {
                        v56 = (void *)sub_144d9c140(4, (uint64_t)v53 << 3);
                        v57 = ((char *)(v50)) + 32;
                        *(ptr_u *)v57 = v56;
                        if (v56 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v51 = v53;
                        memcpy(v56, ((void *)(*(uint64_u *)(v42 + 16))), (uint64_t)*(uint32_u *)v52 << 3);
                        v58 = *(uint64_u *)v57;
                        *(uint64_u *)v51 = *(uint64_u *)v54;
                        *(uint64_u *)v54 = 0;
                        if (v58 != 0) {
                            sub_144d9c130(v58);
                        }
                    } else {
                        *(uint32_u *)v51 = v55;
                        *(uint32_u *)(((char *)(v50)) + 28) = v53;
                        *(uint32_u *)v52 = 0;
                    }
                    v59 = ((char *)(v50)) + 32;
                    *(uint64_u *)v59 = 0;
                    *(uint64_u *)v59 = *(uint64_u *)(v42 + 16);
                    *(uint8_t *)v40 = 128;
                    *(uint128_u *)v54 = 0;
                continue_b25:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int32_t sub_140a7def0(struct s_140a7def0_0 *a1)
{
    a1->f0xc_32 = 0;
    a1->f0x0_32 = 0;
    return 0;
}
