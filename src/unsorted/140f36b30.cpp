#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f36b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400739a0.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140218100.h"
#include "unsorted/140229980.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14038c8f0.h"
#include "unsorted/14038d060.h"
#include "unsorted/1403930b0.h"
#include "unsorted/140524a00.h"
#include "unsorted/140655950.h"
#include "unsorted/14067b880.h"
#include "unsorted/1406ca320.h"
#include "unsorted/140748680.h"
#include "unsorted/140830720.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140b7e260.h"
#include "unsorted/140b971c0.h"
#include "unsorted/140ba5010.h"
#include "unsorted/140c213c0.h"
#include "unsorted/140c214e0.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140ca8e40.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d572f0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/14116e280.h"
#include "unsorted/141269f80.h"
#include "unsorted/141287080.h"
#include "unsorted/14136d040.h"
#include "unsorted/141ce5bb0.h"
#include "unsorted/141d561c0.h"
#include "unsorted/141fe98f0.h"
#include "unsorted/141fe9db0.h"
#include "unsorted/14236d2d0.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/142f353c0.h"
#include "unsorted/142f35e70.h"
#include "unsorted/142f37e20.h"
#include "unsorted/142f38110.h"
#include "unsorted/142f38170.h"
#include "unsorted/1435e9650.h"
#include "unsorted/1443be940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ed28b0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fd4750.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/14522b4e0.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453506d0.h"
#include "unsorted/1453defa0.h"
#include "unsorted/1454432a0.h"
#include "unsorted/14549b1f0.h"
#include "unsorted/145541010.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145722e80.h"
#include "unsorted/145722eb0.h"
#include "unsorted/1457230b0.h"
#include "unsorted/145b32840.h"

void sub_140f36b30(struct s_140f36b80_0 *a1, uint128_t a2)
{
    sub_140f36bc0(((struct s_140f36bc0_0 *)(a1)));
    sub_140f36b80(a1, a2);
    sub_140f37bf0(a1);
    sub_140f36cb0(((struct s_140f36cb0_0 *)(a1)));
    sub_140f37230(a1, a2); return;
}

void sub_140f36b80(struct s_140f36b80_0 *a1, float a2)
{
    uint8_t v1;

    v1 = a1->f0x4010_32;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        a1->f0x3fb8_f32 = a2 + a1->f0x3fb8_f32;
    }
    if ((v1 & 0x10) != 0) {
        a1->f0x3fbc_f32 = a2 + a1->f0x3fbc_f32;
    }
    return;
}

void sub_140f36bc0(struct s_140f36bc0_0 *a1)
{
    struct s_140f36bc0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v5, v7, v8, v9, v11;
    float v6, v10;
    uint32_t local_24;

    a1->f0x4019_8 = 0;
    v1 = (struct s_140f36bc0_32 *)sub_140f37130(a1->f0x3fac_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed28b0(v2) != 0) {
        v3 = v1->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v3, v2, &local_24) == 0), 1)) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_24 << 4));
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = *(float_u *)&g_147ed60e0;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
            return;
        }
    }
    v8 = *(uint128_t *)&g_149e58200;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_147ed60e4;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v10 * v10)) {
        if (!(*(float_u *)&g_1499aac18 > *(float_u *)&g_147ed60e8)) {
            a1->f0x4019_8 = 1;
        }
    }
    return;
}

void sub_140f36cb0(struct s_140f36cb0_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v10, *v11;
    uint128_t v3, v4, v5, v9;
    uint8_t v7;
    uint32_t v8, v12;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = sub_140f36e10(a1->f0x3fac_32);
    if ((uint8_t)v1 != a1->f0x4015_8) {
        a1->f0x4010_8 = a1->f0x4010_8 & 0x7f;
        a1->f0x4015_8 = v1;
        a1->f0x3fa8_32 = 0xffffffff;
    }
    sub_140f36f20(a1->f0x3fac_32, (uint8_t)v1, &local_68);
    v2 = ((char *)((void *)a1)) + 0x3ef0;
    v3 = v_fsub32x4(*(uint128_t *)v2, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        if (a1->f0x3fa8_16 != 0xffff) {
            return;
        }
        v6 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x4008_32, (uint32_t)v6) < 1000) {
            return;
        }
    }
    *(uint128_t *)v2 = local_68;
    a1->f0x4008_32 = (uint32_t)sub_144fd53c0();
    v7 = a1->f0x4015_8;
    if (v7 == 2) {
        v8 = 0x41f00000;
    } else {
        v8 = *(uint32_u *)(g_146169460 + ((uint64_t)(v7 == 1) << 2));
    }
    *(uint64_u *)&g_147ed6148 = 0;
    sub_14038c8f0(((struct s_14038c8f0_0 *)(local_58)));
    v9 = local_68;
    v10 = *(ptr_u *)&g_14ab7f678;
    *(uint32_u *)&local_58[32] = v8;
    *(uint128_t *)&local_58[16] = v9;
    *(ptr_u *)&local_58[40] = &local_68;
    *(ptr_u *)local_58 = (void *)sub_142f38110;
    sub_14522b4e0(v10, ((struct s_14522b4e0_1 *)(local_58)));
    v11 = *(ptr_u *)&g_147ed6148;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)v11;
    }
    a1->f0x3fa8_32 = v12;
    return;
}

int32_t sub_140f36e10(uint32_t a1)
{
    struct s_140f36e10_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140f36e10_33 *v3;
    void *v6;
    uint64_t v7;
    uint128_t v8, v9;
    uint128_t local_28;

    v1 = (struct s_140f36e10_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140f36f00(((struct s_1401648f0_34 *)(v1->f0x2aa8_64))) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 3;
    }
    if ((uint8_t)VCALL(v1, 17)(v1)   != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    }
    v2 = v1->f0xac40_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v4 * v3->f0x8_32;
        if ((uint8_t)sub_140f4d2b0(v1->f0xac3c_32, v2) != 0) {
            sub_144fe3470(&local_28, ((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), 0);
            v8 = local_28;
            v9 = v_fmul32x4(v8, v8);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.010000001f)) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}

int8_t sub_140f36f00(struct s_140f36f00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x84_8 & 2) >> 1;
}

uint64_t sub_140f36f20(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_140f36f20_32 *v1, *v2;
    uint32_t v3, v5, v6;
    struct s_140f36f20_33 *v4;
    void *v7;
    struct s_140f36f20_34 *v8;
    struct s_140f36f20_35 *v9;
    struct s_1452fe1d0_0 *v10;

    v1 = (struct s_140f36f20_32 *)sub_140f371e0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x2b58_32 == 1 ? v1 : NULL;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return sub_140f37030(a1, a3);
    }
    if (a2 != 1) {
        if (a2 == 2 && v2 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v2)) + 0x2ad0);
            return a2;
        }
    } else {
        if (v2 == NULL) {
            return sub_140f37030(a1, a3);
        }
        v3 = v2->f0xac40_32;
        if (v3 == 0x1ffff) {
            return sub_140f37030(a1, a3);
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return sub_140f37030(a1, a3);
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return sub_140f37030(a1, a3);
        }
        v8 = (struct s_140f36f20_34 *)sub_1406ca320(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)));
        if (v8 != NULL) {
            v9 = (struct s_140f36f20_35 *)sub_144fe39f0(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_1452fe1d0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v9->f0x78_64)), 517);
                if (v10 != NULL) {
                    return sub_1452fe1d0(v10, a3);
                }
            }
        }
    }
    return sub_140f37030(a1, a3);
}

uint64_t sub_140f37030(uint32_t a1, void *a2)
{
    struct s_140830a10_0 *v1;
    void *v2, *v5;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_140830a10_0 *)sub_140f370c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)sub_1408309c0(v1);
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)(v2)) + 112);
            v4 = (uint64_t)local_28;
            goto L_b5;
        }
    }
    v5 = (void *)sub_140f371e0(a1);
    if (v5 == NULL) {
        *(uint128_t *)a2 = 0;
        return (uint64_t)v5;
    }
    v2 = (void *)sub_140f37160(a1);
    if (v2 == NULL || *(uint8_t *)&g_147ed6103 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v5)) + 0x2ad0);
        return (uint64_t)v2;
    }
    v3 = *(uint128_t *)(((char *)(v2)) + 112);
    v4 = (uint64_t)local_38;
L_b5:
    *(uint128_t *)v4 = v3;
    sub_144dc3790(((void *)(v4)), a2);
    return (uint64_t)v2;
}

void *sub_140f370c0(uint32_t a1)
{
    struct s_140f370c0_32 *v1;
    struct s_140f370c0_33 *v2;
    float v3;

    v1 = (struct s_140f370c0_32 *)sub_140f37130(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140f370c0_33 *)sub_140b977f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(float_u *)(((char *)(sub_144e2a320(v2->f0x9c_32))) + 420);
            return !(1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) ? (void *)v2 : NULL;
        }
    }
    return NULL;
}

void *sub_140f37130(uint32_t a1)
{
    struct s_140f37130_32 *v1;
    void *v2;

    v1 = (struct s_140f37130_32 *)sub_140f37160(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 3 ? (void *)v1 : NULL;
    }
    return v2;
}

void *sub_140f37160(uint32_t a1)
{
    struct s_140f37160_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140f37160_33 *v4;

    v1 = (struct s_140f37160_32 *)sub_140f371e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_140f371e0(uint32_t a1)
{
    struct s_140f371e0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_140f37230(struct s_140f37230_0 *a1, uint128_t a2)
{
    struct s_140f37230_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140f37230_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1453df180(v1->f0x2918_16, ((void *)(v1->f0x2920_64))) != 0 || v1->f0x2928_32 != -1) {
            return;
        }
    }
    v2 = a1->f0x4010_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) == 0), 1)) {
        v3 = v2;
    } else {
        sub_140f37650(a1);
        v3 = a1->f0x4010_32;
    }
    if ((v3 >> 9) & 1) {
        sub_140f37410(((struct s_140f373b0_0 *)(a1)));
        v3 = a1->f0x4010_32;
    }
    if ((v3 >> 14) & 1) {
        sub_140f386f0(a1);
        v3 = a1->f0x4010_32;
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        if ((uint8_t)sub_1402fad60(a1->f0x3f38_16) != 0) {
            sub_140f37390(((struct s_140f373b0_0 *)(a1)));
            sub_140f38e90(a1);
        }
        sub_140f373a0(a1);
        v3 = a1->f0x4010_32;
    }
    if (((uint8_t)v3 & 4) != 0) {
        sub_142f366f0(a1);
        v3 = a1->f0x4010_32;
    }
    if ((v3 >> 10) & 1) {
        sub_140f380b0(a1);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((int16_t)v3 < 0), 0)) {
        sub_142f36780(a1, a2);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((v3 >> 16) & 1), 0)) {
        sub_142f36ad0(a1);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((v3 >> 21) & 1), 0)) {
        sub_142f36eb0(a1);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((v3 >> 22) & 1), 0)) {
        sub_142f37170(a1);
    }
    sub_140f37460(a1); return;
}

void sub_140f37390(struct s_140f373b0_0 *a1)
{
    sub_140f373b0(a1); return;
}

void sub_140f373a0(void *a1)
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 0x3e20))); return;
}

void sub_140f373b0(struct s_140f373b0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x3fc0_32;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 3680;
        sub_140f398f0(((struct class_146398cd8 *)(a1)), ((struct s_140f398f0_1 *)(v2 + 0x147ed6400)), ((struct s_140cf2580_0 *)(v2 + 0x147ed6428)), ((struct s_1403930b0_47 *)(((char *)((void *)a1)) + 6000)), ((uint64_t)(((char *)((void *)a1)) + 0x3fbc)), 2);
    }
    return;
}

void sub_140f37410(struct s_140f37410_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x3fc0_32;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 3680;
        sub_140f37870(((struct class_146398cd8 *)(a1)), ((struct s_140f37870_1 *)(v2 + 0x147ed6860)), ((struct s_140cf2580_0 *)(v2 + 0x147ed6888)), ((struct s_140068c00_35 *)(((char *)((void *)a1)) + 5040)), 4, 256);
    }
    return;
}

void sub_140f37460(struct s_140f37460_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v6, v7;
    uint128_t v3, v4;
    uint32_t local_f8;
    uint8_t local_e9[33];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[15];
    uint8_t local_99[33];
    uint8_t local_78[72];

    if (__builtin_expect(!!(a1->f0x3d80_8 != 0), 0)) {
        if ((uint8_t)sub_145b32a40(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x3d80)), &local_f8, local_78) != 0) {
            v1 = ((char *)((void *)a1)) + 0x3e70;
            sub_140f38560(((struct class_146398cb0 *)(v1)));
            if (local_f8 == 1) {
                local_c8 = *(uint128_t *)local_78;
                sub_145722e80(((struct class_146398cb0 *)(v1)), &local_c8);
            }
            sub_141287080(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x3d80)));
        }
    } else {
        v2 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x3fec_32, (uint32_t)v2) <= 2999) {
            return;
        }
        a1->f0x3fec_32 = (uint32_t)sub_144fd53c0();
        if ((uint8_t)sub_140f3b4b0(a1) == 0) {
            sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e70))); return;
        }
        sub_140f37030(a1->f0x3fac_32, local_b8);
        v3 = sub_1409a5e60(a1, 1);
        v4 = sub_1409a5e60(a1, 1);
        *(uint64_u *)&local_e9[25] = 0;
        *(uint128_u *)&local_e9[9] = 0;
        *(uint64_u *)&local_99[25] = 0;
        *(uint128_u *)&local_99[9] = 0;
        *(uint64_u *)&local_78[64] = 0;
        *(uint128_u *)&local_78[48] = 0;
        sub_1457230b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x3d80)), local_b8, insert128(v3, as_u32(as_f32((uint32_t)v3) + 50.0f), 0, 32), 75.0f, 0x41200000, (uint32_t)v4, ((uint64_t)(local_78)), ((uint64_t)(local_a8)), ((uint64_t)(&local_f8)));
        v5 = *(uint64_u *)&local_78[64];
        if (v5 != 0) {
            ((fn_t)v5)((uint64_t)&local_78[15] & 0xfffffffffffffff0);
        }
        v6 = *(uint64_u *)&local_99[25];
        if (v6 != 0) {
            ((fn_t)v6)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v7 = *(uint64_u *)&local_e9[25];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)local_e9 & 0xfffffffffffffff0);
        }
    }
    return;
}

void sub_140f37650(struct s_140f37650_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_140f37650_34 *v4;
    struct s_140f37650_35 *v5;
    uint16_t v6;
    void *v7, *v9, *v10;
    int32_t v8;
    uint8_t local_248[32];
    uint8_t local_228[72];

    if ((int32_t)a1->f0x3fc0_32 >= 0) {
        if ((uint8_t)sub_140ca8ee0() == 0) {
            return;
        }
        v1 = (uint64_t)a1->f0x3fc0_32 * 3680;
        sub_140f37870(a1, ((struct s_140f37870_1 *)(v1 + 0x147ed66a0)), ((struct s_140cf2580_0 *)(v1 + 0x147ed66c8)), ((struct s_140068c00_35 *)(((char *)((void *)a1)) + 3120)), 16, 64);
    }
    v2 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0x4004_32, (uint32_t)v2) <= 3000), 1)) {
        return;
    }
    a1->f0x4004_32 = (uint32_t)sub_144fd53c0();
    sub_140f37030(a1->f0x3fac_32, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab77010;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 0x10000000;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v3;
    v4 = (struct s_140f37650_34 *)sub_140ba5010(((struct s_140004850_16 *)(local_248)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_140f37650_35 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 60);
    } else {
        v5 = NULL;
    }
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4400)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4480)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4560)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4640)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4720)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4800)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4880)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4960)));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = 16;
    v9 = v7;
    do {
        v10 = ((char *)((void *)a1)) + 3120 + (int64_t)v8 * 80;
        if (__builtin_expect(!!((uint8_t)sub_142f354f0(((struct class_146398cb0 *)(v10)), v9, ((char *)(v9)) + 16) != 0), 0)) {
            *(uint8_t *)(((char *)(v10)) + 52) = 1;
            if (v8 == 23) {
                return;
            }
            v8 = v8 + 1;
        }
        v9 = ((char *)(v9)) + 32;
    } while ((uint64_t)v9 != ((uint32_t)v6 << 5) + (uint64_t)v7);
    return;
}

void sub_140f37870(struct s_140f37870_0 *a1, struct s_140f37870_1 *a2, struct s_140f37870_2 *a3, struct s_140f37870_3 *a4, uint32_t a5, uint16_t a6)
{
    void *v1, *v10, *v25;
    uint64_t v2, v5;
    int32_t v3, v23;
    uint32_t v4, v8, v21, v22, v29;
    struct s_140f37870_32 *v6;
    uint16_t v7;
    bool v9;
    uint128_t v11, v12, v13, v18, v20;
    float v14, v15, v16, v17, v19;
    int64_t v24, v27;
    struct s_140f37870_3 *v26;
    struct s_140f38560_0 *v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];

    v1 = (void *)sub_140f371e0(a1->f0x3fac_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a2->f0x1bc_32, (uint32_t)v2) <= 999) {
        if (a2->f0xb0_32 == a1->f0x3f38_32) {
            return;
        }
    }
    v3 = a5;
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(a3->f0x8_32, a3->f0xc_8) == 0), 0)) {
        v4 = a1->f0x3f38_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff || (uint32_t)v5 > 4799) {
            return;
        }
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x8_16;
        v8 = v4 >> 16;
        v9 = v6->f0x48_16 != 0;
        if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
            return;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            return;
        }
        VCALL(a2, 1)(a2, v9, v7);
        a2->f0xb4_8 = a6 == 256;
        sub_140cf2300(((struct s_140cf2300_0 *)(local_88)));
        *(ptr_u *)&local_88[8] = (void *)sub_14549c410;
        *(ptr_u *)&local_88[16] = (void *)sub_14549c420;
        *(ptr_u *)&local_88[32] = a2;
        *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v10)) + (uint64_t)v8 * 52 + 20);
        VCALL(v1, 21)(v1, &local_a8);
        v11 = local_a8;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15);
        a2->f0x94_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(v16 * v14), 0, 32);
        VCALL(v1, 20)(v1, &local_98, 1.1754944e-38f, insert128(0xbf000000, as_u32(v16), 0, 32));
        *(uint128_t *)(((char *)((void *)a2)) + 128) = local_98;
        v17 = as_f32((uint32_t)sub_140f3a6f0(a1, 5, 0)) + 15.0f;
        v18 = sub_1409a5e60(a1, 5);
        v19 = f32_max_x86(as_f32((uint32_t)v18), v17) + a2->f0x94_f32;
        a2->f0x98_32 = v3;
        a2->f0x90_f32 = v19;
        ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 5, 0,   &v20);
        a2->f0x20_32 = v20;
        a2->f0x9c_64 = a2->f0x9c_64 | 0x800000048;
        v21 = a1->f0x3f38_32;
        a2->f0xb0_32 = v21;
        sub_140f3af70(((struct s_1402c4b00_0 *)(a2)), v21);
        a2->f0xa4_32 = *(uint32_u *)&g_14a15e2c0;
        sub_144f2b0e0(&local_a8);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = local_a8;
        sub_14116e280(a3, local_88, 2);
    }
    if ((uint8_t)sub_14116e0d0(a3->f0x8_32, a3->f0xc_8) == 0) {
        return;
    }
    sub_140cf2580(a3);
    if (__builtin_expect(!!(a2->f0xb5_8 != 0), 0)) {
        v22 = a6;
        a2->f0xb5_8 = 0;
        a1->f0x4010_32 = a1->f0x4010_32 & (int16_t)~v22;
    } else {
        a1->f0x4010_32 = a1->f0x4010_32 | a6;
        a2->f0x1bc_32 = (uint32_t)sub_144fd53c0();
        v23 = a2->f0x1b8_32;
        if (v23 < 1) {
            v24 = (uint32_t)v23;
        } else {
            v25 = ((char *)((void *)a2)) + 196;
            v26 = a4;
            v27 = 0;
            do {
                sub_140f3a7b0(((struct class_146398cb0 *)(v26)), *(uint32_u *)(((char *)(v25)) - 12), *(uint32_u *)(((char *)(v25)) - 8));
                v27 = v27 + 1;
                v26->f0x2c_32 = *(uint32_u *)v25;
                v24 = (int32_t)a2->f0x1b8_32;
                v25 = ((char *)(v25)) + 16;
                v26 = ((struct s_140068c00_35 *)(((char *)((void *)v26)) + 80));
            } while (v27 < v24);
        }
        if (v3 > (int32_t)v24) {
            v28 = ((struct class_146398cb0 *)(((char *)((void *)a4)) + (int64_t)(int32_t)v24 * 80));
            v29 = v3 - (uint32_t)v24;
            do {
                sub_140f38560(v28);
                v28 = ((struct class_146398cb0 *)(((char *)((void *)v28)) + 80));
                v29 = v29 - 1;
            } while (v29 != 0);
        }
    }
    return;
}

void *class_146399310::vf21(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 0x3050);
    return a2;
}

void sub_140f37bf0(struct s_140f37bf0_0 *a1)
{
    void *v1, *v20, *v24;
    int16_t v2, v4;
    uint8_t v3;
    uint32_t v5, v6, v7, v8, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v30;
    struct s_140f37bf0_35 *v9;
    uint64_t v10, v29;
    uint128_t v11, v13, v14, v21, v25;
    float v12;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[116];

    if ((uint8_t)sub_141fe9db0(a1) != 0) {
        sub_14136d040(a1);
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    *(uint32_u *)local_d0 = 0xffffffff;
    if ((uint8_t)sub_1435ee8e0(((struct class_146657060 *)(v1)), &local_cc, local_d0) == 0) {
        return;
    }
    v2 = *(uint16_u *)local_d0;
    if (((v2 == 0xffff) | (local_cc != 1)) != 1) {
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140f37030(a1->f0x3fac_32, local_c8);
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_b8)), local_c8, 2500.0f);
        *(uint32_u *)&local_b8[88] = 0x27ff;
        *(uint8_t *)&local_b8[64] = *(uint8_t *)&local_b8[64] & 0xbf;
        *(uint8_t *)&local_b8[92] = 1;
        *(uint32_u *)&local_b8[100] = 0x41200000;
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_b8))) == 0) {
            v4 = v2;
        } else {
            v5 = *(uint32_u *)&local_b8[112];
            *(uint32_u *)local_d0 = v5;
            v4 = v5;
        }
        v3 = v4 == 0xffff;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147ed6140 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed6140);
        if (*(uint32_u *)&g_147ed6140 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147ed6108))->ctor(0x8e60572a);
            *(ptr_u *)&g_147ed6108 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147ed6138 = 1;
            v6 = *(uint32_u *)&g_147ed6114;
            if ((*(uint64_u *)&g_147ed6128 | *(uint64_u *)&g_147ed6118) == 0) {
                v7 = *(uint32_u *)&g_147ed6110;
            } else {
                v7 = (uint32_t)((fn_t)*(uint64_u *)&g_147ed6130)(&g_147ed6118);
            }
            *(uint8_t *)&g_147ed6138 = (uint8_t)sub_1409d3e70(v7 + v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142f38170);
            sub_1455db934(&g_147ed6140);
        }
    }
    if (*(uint8_t *)&g_147ed6138 == 1) {
        v8 = a1->f0x3fac_32;
        v9 = (struct s_140f37bf0_35 *)sub_140f371e0(v8);
        if (v9 != NULL && v9->f0x2b58_32 == 1) {
            v10 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v9->f0xb180_32, (uint32_t)v10) >= 0x240c8400) {
                if ((uint8_t)sub_1409a5730(v8) == 0) {
                    v11 = *(uint128_t *)(((char *)((void *)v9)) + 0x2b30);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                        sub_144f2b0e0(local_b8);
                        v12 = *(float_u *)&g_147ed6070;
                        v13 = v_fsub32x4(*(uint128_t *)local_b8, v11);
                        v14 = v_fmul32x4(v13, v13);
                        if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                            if (v9->f0x29b4_32 != 0) {
                                if (v3 != 0) {
                                    *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                } else {
                                    v15 = v9->f0x29b0_32;
                                    if (v15 == 0) {
                                        *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                    } else {
                                        v16 = *(uint32_u *)local_d0;
                                        if ((uint16_t)v16 == 0xffff) {
                                            *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                        } else {
                                            v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                                            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                                            v19 = (v18 >> 16) ^ v18;
                                            v20 = (void *)v9->f0x29b8_64;
                                            v21 = (uint8_t)v19 & 0x7f;
                                            v22 = v19 >> 7;
                                            for (;;) {
                                                v23 = v22 & (v15 - 1);
                                                v24 = ((char *)(v20)) + (uint64_t)v23 * 144;
                                                v25 = *(uint128_t *)v24;
                                                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v26 != 0) {
                                                    v27 = (uint16_t)v26;
                                                    do {
                                                        v28 = ctz32(v27);
                                                        v29 = (uint64_t)v24 + ((uint64_t)v28 << 3) + 16;
                                                        if (*(uint16_u *)v29 == 0xffff || *(uint32_u *)v29 != v16) goto continue_140f37e6e;
                                                        if (((v23 << 4) | v28) != -1) goto L_b32;
                                                        *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                                        goto L_b32;
                                                    continue_140f37e6e:
                                                        v30 = (v27 - 1) & v27;
                                                        v27 = v30;
                                                    } while (v27 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                                                v22 = v23 + 1;
                                            }
                                            *(uint32_u *)local_d0 = v9->f0x2b20_32;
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
L_b32:
    a1->f0xea_8 = 0;
    sub_141ce5bb0(a1, *(uint32_u *)local_d0);
    return;
}

__regs_t sub_140f37f60(uint32_t a1, uint8_t a2, struct s_140f37f60_2 *a3)
{
    struct s_140f37f60_32 *rax;
    float v1, v3, v4;
    uint32_t v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x38_f32;
        if (v1 >= 0.0f) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(v1));
        }
    }
    v2 = (uint32_t)a2 - 2;
    if (v2 >= 5) {
        v3 = *(float_u *)&g_1498f8494;
        if (v3 >= 0.0f) {
            rax = (struct s_140f37f60_32 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(v3));
        }
        rax = (struct s_140f37f60_32 *)sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(a1))));
        v4 = rax->f0x44_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)*(uint32_u *)&g_147ed6084, (uint128_t)as_u32(v4)));
    }
    rax = ((struct s_1400c0460_34 *)(((char *)((void *)g_14675440c)) + *(int32_u *)(g_14675440c + ((uint64_t)v2 << 2))));
    switch ((uint64_t)v2) {
    case 0:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed609c);
    case 1:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed6094);
    case 2:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed60c0);
    case 3:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed60cc);
    case 4:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed60b8);
    default:
        __unreachable();
    }
}

void class_146398d00::vf1()
{
    struct class_146398d00 *self = this;
    uint64_t v1;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)self))->vf1();
    self->f0x74_32 = 0;
    v1 = self->f0x78_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    self->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_64 = v256(0, 0, 0, 0);
    self->f0xb0_32 = 0xffffffff;
    self->f0xa8_64 = 0xffffffffffffffff;
    self->f0xb4_8 = 0;
    self->f0xb5_8 = 0;
    self->f0x1b8_32 = 0;
    self->f0x1bc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

uint128_t class_146398ce0::vf1()
{
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return 0;
}

void sub_140f380b0(struct s_140f380b0_0 *a1)
{
    struct s_140f380b0_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v12, v15, v20, v22, v23, v39;
    struct s_140f380b0_34 *v3;
    struct s_140f380b0_33 *v4;
    struct s_140f380b0_35 *v7;
    struct s_140f380b0_37 *v9;
    uint64_t v11, v16;
    void *v13, *v24;
    struct s_140f380b0_38 *v14;
    uint128_t v17, v18, v19, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_140f380b0_36 *v21;
    float v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!((uint8_t)sub_140f385e0(a1->f0x3fac_32) == 0), 1)) {
        sub_140f384e0(a1); return;
    }
    v1 = (struct s_140f380b0_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2b58_32 != 1), 1)) {
        return;
    }
    v2 = v1->f0xac34_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140f380b0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_140f380b0_35 *)v3->f0x20_64;
    if (v7 == NULL || v7->f0xf8_64 == 0) {
        return;
    }
    v8 = a1->f0x3ec0_32;
    if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v8 & 0x1ffff;
        v11 = (uint64_t)v10 << 2;
        v12 = *(uint32_u *)(v9->f0x28_64 + v11);
        if ((~v12 & v9->f0x30_32) != 0) {
            local_d8 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            local_d8 = 0;
        } else {
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) {
                local_d8 = 0;
            } else {
                local_c8 = *(uint128_t *)(((char *)(v13)) + v10 * v9->f0x8_32 + 112);
                sub_144dc3790(&local_c8, &local_d8);
            }
        }
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = *(uint32_u *)(v14->f0x28_64 + v11);
        if ((~v15 & v14->f0x30_32) != 0) {
            v16 = 0;
        } else if ((v15 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v16 = 0;
        } else {
            v16 = v10 * v14->f0x8_32 + v14->f0x0_64;
        }
    } else {
        local_d8 = 0;
        v16 = 0;
    }
    if (v16 == (uint64_t)v3) {
        v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3f20), local_d8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.25f)) {
            v20 = a1->f0x4010_32;
            goto L_b16;
        }
    }
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v22 = (uint32_t)(((uint64_t)v3 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    a1->f0x3ec0_32 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3f20) = local_d8;
    v23 = a1->f0x4010_32 & 0xfffff7ff;
    a1->f0x4010_32 = v23;
    v20 = v23;
L_b16:
    if (!((v20 >> 11) & 1)) {
        a1->f0x4010_32 = v20 & 0xffffe7ff;
        a1->f0x1ca_8 = 0;
        v24 = ((char *)((void *)a1)) + 0x3f20;
        local_a8 = *(uint128_t *)v24;
        sub_14136d080(((struct class_146657060 *)(((char *)((void *)a1)) + 240)), &local_a8);
        v25 = *(uint128_t *)(((char *)((void *)v3)) + 64);
        v26 = *(uint128_t *)v24;
        v27 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v28 = v7->f0x44_f32 - v7->f0x34_f32;
        v29 = (uint128_t)as_u32(v28 * 0.33333334f);
        v30 = v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v26);
        v31 = (uint128_t)as_u32(v28 * 0.8333334f);
        v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27);
        local_b8 = v_fadd32x4(v30, v32);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2850)), &local_b8);
        v33 = (uint128_t)as_u32(v28 * -0.33333334f);
        v34 = v_fmuladd32x4(v25, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v26);
        local_b8 = v_fadd32x4(v34, v32);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28a0)), &local_b8);
        v35 = (uint128_t)as_u32(v28 * 0.16666669f);
        v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27);
        local_b8 = v_fadd32x4(v30, v36);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28f0)), &local_b8);
        local_b8 = v_fadd32x4(v34, v36);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2940)), &local_b8);
        v37 = (uint128_t)as_u32(v28 * -0.5f);
        v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v27);
        local_b8 = v_fadd32x4(v30, v38);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2990)), &local_b8);
        local_b8 = v_fadd32x4(v34, v38);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x29e0)), &local_b8);
        v39 = a1->f0x4010_32 | 0x800;
        a1->f0x4010_32 = v39;
        v20 = v39;
    }
    if (!((v20 >> 12) & 1)) {
        sub_142f37940(a1);
    }
    return;
}

void sub_140f384e0(struct s_140f384e0_0 *a1)
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2850)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28a0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28f0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2940)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2990)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x29e0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3dd0)));
    a1->f0x3f3c_32 = 0xffffffff;
    a1->f0x4011_8 = a1->f0x4011_8 & 0xf7;
    return;
}

uint128_t sub_140f38560(struct s_140f38560_0 *a1)
{
    sub_140f385a0(((char *)((void *)a1)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0xffffffffffffffff;
    a1->f0x2c_32 = 0x7f7fffff;
    a1->f0x33_16 = 0;
    return 0;
}

void sub_140f385a0(void *a1)
{
    uint16_t v1;
    struct s_140cb6c30_0 *v2;

    v1 = *(uint16_u *)a1;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = (struct s_140cb6c30_0 *)sub_144fd4840(v1);
        if (v2 != NULL) {
            sub_140cb6c30(v2, 0xffffffff);
        }
        *(uint16_u *)a1 = 0xffff;
    }
    return;
}

int8_t sub_140f385e0(uint32_t a1)
{
    struct s_140f385e0_32 *v1;
    struct s_140f385e0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_140f385e0_34 *v4;
    void *v7, *v8;
    uint128_t v9, v10, v11;
    uint128_t local_18;

    v1 = (struct s_140f385e0_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    v2 = (struct s_140f385e0_33 *)sub_1451ad2b0(v1->f0x2a78_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (sub_144dd7510(v2->f0x9c_32) != 0) {
        return 0;
    }
    if ((v1->f0xb243_8 & 0x10) == 0) {
        return 0;
    }
    if (20.0f > v1->f0xacc0_f32) {
        return 0;
    }
    v3 = v1->f0xac34_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
        if ((uint8_t)sub_1443be940(((struct s_1400016d0_33 *)(v8))) == 0) {
            if ((uint8_t)sub_140b7e260(((struct s_1400016d0_33 *)(v8))) == 0) {
                sub_145350840(&local_18, *(uint32_u *)(((char *)(v8)) + 156));
                v9 = local_18;
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.010000001f);
            }
        }
    }
    return 0;
}

void sub_140f386f0(struct s_140f386f0_0 *a1)
{
    uint128_t xmm7;
    struct s_140f386f0_32 *v1;
    struct s_140f386f0_33 *v2;
    uint64_t v3, v13, v14, v18, v30, v34, v43, v66, v68, v70, v72, v74, v76, v83, v84;
    uint128_t v4, v7, v8, v9, v16, v24, v31, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v62, v64;
    uint32_t v5, v17, v21, v82, v86;
    void *v6, *v10, *v15, *v23, *v27, *v28, *v36, *v37, *v78, *v81;
    struct s_140f386f0_34 *v11;
    uint16_t v12, v20;
    struct s_140f386f0_35 *v19;
    bool v22, v26;
    int32_t v25, v32, v69, v71, v73, v75, v77, v80;
    float v29, v33, v39, v60, v61, v63, v65, v67;
    uint8_t v35, v38;
    int64_t v79;
    struct s_140f38560_0 *v85;
    uint8_t local_1d8[96];
    uint128_t local_178;
    uint8_t local_168[116];

    v1 = (struct s_140f386f0_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2b58_32 != 1) {
        return;
    }
    v2 = (struct s_140f386f0_33 *)sub_140655950(v1->f0xb1f8_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint64_t)(sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 68)));
    } else {
        v3 = 0;
    }
    a1->f0xc28_64 = v3;
    a1->f0xc20_64 = (uint64_t)v1 + 0x29a0;
    if (__builtin_expect(!!((uint8_t)VCALL(v1, 17)(v1)   != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v1,   &v4);
        v5 = v4;
    } else if (v1->f0xacc0_f32 > 0.0f) {
        xmm7 = *(uint128_t *)(((char *)((void *)v1)) + 0x2ad0);
        v5 = *(uint32_u *)&g_147ed60c8;
    } else {
        sub_144f2b0e0(local_168);
        xmm7 = *(uint128_t *)local_168;
        v5 = *(uint32_u *)&g_147ed60c4;
    }
    v6 = ((char *)((void *)a1)) + 3072;
    v7 = v_fsub32x4(xmm7, *(uint128_u *)v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 1)) {
        return;
    }
    a1->f0xc10_32 = 0;
    *(uint128_t *)v6 = xmm7;
    v10 = ((char *)((void *)a1)) + 2688;
    v11 = (struct s_140f386f0_34 *)a1->f0xc28_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x50_16;
        if (v12 != 0) {
            a1->f0xc18_8 = a1->f0xc18_8 | 1;
            v13 = v11->f0x48_64 + 16;
            v14 = 0;
            do {
                v15 = (void *)(v13 + v14);
                v16 = *(uint32_u *)v15;
                local_178 = *(uint128_t *)(((char *)(v15)) - 16);
                sub_14513b9d0(((struct s_140bbed00_0 *)(local_168)), &local_178, v16);
                if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_168))) == 0) goto continue_b63;
                v17 = *(uint32_u *)&local_168[112];
                v18 = (uint64_t)v17 & 0xffff;
                if (v18 == 0xffff || (uint32_t)v18 > 4799) goto continue_b63;
                v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v18 << 3) + 3120)));
                if (v19 == NULL) goto continue_b63;
                v20 = v19->f0x8_16;
                v21 = v17 >> 16;
                v22 = v19->f0x48_16 != 0;
                if (v21 >= v20 || ((v20 != 0) | v22) == 0) goto continue_b63;
                v23 = (void *)v19->f0x0_64;
                if (v23 != NULL) {
                    sub_141fe98f0(((struct s_141fe98f0_0 *)(((char *)(v23)) + (uint64_t)v21 * 52)), ((struct s_141fe98f0_1 *)(v10)));
                }
            continue_b63:
                v14 = v14 + 32;
            } while ((uint32_t)v12 << 5 != v14);
            a1->f0xc18_8 = a1->f0xc18_8 & 0xfe;
        }
    }
    sub_14014cfb0(((struct s_14014cfb0_0 *)(local_168)));
    *(uint32_u *)&local_168[8] = v5;
    *(uint128_t *)&local_168[16] = xmm7;
    *(ptr_u *)local_168 = (void *)sub_141fe98f0;
    *(ptr_u *)&local_168[32] = v10;
    ((int32_t (*)(FD_ANYARGS))sub_14038d060)(local_168,   &v24);
    v25 = a1->f0xc10_32;
    v26 = v25 < 1;
    if (__builtin_expect(!!(v26), 0)) {
        *(uint128_t *)&local_1d8[32] = v_eq32x4(v24, v24);
    } else {
        v27 = ((char *)((void *)a1)) + 2720;
        v28 = v27;
        v29 = 3.4028235e38f;
        v30 = 0;
        v31 = 0;
        v32 = 0xffffffff;
        do {
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xf7;
            v33 = *(float_u *)(((char *)(v28)) - 8);
            if (v29 > v33) {
                v29 = v33;
                v31 = *(uint32_u *)(((char *)(v28)) - 24);
                v32 = v30;
            }
            v30 = v30 + 1;
            v28 = ((char *)(v28)) + 48;
        } while ((uint64_t)v25 != v30);
        v34 = 0;
        v35 = __clobbered_r8;
        do {
            v36 = ((char *)((void *)a1)) + v34;
            v37 = ((char *)(v36)) + 2720;
            v38 = *(uint8_t *)v37;
            v39 = *(float_u *)(((char *)(v36)) + 2696) - as_f32((uint32_t)v31);
            if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39) >= 3.0f), 0)) {
                v35 = v38 | 4;
            } else {
                v35 = v38 & 0xfb;
            }
            *(uint8_t *)v37 = v35;
            v34 = v34 + 48;
        } while ((uint64_t)(((int64_t)v25 << 4) + ((int64_t)v25 << 5)) != v34);
        *(uint128_t *)&local_1d8[32] = v_eq32x4(v31, v31);
        *(uint128_t *)&local_1d8[48] = 0;
        if (v32 == -1) {
            v40 = 0;
        } else {
            v40 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + (int64_t)v32 * 48), xmm7);
        }
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v41 = (uint64_t)v_fmul32x4(v40, v40);
        v42 = v_shuffle64x2(v41, v41, 0, 0);
        v43 = 0;
        do {
            if ((*(uint8_t *)v27 & 5) == 4) goto continue_b30;
            v44 = v_fsub32x4(*(uint128_t *)(((char *)(v27)) - 32), xmm7);
            v45 = v_fmul32x4(v44, v44);
            v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
            v48 = rsqrtps(v47);
            v49 = v_fmul32x4(v40, v44);
            v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
            v54 = v_fmul32x4(v51, v51);
            v55 = v_fmuladd32x4(v_fmul32x4(v54, v54), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v56 = rsqrtps(v53);
            v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v53);
            v58 = v_select32x4(v51, v_fmuladd32x4(v_fneg32x4(v55), v57, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v57, v55));
            v59 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7)), *(uint128_u *)&local_1d8[64], v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), *(uint128_u *)&local_1d8[80])));
            v60 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v59, v59, 1, 3), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v62 = fmodf(v61 + v60, 6.2831855f);
            v63 = as_f32((uint32_t)v62) - v61;
            v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32));
            v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v64)), v64, insert128(v64, as_u32(as_f32((uint32_t)v64) + 6.2831855f), 0, 32)));
            if (__builtin_expect(!!(0.7853982f > v65), 0)) {
                v66 = 0;
            } else if (2.3561945f > v65) {
                v66 = 1;
            } else if (3.926991f > v65) {
                v66 = 2;
            } else {
                v66 = (uint64_t)(5.4977875f > v65) * 3;
            }
            v67 = *(float_u *)(((char *)(v27)) - 4);
            if (v67 > *(float_u *)(local_1d8 + (v66 << 2) + 48)) {
                v68 = (uint64_t)local_1d8 + ((uint32_t)v66 << 2);
                *(uint32_u *)(v68 + 32) = v43;
                *(float_u *)(v68 + 48) = v67;
            }
        continue_b30:
            v43 = v43 + 1;
            v27 = ((char *)(v27)) + 48;
        } while ((uint64_t)v25 != v43);
        v69 = *(uint32_u *)&local_1d8[32];
        if (v69 != -1) {
            v70 = (uint64_t)v10 + (int64_t)v69 * 48 + 32;
            *(uint8_t *)v70 = *(uint8_t *)v70 | 8;
        }
    }
    v71 = *(uint32_u *)&local_1d8[36];
    if (v71 != -1) {
        v72 = (uint64_t)v10 + (int64_t)v71 * 48 + 32;
        *(uint8_t *)v72 = *(uint8_t *)v72 | 8;
    }
    v73 = *(uint32_u *)&local_1d8[40];
    if (v73 != -1) {
        v74 = (uint64_t)v10 + (int64_t)v73 * 48 + 32;
        *(uint8_t *)v74 = *(uint8_t *)v74 | 8;
    }
    v75 = *(uint32_u *)&local_1d8[44];
    if (v75 != -1) {
        v76 = (uint64_t)v10 + (int64_t)v75 * 48 + 32;
        *(uint8_t *)v76 = *(uint8_t *)v76 | 8;
    }
    if (__builtin_expect(!!(v26), 0)) {
        v77 = 0;
    } else {
        v78 = ((char *)((void *)a1)) + 2720;
        v77 = 0;
        v79 = 0;
        v80 = v25;
        do {
            if ((*(uint8_t *)v78 & 5) == 4) goto continue_b46;
            v81 = ((char *)((void *)a1)) + 5360 + (int64_t)v77 * 80;
            sub_140f3a7b0(((struct class_146398cb0 *)(v81)), *(uint32_u *)(((char *)(v78)) - 16), *(uint32_u *)(((char *)(v78)) - 12));
            if ((*(uint8_t *)v78 & 9) == 0) {
                v82 = 0;
            } else {
                v82 = 0x47c35000;
            }
            *(uint32_u *)(((char *)(v81)) + 68) = v82;
            v80 = a1->f0xc10_32;
            v77 = v77 + 1;
        continue_b46:
            v79 = v79 + 1;
            v78 = ((char *)(v78)) + 48;
        } while (v79 < v80);
        if (v77 > 7) goto L_b51;
    }
    v83 = v77;
    v84 = v83 + 1;
    v85 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v83 * 80 + 5360));
    v86 = v84;
    for (;;) {
        sub_140f38560(v85);
        v84 = v84 + 1;
        if (v86 != 8) {
            v85 = ((struct class_146398cb0 *)(((char *)((void *)v85)) + 80));
            v86 = v84;
        } else {
            break;
        }
    }
    v80 = a1->f0xc10_32;
L_b51:
    if (v80 >= 1) {
        a1->f0x4011_8 = a1->f0x4011_8 | 0x20;
    }
    return;
}

void sub_140f38e90(struct s_140f38e90_0 *a1)
{
    uint64_t v1, v3, v6, v53, v72, v98;
    int8_t v2, v16, v20, v26, v51, v56, v93, v97;
    void *v4, *v7, *v12, *v36, *v38, *v39, *v64, *v66, *v68, *v81, *v83;
    uint32_t v5, v10, v14, v19, v23, v24, v29, v31, v34, v37, v52, v57, v63, v65, v78, v79, v82, v95,
        v96, v100;
    struct s_140f38e90_33 *v8;
    uint16_t v9, v18;
    bool v11, v49, v50, v94;
    struct s_140f38e90_34 *v13;
    struct s_140f38e90_35 *v15, *v17, *v21;
    struct s_140f38e90_36 *v22, *v33, *v35, *v40, *v67, *v80, *v84, *v99;
    struct s_140f38e90_38 *v25;
    uint128_t v27, v28, v41, v42, v43, v44, v45, v46, v47, v48, v55, v58, v59, v60, v61, v69, v70, v71,
        v73, v74, v75, v76, v77, v85, v86, v87, v88, v89, v90, v91, v92;
    float v30, v32, v54, v62, v101;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_184[4];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0x3fe4_32, (uint32_t)v1) <= 999) {
        if (a1->f0x3f30_32 == a1->f0x3f38_32) {
            return;
        }
    }
    v2 = a1->f0x401a_8;
    v3 = (uint64_t)v2 * 3;
    a1->f0x401a_8 = v2 ^ 1;
    v4 = ((char *)((void *)a1)) + ((uint32_t)(v3 + (uint64_t)v2 * 12) << 4);
    sub_140f38560(((struct class_146398cb0 *)(((char *)(v4)) + 9840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(v4)) + 9920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(v4)) + 0x2710)));
    a1->f0x3fe4_32 = (uint32_t)sub_144fd53c0();
    v5 = a1->f0x3f38_32;
    a1->f0x3f30_32 = v5;
    a1->f0x4018_8 = 0;
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 == 0xffff) {
        return;
    }
    if ((uint32_t)v6 > 4799) {
        return;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3) + 3120)));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_16;
    v10 = v5 >> 16;
    v11 = v8->f0x48_16 != 0;
    if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_140f38e90_34 *)sub_140f371e0(a1->f0x3fac_32);
    if (v13 == NULL) {
        return;
    }
    v14 = a1->f0x3f34_32;
    v15 = (struct s_140f38e90_35 *)((uint64_t)v14 & 0xffff);
    if ((uint64_t)v15 == 0xffff) {
        v16 = 0;
    } else if ((uint32_t)(uint64_t)v15 > 4799) {
        v16 = 0;
    } else {
        v17 = ((struct s_140f38e90_35 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v15 << 3) + 3120)));
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v18 = v17->f0x8_16;
            v19 = v14 >> 16;
            v20 = v17->f0x48_16 != 0;
            if (__builtin_expect(!!(v19 >= v18 || ((v18 != 0) | v20) == 0), 1)) {
                v16 = 0;
            } else {
                v21 = (struct s_140f38e90_35 *)v17->f0x0_64;
                if (v21 == NULL) {
                    v16 = 0;
                } else {
                    v16 = *(uint8_t *)(((char *)((void *)v21)) + (uint64_t)v19 * 52 + 43) > 4;
                }
            }
        }
    }
    v22 = ((struct s_14006a390_1 *)(((char *)(v12)) + (uint64_t)v10 * 52));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint32_u *)&g_14a15e2c0;
    if (*(uint8_t *)(((char *)((void *)v22)) + 43) < 5) {
        v24 = v23;
    } else if (v16 != 0) {
        v24 = (v23 | *(uint32_u *)&g_14a03165c) & 0xffffe7df;
    } else if ((uint8_t)sub_142f2d620(a1->f0x3fac_32) == 0) {
        v24 = v23;
    } else {
        v24 = (v23 | *(uint32_u *)&g_14a03165c) & 0xffffe7df;
    }
    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_140 = v3;
    if (v25->f0x8_8 == 0) {
        sub_1455db994();
        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_194 = ((uint32_t)((uint8_t)sub_142f2dbb0(((struct s_140e572a0_1 *)(v13->f0x2aa8_64))) ^ 1) << 12) | 0x800;
        if (v26 == 0) {
            sub_1455db994();
        }
    } else {
        local_194 = ((uint32_t)((uint8_t)sub_142f2dbb0(((struct s_140e572a0_1 *)(v13->f0x2aa8_64))) ^ 1) << 12) | 0x800;
    }
    sub_144f2b0e0(&local_f8);
    ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 1, 0,   &v27);
    v28 = sub_1409a5e60(a1, 1);
    sub_1409a59a0(a1->f0x3fac_32, &local_108);
    if (v22->f0x2c_8 == 0) {
        return;
    }
    v29 = local_194;
    local_148 = (uint64_t)a1 + 9840;
    v30 = f32_min_x86(as_f32((uint32_t)v28) + 45.0f, as_f32((uint32_t)v27));
    local_15c = as_u32(v30 * v30);
    v31 = 0;
    v32 = 0.0f;
    v33 = NULL;
    v34 = 0;
    v35 = NULL;
    do {
        v36 = *(ptr_u *)&g_14a9e88c0;
        v37 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)v22->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v22->f0x26_16 + v31) << 5) + 4);
        v38 = *(ptr_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)v37 << 3) + 3120);
        if (__builtin_expect(!!(v38 != NULL), 0)) {
            v39 = *(ptr_u *)v38;
            if (__builtin_expect(!!(v39 != NULL), 0)) {
                v40 = ((struct s_14006a390_1 *)(((char *)(v39)) + (uint64_t)(v37 >> 16) * 52));
                if ((v24 >> ((uint32_t)*(uint8_t *)(((char *)((void *)v40)) + 43) & 0x1f)) & 1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)v40)) + 48) & v29) == 0), 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_14501b5f0(*(uint32_u *)(((char *)((void *)v40)) + 12), *(uint32_u *)(((char *)((void *)v40)) + 16), 72, 0) == 0), 1)) {
                            v41 = v_fsub32x4(*(uint128_u *)v40, *(uint128_u *)v22);
                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = rsqrtps(v44);
                            v46 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v41, local_108), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = ((v33 == NULL) | (as_f32((uint32_t)v48) > v32)) != 0;
                            if (v49) {
                                v32 = as_f32((uint32_t)v48);
                            }
                            v50 = ((v35 == NULL) | (as_f32(v34) > as_f32((uint32_t)v48))) != 0;
                            if (!v50) {
                                v48 = v34;
                            }
                            v33 = v49 ? v40 : v33;
                            v34 = v48;
                            v35 = v50 ? v40 : v35;
                            goto continue_b38;
                        }
                    }
                }
            }
        }
    continue_b38:
        v51 = v22->f0x2c_8;
        v52 = v31 + 1;
        v31 = v52;
    } while (v31 < v51);
    if (v33 == NULL || v33->f0x2c_8 >= 3) {
        if (v35 == NULL || v51 >= 3) {
            return;
        }
    } else {
        v35 = v22;
        v22 = v33;
    }
    *(uint64_u *)local_178 = 0;
    local_158 = 0;
    local_170 = 0;
    local_168 = 0;
    local_150 = 0;
    local_190 = 0;
    local_180 = 0;
    v53 = 0;
    v54 = 0.0f;
    do {
        v55 = *(uint128_u *)v35;
        v56 = v22->f0x2c_8;
        v57 = local_194;
        *(uint32_u *)local_184 = v53;
        v58 = v_fsub32x4(v55, *(uint128_u *)v22);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = as_f32(rsqrtss((uint32_t)v61));
        if (__builtin_expect(!!(v56 != 0), 1)) {
            v63 = 0;
            do {
                v64 = *(ptr_u *)&g_14a9e88c0;
                v65 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v64)) + ((uint64_t)v22->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v22->f0x26_16 + v63) << 5) + 4);
                v53 = *(uint64_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v65 << 3) + 3120);
                if (v53 == 0) goto continue_b62;
                v66 = *(ptr_u *)v53;
                if (v66 == NULL) goto continue_b62;
                v67 = ((struct s_14006a390_1 *)(((char *)(v66)) + (uint64_t)(v65 >> 16) * 52));
                if (v67 == v35) goto continue_b62;
                if (!((v24 >> ((uint32_t)*(uint8_t *)(((char *)((void *)v67)) + 43) & 0x1f)) & 1)) goto continue_b62;
                v53 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v53 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v53 = *(uint64_t __seg_gs *)0x58;
                    if (*(uint8_t *)(*(uint64_u *)(v53 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v53 = __clobbered_rcx;
                    }
                }
                if ((*(uint32_u *)(((char *)((void *)v67)) + 48) & v57) != 0) goto continue_b62;
                v68 = ((char *)((void *)v67)) + 12;
                if ((uint8_t)sub_14501b5f0(*(uint32_u *)v68, *(uint32_u *)(((char *)((void *)v67)) + 16), 72, 0) != 0) {
                    v53 = __clobbered_rcx;
                    goto continue_b62;
                }
                if (v67->f0x2c_8 < 3) {
                    v69 = v_fsub32x4(*(uint128_u *)v67, local_f8);
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) >= as_f32(local_15c))) {
                        v35 = v22;
                        v53 = *(uint32_u *)local_184;
                        v22 = v67;
                        goto L_b64;
                    }
                    sub_140f3a7b0(((struct class_146398cb0 *)((uint64_t)((uint32_t)local_140 + (uint32_t)*(uint64_u *)local_178) * 80 + local_148)), v67->f0x14_32, v22->f0x14_32);
                    if (local_190 == 0) {
                        return;
                    }
                    v35 = (struct s_140f38e90_36 *)local_180;
                    v22 = (struct s_140f38e90_36 *)local_190;
                    *(uint64_u *)local_178 = (uint32_t)*(uint64_u *)local_178 + 1;
                    v53 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    goto L_b64;
                }
                a1->f0x4018_8 = 1;
                sub_144eb5a10(((void *)(*(uint64_u *)&g_14a9e88c0)), &local_118, v22, v67);
                if (__builtin_expect(!!(v67->f0x2c_8 == 0), 0)) {
                    v72 = __clobbered_rcx;
                } else {
                    v73 = local_118;
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = rsqrtps(v76);
                    local_138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
                    v78 = 0;
                    v79 = 0;
                    v80 = NULL;
                    do {
                        v81 = *(ptr_u *)&g_14a9e88c0;
                        v82 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v81)) + ((uint64_t)v67->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v67->f0x26_16 + v78) << 5) + 4);
                        v72 = *(uint64_u *)(((char *)(v81)) + ((uint64_t)(uint16_t)v82 << 3) + 3120);
                        if (v72 == 0) goto continue_b85;
                        v83 = *(ptr_u *)v72;
                        if (v83 == NULL) goto continue_b85;
                        v84 = ((struct s_14006a390_1 *)(((char *)(v83)) + (uint64_t)(v82 >> 16) * 52));
                        if (v84 == v22 || local_150 == (uint64_t)v84 || local_168 == (uint64_t)v84 || local_170 == (uint64_t)v84 || !((v24 >> ((uint32_t)*(uint8_t *)(((char *)((void *)v84)) + 43) & 0x1f)) & 1)) goto continue_b85;
                        v72 = *(uint64_t __seg_gs *)0x58;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                            sub_1455db994();
                            v72 = *(uint64_t __seg_gs *)0x58;
                            if (*(uint8_t *)(*(uint64_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v72 = __clobbered_rcx;
                            }
                        }
                        if ((*(uint32_u *)(((char *)((void *)v84)) + 48) & local_194) != 0) goto continue_b85;
                        if (__builtin_expect(!!((uint8_t)sub_14501b5f0(*(uint32_u *)(((char *)((void *)v84)) + 12), *(uint32_u *)(((char *)((void *)v84)) + 16), 72, 0) != 0), 0)) {
                            v72 = __clobbered_rcx;
                            goto continue_b85;
                        }
                        sub_144eb5a60(((void *)(*(uint64_u *)&g_14a9e88c0)), &local_128, v67, v84);
                        v85 = local_128;
                        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = rsqrtps(v88);
                        v90 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v85, local_138), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = (v80 == NULL) | (as_f32((uint32_t)v92) > as_f32(v79));
                        v94 = v93 != 0;
                        if (__builtin_expect(!!(!v94), 0)) {
                            v92 = v79;
                        }
                        v79 = v92;
                        v80 = v94 ? v84 : v80;
                        v72 = (__clobbered_rcx & 0xffffffffffffff00) | v93;
                    continue_b85:
                        v95 = v78 + 1;
                        v78 = v95;
                    } while (v78 < v67->f0x2c_8);
                    if (__builtin_expect(!!(v80 != NULL), 0)) {
                        if (__builtin_expect(!!((*(uint8_t *)local_184 & 1) == 0), 1)) {
                            v96 = *(uint32_u *)v68 & 0x80000010;
                            v97 = v96 == 16;
                            if (((~(uint8_t)local_158 | v97) & 1) != 0) {
                                local_180 = (uint64_t)v35;
                                local_190 = (uint64_t)v22;
                                local_150 = (uint64_t)v80;
                                local_158 = ((uint64_t)v96 & 0xffffffffffffff00) | v97;
                            }
                            v22 = v80;
                            v35 = v67;
                            v53 = 0;
                            goto L_b64;
                        }
                        if (local_190 == (uint64_t)v22) {
                            if (local_168 != 0) {
                                v98 = local_170;
                                local_170 = (uint64_t)v80;
                                if (v98 == 0) {
                                    v22 = v80;
                                    v35 = v67;
                                    v53 = (v72 & 0xffffffffffffff00) | 1;
                                    goto L_b64;
                                }
                                return;
                            }
                            local_168 = (uint64_t)v80;
                        }
                        v22 = v80;
                        v35 = v67;
                        v53 = (v72 & 0xffffffffffffff00) | 1;
                        goto L_b64;
                    }
                }
                if (local_190 == 0) {
                    return;
                }
                v99 = (struct s_140f38e90_36 *)local_190;
                if (v99 != v22) {
                    v22 = v99;
                    v35 = (struct s_140f38e90_36 *)local_180;
                    v53 = (v72 & 0xffffffffffffff00) | 1;
                    goto L_b64;
                }
                return;
            continue_b62:
                v100 = v63 + 1;
                v63 = v100;
            } while (v63 < v22->f0x2c_8);
        }
        v22 = (struct s_140f38e90_36 *)local_190;
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            return;
        }
        v35 = (struct s_140f38e90_36 *)local_180;
        v53 = (v53 & 0xffffffffffffff00) | 1;
    L_b64:
        v101 = v54 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v61)), 0, 32) & insert128(v61, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v61) * (v62 * v62), 0.5f), v62, v62) * as_f32((uint32_t)v61)), 0, 32)));
        if (!(600.0f > v101)) {
            return;
        }
        v54 = v101;
    } while (*(uint32_u *)local_178 < 3);
    return;
}

void sub_140f398f0(struct s_140f398f0_0 *a1, struct s_140f398f0_1 *a2, struct s_140f398f0_2 *a3, struct s_140f398f0_3 *a4, uint64_t a5, uint16_t a6)
{
    uint128_t xmm10;
    uint64_t v1, v3, v19, v36, v37, v38, v43, v44, v45, v47, v58, v59, v60, v61, v69, v72, v73, v77, v91,
        v92, v93, v97, v98, v99, v101, v111, v112, v113, v114, v121, v124, v125, v129, v160, v161, v162,
        v164, v168, v170, v172, v180, v181;
    uint32_t v2, v6, v12, v13, v151, v174, v183;
    struct s_140f398f0_34 *v4;
    uint16_t v5;
    bool v7;
    void *v8, *v157, *v159, *v163, *v165, *v166, *v167, *v169, *v179;
    uint128_t v9, v10, v11, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v42, v46, v49, v51, v54, v62, v63, v68, v76, v96, v100, v104, v107, v115, v120,
        v128;
    int32_t v14, v155, v173, v177;
    v256_t v16, v17, v39, v40, v41, v48, v50, v52, v53, v55, v56, v57, v64, v65, v66, v67, v70, v71, v74,
        v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v94, v95, v102, v103, v105,
        v106, v108, v109, v110, v116, v117, v118, v119, v122, v123, v126, v127, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150;
    struct s_140f398f0_32 *v152;
    int64_t v153, v158, v176;
    struct s_140f398f0_35 *v154;
    float v156, v171, v178;
    struct s_140f398f0_36 *v175;
    struct s_140f38560_0 *v182;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[40];

    v1 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a2->f0x294_32, (uint32_t)v1) <= 999), 1)) {
        if (__builtin_expect(!!(a2->f0x84_32 == a1->f0x3f38_32), 1)) {
            return;
        }
    }
    if ((uint8_t)sub_14116e0b0(a3->f0x8_32, a3->f0xc_8) == 0) {
        v2 = a1->f0x3f38_32;
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 == 0xffff || (uint32_t)v3 > 4799) {
            return;
        }
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v4->f0x48_16 != 0;
        if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
            return;
        }
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) {
            return;
        }
        VCALL(a2, 1)(a2, v7, v5);
        sub_140cf2300(((struct s_140cf2300_0 *)(local_118)));
        *(ptr_u *)&local_118[8] = (void *)sub_140c213c0;
        *(ptr_u *)&local_118[16] = (void *)sub_140c214e0;
        *(ptr_u *)&local_118[32] = a2;
        *(uint32_u *)local_118 = *(uint32_u *)(((char *)(v8)) + (uint64_t)v6 * 52 + 20);
        ((void (*)(FD_ANYARGS))sub_140f3a6c0)(a1, a4->f0x32_8, 0,   &v9);
        ((void (*)(FD_ANYARGS))sub_140f3a6e0)(a1, a4->f0x32_8,   &v10);
        a2->f0x74_32 = 16;
        a2->f0x70_f32 = f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v9) + 15.0f);
        ((uint64_t (*)(FD_ANYARGS))sub_140f3a6d0)(a1->f0x3fac_32, a4->f0x32_8, 0,   &v11);
        a2->f0x20_32 = v11;
        a2->f0x78_8 = a2->f0x78_8 | 0x48;
        a2->f0x84_32 = a1->f0x3f38_32;
        v12 = *(uint32_u *)&g_14a03165c | *(uint32_u *)&g_14a15e2c0;
        v13 = v12 & 0xffffefff;
        a2->f0x80_32 = v13;
        a2->f0x80_32 = (((a1->f0x4010_32 << 8) ^ v12) & 0x800) ^ v13;
        sub_144f2b0e0(&local_128);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = local_128;
        sub_14116e280(a3, local_118, 2);
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0d0(a3->f0x8_32, a3->f0xc_8) == 0), 1)) {
        return;
    }
    a1->f0x4010_32 = a1->f0x4010_32 | a6;
    a2->f0x294_32 = (uint32_t)sub_144fd53c0();
    v14 = a2->f0x290_32;
    if (v14 >= 1) {
        v15 = v_eq32x4(xmm10, xmm10);
        *(uint32_u *)a5 = 0;
        v16 = zext256_64((uint64_t)((int64_t)v14 - 1));
        v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
        v18 = u128(0x1, 0x0);
        v19 = 0;
        v20 = u128(0x3, 0x2);
        v21 = u128(0x5, 0x4);
        v22 = u128(0x7, 0x6);
        v23 = u128(0x9, 0x8);
        v24 = u128(0xb, 0xa);
        v25 = u128(0xd, 0xc);
        v26 = u128(0xf, 0xe);
        v27 = u128(0x11, 0x10);
        v28 = u128(0x13, 0x12);
        v29 = u128(0x15, 0x14);
        v30 = u128(0x17, 0x16);
        v31 = u128(0x19, 0x18);
        v32 = u128(0x1b, 0x1a);
        v33 = u128(0x1d, 0x1c);
        v34 = u128(0x1f, 0x1e);
        do {
            v35 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
            v36 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v15);
            v38 = v_truncsats16to8x8(((uint128_t)v37 << 64) | v37);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 174) = 0;
            }
            if (((uint8_t)(v38 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 206) = 0;
            }
            v39 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v40 = concat256_128(v20, v18);
            v41 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v42 = extract32_256(v_shuffle16x16(v41, v41, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v43 = v_truncsats32to16x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 238) = 0;
            }
            v44 = v_truncsats32to16x4(extract128_256(v41, 128));
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 270) = 0;
            }
            v46 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v35);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v15);
            v49 = v_truncsats32to16x8(v17);
            v50 = concat256_128(v49, v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)));
            v51 = extract16_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 302) = 0;
            }
            v52 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v15);
            v53 = concat256_128(v49, v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)));
            v54 = extract32_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 334) = 0;
            }
            v55 = concat256_128(v22, v21);
            v56 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v57 = concat256_128(v_truncsats32to16x8(v56), v49);
            v58 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v58 << 64) | v58) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 366) = 0;
            }
            v59 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v59 << 64) | v59) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 398) = 0;
            }
            v60 = v_truncsats32to16x4(v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ v15);
            v62 = ((uint128_t)v61 << 64) | v61;
            v63 = v_truncsats16to8x16(v17);
            v64 = concat256_128(v63, v_truncsats16to8x16(v_zext16to32x8(v62)));
            if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 430) = 0;
            }
            v65 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v62), zext256_128(v62), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 462) = 0;
            }
            v66 = concat256_128(v24, v23);
            v67 = v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v68 = extract32_256(v_shuffle16x16(v67, v67, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v69 = v_truncsats32to16x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0) ^ v15);
            v70 = zext256_128(((uint128_t)v69 << 64) | v69);
            v71 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 494) = 0;
            }
            v72 = v_truncsats32to16x4(extract128_256(v67, 128));
            v73 = v_truncsats32to16x4((((uint128_t)v72 << 64) | v72) ^ v15);
            v74 = zext256_128(((uint128_t)v73 << 64) | v73);
            v75 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(v74, v74, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 526) = 0;
            }
            v76 = v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v35);
            v77 = v_truncsats32to16x4(v76);
            v78 = zext256_128((((uint128_t)v77 << 64) | v77) ^ v15);
            v79 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v78, v78, 1, 1, 1, 1)), v49);
            v80 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 558) = 0;
            }
            v81 = zext256_128(v_shuffle16x8(v76, v76, 0, 1, 2, 3, 4, 5, 4, 6) ^ v15);
            v82 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v81, v81, 1, 1, 1, 1)), v49);
            v83 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(v82, v82, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 590) = 0;
            }
            v84 = concat256_128(v26, v25);
            v85 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v86 = concat256_128(v_truncsats32to16x8(v85), v49);
            v87 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v49);
            v88 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(v87, v87, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 622) = 0;
            }
            v89 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v49);
            v90 = concat256_128(v63, v_truncsats16to8x16(v_shuffle64x4(v89, v89, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 654) = 0;
            }
            v91 = v_truncsats32to16x4(v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v92 = v_truncsats32to16x4((((uint128_t)v91 << 64) | v91) ^ v15);
            v93 = v_truncsats16to8x8(((uint128_t)v92 << 64) | v92);
            if (((uint8_t)v93 & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 686) = 0;
            }
            if (((uint8_t)(v93 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 718) = 0;
            }
            v94 = concat256_128(v28, v27);
            v95 = v_sgt64x4(xor256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v96 = extract32_256(v_shuffle16x16(v95, v95, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v97 = v_truncsats32to16x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v97 << 64) | v97) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 750) = 0;
            }
            v98 = v_truncsats32to16x4(extract128_256(v95, 128));
            v99 = v_truncsats32to16x4((((uint128_t)v98 << 64) | v98) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 782) = 0;
            }
            v100 = v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), v35);
            v101 = v_truncsats32to16x4(v100);
            v102 = zext256_128((((uint128_t)v101 << 64) | v101) ^ v15);
            v103 = concat256_128(v49, v_truncsats32to16x8(v_shuffle64x4(v102, v102, 1, 1, 1, 1)));
            v104 = extract16_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 814) = 0;
            }
            v105 = zext256_128(v_shuffle16x8(v100, v100, 0, 1, 2, 3, 4, 5, 4, 6) ^ v15);
            v106 = concat256_128(v49, v_truncsats32to16x8(v_shuffle64x4(v105, v105, 1, 1, 1, 1)));
            v107 = extract32_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 846) = 0;
            }
            v108 = concat256_128(v30, v29);
            v109 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v110 = concat256_128(v_truncsats32to16x8(v109), v49);
            v111 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v111 << 64) | v111) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 878) = 0;
            }
            v112 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v109, v109, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v112 << 64) | v112) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 910) = 0;
            }
            v113 = v_truncsats32to16x4(v_sgt64x2(v31 ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v15);
            v115 = ((uint128_t)v114 << 64) | v114;
            v116 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v115)), v63);
            if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 942) = 0;
            }
            v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v115), zext256_128(v115), 1, 1, 1, 1)), v63);
            if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 974) = 0;
            }
            v118 = concat256_128(v32, v31);
            v119 = v_sgt64x4(xor256(v118, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v120 = extract32_256(v_shuffle16x16(v119, v119, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v121 = v_truncsats32to16x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0) ^ v15);
            v122 = zext256_128(((uint128_t)v121 << 64) | v121);
            v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v63);
            if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 1006) = 0;
            }
            v124 = v_truncsats32to16x4(extract128_256(v119, 128));
            v125 = v_truncsats32to16x4((((uint128_t)v124 << 64) | v124) ^ v15);
            v126 = zext256_128(((uint128_t)v125 << 64) | v125);
            v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v126, v126, 1, 1, 1, 1)), v63);
            if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 1038) = 0;
            }
            v128 = v_sgt64x2(v33 ^ u128(0x8000000000000000, 0x8000000000000000), v35);
            v129 = v_truncsats32to16x4(v128);
            v130 = zext256_128((((uint128_t)v129 << 64) | v129) ^ v15);
            v131 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v130, v130, 1, 1, 1, 1)), v49);
            v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v63);
            if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 1070) = 0;
            }
            v133 = zext256_128(v_shuffle16x8(v128, v128, 0, 1, 2, 3, 4, 5, 4, 6) ^ v15);
            v134 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v133, v133, 1, 1, 1, 1)), v49);
            v135 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v134, v134, 0, 2, 1, 3)), v63);
            if ((extract8_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 1102) = 0;
            }
            v136 = concat256_128(v34, v33);
            v137 = v_sgt64x4(xor256(v136, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v138 = concat256_128(v_truncsats32to16x8(v137), v49);
            v139 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v49);
            v140 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v139, v139, 0, 2, 1, 3)), v63);
            if ((extract8_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 1134) = 0;
            }
            v141 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v137, v137, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v49);
            v142 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v141, v141, 0, 2, 1, 3)), v63);
            if ((extract8_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v19 + 1166) = 0;
            }
            v143 = v_add64x4(v40, v256(0x20, 0x20, 0x20, 0x20));
            v144 = v_add64x4(v55, v256(0x20, 0x20, 0x20, 0x20));
            v145 = v_add64x4(v66, v256(0x20, 0x20, 0x20, 0x20));
            v146 = v_add64x4(v84, v256(0x20, 0x20, 0x20, 0x20));
            v147 = v_add64x4(v94, v256(0x20, 0x20, 0x20, 0x20));
            v148 = v_add64x4(v108, v256(0x20, 0x20, 0x20, 0x20));
            v149 = v_add64x4(v118, v256(0x20, 0x20, 0x20, 0x20));
            v150 = v_add64x4(v136, v256(0x20, 0x20, 0x20, 0x20));
            v19 = v19 + 1024;
            v18 = trunc128_256(v143);
            v20 = extract128_256(v143, 128);
            v21 = trunc128_256(v144);
            v22 = extract128_256(v144, 128);
            v23 = trunc128_256(v145);
            v24 = extract128_256(v145, 128);
            v25 = trunc128_256(v146);
            v26 = extract128_256(v146, 128);
            v27 = trunc128_256(v147);
            v28 = extract128_256(v147, 128);
            v29 = trunc128_256(v148);
            v30 = extract128_256(v148, 128);
            v31 = trunc128_256(v149);
            v32 = extract128_256(v149, 128);
            v33 = trunc128_256(v150);
            v34 = extract128_256(v150, 128);
        } while ((uint64_t)((uint32_t)(v14 + 31) >> 5) << 10 != v19);
    }
    v151 = a1->f0x3fac_32;
    v152 = (struct s_140f398f0_32 *)sub_140f3a940(v151);
    if (v152 == NULL || v152->f0xb238_32 != 0) {
        v153 = v14;
    } else if (*(int8_t *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(v151)))))) + 49) < 0) {
        v154 = (struct s_140f398f0_35 *)sub_14236d2d0(((struct s_1400016d0_33 *)(sub_140f37130(a1->f0x3fac_32))));
        v155 = a2->f0x290_32;
        if (v154 == NULL) {
            v153 = (uint32_t)v155;
        } else {
            if (v155 < 1) {
                v156 = 3.4028235e38f;
                goto L_b115;
            }
            v157 = ((char *)((void *)a2)) + 174;
            v158 = 0;
            do {
                local_148 = *(uint128_t *)(((char *)(v157)) - 30);
                v159 = (void *)v154->f0x18_64;
                if (v159 != NULL) {
                    if ((uint8_t)VCALL(v159, 8)(v159, &local_148)   != 0) goto continue_b112;
                }
                *(uint8_t *)v157 = 1;
            continue_b112:
                v153 = (int32_t)a2->f0x290_32;
                v158 = v158 + 1;
                v157 = ((char *)(v157)) + 32;
            } while (v158 < v153);
        }
    } else {
        v153 = a2->f0x290_32;
    }
    if ((int32_t)v153 < 1) {
        v156 = 3.4028235e38f;
    } else {
        v160 = (uint32_t)v153;
        v161 = v160 << 5;
        v162 = 0;
        for (;;) {
            v163 = ((char *)((void *)a2)) + v162;
            if (*(uint8_t *)(((char *)(v163)) + 174) != 0) goto continue_140f3a4de;
            if (*(uint8_t *)(((char *)(v163)) + 172) != 0) goto continue_140f3a4de;
            v164 = 0;
            do {
                v165 = ((char *)((void *)a2)) + v164;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v165)) + 172) == 1), 0)) {
                    *(uint8_t *)(((char *)(v165)) + 174) = 1;
                }
                v164 = v164 + 32;
            } while (v161 != v164);
        L_140f3a2e7:
            v166 = ((char *)((void *)a2)) + 174;
            v167 = v166;
            v168 = v160;
            for (;;) {
                if (*(uint8_t *)v167 != 0) goto continue_140f3a49e;
                if (*(uint8_t *)(((char *)(v167)) - 1) != 0) goto continue_140f3a49e;
                v169 = v166;
                v170 = v160;
                do {
                    if (*(uint8_t *)(((char *)(v169)) - 1) == 1) {
                        *(uint8_t *)v169 = 1;
                    }
                    v169 = ((char *)(v169)) + 32;
                    v170 = v170 - 1;
                } while (v170 != 0);
                v156 = 3.4028235e38f;
                break;
            continue_140f3a49e:
                if (__builtin_expect(!!(v168 == 1), 0)) {
                    v156 = 3.4028235e38f;
                    break;
                }
                v167 = ((char *)(v167)) + 32;
                v168 = v168 - 1;
            }
            do {
                if (*(uint8_t *)v166 != 0) goto continue_b102;
                v171 = *(float_u *)(((char *)(v166)) - 6);
                if (__builtin_expect(!!(v156 > v171), 0)) {
                    v156 = v171;
                }
            continue_b102:
                v166 = ((char *)(v166)) + 32;
                v160 = v160 - 1;
            } while (v160 != 0);
            break;
        continue_140f3a4de:
            v162 = v162 + 32;
            if (v161 == v162) goto L_140f3a2e7;
        }
    }
L_b115:
    v172 = sub_1409a5730(a1->f0x3fac_32);
    v173 = a2->f0x290_32;
    if (__builtin_expect(!!(v173 < 1), 0)) {
        v174 = 0;
    } else {
        v175 = ((struct s_140f398f0_36 *)(((char *)((void *)a2)) + 160));
        v174 = 0;
        v176 = 0;
        v177 = v173;
        do {
            if (v175->f0xe_8 != 0) goto continue_b123;
            v178 = v175->f0x8_f32;
            v179 = ((char *)((void *)a4)) + (int64_t)(int32_t)v174 * 80;
            if (v178 - v156 > 10.0f) {
                if ((uint8_t)v172 != 0) goto continue_b123;
                if (!(v178 >= 100000.0f)) {
                    *(uint32_u *)(((char *)(v179)) + 68) = 0xc2c80000;
                } else {
                    *(uint32_u *)(((char *)(v179)) + 68) = 0xc47a0000;
                }
            } else {
                *(uint32_u *)(((char *)(v179)) + 68) = 0;
            }
            if (a4->f0x32_8 == 3) {
                if ((uint8_t)sub_142f37e20(local_118, v175->f0x0_32, v175->f0x4_32) != 0) {
                    local_138 = *(uint128_t *)local_118;
                    sub_145722e80(((struct class_146398cb0 *)(v179)), &local_138);
                    *(uint32_u *)(((char *)(v179)) + 44) = v175->f0x8_32;
                    v177 = a2->f0x290_32;
                    v174 = v174 + 1;
                    goto continue_b123;
                }
                sub_140f3a7b0(((struct class_146398cb0 *)(v179)), v175->f0x0_32, v175->f0x4_32);
            } else {
                sub_140f3a7b0(((struct class_146398cb0 *)(v179)), v175->f0x0_32, v175->f0x4_32);
            }
            *(uint32_u *)(((char *)(v179)) + 44) = v175->f0x8_32;
            v177 = a2->f0x290_32;
            v174 = v174 + 1;
        continue_b123:
            v176 = v176 + 1;
            v175 = ((struct s_140f398f0_36 *)(((char *)((void *)v175)) + 32));
        } while (v176 < v177);
        if (v174 > 15) {
            sub_140cf2580(a3);
            return;
        }
    }
    v180 = v174;
    v181 = v180 + 1;
    v182 = ((struct class_146398cb0 *)(((char *)((void *)a4)) + v180 * 80));
    v183 = v181;
    for (;;) {
        sub_140f38560(v182);
        v181 = v181 + 1;
        if (v183 == 16) {
            sub_140cf2580(a3);
            return;
        }
        v182 = ((struct class_146398cb0 *)(((char *)((void *)v182)) + 80));
        v183 = v181;
    }
}

void sub_140f3a6c0(struct s_140f3a6f0_0 *a1, uint8_t a2, struct s_140f3a6f0_2 *a3)
{
    sub_140f3a6f0(a1, a2, a3); return;
}

uint64_t sub_140f3a6d0(uint32_t a1, uint8_t a2, struct s_140f37f60_2 *a3)
{
    return ((uint64_t)(sub_140f37f60(a1, a2, a3)).reg[0]);
}

void sub_140f3a6e0(struct s_1409a5e60_0 *a1, uint8_t a2)
{
    sub_1409a5e60(a1, a2); return;
}

float sub_140f3a6f0(struct s_140f3a6f0_0 *a1, uint8_t a2, struct s_140f3a6f0_2 *a3)
{
    float v1, v2, v3;

    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v1 = a3->f0x34_f32;
        if (__builtin_expect(!!(v1 >= 0.0f), 1)) {
            return v1;
        }
    }
    if (__builtin_expect(!!(a2 == 4), 1)) {
        return *(float_u *)&g_147ed60bc;
    }
    if (__builtin_expect(!!(a2 == 3), 0)) {
        return *(float_u *)&g_147ed6088;
    }
    if (__builtin_expect(!!(a2 == 2), 0)) {
        return *(float_u *)&g_147ed6098;
    }
    v2 = *(float_u *)&g_1498f8490;
    if (v2 >= 0.0f) {
        return v2;
    }
    v3 = *(float_u *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(a1->f0x3fac_32)))))) + 60);
    if (v3 >= 0.0f) {
        return v3;
    }
    if (a1->f0x4019_8 != 1) {
        return *(float_u *)&g_147ed6070;
    }
    return *(float_u *)&g_147ed6074;
}

void sub_140f3a7b0(struct s_140f3a7b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_140f3a7b0_32 *v2;
    uint16_t v3;
    bool v5;
    void *v6, *v7;
    uint128_t v8;
    uint8_t v9;
    uint64_t v10;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x20_32 = a2;
    a1->f0x24_32 = a3;
    a1->f0x28_32 = 0x1ffff;
    v1 = a2 & 0xffff;
    if (v1 != 0xffff && v1 <= 4799) {
        v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
        if (v2 != NULL) {
            v3 = v2->f0x8_16;
            v4 = a2 >> 16;
            v5 = v2->f0x48_16 != 0;
            if (v4 < v3) {
                if (((v3 != 0) | v5) != 0) {
                    v6 = (void *)v2->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint64_t)v4 * 52;
                        v8 = *(uint128_u *)v7;
                        local_38 = v8;
                        sub_140f3a9b0(a1, &local_38);
                        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v7)) + 16) & 0xc0) != 0), 0)) {
                            v9 = 1;
                        } else {
                            local_48 = v8;
                            v10 = ((uint64_t)(sub_140f3a890(&local_48)));
                            v9 = v10 != 0;
                        }
                        a1->f0x35_8 = v9;
                        return;
                    }
                }
            }
        }
    }
    sub_140f385a0(((char *)((void *)a1)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

void *sub_140f3a890(void *a1)
{
    void *v1, *v4, *v8;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_140f3a890_32 *v7;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14a01e7e0;
    v2 = *(uint32_u *)&g_14a01e7dc;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 * 3648;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v4)) + 24)));
            if (v7 == NULL) goto continue_b5;
            local_38 = *(uint128_t *)a1;
            v8 = (void *)v7->f0x18_64;
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 8)(v8, &local_38)   != 0) break;
            }
        continue_b5:
            if (v6 == 3648) {
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 3648;
            v6 = v6 - 3648;
        }
        v3 = *(uint32_u *)&g_14a01e7dc;
        v1 = *(ptr_u *)&g_14a01e7e0;
    }
    return (uint64_t)v4 != v3 * 3648 + (uint64_t)v1 ? v4 : NULL;
}

void *sub_140f3a940(uint32_t a1)
{
    struct s_140f3a940_32 *v1;

    v1 = (struct s_140f3a940_32 *)sub_140f371e0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2b58_32 != 1), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

void class_146398cf0::vf1()
{
    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->vf1();
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0xffffffff00000000;
    this->f0x290_32 = 0;
    this->f0x294_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

void sub_140f3a9b0(struct s_140f3a9b0_0 *a1, void *a2)
{
    void *v1, *v8, *v23, *v24, *v39;
    uint128_t v2, v3, v4, v17, v18, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38;
    float v5;
    uint8_t v6, v22;
    uint32_t v7, v13, v15, v21, v33;
    uint64_t v9, v16;
    struct s_144eb5520_1 *v10;
    struct s_140f3a9b0_32 *v11;
    uint16_t v12, v20;
    bool v14;
    struct s_140f3a9b0_33 *v19;
    struct s_145541010_0 *v34;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 1)) {
        return;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v4 = *(uint128_t *)v1;
    v5 = *(float_u *)&g_147ed6064;
    v6 = a1->f0x32_8;
    if (v6 == 5) {
        v7 = a1->f0x20_32;
        v8 = *(ptr_u *)&g_14a9e88c0;
        v9 = (uint64_t)v7 & 0xffff;
        if (v9 == 0xffff) {
            v10 = NULL;
        } else if ((uint32_t)v9 > 4799) {
            v10 = NULL;
        } else {
            v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 3120)));
            if (v11 == NULL) {
                v10 = NULL;
            } else {
                v12 = v11->f0x8_16;
                v13 = v7 >> 16;
                v14 = v11->f0x48_16 != 0;
                if (v13 >= v12) {
                    v10 = NULL;
                } else if (((v12 != 0) | v14) == 0) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_144eb5520_1 *)((uint64_t)v13 * 52 + v11->f0x0_64);
                }
            }
        }
        v15 = a1->f0x24_32;
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) {
            v17 = (uint128_t)as_u32(v5);
            v18 = 0;
        } else {
            v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v16 << 3) + 3120)));
            if (v19 == NULL) {
                v17 = (uint128_t)as_u32(v5);
                v18 = 0;
            } else {
                v20 = v19->f0x8_16;
                v21 = v15 >> 16;
                v22 = v19->f0x48_16 != 0;
                if (v21 >= v20) {
                    v17 = (uint128_t)as_u32(v5);
                    v18 = 0;
                } else if (((v20 != 0) | v22) == 0 || v10 == NULL) {
                    v17 = (uint128_t)as_u32(v5);
                    v18 = 0;
                } else {
                    v23 = (void *)v19->f0x0_64;
                    if (v23 == NULL) {
                        v17 = (uint128_t)as_u32(v5);
                        v18 = 0;
                    } else {
                        v24 = ((char *)(v23)) + (uint64_t)v21 * 52;
                        if ((*(uint8_t *)(((char *)(v24)) + 12) & 0x10) != 0) {
                            sub_144eb5a10(v8, local_d8, v10, ((struct s_14006a390_1 *)(v24)));
                            v25 = *(uint128_t *)local_d8;
                        } else {
                            v25 = v_fsub32x4(*(uint128_u *)v24, *(uint128_u *)v10);
                        }
                        v26 = v_shuffle32x4(v25, 0, 0, 1, 6, 3);
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = rsqrtps(v29);
                        v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
                        v32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v31 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v31, 0, 1, -1, 5);
                        sub_1403781b0(((struct s_1403781b0_0 *)(local_d8)));
                        v33 = *(uint32_u *)&g_149090098;
                        *(uint128_t *)local_d8 = *(uint128_t *)a2;
                        *(uint128_t *)&local_d8[16] = v32;
                        *(uint32_u *)&local_d8[32] = v33;
                        *(uint8_t *)&local_d8[44] = 1;
                        *(uint32_u *)&local_d8[68] = 0x3f800000;
                        *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_d8[40] | 8;
                        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_d8))) == 0) {
                            v34 = (struct s_145541010_0 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), v10, ((struct s_14006a390_1 *)(v24)));
                            if (v34 == NULL) {
                                v18 = 0;
                            } else {
                                sub_145541010(v34, &local_fc, &local_100, 0);
                                v35 = (uint128_t)as_u32(f32_max_x86(as_f32(local_fc) - v5, 0.0f));
                                v36 = (uint128_t)as_u32(f32_max_x86(as_f32(local_100) - v5, 0.0f));
                                v37 = *(uint128_t *)a2;
                                v18 = v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v37);
                                v4 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v37);
                            }
                        } else {
                            v38 = v_fmul32x4(v32, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
                            v18 = v_fsub32x4(*(uint128_t *)&local_d8[80], v38);
                            v4 = v_fadd32x4(v38, *(uint128_u *)&local_d8[96]);
                        }
                        v17 = (uint128_t)as_u32(v5);
                    }
                }
            }
        }
    } else if ((uint32_t)v6 - 3 < 2) {
        v17 = 0x3e800000;
        v18 = v_fadd32x4(v4, u128(0x3fe66666, 0x0));
    } else {
        v17 = (uint128_t)as_u32(v5);
        v18 = 0;
    }
    v39 = ((char *)((void *)a1)) + 48;
    sub_140f385a0(v39);
    local_e8 = v18;
    local_f8 = v4;
    sub_140f3ad30(v39, &local_f8, &local_e8, v17);
    return;
}

void sub_140f3ad30(void *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_140cb6c30_0 *v1;
    int16_t v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint16_u *)a1 != 0xffff) {
        return;
    }
    v1 = (struct s_140cb6c30_0 *)sub_140f3ae40(0xffffffff);
    v2 = (uint16_t)sub_140f3ae10(v1);
    if (v2 == 0xffff) {
        if (v1 != NULL) {
            sub_140cb6c30(v1, 0xffffffff); return;
        }
    } else {
        *(uint16_u *)a1 = v2;
        v3 = *(uint128_t *)a3;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)a2)) & 7) != 0) {
                local_48 = *(uint128_t *)a3;
                local_58 = *(uint128_t *)a2;
                sub_145722eb0(((struct s_14001cf20_0 *)(v1)), &local_58, &local_48, a4);
                return;
            }
        }
        local_68 = *(uint128_t *)a2;
        sub_140f3aef0(((struct s_14001cf20_0 *)(v1)), &local_68, a4);
    }
    return;
}

uint64_t sub_140f3ae10(void *a1)
{
    uint64_t rax;
    struct s_140f3ae10_32 *v1;

    if (a1 == NULL) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1484055b0));
    return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
}

void *sub_140f3ae40(uint32_t a1)
{
    struct s_140f3ae40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1484055b0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(v256_u *)(((char *)(v8)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v8)) + 64) = 0xffffffff;
            *(uint32_u *)(((char *)(v8)) + 68) = a1;
            *(uint32_u *)(((char *)(v8)) + 72) = 0;
            *(uint16_u *)(((char *)(v8)) + 76) = 4;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

uint128_t sub_140f3aef0(struct s_140f3aef0_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5;

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    v1 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v3 = 0;
    *(uint128_t *)v3 = *(uint128_t *)a2;
    v4 = insert128(a3, as_u32(as_f32((uint32_t)a3) + as_f32((uint32_t)a3)), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(0x3f800000, v4, 0, 1, 2, 4);
    v5 = v_shuffle32x4(u128(0x3f800000, 0x0), v4, 0, 1, 2, 4);
    *(uint128_t *)v1 = v_shuffle32x4(0x3f80000000000000, v4, 0, 1, 2, 4);
    *(uint128_t *)v2 = v5;
    a1->f0x48_32 = 3;
    return v5;
}

void sub_140f3af70(struct s_140f3af70_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v9, v12, v14, v15, v18, v22, v23;
    void *v2, *v7, *v8, *v13, *v16, *v19, *v20;
    struct s_140f3af70_32 *v3;
    int16_t v4, v10, v11;
    bool v6;
    struct s_140f3af70_34 *v17;
    uint64_t v21;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3) + 3120)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return;
    }
    if (((v4 != 0) | v6) == 0) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint64_t)v5 * 52;
    if (*(uint8_t *)(((char *)(v8)) + 44) != 2) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v8)) + 16) & 0x20) != 0) {
        v9 = *(uint32_u *)(((char *)(v8)) + 20);
        v10 = v9;
        v11 = v9;
        v12 = v9 >> 16;
    } else {
        v10 = *(uint16_u *)(((char *)(v8)) + 20);
        v11 = 0xffff;
        v12 = (rbx & 0xffffffffffff0000) | 0xffff;
    }
    v13 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v10 << 3) + 3120) + 16);
    v14 = *(int16_u *)(((char *)(v8)) + 38);
    v15 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v14 << 5) + 4);
    v16 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v15 << 3) + 3120);
    if (v16 == NULL) {
        v17 = NULL;
    } else {
        v17 = (struct s_140f3af70_34 *)((uint64_t)(v15 >> 16) * 52 + *(uint64_u *)v16);
    }
    local_48 = (uint64_t)v17;
    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)(v14 + 1) << 5) + 4);
    v19 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v18 << 3) + 3120);
    if (v19 == NULL) {
        return;
    }
    v20 = *(ptr_u *)v19;
    v21 = (uint64_t)(v18 >> 16) * 52 + (uint64_t)v20;
    local_50 = v21;
    if (v17 == NULL || v20 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v17->f0x10_8 & 0x20) == 0), 1)) {
        local_40 = (uint64_t)v8;
        if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
        v17 = (struct s_140f3af70_34 *)local_48;
        if ((v17->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
            v17 = (struct s_140f3af70_34 *)local_48;
            if ((v17->f0x10_8 & 0x20) == 0) {
                if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                v17 = (struct s_140f3af70_34 *)local_48;
                if ((v17->f0x10_8 & 0x20) == 0) {
                    if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                    v17 = (struct s_140f3af70_34 *)local_48;
                    if ((v17->f0x10_8 & 0x20) == 0) {
                        if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                        v17 = (struct s_140f3af70_34 *)local_48;
                        if ((v17->f0x10_8 & 0x20) == 0) {
                            if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                            v17 = (struct s_140f3af70_34 *)local_48;
                            if ((v17->f0x10_8 & 0x20) == 0) {
                                if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                                v17 = (struct s_140f3af70_34 *)local_48;
                                if ((v17->f0x10_8 & 0x20) == 0) {
                                    if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                                    v17 = (struct s_140f3af70_34 *)local_48;
                                    if ((v17->f0x10_8 & 0x20) == 0) {
                                        if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v8))) == 0) goto L_b33;
                                        v17 = (struct s_140f3af70_34 *)local_48;
                                        if ((v17->f0x10_8 & 0x20) == 0) goto L_b33;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v11 == 0xffff) {
        v22 = v17->f0x14_32;
        v11 = v22;
        v12 = v22 >> 16;
    L_b33:
        if (v11 == 0xffff) {
            return;
        }
        if ((*(uint8_t *)(v21 + 16) & 0x20) != 0) {
            a1->f0xa8_32 = v11 | (v12 << 16);
            v23 = *(uint32_u *)(v21 + 20);
            a1->f0xac_32 = v23;
            return;
        }
        local_40 = (uint64_t)v8;
        if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
            return;
        }
        v17 = (struct s_140f3af70_34 *)local_50;
        if ((v17->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                return;
            }
            v17 = (struct s_140f3af70_34 *)local_50;
            if ((v17->f0x10_8 & 0x20) == 0) {
                if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                    return;
                }
                v17 = (struct s_140f3af70_34 *)local_50;
                if ((v17->f0x10_8 & 0x20) == 0) {
                    if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                        return;
                    }
                    v17 = (struct s_140f3af70_34 *)local_50;
                    if ((v17->f0x10_8 & 0x20) == 0) {
                        if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                            return;
                        }
                        v17 = (struct s_140f3af70_34 *)local_50;
                        if ((v17->f0x10_8 & 0x20) == 0) {
                            if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                                return;
                            }
                            v17 = (struct s_140f3af70_34 *)local_50;
                            if ((v17->f0x10_8 & 0x20) == 0) {
                                if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                                    return;
                                }
                                v17 = (struct s_140f3af70_34 *)local_50;
                                if ((v17->f0x10_8 & 0x20) == 0) {
                                    if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                                        return;
                                    }
                                    v17 = (struct s_140f3af70_34 *)local_50;
                                    if ((v17->f0x10_8 & 0x20) == 0) {
                                        if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v8))) == 0) {
                                            return;
                                        }
                                        v17 = (struct s_140f3af70_34 *)local_50;
                                        if ((v17->f0x10_8 & 0x20) == 0) {
                                            return;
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
    a1->f0xa8_32 = v11 | (v12 << 16);
    v23 = v17->f0x14_32;
    a1->f0xac_32 = v23;
    return;
}

int32_t sub_140f3b4b0(struct s_140f3b4b0_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v5, v7;
    uint32_t v2;
    uint64_t v3, v4, v6;

    v1 = a1->f0x4010_32;
    if (__builtin_expect(!!((v1 & 0x14) == 0), 1)) {
        v2 = 0;
    } else {
        if ((v1 & 0x10) != 0) {
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6000))) == 0) {
                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6080))) == 0) {
                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6160))) == 0) {
                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6240))) == 0) {
                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6320))) == 0) {
                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6400))) == 0) {
                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6480))) == 0) {
                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6560))) == 0) {
                                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6640))) == 0) {
                                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6720))) == 0) {
                                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6800))) == 0) {
                                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6880))) == 0) {
                                                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6960))) == 0) {
                                                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7040))) == 0) {
                                                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7120))) == 0) {
                                                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7200))) == 0) {
                                                                            if ((v1 & 8) == 0) {
                                                                                v3 = (rdi & 0xffffffffffffff00) | 1;
                                                                                goto L_b4;
                                                                            }
                                                                            v4 = sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e20)));
                                                                            v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
                                                                            goto L_b4;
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
        v3 = 0;
    L_b4:
        if ((v1 & 4) == 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8560))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8640))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8720))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8800))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8880))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8960))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9040))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9120))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9200))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9280))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9360))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9440))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9520))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9600))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9680))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9760))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7280))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7360))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7440))) == 0) {
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7520))) == 0) {
                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7600))) == 0) {
                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7680))) == 0) {
                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7760))) == 0) {
                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7840))) == 0) {
                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7920))) == 0) {
                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8000))) == 0) {
                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8080))) == 0) {
                                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8160))) == 0) {
                                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8240))) == 0) {
                                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8320))) == 0) {
                                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8400))) == 0) {
                                                            v6 = sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8480)));
                                                            v7 = (uint8_t)v6 ^ 1;
                                                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v7);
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
        v5 = 0;
        v2 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
    }
    return v2;
}
