#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c371e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140057970.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14036c0a0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140b5f150.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140c371e0(struct s_140c371e0_0 *a1)
{
    uint64_t rdi;
    void *v1, *v5, *v9, *v14, *v18, *v24, *v25;
    uint64_t v2, v7, v8;
    uint32_t v3, v4, v6, v10, v13, v16, v17, v20, v21, v22, v23;
    struct s_140c371e0_32 *v11;
    struct s_140c371e0_33 *v12;
    uint128_t v15, v19;

    if (__builtin_expect(!!((uint8_t)sub_140c37480(a1) != 0), 0)) {
        return 0;
    }
    v1 = (void *)sub_140c373a0(a1->f0x54_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 7)(v1);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)VCALL(v1, 8)(v1)   != 0) {
            return v3;
        }
        if ((uint8_t)VCALL(v1, 1)(v1)   != 0) {
            return v3;
        }
    }
    v4 = *(uint32_u *)&g_148fe3f6c;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_148fe3f70;
    v6 = a1->f0x54_32;
    v7 = (uint64_t)v4 << 2;
    v8 = 0;
    for (;;) {
        v9 = v5 + v8;
        if (*(uint32_u *)v9 == v6) break;
        v8 = v8 + 4;
        if (v7 == v8) {
            v9 = v5 + v7;
            break;
        }
    }
    if (v9 == v5) {
        return 0;
    }
    do {
        v9 = v9 - 4;
        v10 = *(uint32_u *)v9;
        v11 = (struct s_140c371e0_32 *)sub_140c373a0(v10);
        v12 = (struct s_140c371e0_33 *)sub_140c37410(a1, v10);
        if (((v12 == NULL) | (v11 == NULL)) != 0) continue;
        v13 = *(uint32_u *)&g_148fe3f58;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_148fe3f60;
            v15 = (uint8_t)v10 & 0x7f;
            v16 = v10 >> 7;
            for (;;) {
                v17 = v16 & (v13 - 1);
                v18 = v14 + (uint64_t)v17 * 80;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 2) + 16) != v10) goto continue_140c372e1;
                        if ((v22 | (v17 << 4)) == -1) goto break_b17;
                        goto continue_b8;
                    continue_140c372e1:
                        v23 = (v21 - 1) & v21;
                        v21 = v23;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b17:
        v24 = (void *)v11->f0x18_64;
        v25 = (void *)v12->f0xb8_64;
        if ((uint8_t)sub_140c374b0(v11->f0x14_32, v24, v12->f0xb0_32, v25) != 0) {
            if ((uint8_t)VCALL(v11, 1)(v11, v24, __noarg, v25)   != 0) {
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b8:;
    } while ((uint64_t)v9 != *(uint64_u *)&g_148fe3f70);
    return 0;
}

void *sub_140c373a0(uint32_t a1)
{
    int16_t v1;
    struct s_140c373a0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148fe3fc0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148fe3fb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140c373a0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_140c37410(struct s_140c37410_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_140c37410_32 *v4;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)(a2 % v2) << 3));
        if (v4 == NULL) {
            v3 = NULL;
            sub_144d9dab0(v1);
            return v3;
        }
        while (v4->f0x0_32 != a2) {
            v4 = (struct s_140c37410_32 *)v4->f0xe0_64;
            if (v4 == NULL) {
                v3 = NULL;
                sub_144d9dab0(v1);
                return v3;
            }
        }
        v3 = (void *)v4 + 16;
    }
    sub_144d9dab0(v1);
    return v3;
}

int8_t sub_140c37480(struct s_140c37480_0 *a1)
{
    struct s_140c37480_32 *v1;
    uint8_t v2;

    v1 = (struct s_140c37480_32 *)sub_140c37410(a1, a1->f0x54_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xc0_8 & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140c374b0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v7, v9;
    uint64_t v4, v5, v6, v8;

    v1 = a3 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a4 + (uint64_t)(v2 >> 4) * 80 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 5;
    v5 = (uint64_t)(v2 >> 4) * 80 + ((uint64_t)(v2 & 0xf) << 2);
    if (v5 == v4) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v6 = v5 + 16;
    do {
        v7 = *(uint32_u *)(a4 + v6);
        v8 = 0;
        do {
            if (*(uint32_u *)(a2 + v8) == v7) {
                return 1;
            }
            v8 = v8 + 4;
        } while ((uint64_t)a1 << 2 != v8);
        if (v2 == v1) {
            v9 = v1;
            goto continue_b20;
        }
        v9 = v2 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (v9 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a4 + (uint64_t)(v9 >> 4) * 80 + (v9 & 0xf)))) goto continue_b20;
            v9 = v9 + 1;
        }
        v9 = v1;
    continue_b20:
        v6 = (uint64_t)(v9 >> 4) * 80 + ((uint64_t)(v9 & 0xf) << 2) + 16;
        v2 = v9;
    } while (v6 != v4 + 16);
    return 0;
}
