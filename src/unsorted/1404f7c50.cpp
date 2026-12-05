#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/14044d8b0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140a903c0.h"
#include "unsorted/140b9e800.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/1441add70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1450c0880.h"
#include "unsorted/1451f5350.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1452dd7c0.h"
#include "unsorted/145357620.h"

int32_t sub_1404f7c50(struct s_1404f7c50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v13, v14, v18, v19;
    struct s_1404f7c50_32 *v2;
    void *v6, *v15;
    uint16_t v7, v17;
    uint64_t v8, v11, v12, v16, v22, v23;
    struct s_1404f7c50_33 *v9;
    float v20;
    uint128_t v21;
    uint8_t local_258[16];
    uint8_t local_248[48];
    uint8_t local_1d8[16];
    uint8_t local_1a8[16];
    uint8_t local_160[258];

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = a1->f0x118_16;
    v8 = v3 * v2->f0x8_32;
    v9 = (struct s_1404f7c50_33 *)sub_144f1b9b0(v7);
    if (v9 == NULL) {
        return 0;
    }
    v10 = a1->f0x78_32;
    if (__builtin_expect(!!(v10 == -1), 0)) {
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = (uint32_t)v12 & 0x7fff;
        a1->f0x78_32 = v13;
        v14 = v13;
    } else {
        v14 = v10;
    }
    v15 = ((char *)(v6)) + v8;
    if (v9->f0x84_32 == 0) {
        v16 = ((*(uint32_u *)(((char *)(v15)) + 80) >> 8) & 0x2000) | 0x800;
    } else {
        v17 = v9->f0x2c_32;
        if ((v17 >> 8) & 1) {
            v16 = ((*(uint32_u *)(((char *)(v15)) + 80) >> 8) & 0x2000) | 0x800;
        } else if ((int8_t)v17 < 0 || (v9->f0x28_8 & 1) != 0) {
            v16 = ((*(uint32_u *)(((char *)(v15)) + 80) >> 8) & 0x2000) | 0x821;
        } else {
            v16 = ((*(uint32_u *)(((char *)(v15)) + 80) >> 8) & 0x2000) | 0x800;
        }
    }
    sub_1404f82c0(local_160, v7, v16, ((char *)((void *)a1)) + 12, v14);
    v18 = *(uint32_u *)local_160;
    if ((uint8_t)sub_1450c0880(v18) != 0) {
        a1->f0x10c_32 = v18;
    }
    v19 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
    if (v9->f0x78_16 == 0) {
        return v19;
    }
    v20 = a1->f0x50_f32;
    if (__builtin_expect(!!(!(0.0f >= v20)), 0)) {
        v21 = (uint128_t)as_u32(v20);
    } else {
        ((void (*)(FD_ANYARGS))sub_1404f7f90)(a1,   &v21);
        a1->f0x50_32 = v21;
    }
    sub_140a87760(((struct s_1404f8150_0 *)(local_1a8)), a1->f0x118_16, a1->f0x120_64, ((struct s_140090fb0_0 *)(v15)));
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_248))->ctor(((struct s_1453576a0_0 *)(local_160)));
    sub_1404f7fd0(((struct s_14002fbc0_0 *)(local_160)), a1->f0xc_32, v21, *(uint64_u *)&local_1a8[8]);
    sub_1404f8150(((struct s_1404f8150_0 *)(local_1a8)), ((struct s_1401a1ca0_37 *)(local_258)));
    *(uint128_t *)&local_248[32] = *(uint128_t *)local_258;
    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_160)), ((struct s_140090fb0_0 *)(v15)));
    *(uint8_t *)local_160 = *(uint8_t *)local_160 | 0x40;
    sub_1404f8060(v15, ((struct s_140003fc0_0 *)(local_1d8)));
    if (__builtin_expect(!!((uint8_t)sub_14044d8b0(a1->f0x10c_32) != 0), 0)) {
        if ((int32_t)a1->f0x12c_32 <= -1) {
            *(uint32_u *)local_258 = 0xffffffff;
            if ((uint8_t)sub_140b9e800(((struct s_140b9e800_0 *)(local_160)), ((struct s_1400682f0_33 *)(((char *)((void *)v9)) + 104)), ((uint64_t)(local_258)), 0) == 0) {
                *(ptr_u *)local_248 = (void *)&g_146713e68;
                *(uint32_u *)&local_1d8[4] = 0;
                v22 = *(uint64_u *)&local_1d8[8];
                if (v22 == 0) {
                    return 0;
                }
                sub_144d9c130(v22);
                return 0;
            }
            a1->f0x12c_32 = *(uint32_u *)local_258;
        }
    }
    *(ptr_u *)local_248 = (void *)&g_146713e68;
    *(uint32_u *)&local_1d8[4] = 0;
    v23 = *(uint64_u *)&local_1d8[8];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    return v19;
}

void sub_1404f7f90(struct s_1404f7f90_0 *a1)
{
    struct s_140a903c0_1 *v1;
    uint32_t v2;
    uint8_t local_18[12];

    v1 = (struct s_140a903c0_1 *)sub_144e929d0(a1->f0xc_32);
    v2 = a1->f0x78_32;
    *(uint64_u *)local_18 = a1->f0x54_64;
    *(uint32_u *)&local_18[8] = a1->f0x5c_32;
    sub_140a903c0(a1->f0x50_32, v1, ((struct s_1401807d0_0 *)(local_18)), v2);
    return;
}

struct s_1404f7fd0_16 *sub_1404f7fd0(struct s_1404f7fd0_0 *a1, uint32_t a2, float a3, uint16_t a4)
{
    struct s_1404f7fd0_16 *v1;

    v1 = (struct s_1404f7fd0_16 *)sub_1451f5350(a1->f0xc0_64);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x54_32 = a2;
    v1->f0x58_32 = as_u32(a3);
    return ((struct s_1404f7fd0_16 *)(((struct class_146713e68 *)(a1->f0xc0_64))->sub_1404f8030(a4)));
}

void *class_146713e68::sub_1404f8030(uint16_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)sub_1451f5350(((uint64_t)(this)));
    if (v1 != NULL) {
        v2 = !((a2 >> 8) & 1);
        *(uint8_t *)(((char *)(v1)) + 92) = v2;
        *(uint8_t *)(((char *)(v1)) + 94) = v2;
    }
    return v1;
}

void sub_1404f8060(void *a1, struct s_1404f8060_1 *a2)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v10, v11, v12;
    struct s_1404f8060_32 *v4;
    void *v6, *v7, *v9;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x8000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f698));
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v5 * v4->f0x8_32;
    if ((uint64_t)v7 + 8 == (uint64_t)a2) {
        return;
    }
    a2->f0x4_32 = 0;
    v8 = *(uint32_u *)(((char *)(v7)) + 12);
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)(((char *)(v7)) + 16);
    v10 = (uint64_t)v8 << 2;
    if (a2->f0x0_32 < v8) {
        v11 = a2->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
        v12 = sub_144d9c140(4, v10);
        a2->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a2->f0x0_32 = v8;
    }
    memcpy(((void *)(a2->f0x8_64)), v9, v10);
    a2->f0x4_32 = v8;
    return;
}

void sub_1404f8150(struct s_1404f8150_0 *a1, struct s_1433dd9e0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v20, v22, v23, v24;
    uint64_t v3, v25;
    struct s_1404f8150_33 *v4;
    void *v7, *v11;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1404f8150_32 *v21;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            *(uint128_t *)a2 = *(uint128_t *)&a1->f0x20_32;
            return;
        }
        v2 = a1->f0x14_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            *(uint128_t *)a2 = *(uint128_t *)&a1->f0x20_32;
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint128_t *)a2 = *(uint128_t *)&a1->f0x20_32;
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = a1->f0x20_32;
                v9 = a1->f0x24_32;
                v10 = a1->f0x28_32;
                v11 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                v12 = *(uint128_t *)(((char *)(v11)) + 112);
                v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 64), v12)));
                v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v15 = v_shuffle32x4(v13, v12, 0, 1, 2, 7);
                v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v15));
                v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12), 0, 1, 2, 7);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                return;
            }
        }
    } else {
        v20 = a1->f0x10_32;
        if (v20 == 0x1ffff) {
            *(uint128_t *)a2 = *(uint128_t *)&a1->f0x20_32;
            return;
        }
        v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((v20 ^ v23) <= 0x1ffff) {
            v24 = v21->f0x30_32;
            if ((v23 & v24) == v24) {
                v25 = v21->f0x0_64;
                if (v25 != 0) {
                    sub_144f92060(v25 + v22 * v21->f0x8_32, a2); return;
                }
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)&a1->f0x20_32;
    return;
}

void *sub_1404f82c0(void *a1, uint16_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1441ade10_0 *v2;
    uint64_t local_40;

    v1 = a5;
    v2 = (struct s_1441ade10_0 *)sub_1416e1fa0();
    if (v2 == NULL) {
        return sub_1416e1f50(a1, 0);
    }
    sub_14525fbb0(&local_40);
    sub_1441ade10(v2, a2, a3, a4, v1, 0, 0xffffffff, local_40);
    return (void *)sub_1416e1f50(a1, v2);
}
