#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b3e560.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140204900.h"
#include "unsorted/140229980.h"
#include "unsorted/140307190.h"
#include "unsorted/1406c9a00.h"
#include "unsorted/141d5a0f0.h"
#include "unsorted/141f902c0.h"
#include "unsorted/1425c6000.h"
#include "unsorted/1425ef750.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1458beab0.h"
#include "unsorted/145c26ed0.h"

void sub_140b3e560(void)
{
    sub_140b3e580();
    sub_140b3e590();
    sub_140b3e6a0();
    sub_140b3e7d0(); return;
}

uint128_t sub_140b3e580(void)
{
    return sub_140b3e5b0(__noarg);
}

void sub_140b3e590(void)
{
    struct s_140b3e5f0_0 *v1;

    v1 = *(ptr_u *)&g_14875b5a0;
    if (v1 != NULL) {
        sub_140b3e5f0(v1); return;
    }
    return;
}

uint128_t sub_140b3e5b0(uint128_t a1)
{
    struct s_140b3e5b0_32 *v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_1492d7930;
    if (__builtin_expect(!!(v1->f0x980_64 != 0), 0)) {
        v2 = v_sitof32x4((uint128_t)v1->f0x990_64);
        local_18 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
        a1 = sub_1425efb60(v1, &local_18);
    }
    return a1;
}

void sub_140b3e5f0(struct s_140b3e5f0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    bool v2;
    int32_t v3, v4, v7, v9;
    uint64_t v5, v6;
    void *v8;

    v1 = a1->f0x0_8;
    v2 = v1 == 1;
    a1->f0x0_8 = v2 ? 0 : v1;
    if (__builtin_expect(!!((uint8_t)(v2 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v1) != 0), 0)) {
        a1->f0x58_64 = 0;
        v3 = a1->f0x568_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = 0;
            v4 = v3;
            do {
                v6 = v5 + a1->f0x564_32;
                v7 = v6 + 1;
                v8 = (void *)a1 + 96 + (int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v6 + 8)) & 0xfffffff8)) * 160;
                if (*(uint32_u *)(v8 + 24) - 4 > 2) {
                    sub_1458beab0(v8, 8);
                    v4 = a1->f0x568_32;
                }
                v9 = (uint32_t)v5 + 1;
                v5 = (uint32_t)v9;
            } while (v9 < v4);
        }
    } else {
        v4 = a1->f0x568_32;
    }
    if (__builtin_expect(!!(a1->f0x58_64 != 0 || v4 != 0), 1)) {
        return;
    }
    sub_140b3e9e0(); return;
}

void sub_140b3e6a0(void)
{
    uint32_t v1, v4, v7;
    struct s_140b3e6a0_32 *v2;
    uint64_t v3, v6, v8;
    int32_t v5;

    v1 = *(uint32_u *)&g_14766ad04;
    if (v1 != 0) {
        v2 = (struct s_140b3e6a0_32 *)&g_14766ad08;
        v3 = 0;
        v4 = v1;
        do {
            if (v2->f0x78_32 == 4) {
                v5 = v2->f0x7c_32;
                v2->f0x7c_32 = (v5 < 2 ? 1 : v5) - 1;
            }
            if (v2->f0x78_32 != 4 || v2->f0x7c_32 != 0) goto continue_b9;
            if (v2->f0x78_32 == 4) {
                v2->f0x78_32 = 2;
            }
            v2->f0x0_64 = (uint64_t)sub_142608050;
            v2->f0x8_32 = 0;
            v2->f0xc_16 = 1280;
            v2->f0xb_8 = 2;
            sub_1450f6bb0(v2);
            v4 = *(uint32_u *)&g_14766ad04;
        continue_b9:
            v3 = v3 + 1;
            v2 = (void *)v2 + 128;
        } while (v3 < v4);
    }
    if ((uint8_t)sub_142608040() != 0) {
        v6 = *(uint64_u *)&g_1476697f0;
        if (v6 != 0) {
            ((fn_t)v6)(0x1476697a0, 0);
        }
        *(uint32_u *)&g_14766acf0 = 0;
        sub_145c26ed0(); return;
    }
    v7 = *(uint32_u *)&g_14766acf0;
    if (__builtin_expect(!!(v7 == 3), 0)) {
        v8 = *(uint64_u *)&g_1476697f0;
        if (v8 != 0) {
            ((fn_t)v8)(0x1476697a0, 1);
        }
        sub_145c26ed0();
    } else {
        if (v7 == 1) {
            if ((uint8_t)sub_1406c9a00() != 0) {
                return;
            }
            *(uint32_u *)&g_14766acf0 = 0;
            return;
        }
        if (v7 != 0) {
            return;
        }
        if ((uint8_t)sub_1406c9a00() == 0) {
            return;
        }
    }
    *(uint32_u *)&g_14766acf0 = 1;
    return;
}

void sub_140b3e7d0(void)
{
    struct s_141d5a0f0_0 *v1;
    uint32_t v2, v5, v7, v11, v12, v14, v16, v18, v19, v22, v23, v24, v26;
    void *v3, *v9, *v15, *v20;
    uint64_t v4, v10;
    struct s_140b3e7d0_33 *v6, *v8;
    int32_t v13;
    uint128_t v17, v21;
    struct s_142607d80_0 *v25;
    uint8_t local_38[24];

    v1 = *(ptr_u *)&g_147666a48;
    if (v1 == NULL) {
        return;
    }
    sub_141d5a0f0(v1);
    sub_141f902c0(v1);
    if (*(uint32_u *)(*(uint64_u *)&g_147666a48 + 128) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147666a3c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_147666a40;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v3 + v4 + 128);
            if ((~v5 & 0x3fffff) != 0) {
                sub_1425efaf0(*(uint64_u *)*(uint64_u *)&g_147666a48, v5);
            }
            v4 = v4 + 136;
        } while (((uint64_t)v2 << 7) + ((uint64_t)v2 << 3) != v4);
        v6 = *(ptr_u *)&g_147666a40;
        v7 = *(uint32_u *)&g_147666a3c;
        if (v7 != 0) {
            v8 = v6;
            v9 = (void *)v6 + 15;
            do {
                sub_1425c6000(v8);
                v10 = v8->f0x60_64;
                if (v10 != 0) {
                    ((fn_t)v10)((uint64_t)v9 & 0xfffffffffffffff0);
                }
                v8 = (void *)v8 + 136;
                v9 = v9 + 136;
            } while ((uint64_t)v8 != ((uint64_t)v7 << 7) + ((uint64_t)v7 << 3) + (uint64_t)v6);
            v6 = *(ptr_u *)&g_147666a40;
        }
        *(uint32_u *)&g_147666a3c = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_147666a40 = 0;
        *(uint32_u *)&g_147666a38 = 0;
    }
    v11 = *(uint32_u *)&g_147666a20;
    if (v11 == 0) {
        return;
    }
    *(uint32_u *)&g_147666a20 = v11 - 1;
    v12 = *(uint32_u *)&g_147666a1c;
    v13 = v12 != 31 ? v12 + 1 : 0;
    v14 = *(uint32_u *)&g_147666a28;
    *(uint32_u *)&g_147666a1c = v13;
    if (v14 == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_147666a30;
    v16 = *(uint32_u *)(g_147666998 + ((int64_t)v13 << 2));
    v17 = (uint8_t)v16 & 0x7f;
    v18 = v16 >> 7;
    for (;;) {
        v19 = v18 & (v14 - 1);
        v20 = v15 + (uint64_t)v19 * 2320;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(v20 + 16 + v24 * 144) != v16) goto continue_140b3e97f;
                if ((v24 | (v19 << 4)) == -1) {
                    return;
                }
                v25 = *(ptr_u *)&g_147666a48;
                *(uint128_u *)&local_38[8] = 0;
                *(uint32_u *)local_38 = 1;
                *(uint32_u *)&local_38[4] = v16;
                sub_142607d80(v25, local_38);
                return;
            continue_140b3e97f:
                v26 = (v23 - 1) & v23;
                v23 = v26;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
        v18 = v19 + 1;
    }
    return;
}

void sub_140b3e9e0(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12;
    void *v2, *v7, *v11, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29;
    uint64_t v6, v10, v13;

    v1 = *(uint32_u *)&g_147669030;
    v2 = *(ptr_u *)&g_147669038;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 208), 1)) {
        v7 = v2 + (v6 + 16);
        for (;;) {
            sub_142608090(*(uint32_u *)v7);
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v8 = v4 + 1;
                for (;;) {
                    if (v8 >= v3) {
                        if (v8 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) goto L_b11;
                    v8 = v8 + 1;
                }
                v8 = v3;
            } else {
                v8 = v3;
            }
        L_b11:
            v9 = *(uint32_u *)&g_147669030;
            v10 = (uint64_t)(v8 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 12;
            v11 = *(ptr_u *)&g_147669038;
            if (v10 == (uint64_t)(v9 & 0xfffffff) * 208 + (uint64_t)v11) {
                v12 = v9;
                v2 = v11;
                break;
            }
            v7 = (void *)(v10 + 16);
            v4 = v8;
        }
    } else {
        v12 = v1;
    }
    if (v12 == 0) {
        *(uint32_u *)&g_147669034 = 0;
        return;
    }
    v13 = 0;
    for (;;) {
        v14 = v2 + v13;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v14 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v14 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v14 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v14 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v14 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v14 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v14 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v14 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v14 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v14 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v14 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v14 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v14 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v14 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v14 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v13 = v13 + 208;
        if ((uint64_t)v12 * 208 == v13) break;
    }
    *(uint32_u *)&g_147669034 = 0;
    return;
}
