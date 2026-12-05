#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d6620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400b1e80.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140301860.h"
#include "unsorted/14086dc80.h"
#include "unsorted/141070bc0.h"
#include "unsorted/141224d60.h"
#include "unsorted/1415267d0.h"
#include "unsorted/142cd0380.h"
#include "unsorted/142cd04a0.h"
#include "unsorted/142cff180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1454ef300.h"
#include "unsorted/145b03c50.h"

void sub_1411d6620(struct s_1411d6620_0 *a1)
{
    if ((uint8_t)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8) != 0) {
        return;
    }
    sub_1411d66e0(a1->f0x30_32);
    sub_1411d6a80(a1);
    sub_1411d6660(a1); return;
}

void sub_1411d6660(struct s_1411d6790_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_48 = 0;
    sub_1411d7040(a1, local_48);
    *(uint128_t *)local_38 = 0;
    sub_1411d6840(a1, local_38);
    sub_1411d6790(a1, local_48, local_38);
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&local_48[8];
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1411d66e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_1411d66e0_32 *v2;
    void *v5, *v6;
    struct s_1411d66e0_33 *v8;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    if (*(uint8_t *)(v6 + 48) == 4) {
        v7 = *(uint32_u *)(v6 + 156);
        v8 = (struct s_1411d66e0_33 *)sub_144fa4e80(v7);
        if (v8 != NULL && v8->f0x458_8 == 1) {
            sub_1415267d0(v7, 5, 5000); return;
        }
    }
    return;
}

void sub_1411d6790(struct s_1411d6790_0 *a1, struct s_1411d6790_1 *a2, struct s_142cff420_2 *a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6;
    struct s_1411d6790_32 *v3;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        if (a2->f0x4_32 != 0) {
            v6 = 0;
            do {
                v7 = *(uint32_u *)(a2->f0x8_64 + (v6 << 2));
                sub_142cff2a0(a1, v7);
                sub_142cff420(a1, v7, a3);
                v6 = v6 + 1;
            } while (v6 < a2->f0x4_32);
        }
    }
    return;
}

void sub_1411d6840(struct s_1411d6840_0 *a1, struct s_1411d6840_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13, v15, v18, v21, v22;
    uint64_t v2, v3, v5, v16, v17, v19;
    struct s_1411d6840_32 *v7;
    void *v10, *v14, *v23, *v24;
    struct s_1411d6840_33 *v11;
    struct s_1411d6840_34 *v20;
    int64_t v25;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = a1->f0x28_64 + v2;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b11;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = (struct s_1411d6840_33 *)sub_1411d69f0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
            if (v11 == NULL) goto continue_b11;
            if ((int32_t)v11->f0x4_32 < 1) goto continue_b11;
            v12 = a2->f0x4_32;
            if (v12 == a2->f0x0_32) {
                v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v15 = a2->f0x4_32;
                if (v15 != 0) {
                    memcpy(v14, a2->f0x8_64, (uint64_t)v15 << 3);
                }
                v16 = a2->f0x8_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a2->f0x8_64 = (uint64_t)v14;
                a2->f0x0_32 = v13;
                v17 = a2->f0x4_32;
            } else {
                v17 = v12;
                v14 = (void *)a2->f0x8_64;
            }
            a2->f0x4_32 = v17 + 1;
            *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
            v4 = a1->f0x24_32;
        continue_b11:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v18 = a1->f0x30_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) == v18 >> 22 && (v22 = v20->f0x30_32, (v21 & v22) == v22)) {
        v23 = (void *)v20->f0x0_64;
        if (v23 != NULL) {
            v24 = (void *)a2->f0x8_64;
            v25 = a2->f0x4_32;
            sub_1411d7cf0(v24, v24 + (v25 << 3), v25, v23 + (uint32_t)v19 * v20->f0x8_32); return;
        }
    }
    return;
}

uint64_t sub_1411d69f0(uint32_t a1)
{
    uint64_t v1;
    struct s_1411d6a30_0 *v2;

    v1 = sub_144f01400(a1);
    if (v1 != 0) {
        v2 = (struct s_1411d6a30_0 *)sub_144f01450(v1 + 16);
        if (v2 != NULL) {
            return sub_1411d6a30(v2);
        }
    }
    return 0;
}

void *sub_1411d6a30(struct s_1411d6a30_0 *a1)
{
    struct s_1411d6a30_33 *v1;

    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        v1 = (struct s_1411d6a30_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v1 != NULL) {
            return (void *)(v1->f0x8_64 + 80);
        }
    }
    return NULL;
}

void sub_1411d6a80(struct s_1411d6df0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_1411d72b0(a1, local_28);
    sub_1411d6df0(a1, local_28);
    sub_1411d6c60(a1, local_28);
    v1 = *(ptr_u *)&local_28[8];
    v2 = *(uint32_u *)local_28;
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v3 = 0;
    for (;;) {
        v4 = v1 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 144;
        if (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) == v3) break;
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1411d6c60(void *a1, struct s_1411d6c60_1 *a2)
{
    void *v1, *v10;
    uint32_t v2, v3, v4, v7, v9, v12, v14;
    uint64_t v5, v11, v13, v15;
    struct s_1411d6c60_32 *v6;
    uint8_t v8;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        return;
    }
    v6 = v1 + (v5 + 16);
    do {
        v7 = v6->f0x0_32;
        v8 = v6->f0x4_8;
        local_5c = v7;
        sub_141070e00(a1 + 16, local_58, &local_5c);
        v9 = *(uint32_u *)&local_58[12];
        v10 = *(ptr_u *)local_58;
        v11 = v9 >> 4;
        v12 = (uint64_t)(v9 & 0xf) * 3;
        if (*(uint8_t *)&local_58[16] == 1) {
            v13 = (v12 << 4) + (v11 * 784 + (uint64_t)v10);
            *(uint32_u *)(v13 + 16) = v7;
            *(v256_u *)(v13 + 24) = v256(0, 0, 0, 0);
            *(uint8_t *)(v13 + 56) = 0;
        }
        *(uint8_t *)(v10 + v11 * 784 + (v12 << 4) + 56) = v8;
        if (v3 == v2) {
            v14 = v2;
            goto continue_b18;
        }
        v14 = v3 + 1;
        for (;;) {
            if (v14 >= v2) {
                if (v14 == v2) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto continue_b18;
            v14 = v14 + 1;
        }
        v14 = v2;
    continue_b18:
        v15 = (uint64_t)(v14 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v14 & 0xf) << 3);
        v6 = (struct s_1411d6c60_32 *)(v15 + 16);
        v3 = v14;
    } while (v15 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 144 + a2->f0x8_64);
    return;
}

void sub_1411d6df0(struct s_1411d6df0_0 *a1, struct s_1411d6df0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v16, v17, v18, v19, v23, v24, v25, v27, v28;
    void *v2, *v10, *v14;
    uint64_t v6, v21, v26, v29;
    struct s_1411d6df0_32 *v7;
    uint128_t v11, v15;
    int32_t v20;
    uint8_t v22;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 784) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x0_32;
        v9 = a2->f0x0_32;
        if (v9 == 0) {
            sub_142d00920(a1, v8);
        } else {
            v10 = (void *)a2->f0x8_64;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v8 >> 7;
            for (;;) {
                v13 = v12 & (v9 - 1);
                v14 = v10 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v8) goto continue_1411d6ee4;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            sub_142d00920(a1, v8);
                            goto L_b23;
                        }
                        v20 = v7->f0x1c_32;
                        v21 = (v19 != -1 ? (uint64_t)v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 16 : 0) + 4;
                        v22 = *(uint8_t *)v21;
                        if (v20 <= v22) goto L_b23;
                        v23 = v22;
                        v24 = v20;
                        do {
                            v25 = v24 - 1;
                            v26 = sub_145b03c50(v7->f0x1c_32, v7->f0x20_64, v25);
                            if (v26 == 0) {
                                v23 = v23;
                            } else {
                                sub_142cd0380(a1, v26, *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
                                sub_142cd04a0(a1, v26, *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
                                v23 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v21;
                            }
                            v24 = v25;
                        } while (v24 > (uint8_t)v23);
                        goto L_b23;
                    continue_1411d6ee4:
                        v27 = (v17 - 1) & v17;
                        v17 = v27;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_142d00920(a1, v8);
        }
    L_b23:
        if (v4 == v3) {
            v28 = v3;
            goto continue_b31;
        }
        v28 = v4 + 1;
        for (;;) {
            if (v28 >= v3) {
                if (v28 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) goto continue_b31;
            v28 = v28 + 1;
        }
        v28 = v3;
    continue_b31:
        v29 = (v28 & 0xf) * 48 + ((uint64_t)(v28 >> 4) * 784 + (uint64_t)v2);
        v7 = (struct s_1411d6df0_32 *)(v29 + 16);
        v4 = v28;
    } while (v29 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 784 + a1->f0x18_64);
    return;
}

void sub_1411d7040(struct s_1411d7040_0 *a1, struct s_1411d7040_1 *a2)
{
    uint32_t v1, v3, v4, v5, v11, v12, v15, v16, v19, v20, v21, v22, v25, v26, v29, v30;
    void *v2, *v7, *v10, *v13, *v17, *v24, *v27;
    uint64_t v6, v8, v23, v28, v31;
    struct s_1411d7040_32 *v9;
    uint128_t v14, v18;
    uint64_t local_50;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 784) {
        v7 = (void *)a2->f0x8_64;
        v8 = a2->f0x4_32;
        sub_142cfff40(v7, v7 + (v8 << 2), v8); return;
    }
    v9 = *(ptr_u *)&g_14abb6910;
    v10 = v2 + (v6 + 16);
    do {
        v11 = v9->f0xe8_32;
        if (v11 != 0) {
            v12 = *(uint32_u *)v10;
            v13 = (void *)v9->f0xf0_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & (v11 - 1);
                v17 = v13 + (uint64_t)v16 * 656;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + 16 + (uint64_t)v21 * 40) != v12) goto continue_1411d7164;
                        if ((v21 | (v16 << 4)) == -1) goto break_b24;
                        v22 = a2->f0x4_32;
                        if (v22 != a2->f0x0_32) {
                            v23 = v22;
                            v24 = (void *)a2->f0x8_64;
                        } else {
                            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                            v26 = a2->f0x4_32;
                            if (v26 != 0) {
                                v27 = (void *)a2->f0x8_64;
                                local_50 = (uint64_t)v24;
                                memcpy(v24, v27, (uint64_t)v26 << 2);
                            }
                            v28 = a2->f0x8_64;
                            if (v28 != 0) {
                                local_50 = (uint64_t)v24;
                                sub_144d9c130(v28);
                            }
                            a2->f0x8_64 = (uint64_t)v24;
                            a2->f0x0_32 = v25;
                            v23 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v23 + 1;
                        *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v23 << 2)) = v12;
                        goto break_b24;
                    continue_1411d7164:
                        v29 = (v20 - 1) & v20;
                        v20 = v29;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b24:
        if (v4 == v3) {
            v30 = v3;
            goto continue_b32;
        }
        v30 = v4 + 1;
        for (;;) {
            if (v30 >= v3) {
                if (v30 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) goto continue_b32;
            v30 = v30 + 1;
        }
        v30 = v3;
    continue_b32:
        v31 = (v30 & 0xf) * 48 + ((uint64_t)(v30 >> 4) * 784 + (uint64_t)v2);
        v10 = (void *)(v31 + 16);
        v4 = v30;
    } while (v31 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 784 + a1->f0x18_64);
    v7 = (void *)a2->f0x8_64;
    v8 = a2->f0x4_32;
    sub_142cfff40(v7, v7 + (v8 << 2), v8); return;
}

void sub_1411d72b0(struct s_1411d72b0_0 *a1, struct s_1411d72b0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v14, v23, v24, v26, v29, v30, v33, v34, v35, v36, v39, v40,
        v41, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v75, v77,
        v81, v84, v87, v88, v89, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105,
        v119, v121, v125, v127, v128, v129, v130, v131, v132, v133, v135, v136, v137, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v164, v166, v170, v172, v173, v174, v175, v176;
    uint64_t v2, v6, v8, v9, v19, v20, v21, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v74,
        v78, v82, v106, v107, v108, v109, v110, v111, v112, v113, v114, v116, v118, v122, v126, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v161, v163, v167, v171;
    struct s_1411d72b0_32 *v3;
    struct s_1411d72b0_33 *v12;
    void *v15, *v16, *v28, *v31, *v37, *v42, *v71, *v73, *v76, *v79, *v85, *v90, *v115, *v117, *v120,
        *v123, *v138, *v160, *v162, *v165, *v168;
    struct s_1411d72b0_34 *v17;
    int32_t v18, v177, v178;
    struct s_1411d72b0_35 *v22;
    uint8_t v25, v50, v83, v99;
    uint128_t v27, v32, v43, v80, v91, v124, v139, v169;
    bool v38, v86, v134;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x24_32;
    if (v7 == 0) {
        return;
    }
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v9 = 0;
    v10 = v7;
    do {
        v11 = *(uint32_u *)(a1->f0x28_64 + (v9 << 4));
        if (v11 == 0x1ffff) goto continue_b139;
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b139;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b139;
        v16 = v15 + v13 * v12->f0x8_32;
        v17 = (struct s_1411d72b0_34 *)sub_1411d69f0(*(uint32_u *)(v16 + 156));
        if (v17 == NULL) goto continue_b139;
        v18 = v17->f0x4_32;
        if (v18 < 1) goto continue_b139;
        local_90 = v9;
        local_98 = (uint64_t)v17;
        v19 = 0;
        v20 = (uint32_t)v18;
        do {
            v21 = v17->f0x8_64;
            local_9c = v19;
            v22 = (struct s_1411d72b0_35 *)sub_1454ef300(v20, v21, v19);
            v23 = v22->f0x0_32;
            v24 = a2->f0x0_32;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = v23 >> 7;
            local_84 = ((uint64_t)v23 & 0xffffffffffffff00) | v25;
            if (v24 == 0) {
                v27 = v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v28 = (void *)a2->f0x8_64;
                v27 = v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v29 = v26;
                for (;;) {
                    v30 = v29 & (v24 - 1);
                    v31 = v28 + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v27));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != v23) goto continue_1411d747f;
                            if ((v35 | (v30 << 4)) == -1) goto break_b23;
                            *(uint8_t *)local_a0 = (uint8_t)sub_141070d30(v22, v16, v8);
                            for (;;) {
                                v36 = a2->f0x0_32;
                                v37 = (void *)a2->f0x8_64;
                                v38 = v36 == 0;
                                if (v38) {
                                    v39 = 0;
                                } else {
                                    v40 = v36 - 1;
                                    v41 = v40 & v26;
                                    for (;;) {
                                        v42 = v37 + (uint64_t)v41 * 144;
                                        v43 = *(uint128_t *)v42;
                                        v44 = movemask8x16(v_eq8x16(v43, v27));
                                        if (v44 != 0) {
                                            v45 = (uint16_t)v44;
                                            do {
                                                v46 = ctz32(v45);
                                                if (*(uint32_u *)(v42 + ((uint64_t)v46 << 3) + 16) != v23) goto continue_1411d773e;
                                                v47 = v36 << 4;
                                                v48 = v46 | (v41 << 4);
                                                if (v48 == v47) {
                                                    v49 = v47;
                                                    v50 = *(uint8_t *)local_a0;
                                                    goto break_b91;
                                                }
                                                v50 = *(uint8_t *)local_a0;
                                                v51 = v48;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) {
                                                        v49 = v51;
                                                        goto break_b91;
                                                    }
                                                    v52 = v51 + 1;
                                                    v51 = v52;
                                                } while (v47 != v51);
                                                v49 = v47;
                                                goto break_b91;
                                            continue_1411d773e:
                                                v53 = (v45 - 1) & v45;
                                                v45 = v53;
                                            } while (v45 != 0);
                                        }
                                        v54 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                        if (v54 != 0) break;
                                        v41 = (v41 + 1) & v40;
                                    }
                                    v55 = a2->f0x4_32;
                                    if (v55 != v36 * 1392 / 100) {
                                        v56 = ctz32(v54);
                                        v57 = (v41 << 4) | v56;
                                        *(uint8_t *)(v42 + v56) = v25;
                                        a2->f0x4_32 = a2->f0x4_32 + 1;
                                        v37 = (void *)a2->f0x8_64;
                                        v58 = a2->f0x0_32 << 4;
                                        if (v57 == v58) {
                                            v49 = v57;
                                            v59 = v56;
                                        } else {
                                            v49 = v57;
                                            for (;;) {
                                                v59 = (uint64_t)(v49 >> 4) * 144 + (uint64_t)v37;
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v49 & 0xf) + v59))) break;
                                                v60 = v49 + 1;
                                                if (v58 == v60) {
                                                    v49 = v58;
                                                    break;
                                                }
                                                v49 = v60;
                                            }
                                        }
                                        *(uint32_u *)(v37 + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 16) = v23;
                                        v50 = *(uint8_t *)local_a0;
                                        break;
                                    }
                                    v39 = v55;
                                }
                                v61 = v39 << 1;
                                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = ((v66 >> 16) | v66) + 1;
                                v68 = (v67 & 0xfffffffffffffff0) * 9;
                                v69 = sub_144d9c140(16, v68);
                                a2->f0x8_64 = v69;
                                a2->f0x0_32 = (uint32_t)(v67 >> 4);
                                v70 = 0;
                                do {
                                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v69 + v70) + 8) = 0x8080808080808080;
                                    v70 = v70 + 144;
                                } while (v68 != v70);
                                if (!v38) {
                                    v71 = v37;
                                    do {
                                        v72 = 0;
                                        do {
                                            v73 = v71 + v72;
                                            if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b79;
                                            v74 = (uint64_t)v71 + (v72 << 3) + 16;
                                            v75 = *(uint32_u *)v74;
                                            v76 = (void *)a2->f0x8_64;
                                            v77 = a2->f0x0_32 - 1;
                                            v78 = (v75 >> 7) & v77;
                                            for (;;) {
                                                v79 = v76 + v78 * 144;
                                                v80 = *(uint128_t *)v79;
                                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                                if (v81 != 0) break;
                                                v78 = ((uint32_t)v78 + 1) & v77;
                                            }
                                            v82 = ctz32(v81);
                                            *(uint8_t *)(v79 + v82) = (uint8_t)v75 & 0x7f;
                                            *(uint64_u *)(v79 + (v82 << 3) + 16) = *(uint64_u *)v74;
                                            *(uint8_t *)v73 = 128;
                                        continue_b79:
                                            v72 = v72 + 1;
                                        } while (v72 != 16);
                                        v71 = v71 + 144;
                                    } while ((uint64_t)v71 != (uint64_t)v36 * 144 + (uint64_t)v37);
                                }
                                if (v37 != NULL) {
                                    sub_144d9c130(v37);
                                }
                            }
                        break_b91:
                            v83 = *(uint8_t *)(v37 + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 20);
                            *(uint32_u *)local_a0 = v83 > v50 ? (uint32_t)v83 : (uint32_t)v50;
                            for (;;) {
                                v84 = a2->f0x0_32;
                                v85 = (void *)a2->f0x8_64;
                                v86 = v84 == 0;
                                if (v86) {
                                    v87 = 0;
                                } else {
                                    v88 = v84 - 1;
                                    v89 = v88 & v26;
                                    for (;;) {
                                        v90 = v85 + (uint64_t)v89 * 144;
                                        v91 = *(uint128_t *)v90;
                                        v92 = movemask8x16(v_eq8x16(v91, v27));
                                        if (v92 != 0) {
                                            v93 = (uint16_t)v92;
                                            do {
                                                v94 = ctz32(v93);
                                                if (*(uint32_u *)(v90 + ((uint64_t)v94 << 3) + 16) != v23) goto continue_1411d799e;
                                                v95 = v84 << 4;
                                                v96 = v94 | (v89 << 4);
                                                if (v96 == v95) {
                                                    v97 = v95;
                                                    v98 = v19;
                                                    v99 = *(uint32_u *)local_a0;
                                                    goto continue_b124;
                                                }
                                                v99 = *(uint32_u *)local_a0;
                                                v100 = v96;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v100 >> 4) * 144 + (v100 & 0xf)))) goto continue_1411d7b47;
                                                    v97 = v100;
                                                    v98 = v19;
                                                    goto continue_b124;
                                                continue_1411d7b47:
                                                    v101 = v100 + 1;
                                                    v100 = v101;
                                                } while (v95 != v100);
                                                v97 = v95;
                                                v98 = v19;
                                                goto continue_b124;
                                            continue_1411d799e:
                                                v102 = (v93 - 1) & v93;
                                                v93 = v102;
                                            } while (v93 != 0);
                                        }
                                        v103 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                                        if (v103 != 0) break;
                                        v89 = (v89 + 1) & v88;
                                    }
                                    v104 = a2->f0x4_32;
                                    if (v104 != v84 * 1392 / 100) break;
                                    v87 = v104;
                                }
                                v105 = v87 << 1;
                                v106 = mulhi_u64((uint64_t)(v105 < 17 ? 16 : v105) * 100 + 86, 0x2f149902f149903) - 1;
                                v107 = (v106 >> 1) | v106;
                                v108 = (v107 >> 2) | v107;
                                v109 = (v108 >> 4) | v108;
                                v110 = (v109 >> 8) | v109;
                                v111 = ((v110 >> 16) | v110) + 1;
                                v112 = (v111 & 0xfffffffffffffff0) * 9;
                                v113 = sub_144d9c140(16, v112);
                                a2->f0x8_64 = v113;
                                a2->f0x0_32 = (uint32_t)(v111 >> 4);
                                v114 = 0;
                                do {
                                    *(uint64_u *)(v113 + v114) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v113 + v114) + 8) = 0x8080808080808080;
                                    v114 = v114 + 144;
                                } while (v112 != v114);
                                if (!v86) {
                                    v115 = v85;
                                    do {
                                        v116 = 0;
                                        do {
                                            v117 = v115 + v116;
                                            if (sub_overflow_s8(0, *(uint8_t *)v117)) goto continue_b113;
                                            v118 = (uint64_t)v115 + (v116 << 3) + 16;
                                            v119 = *(uint32_u *)v118;
                                            v120 = (void *)a2->f0x8_64;
                                            v121 = a2->f0x0_32 - 1;
                                            v122 = (v119 >> 7) & v121;
                                            for (;;) {
                                                v123 = v120 + v122 * 144;
                                                v124 = *(uint128_t *)v123;
                                                v125 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                                                if (v125 != 0) break;
                                                v122 = ((uint32_t)v122 + 1) & v121;
                                            }
                                            v126 = ctz32(v125);
                                            *(uint8_t *)(v123 + v126) = (uint8_t)v119 & 0x7f;
                                            *(uint64_u *)(v123 + (v126 << 3) + 16) = *(uint64_u *)v118;
                                            *(uint8_t *)v117 = 128;
                                        continue_b113:
                                            v116 = v116 + 1;
                                        } while (v116 != 16);
                                        v115 = v115 + 144;
                                    } while ((uint64_t)v115 != (uint64_t)v84 * 144 + (uint64_t)v85);
                                }
                                if (v85 != NULL) {
                                    sub_144d9c130(v85);
                                }
                            }
                            v127 = ctz32(v103);
                            v128 = (v89 << 4) | v127;
                            *(uint8_t *)(v90 + v127) = v25;
                            a2->f0x4_32 = a2->f0x4_32 + 1;
                            v85 = (void *)a2->f0x8_64;
                            v129 = a2->f0x0_32 << 4;
                            if (v128 == v129) {
                                v97 = v128;
                                *(uint32_u *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v23;
                                goto L_b142;
                            }
                            v97 = v128;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) goto continue_1411d7ca4;
                                *(uint32_u *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v23;
                                v98 = v19;
                                v99 = *(uint32_u *)local_a0;
                                goto continue_b124;
                            continue_1411d7ca4:
                                v130 = v97 + 1;
                                v97 = v130;
                            } while (v129 != v97);
                            v131 = v129;
                            v97 = v131;
                            *(uint32_u *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v23;
                            goto L_b142;
                        continue_1411d747f:
                            v132 = (v34 - 1) & v34;
                            v34 = v132;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                    v29 = v30 + 1;
                }
            }
        break_b23:
            *(uint32_u *)local_a0 = (uint32_t)sub_141070d30(v22, v16, v8);
            for (;;) {
                v133 = a2->f0x0_32;
                v85 = (void *)a2->f0x8_64;
                v134 = v133 == 0;
                if (v134) {
                    v135 = 0;
                } else {
                    v136 = v133 - 1;
                    v137 = v136 & v26;
                    for (;;) {
                        v138 = v85 + (uint64_t)v137 * 144;
                        v139 = *(uint128_t *)v138;
                        v140 = movemask8x16(v_eq8x16(v139, v27));
                        if (v140 != 0) {
                            v141 = (uint16_t)v140;
                            do {
                                v142 = ctz32(v141);
                                if (*(uint32_u *)(v138 + ((uint64_t)v142 << 3) + 16) != v23) goto continue_1411d7502;
                                v143 = v133 << 4;
                                v144 = v142 | (v137 << 4);
                                if (v144 == v143) {
                                    v97 = v143;
                                    v98 = v19;
                                    v99 = *(uint32_u *)local_a0;
                                    goto continue_b124;
                                }
                                v99 = *(uint32_u *)local_a0;
                                v145 = v144;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v145 >> 4) * 144 + (v145 & 0xf)))) goto continue_1411d76c3;
                                    v97 = v145;
                                    v98 = v19;
                                    goto continue_b124;
                                continue_1411d76c3:
                                    v146 = v145 + 1;
                                    v145 = v146;
                                } while (v143 != v145);
                                v97 = v143;
                                v98 = v19;
                                goto continue_b124;
                            continue_1411d7502:
                                v147 = (v141 - 1) & v141;
                                v141 = v147;
                            } while (v141 != 0);
                        }
                        v148 = movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0));
                        if (v148 != 0) break;
                        v137 = (v137 + 1) & v136;
                    }
                    v149 = a2->f0x4_32;
                    if (v149 != v133 * 1392 / 100) break;
                    v135 = v149;
                }
                v150 = v135 << 1;
                v151 = mulhi_u64((uint64_t)(v150 < 17 ? 16 : v150) * 100 + 86, 0x2f149902f149903) - 1;
                v152 = (v151 >> 1) | v151;
                v153 = (v152 >> 2) | v152;
                v154 = (v153 >> 4) | v153;
                v155 = (v154 >> 8) | v154;
                v156 = ((v155 >> 16) | v155) + 1;
                v157 = (v156 & 0xfffffffffffffff0) * 9;
                v158 = sub_144d9c140(16, v157);
                a2->f0x8_64 = v158;
                a2->f0x0_32 = (uint32_t)(v156 >> 4);
                v159 = 0;
                do {
                    *(uint64_u *)(v158 + v159) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v158 + v159) + 8) = 0x8080808080808080;
                    v159 = v159 + 144;
                } while (v157 != v159);
                if (!v134) {
                    v160 = v85;
                    do {
                        v161 = 0;
                        do {
                            v162 = v160 + v161;
                            if (sub_overflow_s8(0, *(uint8_t *)v162)) goto continue_b45;
                            v163 = (uint64_t)v160 + (v161 << 3) + 16;
                            v164 = *(uint32_u *)v163;
                            v165 = (void *)a2->f0x8_64;
                            v166 = a2->f0x0_32 - 1;
                            v167 = (v164 >> 7) & v166;
                            for (;;) {
                                v168 = v165 + v167 * 144;
                                v169 = *(uint128_t *)v168;
                                v170 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                if (v170 != 0) break;
                                v167 = ((uint32_t)v167 + 1) & v166;
                            }
                            v171 = ctz32(v170);
                            *(uint8_t *)(v168 + v171) = (uint8_t)v164 & 0x7f;
                            *(uint64_u *)(v168 + (v171 << 3) + 16) = *(uint64_u *)v163;
                            *(uint8_t *)v162 = 128;
                        continue_b45:
                            v161 = v161 + 1;
                        } while (v161 != 16);
                        v160 = v160 + 144;
                    } while ((uint64_t)v160 != (uint64_t)v133 * 144 + (uint64_t)v85);
                }
                if (v85 != NULL) {
                    sub_144d9c130(v85);
                }
            }
            v172 = ctz32(v148);
            v173 = (v137 << 4) | v172;
            *(uint8_t *)(v138 + v172) = v25;
            a2->f0x4_32 = a2->f0x4_32 + 1;
            v85 = (void *)a2->f0x8_64;
            v174 = a2->f0x0_32 << 4;
            if (v173 != v174) {
                v97 = v173;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) goto continue_1411d7bb8;
                    *(uint32_u *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v23;
                    v98 = v19;
                    v99 = *(uint32_u *)local_a0;
                    goto continue_b124;
                continue_1411d7bb8:
                    v175 = v97 + 1;
                    v97 = v175;
                } while (v174 != v97);
                v176 = v174;
                v97 = v176;
                *(uint32_u *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v23;
                v98 = v19;
                v99 = *(uint32_u *)local_a0;
                goto continue_b124;
            }
            v97 = v173;
            *(uint32_u *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v23;
        L_b142:
            v98 = v19;
            v99 = *(uint32_u *)local_a0;
        continue_b124:
            v177 = v98 + 1;
            *(uint8_t *)(v85 + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 20) = v99;
            v178 = v17->f0x4_32;
            v19 = (uint32_t)v177;
            v20 = (uint32_t)v178;
        } while (v177 < v178);
        v10 = a1->f0x24_32;
    continue_b139:
        v9 = v9 + 1;
    } while (v9 < v10);
    return;
}

void sub_1411d7cf0(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v7, v8, v14, v15, v16, v21, v31, v38, v41, v51, v61, v72, v80, v81, v88, v99, v107, v109,
        v110, v111, v113, v114, v115, v116, v117, v118, v127, v141;
    void *v2, *v4, *v6, *v9, *v10, *v12, *v13, *v18, *v20, *v30, *v40, *v50, *v59, *v70, *v79, *v82, *v83,
        *v85, *v86, *v97, *v106, *v108, *v112, *v119, *v120, *v122, *v125, *v138, *v139;
    int64_t v3, v5, v11;
    struct s_1411d7cf0_32 *v17;
    uint32_t v19, v29, v39, v49, v60, v71, v87, v98, v124, v126, v136, v140;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v32, v33, v34, v35, v36, v37, v42, v43, v44, v45, v46,
        v47, v48, v52, v53, v54, v55, v56, v57, v62, v63, v64, v65, v66, v67, v68, v73, v74, v75, v76,
        v77, v78, v89, v90, v91, v92, v93, v94, v95, v100, v101, v102, v103, v104, v105, v128, v129, v130,
        v131, v132, v133, v134, v135, v142, v143, v144, v145, v146, v147, v148;
    struct s_1411d7cf0_33 *v58;
    struct s_1411d7cf0_34 *v69;
    struct s_1411d7cf0_35 *v84;
    struct s_1411d7cf0_36 *v96;
    struct s_1411d7cf0_37 *v121, *v149;
    struct s_1411d7cf0_38 *v123;
    struct s_1411d7cf0_39 *v137;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint128_t local_368;
    uint8_t local_358[32];
    uint128_t local_338;
    uint8_t local_328[48];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(ptr_u *)&local_328[16] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_378 = (uint64_t)a2;
            local_370 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    v4 = (void *)local_370;
                    *(uint64_u *)local_358 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_142cff8d0(v4, v3, v1 >> 3, local_358, a4);
                    a1 = (void *)local_370;
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v5 = local_378 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                local_378 = local_378 - 8;
                for (;;) {
                    v6 = (void *)local_378;
                    v7 = *(uint64_u *)&local_328[16];
                    v5 = v5 - 8;
                    *(uint64_u *)local_358 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_142cff8d0(local_370, 0, v5 >> 3, local_358, v7);
                    a1 = (void *)local_370;
                    local_378 = (uint64_t)v6 - 8;
                    if (v5 <= 8) {
                        return;
                    }
                }
            }
            v8 = v1 >> 4;
            v9 = a2 - 8;
            *(ptr_u *)&local_328[32] = v2;
            *(uint64_u *)&local_328[40] = a3;
            *(uint64_u *)&local_358[24] = v8;
            v10 = a1 + (v8 << 3);
            v11 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 3;
            if (v11 < 41) {
                v12 = a1;
                v13 = v9;
            } else {
                v14 = v11 + 1;
                v15 = v14 & 0xfffffffffffffff8;
                v12 = a1 + v15;
                v16 = v14 >> 3 << 4;
                sub_142cffbd0(a1, v12, a1 + v16, a4);
                sub_142cffbd0(v10 - v15, v10, v10 + v15, a4);
                v13 = v9 - v15;
                sub_142cffbd0(v9 - v16, v13, v9, a4);
            }
            sub_142cffbd0(v12, v10, v13, a4);
            v17 = *(ptr_u *)&g_14abb6918;
            while ((uint64_t)v10 > local_370) {
                v18 = v10 - 8;
                v19 = v17->f0x8_32;
                v20 = (void *)v17->f0x0_64;
                v21 = (*(uint32_u *)*(uint64_u *)v10 & 0x1ffff) * v19;
                local_88 = *(uint128_t *)(v20 + (*(uint32_u *)*(uint64_u *)v18 & 0x1ffff) * v19 + 112);
                sub_144dc3790(&local_88, local_358);
                v22 = *(uint128_t *)(a4 + 112);
                local_98 = v22;
                sub_144dc3790(&local_98, &local_338);
                v23 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_a8 = *(uint128_t *)(v20 + v21 + 112);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_368);
                local_b8 = v22;
                sub_144dc3790(&local_b8, local_328);
                v26 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) break;
                v29 = v17->f0x8_32;
                v30 = (void *)v17->f0x0_64;
                v31 = (*(uint32_u *)*(uint64_u *)v18 & 0x1ffff) * v29;
                local_c8 = *(uint128_t *)(v30 + (*(uint32_u *)*(uint64_u *)v10 & 0x1ffff) * v29 + 112);
                sub_144dc3790(&local_c8, local_358);
                local_d8 = v22;
                sub_144dc3790(&local_d8, &local_338);
                v32 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_e8 = *(uint128_t *)(v30 + v31 + 112);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_368);
                local_f8 = v22;
                sub_144dc3790(&local_f8, local_328);
                v35 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) break;
                v10 = v18;
            }
            v38 = local_370 + (*(uint64_u *)&local_358[24] << 3) + 8;
            while (v38 < local_378) {
                v39 = v17->f0x8_32;
                v40 = (void *)v17->f0x0_64;
                v41 = (*(uint32_u *)*(uint64_u *)v10 & 0x1ffff) * v39;
                local_108 = *(uint128_t *)(v40 + (*(uint32_u *)*(uint64_u *)v38 & 0x1ffff) * v39 + 112);
                sub_144dc3790(&local_108, local_358);
                v42 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                local_118 = v42;
                sub_144dc3790(&local_118, &local_338);
                v43 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_128 = *(uint128_t *)(v40 + v41 + 112);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_368);
                local_138 = v42;
                sub_144dc3790(&local_138, local_328);
                v46 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) break;
                v49 = v17->f0x8_32;
                v50 = (void *)v17->f0x0_64;
                v51 = (*(uint32_u *)*(uint64_u *)v38 & 0x1ffff) * v49;
                local_148 = *(uint128_t *)(v50 + (*(uint32_u *)*(uint64_u *)v10 & 0x1ffff) * v49 + 112);
                sub_144dc3790(&local_148, local_358);
                local_158 = v42;
                sub_144dc3790(&local_158, &local_338);
                v52 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_168 = *(uint128_t *)(v50 + v51 + 112);
                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_368);
                local_178 = v42;
                sub_144dc3790(&local_178, local_328);
                v55 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) break;
                v38 = v38 + 8;
            }
            local_380 = v38;
            a2 = v10;
            for (;;) {
                *(ptr_u *)&local_358[24] = v10;
                while (v38 < local_378) {
                    v58 = *(ptr_u *)&g_14abb6918;
                    v59 = (void *)v58->f0x0_64;
                    v60 = v58->f0x8_32;
                    v61 = (*(uint32_u *)*(uint64_u *)v38 & 0x1ffff) * v60;
                    local_188 = *(uint128_t *)(v59 + (*(uint32_u *)*(uint64_u *)a2 & 0x1ffff) * v60 + 112);
                    sub_144dc3790(&local_188, local_358);
                    v62 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                    local_198 = v62;
                    sub_144dc3790(&local_198, &local_338);
                    v63 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                    local_1a8 = *(uint128_t *)(v59 + v61 + 112);
                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_368);
                    local_1b8 = v62;
                    sub_144dc3790(&local_1b8, local_328);
                    v66 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) {
                        v69 = *(ptr_u *)&g_14abb6918;
                        v70 = (void *)v69->f0x0_64;
                        v71 = v69->f0x8_32;
                        v72 = (*(uint32_u *)*(uint64_u *)a2 & 0x1ffff) * v71;
                        local_1c8 = *(uint128_t *)(v70 + (*(uint32_u *)*(uint64_u *)v38 & 0x1ffff) * v71 + 112);
                        sub_144dc3790(&local_1c8, local_358);
                        local_1d8 = v62;
                        sub_144dc3790(&local_1d8, &local_338);
                        v73 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                        local_1e8 = *(uint128_t *)(v70 + v72 + 112);
                        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        sub_144dc3790(&local_1e8, &local_368);
                        local_1f8 = v62;
                        sub_144dc3790(&local_1f8, local_328);
                        v76 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) goto L_b26;
                        v79 = (void *)local_380;
                        if (v38 != (uint64_t)v79) {
                            v80 = *(uint64_u *)v79;
                            *(uint64_u *)v79 = *(uint64_u *)v38;
                            *(uint64_u *)v38 = v80;
                        }
                        local_380 = (uint64_t)v79 + 8;
                    }
                    v38 = v38 + 8;
                }
            L_b26:
                v81 = local_370;
                v82 = *(ptr_u *)&local_358[24];
                if ((uint64_t)v82 <= v81) {
                    v83 = v82;
                } else {
                    *(uint64_u *)&local_328[24] = v38;
                    do {
                        v84 = *(ptr_u *)&g_14abb6918;
                        v85 = *(ptr_u *)a2;
                        v83 = v82 - 8;
                        *(ptr_u *)&local_358[24] = v82;
                        v86 = (void *)v84->f0x0_64;
                        v87 = v84->f0x8_32;
                        v88 = (*(uint32_u *)v85 & 0x1ffff) * v87;
                        local_208 = *(uint128_t *)(v86 + (*(uint32_u *)*(uint64_u *)v83 & 0x1ffff) * v87 + 112);
                        sub_144dc3790(&local_208, local_358);
                        v89 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                        local_218 = v89;
                        sub_144dc3790(&local_218, &local_338);
                        v90 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                        local_228 = *(uint128_t *)(v86 + v88 + 112);
                        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        sub_144dc3790(&local_228, &local_368);
                        local_238 = v89;
                        sub_144dc3790(&local_238, local_328);
                        v93 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))))) {
                            v96 = *(ptr_u *)&g_14abb6918;
                            v97 = (void *)v96->f0x0_64;
                            v98 = v96->f0x8_32;
                            v99 = (*(uint32_u *)*(uint64_u *)v83 & 0x1ffff) * v98;
                            local_248 = *(uint128_t *)(v97 + (*(uint32_u *)*(uint64_u *)a2 & 0x1ffff) * v98 + 112);
                            sub_144dc3790(&local_248, local_358);
                            local_258 = v89;
                            sub_144dc3790(&local_258, &local_338);
                            v100 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                            local_268 = *(uint128_t *)(v97 + v99 + 112);
                            v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            sub_144dc3790(&local_268, &local_368);
                            local_278 = v89;
                            sub_144dc3790(&local_278, local_328);
                            v103 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)))) {
                                v38 = *(uint64_u *)&local_328[24];
                                v83 = *(ptr_u *)&local_358[24];
                                v81 = local_370;
                                goto L_b39;
                            }
                            v106 = a2 - 8;
                            if (*(uint64_u *)&local_358[24] == (uint64_t)a2) {
                                a2 = v106;
                                v38 = *(uint64_u *)&local_328[24];
                                goto continue_b34;
                            }
                            v107 = *(uint64_u *)v106;
                            *(uint64_u *)v106 = *(uint64_u *)v83;
                            *(uint64_u *)v83 = v107;
                            a2 = v106;
                        }
                        v38 = *(uint64_u *)&local_328[24];
                    continue_b34:
                        v81 = local_370;
                        v82 = v83;
                    } while ((uint64_t)v82 > v81);
                }
            L_b39:
                v2 = (void *)local_378;
                if (v38 == (uint64_t)v2 && (uint64_t)v83 == v81) break;
                if ((uint64_t)v83 == v81) {
                    v108 = (void *)local_380;
                    if ((uint64_t)v108 != v38) {
                        v109 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = v109;
                    }
                    v110 = *(uint64_u *)v38;
                    v111 = *(uint64_u *)a2;
                    local_380 = (uint64_t)v108 + 8;
                    *(uint64_u *)a2 = v110;
                    *(uint64_u *)v38 = v111;
                    v10 = v83;
                    v38 = v38 + 8;
                    a2 = a2 + 8;
                } else {
                    v10 = v83 - 8;
                    if (v38 == (uint64_t)v2) {
                        v112 = a2 - 8;
                        v113 = *(uint64_u *)v112;
                        if (v83 != a2) {
                            v114 = *(uint64_u *)v10;
                            *(uint64_u *)v10 = v113;
                            *(uint64_u *)v112 = v114;
                            v113 = v114;
                        }
                        v115 = local_380 - 8;
                        v116 = *(uint64_u *)v115;
                        local_380 = v115;
                        *(uint64_u *)v112 = v116;
                        *(uint64_u *)v115 = v113;
                        a2 = v112;
                    } else {
                        v117 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = *(uint64_u *)v10;
                        *(uint64_u *)v10 = v117;
                        v38 = v38 + 8;
                    }
                }
            }
            v118 = *(uint64_u *)&local_328[40];
            a1 = (void *)local_380;
            a4 = *(ptr_u *)&local_328[16];
            a3 = (v118 >> 2) + (v118 >> 1);
            if ((int64_t)((uint64_t)a2 - v81) >= (int64_t)(*(uint64_u *)&local_328[32] - (uint64_t)a1)) {
                sub_1411d7cf0(a1, v2, a3, a4);
                a1 = (void *)local_370;
                v2 = a2;
                v119 = a1;
            } else {
                sub_1411d7cf0(v81, a2, a3, a4);
                a2 = v2;
                v119 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v119;
    }
    local_378 = (uint64_t)a2;
    local_380 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v120 = (void *)(local_380 + 8);
    if ((uint64_t)v120 == local_378) {
        return;
    }
    v121 = (struct s_1411d7cf0_37 *)local_380;
    do {
        v122 = (void *)v121->f0x8_64;
        v123 = *(ptr_u *)&g_14abb6918;
        v124 = *(uint32_u *)v122;
        v125 = (void *)v123->f0x0_64;
        v126 = v123->f0x8_32;
        v127 = (*(uint32_u *)*(uint64_u *)local_380 & 0x1ffff) * v126;
        local_288 = *(uint128_t *)(v125 + (v124 & 0x1ffff) * v126 + 112);
        sub_144dc3790(&local_288, local_358);
        v128 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
        local_298 = v128;
        sub_144dc3790(&local_298, &local_338);
        v129 = v_fsub32x4(*(uint128_t *)local_358, local_338);
        local_2a8 = *(uint128_t *)(v125 + v127 + 112);
        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        sub_144dc3790(&local_2a8, &local_368);
        local_2b8 = v128;
        sub_144dc3790(&local_2b8, local_328);
        v132 = local_368;
        *(ptr_u *)&local_358[24] = v120;
        v133 = v_fsub32x4(v132, *(uint128_u *)local_328);
        v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))))) {
            v136 = v124;
            for (;;) {
                v137 = *(ptr_u *)&g_14abb6918;
                v138 = v120 - 8;
                v139 = (void *)v137->f0x0_64;
                v140 = v137->f0x8_32;
                v141 = (*(uint32_u *)*(uint64_u *)v138 & 0x1ffff) * v140;
                local_2c8 = *(uint128_t *)(v139 + (v136 & 0x1ffff) * v140 + 112);
                sub_144dc3790(&local_2c8, local_358);
                v142 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                local_2d8 = v142;
                sub_144dc3790(&local_2d8, &local_338);
                v143 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_2e8 = *(uint128_t *)(v139 + v141 + 112);
                v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                sub_144dc3790(&local_2e8, &local_368);
                local_2f8 = v142;
                sub_144dc3790(&local_2f8, local_328);
                v146 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))))) break;
                *(uint64_u *)v120 = *(uint64_u *)v138;
                v136 = *(uint32_u *)v122;
                v120 = v138;
            }
            v121 = *(ptr_u *)&local_358[24];
        } else {
            v120 = (void *)local_380;
            v149 = *(ptr_u *)&local_358[24];
            sub_140301860(v120, v149, (void *)v121 + 16);
            v121 = v149;
        }
        *(ptr_u *)v120 = v122;
        v120 = (void *)v121 + 8;
    } while ((uint64_t)&v121->f0x8_64 != local_378);
    return;
}
