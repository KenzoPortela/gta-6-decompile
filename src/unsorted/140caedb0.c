#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140caedb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401accf0.h"
#include "unsorted/1401d71a0.h"
#include "unsorted/1401d71f0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140643050.h"
#include "unsorted/141c67ec0.h"
#include "unsorted/143182de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145092310.h"
#include "unsorted/145092450.h"

int32_t sub_140caedb0(struct s_140caedb0_0 *a1, uint128_t a2, struct s_140caedb0_2 *a3)
{
    uint64_t rbp;
    int8_t v1;
    uint32_t v2, v3, v8, v10, v16, v24, v25, v27, v28;
    uint64_t v4, v6, v13, v14, v15, v20, v22;
    struct s_1401d71f0_0 *v5;
    struct s_140caedb0_32 *v7;
    bool v9;
    void *v11, *v12, *v17, *v18, *v19;
    struct s_140caedb0_34 *v21, *v26;
    struct s_140caedb0_33 *v23;
    uint8_t local_68[24];

    v1 = a1->f0x8c_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = v2;
    v4 = sub_140643160(v1);
    if (__builtin_expect(!!((uint8_t)sub_145092410(v1) == 0), 0)) {
        if ((uint8_t)sub_145092450(v2) == 0) {
            v5 = (struct s_1401d71f0_0 *)(a1->f0x38_64 + 3312);
            goto L_b10;
        }
        v6 = sub_145092420(v2);
        v7 = (struct s_140caedb0_32 *)a1->f0x38_64;
        v8 = (uint32_t)v7->f0x339_8 >> 4;
    } else {
        v6 = sub_145092420(v2);
        v7 = (struct s_140caedb0_32 *)a1->f0x38_64;
        v8 = v7->f0x339_8;
    }
    if (__builtin_expect(!!((v8 >> ((uint32_t)(uint8_t)v4 & 0x1f)) & 1), 1)) {
        v9 = (uint8_t)v6 == v1;
        v3 = v6;
    } else {
        v9 = (uint8_t)v6 == v1;
        v2 = v6;
    }
    v5 = (void *)v7 + 3312;
    if (__builtin_expect(!!(!v9), 0)) {
        if ((uint8_t)v2 != 255) {
            v10 = v7->f0xcc4_32;
            if (v10 != 0) {
                v11 = (void *)v7->f0xcc8_64;
                v12 = v11;
                v13 = (uint64_t)v10 << 3;
                do {
                    if (*(uint8_t *)v12 != (uint8_t)v2) goto continue_140caee4a;
                    v14 = (uint64_t)v12 - (uint64_t)v11;
                    if ((uint32_t)(~v14 >> 3) != 0) {
                        v15 = ((v14 >> 3) & 0xffffffff) << 3;
                        v16 = *(uint32_u *)(v11 + v15 + 4);
                        if ((uint8_t)sub_1401d71a0(v7->f0xcfc_32, v7->f0xd00_64, v16) == 0) {
                            sub_143182e00(v5, v16);
                        } else {
                            sub_1401d71f0(v5, v16, a2);
                        }
                        v17 = (void *)v7->f0xcc8_64;
                        v18 = v17 + v15;
                        v19 = v18 + 8;
                        memmove(v18, v19, v17 + ((uint64_t)v7->f0xcc4_32 << 3) - (uint64_t)v19);
                        v7->f0xcc4_32 = v7->f0xcc4_32 - 1;
                    }
                    break;
                continue_140caee4a:
                    v12 = v12 + 8;
                    v13 = v13 - 8;
                } while (v13 != 0);
            }
        }
    }
L_b10:
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)local_68 = a2;
    v20 = a3->f0x0_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (struct s_140caedb0_34 *)a3->f0x8_64;
        *(uint64_u *)&local_68[8] = v20;
        *(ptr_u *)&local_68[16] = v21;
        if (v21 != NULL) {
            v21->f0x8_32 = v21->f0x8_32 + 1;
        }
    } else {
        *(uint32_u *)&local_68[4] = *(uint32_u *)(g_14651f750 + (uint64_t)a1->f0x8c_8 * 36);
    }
    v22 = sub_140caf030(v5, local_68, (uint8_t)v3, 0);
    if ((uint32_t)v22 != 0) {
        sub_140caf270(a1->f0x38_64, v3, (uint32_t)v22);
    }
    v23 = *(ptr_u *)&local_68[16];
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = v23->f0x8_32;
        v23->f0x8_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 1)(v23);
            v25 = v23->f0xc_32;
            v23->f0xc_32 = v25 - 1;
            if (v25 == 1) {
                VCALL(v23, 2)(v23);
            }
        }
    }
    v26 = (struct s_140caedb0_34 *)a3->f0x8_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v27 = v26->f0x8_32;
        v26->f0x8_32 = v27 - 1;
        if (v27 == 1) {
            VCALL(v26, 1)(v26);
            v28 = v26->f0xc_32;
            v26->f0xc_32 = v28 - 1;
            if (v28 == 1) {
                VCALL(v26, 2)(v26);
            }
        }
    }
    return v22;
}

int32_t sub_140caf030(struct s_140caf100_0 *a1, struct s_140caf030_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3, v6;
    struct s_140caf030_32 *v2;
    uint32_t v4, v5;
    uint8_t local_38[39];

    if (a3 == 255) {
        return 0;
    }
    if (a4 > 10) {
        return 0;
    }
    *(uint64_u *)&local_38[24] = 0;
    *(uint128_u *)&local_38[8] = 0;
    *(uint8_t *)&local_38[36] = a3;
    *(uint8_t *)&local_38[37] = a4;
    *(uint32_u *)&local_38[32] = (uint32_t)sub_140caf0f0();
    *(uint64_u *)local_38 = a2->f0x0_64;
    v1 = a2->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140caf030_32 *)a2->f0x10_64;
        *(uint64_u *)&local_38[8] = v1;
        *(ptr_u *)&local_38[16] = v2;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
            *(uint8_t *)&local_38[38] = 0;
            v3 = sub_140caf100(a1, local_38);
            v4 = v2->f0x8_32;
            v2->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 1)(v2);
                v5 = v2->f0xc_32;
                v2->f0xc_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
            return (uint64_t)(uint32_t)v3;
        }
    }
    *(uint8_t *)&local_38[38] = 0;
    v6 = sub_140caf100(a1, local_38);
    return v6;
}

int32_t sub_140caf0f0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148004800 + 1;
    *(uint32_u *)&g_148004800 = v1;
    return v1;
}

int32_t sub_140caf100(struct s_140caf100_0 *a1, struct s_140caf100_1 *a2)
{
    uint32_t v1, v2, v13;
    uint8_t v3, v4, v7, v8, v9;
    struct s_140caf100_32 *v5, *v14;
    uint64_t v6, v10, v11, v12, v17;
    void *v15;
    struct s_140caf100_33 *v16;

    v1 = a2->f0x20_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = a2->f0x24_8;
        v4 = a2->f0x25_8;
        v5 = (struct s_140caf100_32 *)a1->f0x10_64;
        v6 = v2;
        for (;;) {
            v7 = v5->f0x24_8;
            if (v7 > v3) break;
            if (v7 != v3) goto continue_b4;
            v8 = v5->f0x25_8;
            if (v8 > v4) break;
            if (v8 != v4) goto continue_b4;
            v9 = v5->f0x26_8;
            if (v9 == 1) {
                v5->f0x26_8 = 2;
                v5->f0x0_32 = a2->f0x0_32;
                v5 = (void *)v5 + 40;
                break;
            }
            if (__builtin_expect(!!(v9 == 2), 0)) {
                v5->f0x0_32 = a2->f0x0_32;
            } else if (v9 == 0) {
                v5->f0x0_64 = a2->f0x0_64;
                v10 = a2->f0x8_64;
                sub_141c67ec0((void *)v5 + 8, v10, a2->f0x10_64);
                v11 = a2->f0x18_64;
                v5->f0x1f_64 = a2->f0x1f_64;
                v5->f0x18_64 = v11;
                return v1;
            }
        continue_b4:
            if (v6 == 1) {
                v12 = v2;
                goto L_b12;
            }
            v5 = (void *)v5 + 40;
            v6 = v6 - 1;
        }
        sub_140caf4d0((void *)a1 + 8, v5, a2);
        return v1;
    }
    v12 = 0;
L_b12:
    if ((uint32_t)v12 == a1->f0x8_32) {
        v13 = ((uint32_t)v12 > 1 ? (uint32_t)v12 >> 1 : 1) + (uint32_t)v12;
        sub_140caf760((void *)a1 + 8, v13);
        v12 = a1->f0xc_32;
    }
    v14 = (struct s_140caf100_32 *)a1->f0x10_64;
    a1->f0xc_32 = v12 + 1;
    if (v14 == NULL) {
        return v1;
    }
    v15 = (void *)v14 + (uint64_t)(uint32_t)v12 * 40;
    *(uint64_u *)v15 = a2->f0x0_64;
    v16 = (struct s_140caf100_33 *)a2->f0x10_64;
    *(uint128_u *)(v15 + 8) = *(uint128_u *)&a2->f0x8_64;
    if (v16 != NULL) {
        v16->f0x8_32 = v16->f0x8_32 + 1;
    }
    v17 = a2->f0x18_64;
    *(uint64_u *)(v15 + 31) = a2->f0x1f_64;
    *(uint64_u *)(v15 + 24) = v17;
    return v1;
}

int32_t sub_140caf270(struct s_140caf270_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v7, v8, v11, v12, v18, v20, v21;
    void *v2, *v4, *v10, *v13, *v15, *v17, *v22;
    uint64_t v3, v6, v9, v14, v16, v19, v23, v24, v25;
    uint8_t v5;

    v1 = a1->f0xcc4_32;
    v2 = (void *)a1->f0xcc8_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            v5 = *(uint8_t *)v4;
            if (v5 > (uint8_t)a2) {
                v6 = (uint32_t)v3;
                v7 = a1->f0xcc0_32;
                if ((uint32_t)v3 == v1) {
                    if (v1 == v7) goto L_b17;
                    v8 = v1;
                    v9 = v1;
                    a1->f0xcc4_32 = v8 + 1;
                    v10 = v2 + (v9 << 3);
                    goto L_b9;
                }
                if (__builtin_expect(!!(v1 == v7), 0)) {
                    v11 = (v1 > 1 ? v1 >> 1 : 1) + v1;
                    if (v11 < 5) {
                        v12 = v1;
                        v13 = (void *)a1 + 3280;
                    } else {
                        v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
                        v12 = a1->f0xcc4_32;
                        v2 = (void *)a1->f0xcc8_64;
                    }
                    if (v12 != 0) {
                        memcpy(v13, v2, (uint64_t)v12 << 3);
                        v2 = (void *)a1->f0xcc8_64;
                    }
                    if (((v2 == NULL) | ((uint64_t)a1 + 3280 == (uint64_t)v2)) == 0) {
                        sub_144d9c130(v2);
                    }
                    a1->f0xcc8_64 = (uint64_t)v13;
                    a1->f0xcc0_32 = v11;
                    v2 = v13;
                    v14 = a1->f0xcc4_32;
                } else {
                    v14 = v1;
                }
                v15 = v2 + (v14 << 3);
                v10 = v2 + (v6 << 3);
                v16 = (uint64_t)v15 - (uint64_t)v10 - 8;
                *(uint64_u *)v15 = *(uint64_u *)(v2 + ((uint64_t)((uint32_t)v14 - 1) << 3));
                memmove(v15 - v16, v10, v16);
                a1->f0xcc4_32 = a1->f0xcc4_32 + 1;
                a3 = (uint32_t)a3;
                goto L_b9;
            }
            if (v5 == (uint8_t)a2) {
                v17 = v4 + 4;
                *(uint32_u *)v17 = a3;
                return a2;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0xcc0_32) {
        v6 = v1;
        v18 = v1;
        v19 = v1;
        a1->f0xcc4_32 = v18 + 1;
        v10 = v2 + (v19 << 3);
        goto L_b9;
    }
    v6 = v1;
L_b17:
    v20 = (v1 > 1 ? v1 >> 1 : 1) + v1;
    if (__builtin_expect(!!(v20 < 5), 1)) {
        v21 = v1;
        v22 = (void *)a1 + 3280;
    } else {
        v22 = (void *)sub_144d9c140(4, (uint64_t)v20 << 3);
        v21 = a1->f0xcc4_32;
        v2 = (void *)a1->f0xcc8_64;
    }
    if (__builtin_expect(!!(v21 != 0), 0)) {
        memcpy(v22, v2, (uint64_t)v21 << 3);
        v2 = (void *)a1->f0xcc8_64;
    }
    if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 3280 == (uint64_t)v2)) == 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xcc8_64 = (uint64_t)v22;
    a1->f0xcc0_32 = v20;
    v23 = a1->f0xcc4_32;
    v24 = v23;
    a3 = (uint32_t)a3;
    a1->f0xcc4_32 = (uint32_t)v23 + 1;
    v10 = v22 + (v24 << 3);
L_b9:
    *(uint64_u *)v10 = 0;
    v25 = a1->f0xcc8_64 + (v6 << 3);
    *(uint8_t *)v25 = a2;
    v17 = (void *)(v25 + 4);
    *(uint32_u *)v17 = a3;
    return a2;
}

void sub_140caf4d0(struct s_140caf4d0_0 *a1, void *a2, struct s_140caf4d0_2 *a3)
{
    uint32_t v1, v21, v22, v30, v31;
    void *v2, *v4, *v8, *v10, *v12, *v13, *v14, *v16, *v23;
    uint64_t v3, v6, v7, v9, v11, v15, v17, v18, v19, v25, v27, v28, v32;
    struct s_140caf4d0_33 *v5, *v26;
    struct s_140caf4d0_32 *v20;
    uint128_t v24;
    struct s_140caf4d0_34 *v29;
    uint8_t local_58[15];

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)v2 + (uint64_t)v1 * 40 == (uint64_t)a2), 0)) {
        if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
            sub_140caf760(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x4_32;
            v2 = (void *)a1->f0x8_64;
        } else {
            v3 = v1;
        }
        a1->f0x4_32 = (uint32_t)v3 + 1;
        if (v2 != NULL) {
            v4 = v2 + v3 * 40;
            *(uint64_u *)v4 = a3->f0x0_64;
            v5 = (struct s_140caf4d0_33 *)a3->f0x10_64;
            *(uint128_u *)(v4 + 8) = *(uint128_u *)((void *)a3 + 8);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v5->f0x8_32 = v5->f0x8_32 + 1;
            }
            v6 = a3->f0x18_64;
            *(uint64_u *)(v4 + 31) = a3->f0x1f_64;
            *(uint64_u *)(v4 + 24) = v6;
        }
    } else {
        if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
            sub_140caf760(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v7 = a1->f0x4_32;
            v8 = (void *)a1->f0x8_64;
        } else {
            v7 = v1;
            v8 = v2;
        }
        v9 = (uint32_t)(((int64_t)((uint64_t)a2 - (uint64_t)v2) >> 3) * -3689348814741910323);
        v10 = v8 + v7 * 40;
        v11 = v9 * 40;
        v12 = v8 + v11;
        if (v8 != NULL) {
            v13 = v8 + (uint64_t)((uint32_t)v7 - 1) * 40;
            *(uint64_u *)v10 = *(uint64_u *)v13;
            v14 = v13 + 8;
            *(uint128_u *)(v10 + 8) = *(uint128_u *)v14;
            *(uint128_u *)v14 = 0;
            v15 = *(uint64_u *)(v13 + 24);
            *(uint64_u *)(v10 + 31) = *(uint64_u *)(v13 + 31);
            *(uint64_u *)(v10 + 24) = v15;
        }
        v16 = v10 - 40;
        if (v16 != v12) {
            v17 = (v7 << 3) + (v7 << 5);
            v18 = v9 * 5;
            do {
                v19 = (uint64_t)v8 - 16 + v17;
                v20 = *(ptr_u *)(v19 - 8);
                *(uint64_u *)(v19 - 24) = *(uint64_u *)(v19 - 64);
                if (v20 == NULL) goto continue_b7;
                v21 = v20->f0x8_32;
                v20->f0x8_32 = v21 - 1;
                if (v21 != 1) goto continue_b7;
                VCALL(v20, 1)(v20, v18, a3, v16);
                v22 = v20->f0xc_32;
                v20->f0xc_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v20, 2)(v20, __noarg, a3);
                }
            continue_b7:
                v23 = (void *)(v19 - 56);
                v17 = v17 - 40;
                *(uint128_u *)(v19 - 16) = *(uint128_u *)v23;
                *(uint128_u *)v23 = 0;
                v18 = *(uint64_u *)(v19 - 40);
                v16 = *(ptr_u *)(v19 - 33);
                *(ptr_u *)(v19 + 7) = v16;
                *(uint64_u *)v19 = v18;
            } while (v11 + 40 != v17);
        }
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v24 = *(uint128_u *)((void *)a3 + 8);
        v25 = a3->f0x0_64;
        v26 = (struct s_140caf4d0_33 *)a3->f0x10_64;
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            v26->f0x8_32 = v26->f0x8_32 + 1;
        }
        v27 = a3->f0x18_64;
        v28 = a3->f0x1f_64;
        *(uint64_u *)&local_58[7] = v28;
        *(uint64_u *)local_58 = v27;
        *(uint64_u *)v12 = v25;
        v29 = *(ptr_u *)(v12 + 16);
        if (v29 != NULL) {
            v30 = v29->f0x8_32;
            v29->f0x8_32 = v30 - 1;
            if (v30 == 1) {
                VCALL(v29, 1)(v29, v28, a3, v16);
                v31 = v29->f0xc_32;
                v29->f0xc_32 = v31 - 1;
                if (v31 == 1) {
                    VCALL(v29, 2)(v29);
                }
            }
        }
        *(uint128_u *)(v12 + 8) = v24;
        v32 = *(uint64_u *)&local_58[7];
        *(uint64_u *)(v12 + 24) = *(uint64_u *)local_58;
        *(uint64_u *)(v12 + 31) = v32;
    }
    return;
}

void sub_140caf760(struct s_140caf760_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v8, *v9, *v15;
    uint64_t v2, v5, v6, v10, v11;
    uint32_t v3, v13, v14;
    struct s_140caf760_32 *v12;

    if (a2 < 6) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint128_u *)(v7 + 8) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v10 = *(uint64_u *)(v8 + 24);
                *(uint64_u *)(v7 + 31) = *(uint64_u *)(v8 + 31);
                *(uint64_u *)(v7 + 24) = v10;
            }
            v6 = v6 + 40;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v4 + v11 + 16);
            if (v12 == NULL) goto continue_b9;
            v13 = v12->f0x8_32;
            v12->f0x8_32 = v13 - 1;
            if (v13 != 1) goto continue_b9;
            VCALL(v12, 1)(v12);
            v14 = v12->f0xc_32;
            v12->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        continue_b9:
            v11 = v11 + 40;
        } while (v5 != v11);
    }
    v15 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(((v15 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v15)) == 0), 0)) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
