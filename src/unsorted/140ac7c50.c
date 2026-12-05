#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac7c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013a90.h"
#include "unsorted/14005b270.h"
#include "unsorted/140066af0.h"
#include "unsorted/140194660.h"
#include "unsorted/1402253c0.h"
#include "unsorted/1402a8130.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/140a36880.h"
#include "unsorted/141321300.h"
#include "unsorted/143bde5a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f982f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450a1260.h"

float sub_140ac7c50(struct s_140ac7c50_0 *a1, uint128_t a2)
{
    uint128_t v1, v7;
    uint64_t v2;
    uint8_t v3;
    struct s_140ac7c50_32 *v4;
    float v5, v6;
    uint32_t v8;

    ((uint128_t (*)(FD_ANYARGS))sub_140ac7d50)(a1,   &v1);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 == 0 || *(uint8_t *)(v2 + 48) != 3), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_140ac7c50_32 *)sub_144dd7540(*(uint32_u *)(v2 + 156));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v3 = (v4->f0x898_64 != 0) & (v4->f0x10_8 >> 5);
        } else {
            v3 = 0;
        }
        a1->f0x148_32 = v1;
    }
    v5 = a1->f0x144_f32;
    if (!(v5 > as_f32((uint32_t)v1))) {
        if (__builtin_expect(!!((~v3 & (*(uint8_t *)(v2 + 48) != 2)) != 0), 1)) {
            if (!(as_f32((uint32_t)v1) > v5)) {
                return v5;
            }
            v6 = *(float_u *)&g_1492a7fcc;
            if (as_f32((uint32_t)v1) >= v6) {
                v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), (uint128_t)as_u32(v6), insert128(a2, as_u32((as_f32((uint32_t)a2) / *(float_u *)&g_1492a7fc8 + 1.0f) * v5), 0, 32));
                v8 = as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v1)));
                a1->f0x144_32 = v8;
            } else {
                v8 = as_u32(v5);
            }
            return as_f32(v8);
        }
    }
    a1->f0x144_32 = v1;
    if (*(float_u *)&g_1492a7fcc > as_f32((uint32_t)v1)) {
        v8 = 0;
        a1->f0x144_32 = v8;
        return as_f32(v8);
    }
    return 0.0f;
}

uint128_t sub_140ac7d50(struct s_140ac7d50_0 *a1)
{
    struct s_140ac7d50_32 *v1, *v4;
    uint128_t v2, v5;
    uint8_t v3;
    float v6;

    v1 = (struct s_140ac7d50_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_8;
        if (__builtin_expect(!!(v3 != 3), 0)) {
            v4 = v3 == 2 ? v1 : NULL;
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140ac7eb0)(a1, v1,   &v2);
            v4 = (struct s_140ac7d50_32 *)sub_144dd7510(v1->f0x9c_32);
        }
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return v2;
        }
        v5 = sub_140ac82e0(v4->f0x9c_32, v4->f0xfa_8);
        if ((uint8_t)sub_140ac7e00(v4) != 0) {
            v6 = *(float_u *)&g_1492a7fe4;
        } else {
            v6 = 0.0f;
        }
        v2 = insert128(v5, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v5), v6), as_f32((uint32_t)v2))), 0, 32);
    }
    return v2;
}

int8_t sub_140ac7e00(struct s_140ac7e00_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    }
    return sub_140ac7e30(v1, 5);
}

int8_t sub_140ac7e30(void *a1, uint32_t a2)
{
    struct s_140ac7e30_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ac7e30_32 *)sub_140ac7e80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144da31b0((void *)v1 + 152);
        if (v2 != 0) {
            if (a2 == 5) {
                return 1;
            }
            return v1->f0xa0_32 == a2;
        }
    }
    return 0;
}

uint64_t sub_140ac7e80(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x3e34681f);
}

void sub_140ac7eb0(struct s_140ac7eb0_0 *a1, struct s_140ac7eb0_1 *a2)
{
    int32_t v1, v7, v10;
    struct s_140ac7eb0_32 *v2;
    uint16_t v3;
    struct s_140ac7eb0_33 *v4;
    uint64_t v5, v8, v9, v12;
    struct s_140ac7eb0_34 *v6;
    uint8_t v11;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140ac7eb0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
            return;
        }
        if (__builtin_expect(!!((v3 >> 11) & 1 && v2->f0x8e8_64 != 0), 0)) {
            return;
        }
    }
    v4 = (struct s_140ac7eb0_33 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_140a422f0(v4->f0xf08_32);
    v6 = (struct s_140ac7eb0_34 *)sub_144e63d10(v1);
    if ((uint8_t)v5 == 0) {
        return;
    }
    if (__builtin_expect(!!(v6 == NULL || (v6->f0x234_8 & 0x40) == 0), 1)) {
        v7 = v4->f0x1634_32;
        v8 = sub_144f14c70(v4->f0x14_32, 1);
        v9 = sub_144f47310(v1, 1);
        v10 = a1->f0x15c_32;
        if (__builtin_expect(!!(v10 != 0), 1)) {
            v11 = (uint8_t)sub_144f982f0(v10 + 1500);
            v9 = (uint32_t)v9;
        } else {
            v11 = 0;
        }
        if (((uint8_t)v9 | v11) != 0) {
            return;
        }
        v12 = sub_140ac8050((uint8_t)v5, v7);
        sub_140ac8080(a2, (uint8_t)v12, (uint8_t)v8); return;
    }
    (void)(sub_144dd1230(v1) == 0);
    (void)((uint8_t)sub_144ead8e0(a2, 0) == 0);
    return;
}

int8_t sub_140ac8050(int8_t a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = *(float_u *)&g_1492a7fa0;
    if (__builtin_expect(!!(a1 >= 4 && a2 >= v1), 0)) {
        return 4;
    }
    if (a1 >= 3) {
        rax = (rax & 0xffffffffffffff00) | 3;
        if (a2 >= v1) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)((a1 > 1) + 1);
    return rax;
}

float sub_140ac8080(struct s_140ac8170_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v15;

    v1 = *(uint32_u *)&g_1492a7f90;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (uint32_t)a2 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_1492a7f98;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 336;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint8_t *)(v9 + 16 + (uint64_t)v13 * 20) != a2) goto continue_140ac8142;
                v14 = (v8 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    return 0.0f;
                }
                v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 336 + (uint64_t)(v13 & 0xf) * 20 + ((uint64_t)a3 << 2);
                return sub_140ac8170(a1, *(uint32_u *)(v15 + 20), *(uint32_u *)(v15 + 28));
            continue_140ac8142:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0.0f;
}

float sub_140ac8170(struct s_140ac8170_0 *a1, float a2, uint128_t a3)
{
    uint32_t v1, v7;
    void *v2;
    struct s_140ac8170_32 *v3;
    struct s_140ac8170_33 *v4;
    struct s_140ac8170_34 *v5;
    uint128_t v6, v8;
    uint32_t local_5c;

    v1 = as_u32((as_f32((uint32_t)a3) + a2) * 0.5f);
    v2 = (void *)sub_144dd30b0(a1->f0x9c_32);
    if (v2 == NULL) {
        return as_f32(v1);
    }
    v3 = (struct s_140ac8170_32 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x6a7c1695);
    if (v3 == NULL) {
        return as_f32(v1);
    }
    v4 = (struct s_140ac8170_33 *)sub_1450a16e0(a1->f0x9c_32);
    if (v4 == NULL) {
        return as_f32(v1);
    }
    v5 = (struct s_140ac8170_34 *)v3->f0x3b0_64;
    if (v5 == NULL) {
        v6 = 0xbf800000;
        v7 = 2;
    } else {
        v6 = v5->f0x170_32;
        v7 = v5->f0x8_8;
    }
    v8 = sub_140194660(v3, 0);
    sub_1402253c0(v4->f0x2d0_32, v4->f0x2d8_64, &local_5c, 0xb860b6b5);
    v1 = as_u32(f32_fma(as_f32((uint32_t)sub_140ac8290(v8, v6, v7, local_5c)), as_f32((uint32_t)a3) - a2, a2));
    return as_f32(v1);
}

float sub_140ac8290(uint128_t a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;
    float v2;

    v1 = sub_141321300(a1, a3);
    v2 = (as_f32((uint32_t)sub_143bded00(a2, a4)) + as_f32((uint32_t)v1)) * 0.5f;
    return v2;
}

float sub_140ac82e0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v30, v31;
    void *v3, *v10;
    uint128_t v7, v11, v22, v23, v24;
    uint64_t v16, v17;
    struct s_140ac82e0_32 *v18;
    uint8_t v19;
    struct s_144e409c0_0 *v20;
    float v21, v25, v26, v27, v28, v29;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492a7fa8;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = a2;
    v3 = *(ptr_u *)&g_1492a7fb0;
    v4 = v2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v2) goto continue_140ac84b1;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v3 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = v15 != -1 ? v16 + 16 : 0;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return 0.0f;
                }
                v18 = (struct s_140ac82e0_32 *)sub_1450572a0(a1);
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v19 = (v18->f0x10_8 & 4) >> 2;
                }
                if (v19 == 0 && *(uint8_t *)(v16 + 36) != 0) {
                    return 0.0f;
                }
                v20 = (struct s_144e409c0_0 *)sub_144db7a10(a1);
                if (v20 == NULL) {
                    v21 = 0.0f;
                } else {
                    sub_144e409c0(v20, &local_38);
                    v22 = local_38;
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v26 = as_f32(rsqrtss(as_u32(v25)));
                    v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25));
                }
                v27 = *(float_u *)(v16 + 28);
                if (v27 > v21) {
                    return 0.0f;
                }
                v28 = *(float_u *)(v16 + 32);
                if (v21 >= v28) {
                    return *(float_u *)(v16 + 24);
                }
                if (!(v28 > v27)) {
                    return *(float_u *)(v17 + 4);
                }
                v29 = *(float_u *)(v17 + 4);
                return (*(float_u *)(v16 + 24) - v29) * (v21 - v27) / (v28 - v27) + v29;
            continue_140ac84b1:
                v30 = (v13 - 1) & v13;
                v13 = v30;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v31 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return as_f32(v31);
}
