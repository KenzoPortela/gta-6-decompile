#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140054560.h"
#include "unsorted/1400545f0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14010a790.h"
#include "unsorted/1401ce240.h"
#include "unsorted/140341e80.h"
#include "unsorted/1406578a0.h"
#include "unsorted/144372810.h"
#include "unsorted/144372bb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144e96700.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e63d0.h"
#include "unsorted/1454061c0.h"
#include "unsorted/145503b80.h"

void *sub_14021d1d0(void *a1, uint128_t a2, uint128_t a3, struct s_14021df50_1 *a4)
{
    void *v1, *v2;
    uint8_t local_b8[88];
    uint8_t local_60[24];

    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_b8))->ctor(a4);
    ((struct class_1465e5b10 *)(local_b8))->sub_14021db30(a2, a3);
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_60)), a1, ((struct class_1466e2750 *)(local_b8)), 1);
    v1 = (void *)sub_14021d280(((struct s_14021d280_0 *)(local_60)));
    v2 = *(ptr_u *)&local_60[16];
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_b8))->dtor();
    return v1;
}

void *sub_14021d280(struct s_14021d280_0 *a1)
{
    struct s_14021d280_33 *v1;
    struct s_144372bb0_0 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4;

    v1 = (struct s_14021d280_33 *)a1->f0x18_64;
    v2 = ((struct class_1463d19b0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 16)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v3 = v1->f0x4_32;
        v4 = sub_144df8950(v3);
        v5 = a1->f0x20_32;
        if (((uint8_t)v4 & (v5 == 0)) == 0) {
            return ((void *)(sub_14021e250(v2, ((struct s_14003d350_38 *)(a1->f0x0_64)), v5, v1)));
        }
    } else {
        v6 = a1->f0x20_32;
        if (v6 != 0) {
            v1 = NULL;
            return ((void *)(sub_14021e250(v2, ((struct s_14003d350_38 *)(a1->f0x0_64)), v6, v1)));
        }
    }
    return (void *)sub_14021d300(v2, ((struct s_14003d350_38 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_1401ce240_32 *)(a1->f0x10_64)), a1->f0x24_8, 0);
}

uint64_t sub_14021d300(struct class_1463d19b0 *a1, struct s_14021d360_1 *a2, uint32_t a3, struct s_1450e63d0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct class_1463d1380 *v1;

    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if ((uint8_t)v1->vt->vf20(v1)   == 0) {
        return 0;
    }
    return sub_1450e63d0(a1, ((struct s_1400189b0_35 *)(sub_14021d360(a1, a2))), a3, a4, a5, a6);
}

void *sub_14021d360(struct class_1463d19b0 *a1, struct s_14021d360_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    void *v2;
    uint8_t v4;
    struct s_14021d360_32 *v5;
    uint32_t v6;

    v1 = sub_14021d420(a2);
    v2 = ((char *)((void *)a1)) + ((uint32_t)(uint8_t)v1 << 6) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    v7 = sub_14505d3b0(v3);
    v8 = sub_14021d450(a1, (uint8_t)v1, (uint32_t)v7);
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v8 = sub_14021dbd0(a1, (uint8_t)v1, a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return (void *)v8;
}

uint64_t sub_14021d420(struct s_14021d420_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;

    v1 = (rax & 0xffffffffffffff00) | 3;
    if (a1 != NULL) {
        v2 = a1->f0x30_8;
        if (v2 <= 4) {
            v1 = (uint64_t)0x200010303 >> ((v2 << 3) & 0x3f);
        }
    }
    return v1;
}

uint64_t sub_14021d450(struct class_1463d19b0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1, *v3, *v11;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v19, v20, v21;
    uint128_t v8, v12;
    uint64_t v17, v18;

    v1 = ((char *)((void *)a1)) + ((uint32_t)a2 << 6);
    v2 = *(uint32_u *)(((char *)(v1)) + 168);
    if (v2 == 0) {
        v3 = *(ptr_u *)(((char *)(v1)) + 176);
        v4 = v2 << 4;
    } else {
        v3 = *(ptr_u *)(((char *)(v1)) + 176);
        v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v3)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) != a3) goto continue_14021d55c;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v4 = v2 << 4;
                        v17 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v17 == (uint64_t)(v2 & 0xfffffff) * 272) {
                            v18 = 0;
                        } else {
                            v18 = *(uint64_u *)(((char *)(v3)) + (v17 + 16) + 8);
                        }
                        return v18;
                    }
                    v19 = v2 << 4;
                    if (v16 == v19) {
                        v4 = v16;
                        v17 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v17 == (uint64_t)(v2 & 0xfffffff) * 272) {
                            v18 = 0;
                        } else {
                            v18 = *(uint64_u *)(((char *)(v3)) + (v17 + 16) + 8);
                        }
                        return v18;
                    }
                    v4 = v16;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_14021d589;
                        v17 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v17 == (uint64_t)(v2 & 0xfffffff) * 272) {
                            v18 = 0;
                        } else {
                            v18 = *(uint64_u *)(((char *)(v3)) + (v17 + 16) + 8);
                        }
                        return v18;
                    continue_14021d589:
                        v20 = v4 + 1;
                        v4 = v20;
                    } while (v19 != v4);
                    v4 = v19;
                    v17 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                    if (v17 == (uint64_t)(v2 & 0xfffffff) * 272) {
                        v18 = 0;
                    } else {
                        v18 = *(uint64_u *)(((char *)(v3)) + (v17 + 16) + 8);
                    }
                    return v18;
                continue_14021d55c:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v17 == (uint64_t)(v2 & 0xfffffff) * 272) {
        v18 = 0;
    } else {
        v18 = *(uint64_u *)(((char *)(v3)) + (v17 + 16) + 8);
    }
    return v18;
}

uint64_t sub_14021d5a0(struct s_14021d5a0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (void *)a1->f0x18_64;
    if ((uint8_t)VCALL(v4, 20)(v4)   == 0) {
        v5 = 0;
    } else {
        v5 = sub_144372810(((struct s_144372810_0 *)(a1)), a3, a4, v1, v3, v2);
    }
    return v5;
}

void sub_14021d600(struct class_1465e3ff8 *a1, void *a2)
{
    uint64_t v1;
    struct s_14021d600_32 *v2, *v4;
    void *v3;
    uint32_t v5;
    uint128_t local_28;

    v1 = VCALL(a2, 2)(a2);
    v2 = (struct s_14021d600_32 *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x40_64 = v1;
    sub_140341f00(a1);
    v3 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!((uint32_t)VCALL(v3, 26)(v3)   == 3), 0)) {
        v4 = (struct s_14021d600_32 *)a1->f0x40_64;
        v5 = v4->f0x40_32;
        local_28 = *(uint128_t *)(((char *)((void *)v4)) + 16);
        if ((uint8_t)sub_14021d680(&local_28, v5) != 0) {
            v4->f0x40_32 = 0;
        }
    }
    return;
}

int8_t sub_14021d680(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint8_t v2;

    v1 = *(uint128_t *)a1;
    v2 = (uint8_t)sub_1450aae20(a2) & ((v_fcmp_une32x4(v1, u128(0xff7fffff00000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    return v2;
}

void *sub_14021d6c0(struct s_14021d6c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v12;
    uint64_t v3, v6, v7, v10, v13, v14;
    void *v5, *v8, *v9, *v15;
    struct s_14021d6c0_32 *v11;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v5)) + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v10 = 0;
            do {
                v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + v10)));
                if (v11 == NULL) goto continue_b12;
                v12 = v11->f0x10_32;
                v11->f0x10_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            continue_b12:
                v10 = v10 + 8;
            } while (v6 != v10);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v14 = a1->f0x4_32;
    } else {
        v14 = v1;
        v3 = a1->f0x8_64;
    }
    v15 = (void *)(v3 + ((uint64_t)(uint32_t)v14 << 3));
    a1->f0x4_32 = v14 + 1;
    if (v3 != 0) {
        *(uint64_u *)v15 = *(uint64_u *)a2;
        *(uint64_u *)a2 = 0;
    }
    return v15;
}

int8_t sub_14021d7c0(struct s_14021d7c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    bool v3;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;

    if (__builtin_expect(!!((uint32_t)VCALL(a1, 1)(a1)   == 0), 1)) {
        return 0;
    }
    if (a2 != 3) {
        v1 = a2 - 1;
        if (v1 > 8) {
            return 0;
        }
        v2 = *(int32_u *)(g_1467661e4 + ((uint64_t)v1 << 2)) + (uint64_t)g_1467661e4;
        switch ((uint64_t)v1) {
        case 0:
            v3 = a1->f0x30_64 == 0;
            v4 = 0;
            break;
        case 1:
            v5 = (void *)a1->f0x30_64;
            if (v5 == NULL) {
                return 0;
            }
            v4 = VCALL(v5, 1)(v5, v2);
            v3 = (uint32_t)v4 == 1;
            break;
        case 2:
            return 0;
        case 3:
            v6 = (void *)a1->f0x30_64;
            if (v6 == NULL) {
                return 0;
            }
            v4 = VCALL(v6, 1)(v6, v2);
            v3 = (uint32_t)v4 == 2;
            break;
        case 4:
            v7 = (void *)a1->f0x30_64;
            if (v7 == NULL) {
                return 0;
            }
            v4 = VCALL(v7, 1)(v7, v2);
            v3 = (uint32_t)v4 == 3;
            break;
        case 5:
            v8 = (void *)a1->f0x30_64;
            if (v8 == NULL) {
                return 0;
            }
            v4 = VCALL(v8, 1)(v8, v2);
            v3 = (uint32_t)v4 == 9;
            break;
        case 6:
            v9 = (void *)a1->f0x30_64;
            if (v9 == NULL) {
                return 0;
            }
            v4 = VCALL(v9, 1)(v9, v2);
            v3 = (uint32_t)v4 == 8;
            break;
        case 7:
            v10 = (void *)a1->f0x30_64;
            if (v10 == NULL) {
                return 0;
            }
            v4 = VCALL(v10, 1)(v10, v2);
            v3 = (uint32_t)v4 == 5;
            break;
        case 8:
            v11 = (void *)a1->f0x30_64;
            if (v11 == NULL) {
                return 0;
            }
            v4 = VCALL(v11, 1)(v11, v2);
            v3 = (uint32_t)v4 == 6;
            break;
        default:
            __unreachable();
        }
    } else {
        v12 = (void *)a1->f0x30_64;
        if (v12 == NULL) {
            return 0;
        }
        v4 = VCALL(v12, 1)(v12);
        v3 = (uint32_t)v4 == 0;
    }
    return v3;
}

struct s_14021d8c0_0 *sub_14021d8c0(struct s_14021d8c0_0 *a1, void *a2, struct s_14021d8c0_2 *a3, uint8_t a4)
{
    struct s_14021d8c0_32 *v1, *v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = a4;
    a1->f0x8_32 = (uint32_t)sub_14021d950(a3, a2 == NULL);
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_14021d8c0_32 *)VCALL(a3, 2)(a3);
        v2 = (struct s_14021d8c0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
        a1->f0x10_64 = (uint64_t)v1;
        sub_14021d9c0(((uint64_t)(a2)), ((struct class_1465e5b10 *)(v1)));
    }
    return a1;
}

int32_t sub_14021d950(struct s_14021d950_0 *a1, uint8_t a2)
{
    bool v1;
    int32_t v2, v4;
    void *v3;

    v1 = a1 != NULL;
    if (__builtin_expect(!!(!v1), 1)) {
        return v1 ? 0 : (a2 == 0 ? (uint32_t)0 : 10);
    }
    if ((uint32_t)VCALL(a1, 1)(a1)   - 1 > 2) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x30_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = 1;
        } else {
            v4 = (uint32_t)VCALL(v3, 1)(v3);
            if (v4 > 8) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(g_1465ec4f0 + ((uint64_t)v4 << 2));
            }
        }
    }
    return v2;
}

void sub_14021d9c0(uint64_t a1, struct s_14021d9c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v9;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x40_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (v1 != 0) {
                return;
            }
            if (a1 == 0) {
                *(uint64_u *)(((char *)((void *)a2)) + 16) = 0;
                *(uint64_u *)(((char *)((void *)a2)) + 24) = 0xff7fffff00000000;
                return;
            }
            local_a8 = 0;
            v2 = (uint64_t)&local_a8;
        } else {
            if (a1 == 0) {
                return;
            }
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            sub_144e46d90(&local_58, &local_48);
            v3 = local_48;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_68 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            v2 = (uint64_t)&local_68;
        }
        sub_14065a5d0(a2, ((void *)(v2)));
    } else if (a1 == 0) {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        local_78 = v5;
        if (__builtin_expect(!!((uint8_t)sub_14021d680(&local_78, 1) == 0), 0)) {
            local_88 = v5;
            sub_144e46d90(&local_88, &local_38);
            v6 = local_38;
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
            v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
            local_98 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
            sub_1454061c0(a2, &local_98);
        }
    }
    return;
}

void class_1465e5b10::sub_14021db30(float a2, uint128_t a3)
{
    struct class_146681060 *v1, *v3, *v4;
    uint128_t v2, v5;

    v1 = (struct class_146681060 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)v1->vt->vf1(v1)   == 0) {
            v2 = (uint128_t)as_u32(a2);
            *(uint128_t *)(this->f0x30_64 + 16) = v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), a3, 0, 1, 4, 3);
            return;
        }
        v3 = (struct class_146681060 *)this->f0x30_64;
        if (v3 != NULL) {
            v3->vt->vf0(v3, 1);
        }
    }
    v4 = (struct class_146681060 *)sub_144f97130(32);
    class_146681060__ctor(v4);
    v5 = (uint128_t)as_u32(a2);
    *(uint128_t *)(((char *)((void *)v4)) + 16) = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), a3, 0, 1, 4, 3);
    this->f0x30_64 = (uint64_t)v4;
    return;
}

uint64_t sub_14021dbd0(struct class_1463d19b0 *a1, uint8_t a2, struct s_14021dbd0_2 *a3)
{
    struct class_14633c140 *v1;
    uint64_t v2, v8, v28, v29, v30, v44;
    uint8_t v3, v12;
    struct s_14021dbd0_32 *v4;
    uint32_t v5, v9, v10, v11, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v32, v33, v34, v36,
        v37, v38, v39, v41, v42, v43;
    void *v6, *v7, *v14, *v15, *v18, *v35, *v40, *v45;
    uint128_t v19;
    struct s_14021dbd0_33 *v31;
    uint64_t local_50;

    v1 = (struct class_14633c140 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c18200)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633c140 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v1 != NULL) {
            ((struct class_14633c140 *)(v1))->ctor(a3);
        }
    } else {
        ((struct class_14633c140 *)(v1))->ctor(a3);
    }
    sub_1400f2130(&local_50, v1);
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = ((char *)((void *)a1)) + ((uint32_t)a2 << 6);
    v7 = ((char *)(v6)) + 168;
    v8 = sub_14505d3b0(v2);
    v9 = (((uint32_t)v8 >> 16) ^ (uint32_t)v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    for (;;) {
        v13 = *(uint32_u *)v7;
        if (__builtin_expect(!!(v13 != 0), 1)) {
            v14 = ((char *)(v6)) + 176;
            v15 = *(ptr_u *)v14;
            v16 = v13 - 1;
            v17 = (v11 >> 7) & v16;
            for (;;) {
                v18 = ((char *)(v15)) + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    for (;;) {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + 16 + (v22 << 4)) == (uint32_t)v8) {
                            v23 = v13 << 4;
                            v24 = v22 | (v17 << 4);
                            if (__builtin_expect(!!(v24 == v23), 1)) {
                                v25 = v23;
                            } else {
                                v26 = v24;
                                do {
                                    v18 = ((char *)(v15)) + (uint64_t)(v26 >> 4) * 272;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (v26 & 0xf)))) {
                                        v25 = v26;
                                        goto L_b33;
                                    }
                                    v27 = v26 + 1;
                                    v26 = v27;
                                } while (v23 != v26);
                                v25 = v23;
                            }
                        L_b33:
                            v28 = (v25 & 0xf) << 4;
                            v29 = local_50;
                            v30 = v28 + ((uint64_t)v15 + (uint64_t)(v25 >> 4) * 272) + 24;
                            v31 = ((struct s_1400189b0_35 *)(*(ptr_u *)v30));
                            *(uint64_u *)v30 = v29;
                            if (__builtin_expect(!!(v31 == NULL), 1)) {
                                return v29;
                            }
                            v32 = v31->f0x10_32;
                            v31->f0x10_32 = v32 - 1;
                            if (v32 == 1) {
                                VCALL(v31, 0)(v31, 1, v28, v18);
                            }
                            return *(uint64_u *)v30;
                        }
                        v33 = (v21 - 1) & v21;
                        if (v33 == 0) break;
                        v21 = v33;
                    }
                }
                v34 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v34 != 0) break;
                v17 = (v17 + 1) & v16;
            }
            v35 = ((char *)(v6)) + 172;
            v36 = *(uint32_u *)v35;
            if (v36 == v13 * 1392 / 100) {
                v37 = v36;
                goto continue_b22;
            }
            v38 = ctz32(v34);
            *(uint8_t *)(((char *)(v18)) + v38) = v12;
            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
            v39 = (v17 << 4) | v38;
            v40 = *(ptr_u *)v14;
            v41 = *(uint32_u *)v7 << 4;
            if (v39 == v41) {
                v42 = v39;
            } else {
                v42 = v39;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) break;
                    v43 = v42 + 1;
                    if (v41 == v43) {
                        v42 = v41;
                        break;
                    }
                    v42 = v43;
                }
            }
            v44 = ((v42 & 0xf) << 4) + ((uint64_t)v40 + (uint64_t)(v42 >> 4) * 272);
            *(uint32_u *)(v44 + 16) = v8;
            v45 = (void *)(v44 + 24);
            *(uint64_u *)v45 = 0;
            v29 = local_50;
            *(uint64_u *)v45 = v29;
            break;
        }
        v37 = 0;
    continue_b22:
        sub_14021e310(((struct s_1400262f0_0 *)(v7)), v37 << 1);
        v8 = (uint32_t)v8;
    }
    return v29;
}

struct class_14633c140 *class_14633c140::ctor(struct s_14003d350_38 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_14021dec0_32 *v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->vt = ((struct class_14633c140_vtbl *)((void *)&g_14633c140));
    this->f0x28_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x28_32 = v1;
    this->f0x2c_8 = a2 != NULL;
    return this;
}

struct class_1465e5b10 *class_1465e5b10::ctor(struct s_14021df50_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    float v12;
    uint128_t local_a8;

    this->vt = ((struct class_1465e5b10_vtbl *)((void *)&g_1465e5b10));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_14065a5d0(this, &local_a8);
    v1 = a2->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a2;
    v4 = a2->f0x10_32;
    v5 = a2->f0x20_32;
    v6 = a2->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v2);
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v2, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8));
    v12 = as_f32((uint32_t)v2) * -1.5707964f;
    v13 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v13), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v13));
    v15 = v_select32x4(v14, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v3, *(uint128_u *)&a2->f0x10_32, 1, 3), v3, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v16 = v_select32x4(v14, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v9, v_fmul32x4(v10, v10)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), v7, 1, 2), insert128(v7, (uint64_t)v3, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v11));
    v17 = rcpps(v16);
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v15);
    v20 = rcpps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
    v26 = v_select32x4(v_fcmp_oeq32x4(v18, v16), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_select32x4(v14, v26, (uint128_t)(((uint64_t)as_u32(v12) << 32) | as_u32(v12))), v26, 4, 1, 2, 3);
    return this;
}

uint64_t sub_14021e250(struct class_1463d19b0 *a1, struct s_14021d360_1 *a2, uint32_t a3, struct s_144372d80_2 *a4)
{
    struct class_1463d1380 *v1;

    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if ((uint8_t)v1->vt->vf20(v1)   == 0) {
        return 0;
    }
    return sub_144372bb0(a1, ((struct s_140003340_34 *)(sub_14021d360(a1, a2))), a3, a4);
}

void class_1466e2750::vf2()
{
    struct class_1466e2750 *v1;

    v1 = (struct class_1466e2750 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1466e2750 *)(v1))->ctor(this);
    }
    return;
}

struct class_1466e2750 *class_1466e2750::ctor(struct class_1466e2750 *a2)
{
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)this))->ctor_2(((struct class_1465e5b10 *)(a2)));
    this->vt = ((struct class_1466e2750_vtbl *)((void *)&g_1466e2750));
    this->f0x50_32 = a2->f0x50_32;
    return this;
}

void sub_14021e310(struct s_14021e310_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v17;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = ((char *)(v10)) + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = ((char *)(v10)) + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v18)) + v24) = (uint8_t)v16 & 0x7f;
            v25 = ((char *)(v18)) + (v24 << 4);
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)v11;
            v26 = (void *)(v11 + 8);
            *(uint64_u *)(((char *)(v25)) + 24) = *(uint64_u *)v26;
            *(uint64_u *)v26 = 0;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
