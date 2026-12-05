#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140048260.h"
#include "unsorted/140054850.h"
#include "unsorted/140057810.h"
#include "unsorted/1401989f0.h"
#include "unsorted/140253860.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140c578c0.h"
#include "unsorted/1410c9e20.h"
#include "unsorted/1418a39a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f20050.h"
#include "unsorted/14516b7d0.h"
#include "unsorted/145180d80.h"
#include "unsorted/1451c8880.h"
#include "unsorted/1452617d0.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/145454950.h"

void sub_1402b5ac0(struct s_1402b5ac0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6;
    int32_t v4, v5, v7, v8, v9;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_220[516];

    if ((a1->f0xce0_8 & 1) != 0) {
        v1 = ((char *)((void *)a1)) + 3232;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3216))) & 7) != 0) {
                v2 = a1->f0x8_64;
                *(uint32_u *)&local_220[512] = 1;
                v3 = v2 & 0xfffffffffffffff0;
                *(uint64_u *)local_220 = v3;
                if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
                    sub_140255b70();
                    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
                }
                v4 = a1->f0xcb0_32;
                v5 = a1->f0xcc0_32;
                v6 = a1->f0xcc8_64;
                local_238 = *(uint128_t *)v1;
                v7 = (uint32_t)sub_1402b62c0(&local_238, v4, 64, v6, 0, 1, 0, v3, ((uint64_t)(local_220)), 0, ((uint64_t)(((char *)((void *)a1)) + 3280)), ((uint64_t)(((char *)((void *)a1)) + 3288)), v5);
                a1->f0x14_32 = v7;
                if (v7 != 0) {
                    a1->f0xce0_8 = a1->f0xce0_8 & 0xfe;
                    a1->f0xcc4_32 = 0;
                }
            }
        }
    }
    v8 = a1->f0x14_32;
    if (v8 == 0) {
        sub_1402b5c90(a1);
        return;
    }
    v9 = (uint32_t)sub_140255b50(v8);
    if (v9 == 1) {
        *(uint32_u *)local_220 = 0;
        a1->f0xc60_32 = 64;
        sub_1410c9f90(a1->f0x14_32, ((char *)((void *)a1)) + 96, local_220);
        a1->f0xc60_32 = *(uint32_u *)local_220;
        a1->f0x14_32 = 0;
        sub_1402b6f50(a1);
        local_248 = *(uint128_t *)(((char *)((void *)a1)) + 3216);
        sub_1402b5e30(((struct s_1402b5e30_0 *)(a1)), &local_248);
        a1->f0xcc4_32 = *(uint32_u *)&g_14abbef40;
    } else if (v9 == 2) {
        a1->f0xce0_8 = a1->f0xce0_8 | 1;
    }
    sub_1402b5c90(a1);
    return;
}

void sub_1402b5c90(struct s_1402b5c90_0 *a1)
{
    float v1, v7;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v8;
    uint32_t v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xcbc_f32;
    if (__builtin_expect(!!(0.0f > v1 && 0.0f > a1->f0xcb8_f32), 1)) {
        return;
    }
    if (a1->f0xcc4_32 == 0) {
        return;
    }
    v2 = a1->f0xce0_8;
    if ((v2 & 1) != 0) {
        return;
    }
    local_88 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_88, &local_98);
    if (v1 >= 0.0f) {
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), local_98);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v1 * v1), 0)) {
            if (__builtin_expect(!!((v2 & 4) == 0), 0)) {
                local_68 = local_98;
                sub_1402b5e30(((struct s_1402b5e30_0 *)(a1)), &local_68);
            } else {
                v6 = local_98;
                local_48 = v6;
                local_58 = v6;
                sub_1402b5e70(((struct s_1402b5e30_0 *)(a1)), &local_58, &local_48);
            }
        }
    }
    v7 = a1->f0xcb8_f32;
    if (v7 >= 0.0f) {
        ((void (*)(FD_ANYARGS))sub_1402b5df0)(a1->f0xcc4_32, a1->f0xce0_8,   &v8);
        if (as_f32((uint32_t)v8) > v7) {
            v9 = a1->f0xcb0_32;
            local_78 = local_98;
            sub_1402b7510(a1, &local_78, v9);
        }
    }
    return;
}

void sub_1402b5df0(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 != 0 && (a2 & 1) == 0), 1)) {
        sub_1402b5e20(a1);
    }
    return;
}

void sub_1402b5e20(uint32_t a1)
{
    sub_1452da5b0(a1, *(uint32_u *)&g_14abbef40); return;
}

void sub_1402b5e30(struct s_1402b5e30_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f8000007f800000;
    a1->f0x34_32 = 0;
    a1->f0x50_8 = a1->f0x50_8 & 0xfe;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    sub_1402b7580(((struct s_1402b7580_0 *)(a1)));
    sub_1402b5ea0(((struct s_1402b5ea0_0 *)(a1))); return;
}

void sub_1402b5e70(struct s_1402b5e30_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    *(uint128_t *)(((char *)((void *)a1)) + 3232) = *(uint128_t *)a3;
    local_18 = *(uint128_t *)a2;
    sub_1402b5e30(a1, &local_18);
    return;
}

void sub_1402b5ea0(struct s_1402b5ea0_0 *a1)
{
    void *v1;
    int32_t v2;
    struct s_145180d80_1 *v3;
    uint64_t v4, v7;
    uint16_t v5;
    struct s_145180d80_1 *v6;
    struct s_1402b5ea0_32 *v8;
    struct s_1402b7250_1 *v9;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)a1)) + 3232);
    *(uint32_u *)&local_48[8] = a1->f0x28_32;
    sub_1402b7060(((struct s_1402b6080_0 *)(v1)), local_48, a1->f0xcb0_32);
    v2 = a1->f0xc60_32;
    if (v2 != 0) {
        v3 = ((struct s_1400095e0_35 *)(((char *)((void *)a1)) + 96));
        v4 = ((int64_t)v2 << 4) + ((int64_t)v2 << 5);
        do {
            sub_145180d80(((struct s_1402b6080_0 *)(v1)), v3, 1);
            v3 = ((struct s_1400095e0_35 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    v5 = a1->f0xc78_16;
    if (v5 != 0) {
        v6 = (struct s_145180d80_1 *)a1->f0xc70_64;
        v7 = (uint64_t)((uint32_t)v5 << 4) * 3;
        do {
            sub_145180d80(((struct s_1402b6080_0 *)(v1)), v6, 0);
            v6 = ((struct s_1400095e0_35 *)(((char *)((void *)v6)) + 48));
            v7 = v7 - 48;
        } while (v7 != 0);
    }
    if ((a1->f0xce0_8 & 2) == 0) {
        return;
    }
    v8 = (struct s_1402b5ea0_32 *)sub_144edb7b0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v8 != NULL) {
        v9 = (struct s_1402b7250_1 *)v8->f0x1b80_64;
        if (v9 != NULL) {
            local_38 = *(uint128_t *)local_48;
            if (__builtin_expect(!!((uint8_t)sub_1405bd320(v9, &local_38) != 0), 0)) {
                sub_1402b7250(((struct s_1402b6080_0 *)(v1)), v9); return;
            }
        }
    }
    return;
}

float sub_1402b5fb0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1), v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = rcpps(v6);
    return f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v7), as_f32((uint32_t)v7)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}

uint128_t sub_1402b6010(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 2, 2), v7, 4, 1, 2, 3), v7, 0, 1, 2, 4);
    *(uint128_t *)a1 = v8;
    return v8;
}

void sub_1402b6080(struct s_1402b6080_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5, v6, v9, v13, v18, v23, v26;
    void *v2, *v11, *v12, *v16, *v19, *v22, *v25;
    uint32_t v3, v4, v7, v8, v10, v14, v15, v17, v20, v21, v24;

    v1 = a2;
    v2 = (void *)a1->f0x18_64;
    v3 = a1->f0x10_32;
    v4 = a1->f0x14_32;
    if (__builtin_expect(!!(v4 == a2), 0)) {
        if (v3 != a2) {
            v5 = v1;
            v6 = v1;
        } else {
            sub_1418a39a0(((struct s_1408a4e50_0 *)(((char *)((void *)a1)) + 16)), (a2 > 1 ? a2 >> 1 : 1) + a2);
            v5 = a1->f0x14_32;
            v6 = v5;
            v2 = (void *)a1->f0x18_64;
        }
        a1->f0x14_32 = (uint32_t)v5 + 1;
        *(uint128_t *)(((char *)(v2)) + (v6 << 4)) = *(uint128_t *)a3;
    } else {
        if (v4 == v3) {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v2 = (void *)sub_144d9c140(16, (uint64_t)v7 << 4);
            v8 = a1->f0x14_32;
            if (v8 != 0) {
                memcpy(v2, ((void *)(a1->f0x18_64)), (uint64_t)v8 << 4);
            }
            v9 = a1->f0x18_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x10_32 = v7;
            v10 = a1->f0x14_32;
        } else {
            v10 = v4;
        }
        v11 = ((char *)(v2)) + ((uint64_t)v10 << 4);
        v12 = ((char *)(v2)) + (v1 << 4);
        *(uint128_t *)v11 = *(uint128_t *)(((char *)(v2)) + ((uint64_t)(v10 - 1) << 4));
        v13 = (uint64_t)v11 - (uint64_t)v12 - 16;
        memmove(((char *)(v11)) - v13, v12, v13);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(uint128_t *)v12 = *(uint128_t *)a3;
    }
    v14 = a1->f0x24_32;
    v15 = a1->f0x20_32;
    v16 = (void *)a1->f0x28_64;
    v17 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)((int32_t)(v1 + v14 - 1) % (int32_t)v14) << 2));
    if (__builtin_expect(!!(v14 == a2), 0)) {
        if (v15 == a2) {
            sub_140054850(((struct s_140054850_0 *)(((char *)((void *)a1)) + 32)), (a2 > 1 ? a2 >> 1 : 1) + a2);
            v1 = a1->f0x24_32;
            v16 = (void *)a1->f0x28_64;
            v18 = v1;
        } else {
            v18 = v1;
        }
        a1->f0x24_32 = (uint32_t)v1 + 1;
        v19 = ((char *)(v16)) + (v18 << 2);
    } else {
        if (v14 == v15) {
            v20 = (v14 > 1 ? v14 >> 1 : 1) + v14;
            v16 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = a1->f0x24_32;
            if (v21 != 0) {
                v22 = (void *)a1->f0x28_64;
                if (v21 != 1) {
                    memcpy(v16, v22, (uint64_t)v21 << 2);
                } else {
                    *(uint32_u *)v16 = *(uint32_u *)v22;
                }
            }
            v23 = a1->f0x28_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x28_64 = (uint64_t)v16;
            a1->f0x20_32 = v20;
            v24 = a1->f0x24_32;
        } else {
            v24 = v14;
        }
        v19 = ((char *)(v16)) + (v1 << 2);
        v25 = ((char *)(v16)) + ((uint64_t)v24 << 2);
        v26 = (uint64_t)v25 - (uint64_t)v19 - 4;
        *(uint32_u *)v25 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)(v24 - 1) << 2));
        memmove(((char *)(v25)) - v26, v19, v26);
        a1->f0x24_32 = a1->f0x24_32 + 1;
    }
    *(uint32_u *)v19 = v17;
    return;
}

int32_t sub_1402b62c0(void *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint32_t v1, v2, v4, v6, v7;
    uint128_t v3, v5;
    uint128_t local_60;
    uint128_t local_48;
    uint128_t local_28;

    v1 = a13;
    v2 = a5;
    v3 = ((uint128_t)a9 << 64) | a8;
    v4 = a10;
    v5 = ((uint128_t)a12 << 64) | a11;
    v6 = a6;
    v7 = a7;
    local_28 = *(uint128_t *)a1;
    local_48 = v5;
    local_60 = v3;
    return sub_1402b6360(&local_28, a2, a3, a4, v2, v6, v7, __unset(stack_40), __unset(stack_48), v4, __unset(stack_58), __unset(stack_60), v1);
}

int32_t sub_1402b6360(void *a1, float a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint32_t v1, v4, v6, v7, v10;
    void *v2, *v3;
    uint64_t v5, v9, v11, v13, v14;
    struct s_1402b6360_32 *v8;
    int32_t v12;
    uint8_t local_2d8[32];
    uint8_t local_2b8[688];

    v1 = a10;
    v2 = (void *)a12;
    v3 = (void *)a11;
    v4 = a6;
    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint64_u *)&local_2b8[48] = 0x900000000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint128_u *)&local_2b8[120] = 0;
    *(uint128_t *)&local_2b8[672] = 0;
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(float_u *)&local_2b8[36] = a2;
    *(uint32_u *)&local_2b8[56] = v4;
    *(uint64_u *)&local_2b8[64] = a4;
    *(uint64_u *)&local_2b8[96] = 0;
    *(uint32_u *)&local_2b8[112] = a3;
    *(uint32_u *)&local_2b8[116] = v1;
    if (v3 != NULL) {
        v5 = *(uint64_u *)v3;
    } else {
        v5 = 0;
    }
    v6 = a13;
    v7 = a5;
    v8 = (struct s_1402b6360_32 *)a9;
    v9 = a8;
    v10 = a7;
    *(uint64_u *)&local_2b8[656] = v5;
    if (v2 != NULL) {
        v11 = *(uint64_u *)v2;
    } else {
        v11 = 0;
    }
    *(uint64_u *)&local_2b8[664] = v11;
    *(uint32_u *)&local_2b8[84] = v7;
    *(uint8_t *)&local_2b8[80] = 1;
    *(uint32_u *)&local_2b8[88] = v10;
    *(uint64_u *)&local_2b8[104] = v9;
    *(uint32_u *)&local_2b8[40] = v6;
    if (v8 == NULL) {
        return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
    }
    v12 = v8->f0x200_32;
    if (v12 < 1) {
        v13 = 0;
    } else {
        v13 = 0;
        do {
            if (v13 == 64) break;
            v14 = v13 << 3;
            *(uint64_u *)(local_2d8 + v14 + 168) = *(uint64_u *)(((char *)((void *)v8)) + v14);
            v13 = v13 + 1;
        } while ((uint64_t)v12 != v13);
    }
    *(uint32_u *)&local_2b8[648] = v13;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
}

int32_t sub_1402b64e0(struct s_1402b64e0_0 *a1)
{
    struct class_146526550 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v13, v14, v18, v19;
    struct s_1402b64e0_32 *v4;
    struct s_1402b64e0_33 *v10;
    uint8_t v11, v20;
    struct s_1402b64e0_35 *v12;
    void *v15;
    int32_t v16;
    float v17;
    uint64_t local_30;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        return 0;
    }
    v1 = ((struct class_146526550 *)(*(ptr_u *)&g_1491f9038));
    if ((uint8_t)v1->vt->vf5(v1)   == 0) {
        return 0;
    }
    v2 = a1->f0x0_32;
    v3 = *(uint32_u *)&g_1491ccf40 + 1;
    *(uint32_u *)&g_1491ccf40 = v3;
    v4 = (struct s_1402b64e0_32 *)v1->vt->vf4(v1);
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x8_32 = v3;
    v4->f0x28_32 = v2;
    v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v4->f0xfc_32 = a1->f0x34_32;
    v5 = (v4->f0x15c_32 & 0xfffffffe) | (a1->f0x38_32 != 2);
    v4->f0x15c_32 = v5;
    v6 = (v5 & 0xfffffffd) + ((uint64_t)(a1->f0x38_32 == 0) << 1);
    v4->f0x15c_32 = v6;
    v7 = (v6 & 0xfffffffb) + ((uint64_t)a1->f0x3c_8 << 2);
    v4->f0x15c_32 = v7;
    v4->f0xf4_64 = a1->f0x48_64;
    v8 = (v7 & 0xfffffff7) + ((uint64_t)a1->f0x51_8 << 3);
    v4->f0x15c_32 = v8;
    v9 = (v8 & 0xfffff6ff) | ((uint32_t)a1->f0x52_8 << 11);
    v4->f0x15c_32 = v9;
    v4->f0x108_32 = a1->f0x2c_32;
    v4->f0x110_32 = a1->f0x30_32;
    *(uint128_t *)(((char *)((void *)v4)) + 208) = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4->f0xe0_32 = a1->f0x20_32;
    v4->f0xe4_64 = a1->f0x24_64;
    v10 = (struct s_1402b64e0_33 *)a1->f0x68_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    } else {
        v14 = 0x1ffff;
    }
    v4->f0xb8_32 = v14;
    v4->f0xcc_8 = a1->f0x50_8;
    v15 = (void *)a1->f0x78_64;
    if (v15 != NULL) {
        memcpy(((char *)((void *)v4)) + 352, v15, 0x4450);
    }
    v4->f0x100_64 = a1->f0x40_64;
    v4->f0x15c_32 = (v9 & 0xfffffebf) | ((uint32_t)(a1->f0x54_f32 > 0.0f) << 6);
    v4->f0xf0_32 = a1->f0x54_32;
    v4->f0x158_32 = a1->f0x58_32;
    *(uint128_t *)(((char *)((void *)v4)) + 288) = *(uint128_t *)(((char *)((void *)a1)) + 672);
    if (a1->f0x34_32 == 9) {
        v16 = a1->f0x70_32;
        v4->f0x3164_32 = v16 < 256 ? v16 : 256;
        v4->f0x3160_32 = 0;
        v4->f0x3200_32 = 0;
        v17 = a1->f0x74_f32;
        if (__builtin_expect(!!(!(0.0f > v17)), 0)) {
            v18 = as_u32(v17);
        } else {
            v18 = *(uint32_u *)(*(uint64_u *)&g_14a945380 + 136);
        }
        v4->f0x3168_32 = v18;
        v4->f0x3170_64 = a1->f0x290_64;
        v4->f0x3178_64 = a1->f0x298_64;
    }
    v4->f0x34_32 = 0;
    if (__builtin_expect(!!(a1->f0x38_32 != 2), 0)) {
        if (a1->f0x80_64 != 0) {
            sub_140b921e0(v4, ((char *)((void *)a1)) + 128, 1);
        }
    }
    sub_140b921e0(v4, ((char *)((void *)a1)) + 136, a1->f0x288_32);
    v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v4->f0xc8_32 = 0;
    v4->f0x20_32 = 0;
    v19 = v4->f0x8_32;
    v20 = v4->f0xcd_8;
    v4->f0xcd_8 = v20 == 1 ? 2 : v20;
    sub_14516b880(&local_30);
    sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_30)), ((struct s_140004220_32 *)(v4)));
    sub_14516b870();
    sub_1402564f0();
    return v19;
}

int8_t class_146526550::vf5()
{
    if (__builtin_expect(!!(this->f0x688a0_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

uint64_t class_146526550::vf4()
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v7, v12, v16, v18, v23, v28, v33, v38, v43, v48, v53, v58, v63, v68, v73, v78, v83,
        v88, v93, v98, v103, v108, v113, v118;
    uint32_t v5, v15, v21, v26, v31, v36, v41, v46, v51, v56, v61, v66, v71, v76, v81, v86, v91, v96,
        v101, v106, v111, v116, v121;
    void *v8, *v9, *v11, *v123;
    uint8_t v10, v13, v19, v24, v29, v34, v39, v44, v49, v54, v59, v64, v69, v74, v79, v84, v89, v94,
        v99, v104, v109, v114, v119, v124;
    int8_t v14, v17, v20, v22, v25, v27, v30, v32, v35, v37, v40, v42, v45, v47, v50, v52, v55, v57, v60,
        v62, v65, v67, v70, v72, v75, v77, v80, v82, v85, v87, v90, v92, v95, v97, v100, v102, v105, v107,
        v110, v112, v115, v117, v120;
    struct s_1402b6810_32 *v122;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    v3 = (int64_t)v2 * 715827883;
    v4 = (int64_t)v1 * 17840;
    v5 = ((uint32_t)(v3 >> 34) + (uint32_t)(v3 >> 63)) * 24;
    v6 = v2 - v5;
    v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    this->f0x18_32 = v6;
    v8 = ((char *)((void *)this)) + v4;
    v9 = ((char *)(v8)) + 237;
    v10 = *(uint8_t *)v9;
    *(uint8_t *)v9 = v10 == 0 ? 1 : v10;
    if (__builtin_expect(!!((uint8_t)-v10 != 0), 0)) {
        v11 = ((char *)((void *)this)) + 32;
        v4 = (int64_t)v6 * 17840;
        v12 = (uint64_t)v11 + v4 + 205;
        v13 = *(uint8_t *)v12;
        *(uint8_t *)v12 = v13 == 0 ? 1 : v13;
        if (__builtin_expect(!!((uint8_t)-v13 != 0), 0)) {
            v14 = (uint8_t)v6 + 1;
            v15 = (uint16_t)((int32_t)v14 * 43);
            v16 = ((uint64_t)(v15 >> 15) & 0xffffffffffffff00) | 1;
            v17 = v14 - ((uint8_t)(v15 >> 10) + (uint8_t)(v15 >> 15)) * 24;
            v4 = (int64_t)v17 * 17840;
            v18 = (uint64_t)v11 + v4 + 205;
            v19 = *(uint8_t *)v18;
            *(uint8_t *)v18 = v19 == 0 ? 1 : v19;
            if ((uint8_t)-v19 == 0) {
                v7 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | (uint8_t)v17;
            } else {
                v20 = v17 + 1;
                v21 = (uint16_t)((int32_t)v20 * 43);
                v22 = v20 - ((uint8_t)(v21 >> 10) + (uint8_t)(v21 >> 15)) * 24;
                v4 = (int64_t)v22 * 17840;
                v23 = (uint64_t)v11 + v4 + 205;
                v24 = *(uint8_t *)v23;
                *(uint8_t *)v23 = v24 == 0 ? 1 : v24;
                if (__builtin_expect(!!((uint8_t)-v24 == 0), 1)) {
                    v7 = ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | (uint8_t)v22;
                } else {
                    v25 = v22 + 1;
                    v26 = (uint16_t)((int32_t)v25 * 43);
                    v16 = ((uint64_t)(v26 >> 15) & 0xffffffffffffff00) | 1;
                    v27 = v25 - ((uint8_t)(v26 >> 10) + (uint8_t)(v26 >> 15)) * 24;
                    v4 = (int64_t)v27 * 17840;
                    v28 = (uint64_t)v11 + v4 + 205;
                    v29 = *(uint8_t *)v28;
                    *(uint8_t *)v28 = v29 == 0 ? 1 : v29;
                    if ((uint8_t)-v29 == 0) {
                        v7 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | (uint8_t)v27;
                    } else {
                        v30 = v27 + 1;
                        v31 = (uint16_t)((int32_t)v30 * 43);
                        v32 = v30 - ((uint8_t)(v31 >> 10) + (uint8_t)(v31 >> 15)) * 24;
                        v4 = (int64_t)v32 * 17840;
                        v33 = (uint64_t)v11 + v4 + 205;
                        v34 = *(uint8_t *)v33;
                        *(uint8_t *)v33 = v34 == 0 ? 1 : v34;
                        if ((uint8_t)-v34 == 0) {
                            v7 = ((uint64_t)(uint32_t)v30 & 0xffffffffffffff00) | (uint8_t)v32;
                        } else {
                            v35 = v32 + 1;
                            v36 = (uint16_t)((int32_t)v35 * 43);
                            v16 = ((uint64_t)(v36 >> 15) & 0xffffffffffffff00) | 1;
                            v37 = v35 - ((uint8_t)(v36 >> 10) + (uint8_t)(v36 >> 15)) * 24;
                            v4 = (int64_t)v37 * 17840;
                            v38 = (uint64_t)v11 + v4 + 205;
                            v39 = *(uint8_t *)v38;
                            *(uint8_t *)v38 = v39 == 0 ? 1 : v39;
                            if ((uint8_t)-v39 == 0) {
                                v7 = ((uint64_t)(uint32_t)v35 & 0xffffffffffffff00) | (uint8_t)v37;
                            } else {
                                v40 = v37 + 1;
                                v41 = (uint16_t)((int32_t)v40 * 43);
                                v42 = v40 - ((uint8_t)(v41 >> 10) + (uint8_t)(v41 >> 15)) * 24;
                                v4 = (int64_t)v42 * 17840;
                                v43 = (uint64_t)v11 + v4 + 205;
                                v44 = *(uint8_t *)v43;
                                *(uint8_t *)v43 = v44 == 0 ? 1 : v44;
                                if ((uint8_t)-v44 == 0) {
                                    v7 = ((uint64_t)(uint32_t)v40 & 0xffffffffffffff00) | (uint8_t)v42;
                                } else {
                                    v45 = v42 + 1;
                                    v46 = (uint16_t)((int32_t)v45 * 43);
                                    v16 = ((uint64_t)(v46 >> 15) & 0xffffffffffffff00) | 1;
                                    v47 = v45 - ((uint8_t)(v46 >> 10) + (uint8_t)(v46 >> 15)) * 24;
                                    v4 = (int64_t)v47 * 17840;
                                    v48 = (uint64_t)v11 + v4 + 205;
                                    v49 = *(uint8_t *)v48;
                                    *(uint8_t *)v48 = v49 == 0 ? 1 : v49;
                                    if ((uint8_t)-v49 == 0) {
                                        v7 = ((uint64_t)(uint32_t)v45 & 0xffffffffffffff00) | (uint8_t)v47;
                                    } else {
                                        v50 = v47 + 1;
                                        v51 = (uint16_t)((int32_t)v50 * 43);
                                        v52 = v50 - ((uint8_t)(v51 >> 10) + (uint8_t)(v51 >> 15)) * 24;
                                        v4 = (int64_t)v52 * 17840;
                                        v53 = (uint64_t)v11 + v4 + 205;
                                        v54 = *(uint8_t *)v53;
                                        *(uint8_t *)v53 = v54 == 0 ? 1 : v54;
                                        if ((uint8_t)-v54 == 0) {
                                            v7 = ((uint64_t)(uint32_t)v50 & 0xffffffffffffff00) | (uint8_t)v52;
                                        } else {
                                            v55 = v52 + 1;
                                            v56 = (uint16_t)((int32_t)v55 * 43);
                                            v16 = ((uint64_t)(v56 >> 15) & 0xffffffffffffff00) | 1;
                                            v57 = v55 - ((uint8_t)(v56 >> 10) + (uint8_t)(v56 >> 15)) * 24;
                                            v4 = (int64_t)v57 * 17840;
                                            v58 = (uint64_t)v11 + v4 + 205;
                                            v59 = *(uint8_t *)v58;
                                            *(uint8_t *)v58 = v59 == 0 ? 1 : v59;
                                            if ((uint8_t)-v59 == 0) {
                                                v7 = ((uint64_t)(uint32_t)v55 & 0xffffffffffffff00) | (uint8_t)v57;
                                            } else {
                                                v60 = v57 + 1;
                                                v61 = (uint16_t)((int32_t)v60 * 43);
                                                v62 = v60 - ((uint8_t)(v61 >> 10) + (uint8_t)(v61 >> 15)) * 24;
                                                v4 = (int64_t)v62 * 17840;
                                                v63 = (uint64_t)v11 + v4 + 205;
                                                v64 = *(uint8_t *)v63;
                                                *(uint8_t *)v63 = v64 == 0 ? 1 : v64;
                                                if ((uint8_t)-v64 == 0) {
                                                    v7 = ((uint64_t)(uint32_t)v60 & 0xffffffffffffff00) | (uint8_t)v62;
                                                } else {
                                                    v65 = v62 + 1;
                                                    v66 = (uint16_t)((int32_t)v65 * 43);
                                                    v16 = ((uint64_t)(v66 >> 15) & 0xffffffffffffff00) | 1;
                                                    v67 = v65 - ((uint8_t)(v66 >> 10) + (uint8_t)(v66 >> 15)) * 24;
                                                    v4 = (int64_t)v67 * 17840;
                                                    v68 = (uint64_t)v11 + v4 + 205;
                                                    v69 = *(uint8_t *)v68;
                                                    *(uint8_t *)v68 = v69 == 0 ? 1 : v69;
                                                    if ((uint8_t)-v69 == 0) {
                                                        v7 = ((uint64_t)(uint32_t)v65 & 0xffffffffffffff00) | (uint8_t)v67;
                                                    } else {
                                                        v70 = v67 + 1;
                                                        v71 = (uint16_t)((int32_t)v70 * 43);
                                                        v72 = v70 - ((uint8_t)(v71 >> 10) + (uint8_t)(v71 >> 15)) * 24;
                                                        v4 = (int64_t)v72 * 17840;
                                                        v73 = (uint64_t)v11 + v4 + 205;
                                                        v74 = *(uint8_t *)v73;
                                                        *(uint8_t *)v73 = v74 == 0 ? 1 : v74;
                                                        if ((uint8_t)-v74 == 0) {
                                                            v7 = ((uint64_t)(uint32_t)v70 & 0xffffffffffffff00) | (uint8_t)v72;
                                                        } else {
                                                            v75 = v72 + 1;
                                                            v76 = (uint16_t)((int32_t)v75 * 43);
                                                            v16 = ((uint64_t)(v76 >> 15) & 0xffffffffffffff00) | 1;
                                                            v77 = v75 - ((uint8_t)(v76 >> 10) + (uint8_t)(v76 >> 15)) * 24;
                                                            v4 = (int64_t)v77 * 17840;
                                                            v78 = (uint64_t)v11 + v4 + 205;
                                                            v79 = *(uint8_t *)v78;
                                                            *(uint8_t *)v78 = v79 == 0 ? 1 : v79;
                                                            if ((uint8_t)-v79 == 0) {
                                                                v7 = ((uint64_t)(uint32_t)v75 & 0xffffffffffffff00) | (uint8_t)v77;
                                                            } else {
                                                                v80 = v77 + 1;
                                                                v81 = (uint16_t)((int32_t)v80 * 43);
                                                                v82 = v80 - ((uint8_t)(v81 >> 10) + (uint8_t)(v81 >> 15)) * 24;
                                                                v4 = (int64_t)v82 * 17840;
                                                                v83 = (uint64_t)v11 + v4 + 205;
                                                                v84 = *(uint8_t *)v83;
                                                                *(uint8_t *)v83 = v84 == 0 ? 1 : v84;
                                                                if ((uint8_t)-v84 == 0) {
                                                                    v7 = ((uint64_t)(uint32_t)v80 & 0xffffffffffffff00) | (uint8_t)v82;
                                                                } else {
                                                                    v85 = v82 + 1;
                                                                    v86 = (uint16_t)((int32_t)v85 * 43);
                                                                    v16 = ((uint64_t)(v86 >> 15) & 0xffffffffffffff00) | 1;
                                                                    v87 = v85 - ((uint8_t)(v86 >> 10) + (uint8_t)(v86 >> 15)) * 24;
                                                                    v4 = (int64_t)v87 * 17840;
                                                                    v88 = (uint64_t)v11 + v4 + 205;
                                                                    v89 = *(uint8_t *)v88;
                                                                    *(uint8_t *)v88 = v89 == 0 ? 1 : v89;
                                                                    if ((uint8_t)-v89 == 0) {
                                                                        v7 = ((uint64_t)(uint32_t)v85 & 0xffffffffffffff00) | (uint8_t)v87;
                                                                    } else {
                                                                        v90 = v87 + 1;
                                                                        v91 = (uint16_t)((int32_t)v90 * 43);
                                                                        v92 = v90 - ((uint8_t)(v91 >> 10) + (uint8_t)(v91 >> 15)) * 24;
                                                                        v4 = (int64_t)v92 * 17840;
                                                                        v93 = (uint64_t)v11 + v4 + 205;
                                                                        v94 = *(uint8_t *)v93;
                                                                        *(uint8_t *)v93 = v94 == 0 ? 1 : v94;
                                                                        if ((uint8_t)-v94 == 0) {
                                                                            v7 = ((uint64_t)(uint32_t)v90 & 0xffffffffffffff00) | (uint8_t)v92;
                                                                        } else {
                                                                            v95 = v92 + 1;
                                                                            v96 = (uint16_t)((int32_t)v95 * 43);
                                                                            v16 = ((uint64_t)(v96 >> 15) & 0xffffffffffffff00) | 1;
                                                                            v97 = v95 - ((uint8_t)(v96 >> 10) + (uint8_t)(v96 >> 15)) * 24;
                                                                            v4 = (int64_t)v97 * 17840;
                                                                            v98 = (uint64_t)v11 + v4 + 205;
                                                                            v99 = *(uint8_t *)v98;
                                                                            *(uint8_t *)v98 = v99 == 0 ? 1 : v99;
                                                                            if ((uint8_t)-v99 == 0) {
                                                                                v7 = ((uint64_t)(uint32_t)v95 & 0xffffffffffffff00) | (uint8_t)v97;
                                                                            } else {
                                                                                v100 = v97 + 1;
                                                                                v101 = (uint16_t)((int32_t)v100 * 43);
                                                                                v102 = v100 - ((uint8_t)(v101 >> 10) + (uint8_t)(v101 >> 15)) * 24;
                                                                                v4 = (int64_t)v102 * 17840;
                                                                                v103 = (uint64_t)v11 + v4 + 205;
                                                                                v104 = *(uint8_t *)v103;
                                                                                *(uint8_t *)v103 = v104 == 0 ? 1 : v104;
                                                                                if ((uint8_t)-v104 == 0) {
                                                                                    v7 = ((uint64_t)(uint32_t)v100 & 0xffffffffffffff00) | (uint8_t)v102;
                                                                                } else {
                                                                                    v105 = v102 + 1;
                                                                                    v106 = (uint16_t)((int32_t)v105 * 43);
                                                                                    v16 = ((uint64_t)(v106 >> 15) & 0xffffffffffffff00) | 1;
                                                                                    v107 = v105 - ((uint8_t)(v106 >> 10) + (uint8_t)(v106 >> 15)) * 24;
                                                                                    v4 = (int64_t)v107 * 17840;
                                                                                    v108 = (uint64_t)v11 + v4 + 205;
                                                                                    v109 = *(uint8_t *)v108;
                                                                                    *(uint8_t *)v108 = v109 == 0 ? 1 : v109;
                                                                                    if ((uint8_t)-v109 == 0) {
                                                                                        v7 = ((uint64_t)(uint32_t)v105 & 0xffffffffffffff00) | (uint8_t)v107;
                                                                                    } else {
                                                                                        v110 = v107 + 1;
                                                                                        v111 = (uint16_t)((int32_t)v110 * 43);
                                                                                        v112 = v110 - ((uint8_t)(v111 >> 10) + (uint8_t)(v111 >> 15)) * 24;
                                                                                        v4 = (int64_t)v112 * 17840;
                                                                                        v113 = (uint64_t)v11 + v4 + 205;
                                                                                        v114 = *(uint8_t *)v113;
                                                                                        *(uint8_t *)v113 = v114 == 0 ? 1 : v114;
                                                                                        if ((uint8_t)-v114 == 0) {
                                                                                            v7 = ((uint64_t)(uint32_t)v110 & 0xffffffffffffff00) | (uint8_t)v112;
                                                                                        } else {
                                                                                            v115 = v112 + 1;
                                                                                            v116 = (uint16_t)((int32_t)v115 * 43);
                                                                                            v16 = ((uint64_t)(v116 >> 15) & 0xffffffffffffff00) | 1;
                                                                                            v117 = v115 - ((uint8_t)(v116 >> 10) + (uint8_t)(v116 >> 15)) * 24;
                                                                                            v4 = (int64_t)v117 * 17840;
                                                                                            v118 = (uint64_t)v11 + v4 + 205;
                                                                                            v119 = *(uint8_t *)v118;
                                                                                            *(uint8_t *)v118 = v119 == 0 ? 1 : v119;
                                                                                            if ((uint8_t)-v119 != 0) {
                                                                                                v120 = v117 + 1;
                                                                                                v121 = (uint16_t)((int32_t)v120 * 43);
                                                                                                v7 = (int64_t)(int8_t)(v120 - ((uint8_t)(v121 >> 10) + (uint8_t)(v121 >> 15)) * 24) * 17840;
                                                                                                v122 = ((struct s_140057810_32 *)(((char *)(v11)) + v7));
                                                                                                v123 = ((char *)((void *)v122)) + 205;
                                                                                                v124 = *(uint8_t *)v123;
                                                                                                *(uint8_t *)v123 = v124 == 0 ? 1 : v124;
                                                                                                if (__builtin_expect(!!((uint8_t)-v124 != 0), 0)) {
                                                                                                    return 0;
                                                                                                }
                                                                                                v4 = v121 >> 15;
                                                                                                goto L_b2;
                                                                                            }
                                                                                            v7 = ((uint64_t)(uint32_t)v115 & 0xffffffffffffff00) | (uint8_t)v117;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v16 = (uint32_t)v6;
        }
        v122 = ((struct s_140057810_32 *)(((char *)(v11)) + v4));
    } else {
        v122 = ((struct s_140057810_32 *)(((char *)(v8)) + 32));
        v16 = (uint32_t)v6;
    }
L_b2:
    this->f0xc_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v122, 1)(v122, v16, v7, v4);
    v122->f0xc_32 = 3;
    return (uint64_t)v122;
}

void sub_1402b6e80(struct s_1402b6e80_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x1ffff0001ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe4_64 = 0xbf80000000000000;
    a1->f0xec_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    a1->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 312) = v256(0, 0, 0, 0);
    a1->f0x15c_32 = a1->f0x15c_32 & 0xfffff000;
    a1->f0x158_32 = 0;
    memset(((char *)((void *)a1)) + 352, 0, 0x4450); return;
}

void sub_1402b6f50(struct s_1402b6f50_0 *a1)
{
    float v1;
    int32_t v2;
    int64_t v3;
    void *v4, *v5, *v7;
    uint128_t v6, v8, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xcb4_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    v2 = a1->f0xc60_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        if (__builtin_expect(!!((*(uint32_u *)(((char *)(v4)) + 128) & 0x4001000) == 4096), 0)) {
            v5 = ((char *)(v4)) + 96;
            v6 = *(uint128_t *)v5;
            v7 = ((char *)(v4)) + 112;
            v8 = *(uint128_t *)v7;
            local_98 = v8;
            local_88 = v6;
            sub_1402b6010(&local_78, &local_88, &local_98);
            v9 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), local_78);
            *(uint128_t *)v5 = v_shuffle32x4(v_fadd32x4(v9, v6), v6, 0, 1, 2, 7);
            *(uint128_t *)v7 = v_shuffle32x4(v_fadd32x4(v8, v9), *(uint128_u *)v7, 0, 1, 2, 7);
        }
        v3 = v3 + 48;
    } while ((uint64_t)(((int64_t)v2 << 4) + ((int64_t)v2 << 5)) != v3);
    return;
}

void sub_1402b7060(struct s_1402b7060_0 *a1, void *a2, float a3)
{
    void *v1, *v4, *v6, *v16, *v19;
    uint32_t v2, v5, v9, v13, v17;
    uint64_t v3, v7, v15, v18;
    uint128_t v8, v10, v11, v12, v14;

    a1->f0x14_32 = 0;
    a1->f0x24_32 = 0;
    if (__builtin_expect(!!(a1->f0x10_32 < 16), 0)) {
        v1 = (void *)sub_144d9c140(16, 256);
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            memcpy(v1, ((void *)(a1->f0x18_64)), (uint64_t)v2 << 4);
        }
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x18_64 = (uint64_t)v1;
        a1->f0x10_32 = 16;
    }
    if (__builtin_expect(!!(a1->f0x20_32 < 16), 0)) {
        v4 = (void *)sub_144d9c140(4, 64);
        v5 = a1->f0x24_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x28_64;
            if (v5 != 1) {
                memcpy(v4, v6, (uint64_t)v5 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v6;
            }
        }
        v7 = a1->f0x28_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x28_64 = (uint64_t)v4;
        a1->f0x20_32 = 16;
    }
    v8 = 0x3fc90fdb;
    v9 = 0;
    do {
        v10 = sinf(v8);
        v11 = cosf(v8);
        v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) * a3), 0, 32);
        v13 = a1->f0x14_32;
        v14 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v12, insert128(v10, as_u32(as_f32((uint32_t)v10) * a3), 0, 32), 0, 4, -1, -1), v12, 0, 1, -1, 4), *(uint128_u *)a2);
        if (v13 == a1->f0x10_32) {
            sub_1418a39a0(((struct s_1408a4e50_0 *)(((char *)((void *)a1)) + 16)), (v13 > 1 ? v13 >> 1 : 1) + v13);
            v15 = a1->f0x14_32;
        } else {
            v15 = v13;
        }
        v16 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v15 + 1;
        *(uint128_t *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 4)) = v14;
        v17 = a1->f0x24_32;
        if (v17 == a1->f0x20_32) {
            sub_140054850(((struct s_140054850_0 *)(((char *)((void *)a1)) + 32)), (v17 > 1 ? v17 >> 1 : 1) + v17);
            v18 = a1->f0x24_32;
        } else {
            v18 = v17;
        }
        v19 = (void *)a1->f0x28_64;
        a1->f0x24_32 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v9;
        v8 = insert128(0x3ec90fdb, as_u32(0.3926991f + as_f32((uint32_t)v8)), 0, 32);
        v9 = v9 + 1;
    } while (v9 != 16);
    return;
}

void sub_1402b7250(struct s_1402b7250_0 *a1, struct s_1402b7250_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 4;
    do {
        if (__builtin_expect(!!((uint8_t)sub_1402b72c0(((void *)(a2->f0x8_64)), ((struct class_1463245e0 *)(a2->f0x10_64)), v2, a1, ((uint64_t)(&local_38))) != 0), 0)) {
            *(uint128_t *)v2 = local_38;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return;
}

uint64_t sub_1402b72c0(void *a1, struct s_1402b72c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4, v5;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        local_28 = *(uint128_t *)a4;
        local_38 = *(uint128_t *)a3;
        v2 = VCALL(a1, 23)(a1, &local_38, &local_28, v1);
    } else {
        if (a2 != NULL) {
            local_48 = *(uint128_t *)a4;
            local_58 = *(uint128_t *)a3;
            v3 = sub_1402b7370(((void *)(a2->f0x18_64)));
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                v4 = *(uint128_t *)a3;
                v5 = local_5c;
                *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1402b7370(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 15)(a1);
}

int32_t class_1466dfc30::vf23(struct s_140005a50_0 *a2, struct s_140005a50_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16;
    uint32_t v13, v14;
    uint128_t local_108;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (this->f0x20_8 != 1) {
        return 0;
    }
    local_98 = *(uint128_t *)a2;
    if ((uint8_t)this->vt->vf22(this, &local_98)   != 0) {
        local_a8 = *(uint128_t *)a3;
        if ((uint8_t)this->vt->vf22(this, &local_a8)   != 0) {
            return 0;
        }
    }
    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v7 = a2->f0x8_32;
    v8 = a3->f0x8_32;
    v9 = a3->f0x0_32;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2)));
    v11 = a3->f0x4_32;
    local_c8 = v10;
    v12 = v_fsub32x4(v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2))), v10);
    local_b8 = v12;
    local_d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_108 = 0;
    v13 = (uint32_t)sub_1451c8880(&local_c8, &local_b8, &local_d8, &local_e8, __unset(stack_28), __unset(stack_30), 0);
    v14 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
    if (v13 == 0) {
        return v14;
    }
    v15 = v_fmuladd32x4(v12, local_e8, v10);
    sub_144ea79f0(((struct class_1466d3c90 *)(this)), local_88);
    v16 = (uint32_t)v15;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    return v14;
}

void sub_1402b7510(struct s_1402b7510_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_140c58100(a1, local_48, &local_38, a3);
    return;
}

uint64_t sub_1402b7580(struct s_1402b7580_0 *a1)
{
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm11;
    uint64_t v1, v6, v14, v15, v48, v51, v52, v77;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v23, *v27, *v47, *v50, *v72, *v81;
    uint32_t v5, v8, v9, v13, v17, v18, v22, v34, v49, v73, v75, v76, v79, v80;
    struct s_1402b7580_32 *v7;
    uint128_t v11, v19, v20, v21, v24, v25, v28, v29, v31, v33, v39, v40, v41, v42, v43, v44, v45, v54,
        v55, v56, v59, v60, v61, v64, v65, v66, v69, v70, v71;
    struct s_1402b7580_33 *v12;
    struct s_1402b7580_34 *v16;
    struct s_1402b7580_36 *v26;
    float v30, v32, v37, v38;
    int32_t v35;
    uint8_t v36;
    uint16_t v46;
    v256_t v53, v57, v58, v62, v63, v67, v68;
    struct s_1402b7580_37 *v74;
    struct s_1402b7580_38 *v78;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[24];
    uint128_t local_f8;

    a1->f0xc78_16 = 0;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_f8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_f8, &local_128);
    v2 = (struct s_145454950_0 *)sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_110)));
    v3 = *(ptr_u *)&local_110[8];
    v4 = *(ptr_u *)&local_110[16];
    if (v3 == v4) {
        return (uint64_t)v2;
    }
    for (;;) {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_1402b76b2;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_1402b76b2;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_1402b76b2;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_1402b76b2;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_1402b76b2;
        *(ptr_u *)local_110 = v3;
        v11 = v_eq32x4(xmm14, xmm14);
        v12 = ((struct s_1402b7580_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        local_1a8 = local_128;
        do {
            v13 = a1->f0xc80_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
                v15 = 0;
                v2 = (struct s_145454950_0 *)(uint64_t)v13;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v15 = 0;
                    v2 = (struct s_145454950_0 *)(uint64_t)v13;
                } else {
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v18 = v16->f0x30_32;
                    v15 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64;
                    v2 = NULL;
                }
            }
            if (__builtin_expect(!!((uint64_t)v12 != v15), 1)) {
                if ((a1->f0xcd2_8 & 2) != 0) {
                    v2 = (struct s_145454950_0 *)sub_145264770(v12->f0x9c_32, 3);
                    if ((uint8_t)(uint64_t)v2 == 0) goto L_b66;
                }
                local_158 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                sub_144dc3790(&local_158, &local_138);
                v19 = local_138;
                local_178 = *(uint128_t *)(((char *)((void *)a1)) + 3232);
                local_168 = v19;
                local_188 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v2 = (struct s_145454950_0 *)sub_1405c12f0(&local_148, &local_168, &local_178, &local_188, ((uint64_t)(&local_198)));
                v20 = local_148;
                if (!(as_f32((uint32_t)v20) > 18.0625f)) {
                    v21 = v_fsub32x4(v19, local_1a8);
                    v22 = *(uint32_u *)(v12->f0x20_64 + 556);
                    v23 = (void *)(((uint64_t)(v22 % *(uint32_u *)&g_14a9e88f8) << 3) + *(uint64_u *)&g_14a9e88f0);
                    v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    do {
                        v26 = ((struct s_1400262f0_0 *)(*(ptr_u *)v23));
                        v23 = ((char *)((void *)v26)) + 16;
                    } while (v26->f0x0_32 != v22);
                    v27 = (void *)v26->f0x8_64;
                    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v29 = VCALL(v27, 8)(v27, v23, &local_178, &local_188);
                    v30 = as_f32((uint32_t)v29) * as_f32((uint32_t)v29);
                    v31 = insert128(v29, as_u32(v30), 0, 32);
                    if (v30 >= as_f32((uint32_t)v20)) {
                        v32 = as_f32((uint32_t)v29);
                    } else if (v30 >= as_f32((uint32_t)v28)) {
                        v32 = as_f32((uint32_t)v29);
                    } else {
                        v32 = f32_min_x86(as_f32((uint32_t)v29) * 3.5f, f32_max_x86(as_f32((uint32_t)v29), f32_sqrt(as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v20)), 0, 32), v28, v20))) + -0.15f));
                    }
                    v33 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
                    v34 = (uint32_t)v_fcmp_ole32x4(v20, v31) & (uint32_t)v_fcmp_ugt32x4(v28, v31);
                    local_1ac = v34;
                    v35 = 0;
                    v36 = v34;
                    do {
                        v37 = 0.7853982f * (float)v35;
                        v38 = 0.7853982f + v37;
                        v39 = sinf(v38);
                        v40 = cosf(v38);
                        v41 = v_fmul32x4(v33, v_shuffle32x4(v_shuffle32x4(v40, v39, 0, 4, -1, -1), v40, 0, 1, -1, 4));
                        v42 = sinf(v37);
                        v43 = cosf(v37);
                        v44 = v_fmul32x4(v33, v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 4, -1, -1), v43, 0, 1, -1, 4));
                        if ((v36 & 1) != 0) {
                            v45 = v44;
                            v44 = v41;
                            v41 = v45;
                        }
                        v46 = a1->f0xc78_16;
                        v47 = (void *)a1->f0xc70_64;
                        if (v46 != a1->f0xc7a_16) {
                            v48 = v46;
                            goto continue_b64;
                        }
                        v49 = (uint32_t)v46 + 16;
                        v50 = (void *)sub_144d9c140(16, (uint64_t)(v49 << 4) * 3);
                        v51 = (uint64_t)((uint32_t)v46 << 4) * 3;
                        memcpy(v50, v47, v51);
                        v52 = v51 + (uint64_t)v50;
                        v53 = v_add64x4(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), v256(0x90, 0x60, 0x30, 0x0));
                        v54 = v_eq64x2(trunc128_256(v53), 0);
                        if (((uint8_t)~(uint32_t)v54 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v53) + 32) = 0;
                        }
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v54, v54, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v53, 64) + 32) = 0;
                        }
                        v55 = extract64_256(v53, 128);
                        if (((uint8_t)((v11 ^ v_eq64x2(v_shuffle64x2(v55, v55, 0, 0), 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v53, 128) + 32) = 0;
                        }
                        v56 = v_eq64x2(extract128_256(v53, 128), 0);
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v56, v56, 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v53, 192) + 32) = 0;
                        }
                        v57 = zext256_64(v52 + 192);
                        v58 = v_add64x4(v_shuffle64x4(v57, v57, 0, 0, 0, 0), v256(0x90, 0x60, 0x30, 0x0));
                        v59 = v_eq64x2(trunc128_256(v58), 0);
                        if (((uint8_t)~(uint32_t)v59 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v58) + 32) = 0;
                        }
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v59, v59, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v58, 64) + 32) = 0;
                        }
                        v60 = extract64_256(v58, 128);
                        if (((uint8_t)((v11 ^ v_eq64x2(v_shuffle64x2(v60, v60, 0, 0), 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v58, 128) + 32) = 0;
                        }
                        v61 = v_eq64x2(extract128_256(v58, 128), 0);
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v61, v61, 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v58, 192) + 32) = 0;
                        }
                        v62 = zext256_64(v52 + 384);
                        v63 = v_add64x4(v_shuffle64x4(v62, v62, 0, 0, 0, 0), v256(0x90, 0x60, 0x30, 0x0));
                        v64 = v_eq64x2(trunc128_256(v63), 0);
                        if (((uint8_t)~(uint32_t)v64 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v63) + 32) = 0;
                        }
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v64, v64, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v63, 64) + 32) = 0;
                        }
                        v65 = extract64_256(v63, 128);
                        if (((uint8_t)((v11 ^ v_eq64x2(v_shuffle64x2(v65, v65, 0, 0), 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v63, 128) + 32) = 0;
                        }
                        v66 = v_eq64x2(extract128_256(v63, 128), 0);
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v66, v66, 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v63, 192) + 32) = 0;
                        }
                        v67 = zext256_64(v52 + 576);
                        v68 = v_add64x4(v_shuffle64x4(v67, v67, 0, 0, 0, 0), v256(0x90, 0x60, 0x30, 0x0));
                        v69 = v_eq64x2(trunc128_256(v68), 0);
                        if (((uint8_t)~(uint32_t)v69 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v68) + 32) = 0;
                        }
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v69, v69, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v68, 64) + 32) = 0;
                        }
                        v70 = extract64_256(v68, 128);
                        if (((uint8_t)((v11 ^ v_eq64x2(v_shuffle64x2(v70, v70, 0, 0), 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v68, 128) + 32) = 0;
                        }
                        v71 = v_eq64x2(extract128_256(v68, 128), 0);
                        if (((uint8_t)((v11 ^ v_shuffle32x4(v71, v71, 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v68, 192) + 32) = 0;
                        }
                        if (v47 != NULL) {
                            sub_144d9c130(((uint64_t)(v47)));
                        }
                        a1->f0xc7a_16 = v49;
                        a1->f0xc70_64 = (uint64_t)v50;
                        v48 = a1->f0xc78_16;
                        v47 = v50;
                        v36 = local_1ac;
                    continue_b64:
                        a1->f0xc78_16 = v48 + 1;
                        v2 = (struct s_145454950_0 *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v48 * 3) << 4);
                        xmm15 = v_shuffle32x4(v_fadd32x4(v19, v41), xmm15, 0, 1, 2, 7);
                        xmm11 = v_shuffle32x4(v_fadd32x4(v19, v44), xmm11, 0, 1, 2, 7);
                        v72 = ((char *)(v47)) + (uint64_t)v2;
                        *(uint128_t *)v72 = xmm15;
                        *(uint128_t *)(((char *)(v72)) + 16) = xmm11;
                        *(uint64_u *)(((char *)(v72)) + 32) = 0;
                        v35 = v35 + 1;
                    } while (v35 != 8);
                }
            }
        L_b66:
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return (uint64_t)v2;
                }
                v73 = *(uint32_u *)v3;
                v2 = (struct s_145454950_0 *)((uint64_t)v73 & 0x1ffff);
                if ((uint64_t)v2 != 0x1ffff) {
                    v74 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
                    if (v74 != NULL) {
                        v75 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v2 << 2));
                        if (((v75 >> 17) & 0x3ff) == v73 >> 22) {
                            v76 = v74->f0x30_32;
                            if ((v75 & v76) != v76) {
                                v77 = 0;
                                goto continue_b74;
                            }
                            v77 = v74->f0x8_32 * (uint32_t)(uint64_t)v2 + v74->f0x0_64;
                            goto continue_b74;
                        }
                    }
                }
                v77 = 0;
            continue_b74:
                if (v77 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)(uint64_t)v2 == 0x1ffff) {
                return (uint64_t)v2;
            }
            v78 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
            if (v78 == NULL) {
                return (uint64_t)v2;
            }
            v79 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v79 >> 17) & 0x3ff) != v73 >> 22 || (v80 = v78->f0x30_32, (v79 & v80) != v80)) {
                return (uint64_t)v2;
            }
            v81 = (void *)v78->f0x0_64;
            v12 = ((struct s_1402b7580_33 *)(((char *)(v81)) + v78->f0x8_32 * (uint32_t)(uint64_t)v2));
        } while (v81 != NULL);
        break;
    continue_1402b76b2:
        v3 = ((char *)(v3)) + 4;
        if (v3 == v4) {
            v2 = (struct s_145454950_0 *)0x1ffff;
            break;
        }
    }
    return (uint64_t)v2;
}
