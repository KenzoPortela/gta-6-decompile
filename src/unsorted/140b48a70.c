#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b48a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140005d90.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100770.h"
#include "unsorted/140101200.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1406132b0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140d560e0.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/14300e070.h"
#include "unsorted/14302a3d0.h"
#include "unsorted/14302a850.h"
#include "unsorted/14302aa50.h"
#include "unsorted/1440ce670.h"
#include "unsorted/1440ce680.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1455b8fd0.h"
#include "unsorted/145647140.h"

void sub_140b48a70(struct s_140b48ad0_0 *a1, struct s_140b48a70_1 *a2, struct s_140b490b0_2 *a3)
{
    int32_t v1;

    v1 = a2->f0x0_32 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140b48ad0(a1, a2, a3); return;
    case 1:
        sub_14302a970(a1, a2, a3); return;
    case 2:
        sub_140b48bb0(a1, a2, a3); return;
    case 3:
        sub_14302aa50(a1, a2, a3, a2->f0x18_8, a2->f0x19_8);
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_140b48ad0(struct s_140b48ad0_0 *a1, struct s_140b48ad0_1 *a2, void *a3)
{
    float v1, v2;
    uint64_t v3, v4;
    void *v5, *v7;
    uint128_t v6;

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = a1->f0x28_f32;
    v2 = v1 + v1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a2->f0x8_64;
        v6 = sub_140b48ce0(1.0f);
        v7 = v5 + v3;
        if (!(*(float_u *)(v7 + 20) >= as_f32((uint32_t)v6) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(2.0f, v2)), 0, 32))))) goto continue_b5;
        if ((uint8_t)sub_140b48d50(v7, a1) != 0) {
            sub_140b490b0(v7, a1, a3);
        }
    continue_b5:
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 < a2->f0x10_16);
    return;
}

void sub_140b48bb0(struct s_140b48d50_1 *a1, struct s_140b48bb0_1 *a2, struct s_140b490b0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v7, v9;
    uint128_t v5, v8;
    float v10, v12;
    struct s_140b48bb0_32 *v11;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a2->f0x10_16;
    __chkstk();
    v2 = (uint64_t)&local_58 - ((uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140b48ce0(0.0); return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if ((uint8_t)sub_140b48d50(a2->f0x8_64 + v3, a1) != 0) {
            v7 = a2->f0x8_64 + v3;
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v4 << 3)) = v7;
            v4 = (uint32_t)v4 + 1;
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(v7 + 20)), 0, 32);
        }
        v6 = v6 + 1;
        v3 = v3 + 40;
    } while (v6 < a2->f0x10_16);
    v8 = sub_140b48ce0(v5);
    if ((uint32_t)v4 == 0) {
        return;
    }
    v9 = 0;
    v10 = 0.0f;
    for (;;) {
        v11 = *(ptr_u *)(v2 + (v9 << 3));
        v12 = v10 + v11->f0x14_f32;
        if (v12 >= as_f32((uint32_t)v8) || (uint32_t)(v4 - 1) == v9) break;
        v9 = v9 + 1;
        if ((uint32_t)v4 == v9) {
            return;
        }
        v10 = v12;
    }
    sub_140b490b0(v11, a1, a3); return;
}

float sub_140b48ce0(float a1)
{
    uint64_t v1, v2;

    sub_140004b40(&g_147f03350);
    v1 = *(uint64_u *)&g_147f03370;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_147f03370 = v2;
    sub_144d9dab0(&g_147f03350);
    return a1 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v2 & 0x7fffff);
}

int8_t sub_140b48d50(struct s_140b48d50_0 *a1, struct s_140b48d50_1 *a2)
{
    struct s_14302a3d0_0 *v1;
    uint32_t v2, v4, v8, v10, v11;
    void *v3;
    struct s_140b48d50_32 *v5, *v19;
    struct s_142eb7eb0_0 *v6;
    struct s_140b49020_0 *v7;
    struct s_140b48d50_33 *v9;
    uint64_t v12, v13, v14, v16, v17, v18;
    uint8_t v15, v20;

    v1 = (struct s_14302a3d0_0 *)sub_140b48fb0(a1->f0x10_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_14302a3d0(v1, a2) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x18_32;
    v3 = (void *)a2 + ((uint64_t)(v2 >> 5) << 2);
    if (__builtin_expect(!!((*(uint32_u *)(v3 + 32) >> (v2 & 0x1f)) & 1), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140b48fa0(v2) != 0) {
        if ((a2->f0x18_8 & 0x10) == 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(a2->f0x24_32 != 0), 0)) {
            if ((*(uint32_u *)(v3 + 36) & ((uint32_t)1 << ((uint8_t)v2 & 0x1f))) == 0) {
                if ((uint8_t)sub_140b48f90(v2) == 0) {
                    return 0;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140b48f90(v2) == 0), 1)) {
            if ((uint8_t)sub_1406132b0(*(uint64_u *)&g_14a922f90, a1->f0x0_32, 16) == 0) {
                return 0;
            }
        }
    }
    if ((a2->f0x18_8 & 8) == 0) {
        v4 = a1->f0x18_32;
        if ((uint8_t)sub_140b48f90(v4) == 0 && a2->f0x0_64 != 0 && a1->f0x0_32 != 0) {
            v5 = (struct s_140b48d50_32 *)sub_140b48fa0(v4);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v5 != 0), 0)) {
                return 1;
            }
            v6 = (struct s_142eb7eb0_0 *)sub_140b492d0(a2);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                if ((uint8_t)sub_140b49290(v6, a1->f0x0_32, &g_14abb6900, 0xa1212100, *(uint32_u *)&g_1498f70b0) == 0) {
                    return 0;
                }
            }
        }
    }
    v5 = (struct s_140b48d50_32 *)sub_140b48f90(a1->f0x18_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 0)) {
        return 1;
    }
    v7 = *(ptr_u *)&g_1499a9f98;
    v8 = a1->f0x0_32;
    v9 = (struct s_140b48d50_33 *)sub_140b49020(v7, v8, 1, 0);
    if (v9 == NULL) {
        v10 = v8;
        v11 = 0;
    } else if (v9->f0x10_16 == 0) {
        v10 = v8;
        v11 = 0;
    } else {
        v11 = 0;
        v12 = 0;
        v13 = 1;
        do {
            v14 = sub_140b48d50(v9->f0x8_64 + v12, a2);
            v15 = (uint8_t)v14 | (uint8_t)v11;
            v11 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v15;
            if (v13 >= v9->f0x10_16) break;
            v12 = v12 + 40;
            v13 = v13 + 1;
        } while ((v15 & 1) == 0);
        v7 = *(ptr_u *)&g_1499a9f98;
        v10 = a1->f0x0_32;
    }
    v5 = (struct s_140b48d50_32 *)sub_140b49020(v7, v10, 1, 1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        if (((uint8_t)v11 & 1) != 0) {
            return 1;
        }
        return 0;
    }
    if (__builtin_expect(!!(v5->f0x10_16 == 0 || ((uint8_t)v11 & 1) != 0), 0)) {
        if (((uint8_t)v11 & 1) != 0) {
            return 1;
        }
        return 0;
    }
    v16 = 0;
    v11 = v11;
    v17 = 1;
    for (;;) {
        v18 = sub_140b48d50(v5->f0x8_64 + v16, a2);
        v19 = (struct s_140b48d50_32 *)(uint64_t)v5->f0x10_16;
        v20 = (uint8_t)v18 | (uint8_t)v11;
        v11 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | v20;
        if (v17 >= (uint64_t)v19) {
            v5 = v19;
            break;
        }
        if ((v20 & 1) != 0) {
            v5 = v19;
            break;
        }
        v16 = v16 + 40;
        v17 = v17 + 1;
    }
    if (((uint8_t)v11 & 1) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_140b48f90(uint32_t a1)
{
    return a1 == 12;
}

int8_t sub_140b48fa0(uint32_t a1)
{
    return ((a1 - 7) & 0xfffffffd) == 0;
}

void *sub_140b48fb0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147f03388;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f03380;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void *sub_140b49020(struct s_140b49020_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140b49020_32 *v1;
    uint16_t v2;
    struct s_14300e330_0 *v3;
    uint64_t v4;

    if (a3 != 0) {
        v1 = (struct s_140b49020_32 *)sub_14300e330((void *)a1 + 16, a2);
        if (v1 != NULL && (v1->f0x1c_8 & 4) >> 2 == a4) {
            return (void *)v1;
        }
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_14300e330_0 *)(a1->f0x0_64 + (uint64_t)v2 * 24 - 24);
    v4 = (uint64_t)v2 + 1;
    do {
        v1 = (struct s_140b49020_32 *)sub_14300e330(v3, a2);
        if (v1 != NULL && (v1->f0x1c_8 & 4) >> 2 == a4) {
            return (void *)v1;
        }
        v4 = v4 - 1;
        v3 = (void *)v3 - 24;
    } while (v4 > 1);
    return NULL;
}

void sub_140b490b0(struct s_140b490b0_0 *a1, struct s_140b490b0_1 *a2, struct s_140b490b0_2 *a3)
{
    float v1, v6;
    uint128_t v2;
    uint32_t v3, v4, v5, v8, v9, v10, v16;
    uint32_t v7, v11, v15;
    uint64_t v12, v14;
    void *v13, *v17, *v18;

    if ((uint8_t)sub_140b48f90(a1->f0x18_32) != 0) {
        sub_140b49340(*(uint64_u *)&g_1499a9f98, a2, a1->f0x0_32, a3); return;
    }
    if (a3->f0xf0_32 == 10) {
        return;
    }
    v1 = a2->f0x28_f32;
    v2 = sub_140b49220(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 0.35f, 0.5f)), 0, 32)));
    v3 = a1->f0x20_32;
    v4 = a1->f0x1c_32;
    v5 = a1->f0x18_32;
    v6 = as_f32((uint32_t)v2) * (float)(int64_t)(uint64_t)(v3 - v4 + 1);
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), 0x3f000000)) + v6);
    v8 = ~(v7 >> 31) & v7;
    v9 = v3 < v8 ? v3 : v8;
    v10 = v9 + v4;
    if (v5 == 9 || v5 == 7) {
        v11 = a3->f0xf0_32;
        v12 = a1->f0x8_64;
        a3->f0xf0_32 = v11 + 1;
        v13 = (void *)a3 + (int64_t)v11 * 24;
        *(uint32_u *)v13 = 0;
        *(uint64_u *)(v13 + 8) = v12;
        v14 = (int64_t)v11 * 3;
    } else {
        v15 = a3->f0xf0_32;
        v16 = a1->f0x0_32;
        a3->f0xf0_32 = v15 + 1;
        v17 = (void *)a3 + (int64_t)v15 * 24;
        *(uint32_u *)v17 = v16;
        *(uint64_u *)(v17 + 8) = 0;
        v14 = (int64_t)v15 * 3;
    }
    v18 = (void *)a3 + (v14 << 3);
    *(uint32_u *)(v18 + 16) = v5;
    *(uint32_u *)(v18 + 20) = add_carry_u32(v9, v4) ? v4 : (v10 < v3 ? v10 : v3);
    return;
}

uint128_t sub_140b49220(uint128_t a1)
{
    uint128_t v1;

    sub_140004b40(&g_147f03350);
    v1 = sub_140d560e0(&g_147f03370, a1, 0.2f);
    sub_144d9dab0(&g_147f03350);
    return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
}

int8_t sub_140b49290(struct s_142eb7eb0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    bool v2;
    uint8_t local_18[24];

    v1 = a5;
    *(uint128_t *)local_18 = *(uint128_u *)a3;
    *(uint32_u *)&local_18[16] = a2;
    *(uint32_u *)&local_18[20] = a4;
    v2 = (int64_t)sub_1408f7750(a1, local_18, 1, v1) > 0;
    return v2;
}

void *sub_140b492d0(struct s_140b492d0_0 *a1)
{
    struct s_140b492d0_32 *v1;
    uint32_t v2, v4, v6;
    void *v3;
    uint64_t v5;

    v1 = (struct s_140b492d0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x8_32;
        if (v2 != -1) {
            return sub_140b44d50(*(uint64_u *)&g_14a922bd8, v2);
        }
        v3 = NULL;
    } else {
        v3 = (void *)sub_1450ab0d0(v1->f0x9c_32);
        v4 = a1->f0x8_32;
        if (v4 != -1) {
            if (v3 == NULL) {
                return sub_140b44d50(*(uint64_u *)&g_14a922bd8, v4);
            }
            v5 = VCALL(v3, 1)(v3);
            v6 = a1->f0x8_32;
            if ((uint32_t)v5 != v6) {
                return sub_140b44d50(*(uint64_u *)&g_14a922bd8, v6);
            }
        }
    }
    return v3;
}

int32_t sub_140b49340(struct s_140b49020_0 *a1, struct s_140b49340_1 *a2, uint32_t a3, struct s_140b49340_3 *a4)
{
    uint64_t v1, v2, v3;
    struct s_140b49340_32 *v4;
    struct s_140b49340_33 *v5;
    uint32_t v6, v7, v21;
    int64_t v8, v9, v12, v16, v22, v23, v26, v30;
    uint8_t v10, v24;
    void *v11, *v13, *v15, *v17, *v25, *v27, *v29, *v33;
    uint32_t v14, v18, v19, v28, v31, v32, v34;
    struct s_140b49340_34 *v20;

    v1 = sub_140b49020(a1, a3, 1, 0);
    if ((a2->f0x18_8 & 0x10) == 0) {
        v2 = 0;
    } else {
        v2 = sub_140b49020(a1, a3, 1, 1);
    }
    if ((v1 | v2) == 0) {
        v1 = sub_1455b8fd0(a1, a2->f0x10_64, 0);
        v2 = sub_1455b8fd0(a1, a2->f0x10_64, 1);
    }
    v3 = v2 | v1;
    if (v3 == 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    }
    if (v1 != 0) {
        sub_140b48a70(a2, v1, a4);
    }
    if (v2 != 0) {
        sub_140b48a70(a2, v2, a4);
    }
    v4 = (struct s_140b49340_32 *)a2->f0x10_64;
    if (v4 == NULL || !(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    }
    v5 = (struct s_140b49340_33 *)sub_144fa4e80(v4->f0x9c_32);
    if (v5 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    }
    v6 = v5->f0x1f0_32;
    if (__builtin_expect(!!(v6 >= 0 && (v5->f0x182_8 & 4) == 0), 1)) {
        v7 = a4->f0xf0_32;
        if (__builtin_expect(!!(v7 < 1), 0)) {
            v8 = v7;
        } else {
            v9 = v7;
            v10 = 0;
            v8 = v7;
            v11 = (void *)a4 + (int64_t)v7 * 24;
            for (;;) {
                v12 = v9 - 1;
                v13 = (void *)a4 + v12 * 24;
                v14 = *(uint32_u *)(v13 + 16);
                if (v14 != 8) {
                    v10 = v14 == 9 ? 1 : (uint32_t)v10;
                } else if ((v10 & 1) == 0) {
                    *(uint32_u *)(v13 + 20) = v6;
                    v10 = 1;
                } else {
                    if (v9 >= (int32_t)v8) {
                        v8 = (uint32_t)v8 - 1;
                    } else {
                        v15 = v11;
                        v16 = v12;
                        do {
                            v16 = v16 + 1;
                            *(uint64_u *)(v15 - 8) = *(uint64_u *)(v15 + 16);
                            *(uint128_u *)(v15 - 24) = *(uint128_u *)v15;
                            v8 = (int64_t)(int32_t)a4->f0xf0_32 - 1;
                            v15 = v15 + 24;
                        } while (v16 < v8);
                    }
                    a4->f0xf0_32 = v8;
                }
                if (v9 > 1) {
                    v9 = v12;
                    v11 = v11 - 24;
                } else {
                    break;
                }
            }
            if ((v10 & 1) != 0 || (uint32_t)v8 == 10) goto L_b29;
        }
        a4->f0xf0_32 = v8 + 1;
        v17 = (void *)a4 + (int64_t)(int32_t)v8 * 24;
        *(uint32_u *)v17 = 0x7c407083;
        *(uint64_u *)(v17 + 8) = 0;
        *(uint32_u *)(v17 + 16) = 8;
        *(uint32_u *)(v17 + 20) = v6;
    }
L_b29:
    v18 = (uint32_t)sub_1440ce670(v5->f0x1e0_64);
    if (v18 == 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    }
    v19 = 0;
    do {
        v20 = (struct s_140b49340_34 *)sub_1440ce680(v5->f0x1e0_64, v19);
        if (v20 == NULL) goto continue_b47;
        v21 = a4->f0xf0_32;
        if (__builtin_expect(!!(v21 < 1), 0)) {
            v22 = v21;
        } else {
            v23 = v21;
            v24 = 0;
            v22 = v21;
            v25 = (void *)a4 + (int64_t)v21 * 24;
            for (;;) {
                v26 = v23 - 1;
                v27 = (void *)a4 + v26 * 24;
                if (*(uint32_u *)(v27 + 16) != 5 || *(uint32_u *)v27 != v20->f0x0_32) goto continue_b43;
                if ((v24 & 1) == 0) {
                    v28 = v20->f0x4_32;
                    *(uint32_u *)(v27 + 20) = v28;
                    v24 = 1;
                } else {
                    if (v23 >= (int32_t)v22) {
                        v22 = (uint32_t)v22 - 1;
                    } else {
                        v29 = v25;
                        v30 = v26;
                        do {
                            v30 = v30 + 1;
                            *(uint64_u *)(v29 - 8) = *(uint64_u *)(v29 + 16);
                            *(uint128_u *)(v29 - 24) = *(uint128_u *)v29;
                            v22 = (int64_t)(int32_t)a4->f0xf0_32 - 1;
                            v29 = v29 + 24;
                        } while (v30 < v22);
                    }
                    a4->f0xf0_32 = v22;
                }
            continue_b43:
                if (v23 > 1) {
                    v23 = v26;
                    v25 = v25 - 24;
                } else {
                    break;
                }
            }
            if ((v24 & 1) != 0 || (uint32_t)v22 == 10) goto continue_b47;
        }
        v31 = v20->f0x0_32;
        v32 = v20->f0x4_32;
        a4->f0xf0_32 = v22 + 1;
        v33 = (void *)a4 + (int64_t)(int32_t)v22 * 24;
        *(uint32_u *)v33 = v31;
        *(uint64_u *)(v33 + 8) = 0;
        *(uint32_u *)(v33 + 16) = 5;
        *(uint32_u *)(v33 + 20) = v32;
    continue_b47:
        v34 = v19 + 1;
        v19 = v34;
    } while (v19 != v18);
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
}
