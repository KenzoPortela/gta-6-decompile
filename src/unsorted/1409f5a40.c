#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140063c30.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/140118560.h"
#include "unsorted/140132370.h"
#include "unsorted/1403032c0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140435530.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/14047e480.h"
#include "unsorted/140591410.h"
#include "unsorted/1406386d0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140936a60.h"
#include "unsorted/140a2e250.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/141b713d0.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/142570310.h"
#include "unsorted/142a50b10.h"
#include "unsorted/142a58930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/145421420.h"
#include "unsorted/145448030.h"
#include "unsorted/1456e5c40.h"

void sub_1409f5a40(struct s_1409f5a40_0 *a1)
{
    sub_1409f5a70(*(uint64_u *)&g_147bc7e60, a1->f0x0_32, a1->f0x8_64);
    sub_144e6a4b0(a1->f0x8_64, 0xffffffff); return;
}

struct s_1409f5a70_16 *sub_1409f5a70(struct s_1409f5a70_0 *a1, int32_t a2, struct s_1409f6460_0 *a3)
{
    struct s_1409f5a70_16 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8;
    uint64_t v6, v9;
    struct s_1409f5a70_32 *v7;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 552);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = (void *)a1->f0x240_64;
    v3 = a1->f0x238_32 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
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
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        return sub_1409f5bf0(v1, a3);
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        sub_142a5cb70(v1->f0x1d86c_32, v1->f0x1d870_64, v7->f0x0_32, v7->f0x4_32);
        if (v4 != v3) {
            v8 = v4 + 1;
            for (;;) {
                if (v8 >= v3) {
                    if (v8 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) goto L_b18;
                v8 = v8 + 1;
            }
            v8 = v3;
        } else {
            v8 = v3;
        }
    L_b18:
        v9 = (uint64_t)(v8 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v8 & 0xf) << 3);
        if (v9 == (uint64_t)(a1->f0x238_32 & 0xfffffff) * 144 + a1->f0x240_64) break;
        v7 = (struct s_1409f5a70_32 *)(v9 + 16);
        v4 = v8;
    }
    return sub_1409f5bf0(v1, a3);
}

uint64_t sub_1409f5bf0(struct s_1409f5bf0_0 *a1, struct s_1409f6460_0 *a2)
{
    uint64_t v1;
    void *v2;

    sub_1409f5c70((void *)a1 + 16);
    if (a1->f0x19aa9_8 == 1) {
        sub_1456e5c40();
    }
    v1 = sub_1409f5c60(a1->f0x1ac38_64);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1 + 0x1a4e0;
    if (__builtin_expect(!!(a1->f0x19aaa_8 == 1), 0)) {
        return sub_1409f5ce0(v2);
    }
    return sub_1409f6150(v2, a2);
}

int8_t sub_1409f5c60(struct s_1409f5c60_0 *a1)
{
    return a1->f0x19a96_8 == 2;
}

void sub_1409f5c70(struct s_1409f5c70_0 *a1)
{
    a1->f0x19a9c_8 = a1->f0x19a9b_8;
    sub_1409f5ca0(a1);
    sub_1409f5ea0(a1); return;
}

void sub_1409f5ca0(struct s_1409f5ca0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x19a98_8 != 1), 0)) {
        a1->f0x19a99_8 = 0;
        return;
    }
    v1 = a1->f0x19a97_8;
    if (v1 == 0) {
        a1->f0x19a9a_8 = 1;
        a1->f0x19a98_16 = 256;
        return;
    }
    a1->f0x19a97_8 = v1 - 1;
    return;
}

uint64_t sub_1409f5ce0(struct s_1409f5ce0_0 *a1)
{
    uint16_t v1, v2;
    struct s_1409f5ce0_32 *v3;

    v1 = a1->f0x3374_16;
    if ((uint8_t)sub_145448030(v1, 6) != 0) {
        sub_1409f5d70();
        v2 = a1->f0x3374_16;
    } else if ((uint8_t)sub_145448030(v1, 5) == 0) {
        v2 = v1;
    } else {
        sub_1409f5d70();
        v2 = a1->f0x3374_16;
    }
    if ((uint8_t)sub_145448030(v2, 0) != 0) {
        sub_145421420(a1);
    }
    v3 = (struct s_1409f5ce0_32 *)a1->f0x758_64;
    if (v3->f0x19a9d_8 == 1) {
        v3 = (struct s_1409f5ce0_32 *)sub_145448030(a1->f0x3374_16, 4);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return sub_140936bf0(a1);
        }
    }
    return (uint64_t)v3;
}

void sub_1409f5d70(void)
{
    struct s_1409f5d70_32 *v1;
    void *v2;
    uint64_t local_38;
    uint64_t local_30;

    sub_140936f40(&local_38);
    v1 = (struct s_1409f5d70_32 *)local_38;
    v2 = (void *)v1->f0x1d0_64;
    sub_140936f20(v1->f0x30_64, &local_30, 0);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 0);
    }
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_30, 1);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 1);
    }
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_30, 2);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 2);
    }
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_30, 3);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 3);
    }
    return;
}

int8_t sub_1409f5e80(struct s_1409f5e80_0 *a1)
{
    bool v1;

    v1 = a1->f0x2_8 == 1;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x2_8 = 0;
    }
    return v1;
}

void sub_1409f5ea0(struct s_1409f5ea0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v13, v14, v21;
    uint8_t v2, v5, v11, v20;
    uint128_t v3, v23;
    void *v4;
    uint64_t v8;
    bool v12;
    float v15, v16, v17, v18, v19, v22, v24, v25;
    uint8_t local_2a;
    uint8_t local_29;

    if (a1->f0x19aa6_8 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    a1->f0x19b08_32 = v1;
    v2 = (a1->f0x19aa3_8 ^ 1) & a1->f0x19aa2_8;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = *(ptr_u *)&g_147c32790;
    VCALL(v4, 22)(v4, &local_29, &local_2a);
    v5 = local_29;
    if (v5 != a1->f0x19aa6_8) {
        v6 = *(uint32_u *)&g_14ab73138;
        v7 = v6 + (v6 == 0);
        a1->f0x19b18_32 = v7;
        a1->f0x19aa6_8 = v5;
        v8 = v7;
    } else {
        v8 = __clobbered_rcx;
    }
    if (a1->f0x19aa4_8 != v2) {
        a1->f0x19aa4_8 = v2;
        v9 = *(uint32_u *)&g_14ab73138;
        v10 = v9 + (v9 == 0);
        a1->f0x19b1c_32 = v10;
        v8 = v10;
    }
    v11 = local_2a;
    v12 = v11 != a1->f0x19b0c_8;
    v13 = (v8 & 0xffffffffffffff00) | (uint8_t)v12;
    if (v12) {
        a1->f0x19b0c_8 = v11;
    }
    v14 = a1->f0x19b18_32;
    if (v14 != 0) {
        v15 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v14) * 0.002f;
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
        v17 = v16 + v16;
        if (0.5f > v16) {
            v18 = v17 * v17 * v16;
        } else {
            v19 = 2.0f - v17;
            v18 = f32_fma(v19, v19 * v19 * -0.5f, 1.0f);
        }
        if (v5 == 0) {
            v18 = 1.0f - v18;
        }
        a1->f0x19b08_f32 = v18;
        if (!(v16 >= 1.0f)) {
            v20 = 1;
        } else {
            a1->f0x19b18_32 = 0;
            v20 = v13;
        }
    } else {
        v20 = v13;
    }
    v21 = a1->f0x19b1c_32;
    if (v21 != 0) {
        v22 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v21) * 0.002f;
        v23 = ~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
        v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)v23);
        if (!(0.5f > as_f32((uint32_t)v23))) {
            v25 = 2.0f - v24;
            v3 = insert128(0x40000000, as_u32(f32_fma(v25, v25 * v25 * -0.5f, 1.0f)), 0, 32);
        } else {
            v3 = insert128(v23, as_u32(v24 * v24 * as_f32((uint32_t)v23)), 0, 32);
        }
        if (a1->f0x19aa2_8 == 0) {
            v3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
        }
        if (!(as_f32((uint32_t)v23) >= 1.0f)) {
            sub_1409f66d0(a1, a1->f0x19b08_32, v3, v11);
            return;
        }
        a1->f0x19b1c_32 = 0;
    }
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_1409f66d0(a1, a1->f0x19b08_32, v3, v11);
    }
    return;
}

int8_t sub_1409f60f0(uint64_t a1, void *a2, void *a3)
{
    uint8_t v1, v2;

    v1 = (uint8_t)sub_144db8060();
    *(uint8_t *)a2 = v1;
    v2 = (*(float_u *)&g_14ab46204 > 0.4f) | ((0.1f > *(float_u *)&g_14ab46200) & ~v1);
    *(uint8_t *)a3 = (*(float_u *)&g_14ab46214 > 0.8f) | v2;
    return v2;
}

uint64_t sub_1409f6150(struct s_1409f6150_0 *a1, struct s_1409f6460_0 *a2)
{
    void *v1;
    uint64_t v2, v3, v6, v9;
    uint16_t v4, v5;
    struct s_1409f6150_32 *v7;
    uint32_t v8;

    v1 = (void *)a1 + 2368;
    sub_1409f63c0((void *)a1 + 2064, v1);
    *(uint128_u *)(a1->f0x758_64 + 0x19a84) = *(uint128_u *)v1;
    v2 = sub_145448030(a1->f0x3374_16, 0);
    sub_1409f63b0(a1->f0x758_64, 0, (uint8_t)v2);
    if ((uint8_t)v2 != 0) {
        sub_1409f6460(a2, 0);
    }
    v3 = sub_145448030(a1->f0x3374_16, 1);
    sub_1409f63b0(a1->f0x758_64, 1, (uint8_t)v3);
    if (__builtin_expect(!!((uint8_t)sub_145448030(a1->f0x3374_16, 4) == 0), 0)) {
        sub_1409f63b0(a1->f0x758_64, 4, 0);
    } else {
        sub_1409f6460(a2, 4);
    }
    v4 = a1->f0x3374_16;
    if (__builtin_expect(!!((uint8_t)sub_145448030(v4, 5) == 0), 0)) {
        if ((uint8_t)sub_145448030(v4, 6) != 0) {
            sub_1409f5d70();
        }
        sub_1409f63b0(a1->f0x758_64, 5, 0);
    } else {
        sub_1409f6460(a2, 5);
    }
    v5 = a1->f0x3374_16;
    if (__builtin_expect(!!((uint8_t)sub_145448030(v5, 2) == 0), 0)) {
        v6 = sub_145448030(v5, 3);
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return v6;
        }
    } else {
        v7 = (struct s_1409f6150_32 *)a1->f0x758_64;
        sub_1409f6430(v7, (void *)a1 + 1840, v7->f0x19a80_32);
    }
    if (__builtin_expect(!!(a1->f0x930_32 == 0xd90a8d1), 0)) {
        v8 = a1->f0x33d8_32;
        sub_142a5cc60(a1->f0x950_32, a1->f0x958_64, (void *)a1 + 0x320c, (void *)a1 + 0x321c, a1->f0x3214_32, v8, 0x3f800000);
        sub_142a5cc60(a1->f0x950_32, a1->f0x958_64, (void *)a1 + 0x3208, (void *)a1 + 0x3218, a1->f0x3210_32, 0x3f800000, v8);
        v9 = 0x100000000;
    } else {
        v9 = 0;
    }
    sub_1409f6460(a2, v9 | 3);
    sub_1409f6460(a2, v9 | 0x10003);
    sub_1409f6460(a2, v9 | 0x20003);
    return sub_1409f6460(a2, v9 | 0x30003);
}

void sub_1409f63b0(struct s_1409f63d0_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1409f63d0(a1, a2, a3); return;
}

void sub_1409f63c0(struct s_1409f6400_0 *a1, struct s_1409f6670_1 *a2)
{
    sub_1409f6400(a1, a2); return;
}

int32_t sub_1409f63d0(struct s_1409f63d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x19a94_16 = a1->f0x19a94_16 | (uint16_t)v1;
        return v1;
    }
    v2 = ~v1;
    a1->f0x19a94_16 = a1->f0x19a94_16 & (uint16_t)v2;
    return v2;
}

__regs_t sub_1409f6400(struct s_1409f6400_0 *a1, struct s_1409f6670_1 *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;

    if (a1->f0x50_64 == 0) {
        return __regs(  rax,   xmm0);
    }
    v1 = a1->f0x12c_8;
    if (v1 == 1) {
        return __tailcall(sub_1409f6670(a1, a2));
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        return __tailcall(sub_142a50b10(a1, a2));
    }
    rax = v1;
    return __regs(  rax,   xmm0);
}

float sub_1409f6430(struct s_1409f6430_0 *a1, struct s_1409f6430_1 *a2, float a3)
{
    uint32_t v1;

    a1->f0x19890_64 = a2->f0xc_64;
    v1 = a2->f0x14_32;
    a1->f0x19898_32 = v1;
    a1->f0x1989c_32 = as_u32(a3);
    return as_f32(v1);
}

int32_t sub_1409f6460(struct s_1409f6460_0 *a1, uint64_t a2)
{
    struct s_1409f6460_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v13, v16, v25;
    bool v5;
    void *v7, *v8, *v10, *v17, *v18, *v22, *v23, *v24;
    uint32_t v9, v12, v19, v20, v21;
    uint8_t v14, v15;

    a1->f0xb9_8 = 1;
    v1 = *(ptr_u *)&g_149a631e0;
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
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = a1->f0xa4_32;
            a1->f0xa4_32 = v9 + 1;
            if (__builtin_expect(!!(a1->f0xb8_8 == 1), 0)) {
                v10 = (void *)a1->f0x98_64;
                v11 = v9;
            } else {
                v12 = a1->f0x94_32;
                if (__builtin_expect(!!(v12 == a1->f0x90_32), 0)) {
                    sub_140fdaec0((void *)a1 + 144, (v12 > 1 ? v12 >> 1 : 1) + v12);
                    v13 = a1->f0x94_32;
                } else {
                    v13 = v12;
                }
                v10 = (void *)a1->f0x98_64;
                a1->f0x94_32 = v13 + 1;
                v11 = (uint32_t)v13;
            }
            *(ptr_u *)(v10 + (v11 << 3)) = v8;
            v14 = *(uint8_t *)(a1->f0xa8_64 + 88);
            *(ptr_u *)v8 = (void *)sub_142570310;
            *(uint32_u *)(v8 + 8) = 0;
            *(uint8_t *)(v8 + 13) = 16;
            *(uint8_t *)(v8 + 12) = v14;
            v15 = *(uint8_t *)(a1->f0xb0_64 + 115);
            *(uint8_t *)(v8 + 11) = v15;
            *(ptr_u *)(v8 + 24) = a1;
            *(uint64_u *)(v8 + 32) = a2;
            v16 = *(uint64_u *)(a1->f0xb0_64 + 208) + (uint64_t)v15 * 528;
            v17 = (void *)(v16 + 1112);
            v18 = (void *)(v16 + 1116);
            v19 = *(uint32_u *)v18;
            if (v19 == *(uint32_u *)v17) {
                v20 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                if (v20 < 65) {
                    v21 = v19;
                    v22 = (void *)(v16 + 1128);
                } else {
                    v22 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                    v21 = *(uint32_u *)v18;
                }
                if (v21 != 0) {
                    memcpy(v22, *(uint64_u *)(v16 + 1120), (uint64_t)v21 << 3);
                }
                v23 = (void *)(v16 + 1120);
                v24 = *(ptr_u *)v23;
                if (((v24 == NULL) | (v16 + 1128 == (uint64_t)v24)) == 0) {
                    sub_144d9c130(v24);
                }
                *(ptr_u *)v23 = v22;
                *(uint32_u *)v17 = v20;
                v25 = *(uint32_u *)v18;
            } else {
                v25 = v19;
                v22 = *(ptr_u *)(v16 + 1120);
            }
            *(uint32_u *)v18 = v25 + 1;
            *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v25 << 3)) = v8;
            return v25;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

uint128_t sub_1409f6670(void *a1, struct s_1409f6670_1 *a2)
{
    float v1, v2, v4, v5;
    uint128_t v3, v6;

    *(uint128_t *)a1 = *(uint128_t *)(a1 + 32);
    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    if (v1 > v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v4 = a2->f0x4_f32;
        v5 = a2->f0xc_f32;
        if (v5 > v4) {
            v3 = (uint128_t)as_u32(v1);
        } else {
            v6 = (uint128_t)as_u32(v2 - v1);
            v3 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v4 - v5), 0, 4, 2, 3), 0x461c4000, 0, 1, 4, 3), v6, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)a1 = v3;
        }
    }
    return v3;
}

void sub_1409f66d0(struct s_1409f66d0_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1, v6, v7, v12, v13, v18, v19, v31, v32, v48, v49;
    struct s_1409f66d0_32 *v2;
    struct s_1409f66d0_33 *v3;
    uint16_t v4;
    struct s_1422fd830_0 *v5;
    int32_t v8, v9, v10, v11, v14, v15, v16, v17, v22, v23, v24, v25, v36, v37, v38, v39, v40, v41, v50,
        v51;
    uint128_t v20, v21, v33, v34, v35, v52;
    uint64_t v26, v27, v28, v29, v44, v45, v46, v53;
    void *v30, *v43, *v47;
    struct s_1409f66d0_34 *v42;
    uint8_t local_12d;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_10c[28];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = a1->f0x19b14_32;
    local_12d = a4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (struct s_1409f66d0_33 *)sub_1409f6e20(v2->f0x20_64, v2->f0x28_16, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x19bb2_16;
    *(ptr_u *)&local_10c[12] = v2;
    *(ptr_u *)&local_10c[4] = (void *)a1 + 0x19ba8;
    if (__builtin_expect(!!(v4 < 8), 0)) {
        sub_142a5d330(*(uint64_u *)&local_10c[4], a1->f0x19bb0_16);
    }
    a1->f0x19bb0_16 = 8;
    v5 = *(ptr_u *)&g_149e24db8;
    sub_14047e790(v5, &local_dc, v3->f0x144_32);
    sub_14047e790(v5, &local_e0, v3->f0x290_32);
    v6 = local_dc;
    v7 = local_e0;
    v8 = (v6 >> 16) & 0xff;
    v9 = v6 & 0xff;
    v10 = v6 >> 24;
    v11 = (v6 >> 8) & 0xff;
    a1->f0x19bb8_32 = (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v7 >> 24) - v10), (float)v10)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v7 & 0xff) - v9), (float)v9)) & 0xff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v7 >> 8) & 0xff) - v11), (float)v11)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v7 >> 16) & 0xff) - v8), (float)v8)) & 0xff) << 16);
    sub_14047e790(v5, &local_e4, v3->f0x148_32);
    sub_14047e790(v5, &local_e8, v3->f0x294_32);
    v12 = local_e4;
    v13 = local_e8;
    v14 = (v12 >> 16) & 0xff;
    v15 = v12 & 0xff;
    v16 = v12 >> 24;
    v17 = (v12 >> 8) & 0xff;
    a1->f0x19bbc_32 = (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v13 >> 24) - v16), (float)v16)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v13 & 0xff) - v15), (float)v15)) & 0xff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v13 >> 8) & 0xff) - v17), (float)v17)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v13 >> 16) & 0xff) - v14), (float)v14)) & 0xff) << 16);
    sub_14047e790(v5, &local_ec, v3->f0x14c_32);
    sub_14047e790(v5, &local_f0, v3->f0x298_32);
    v18 = local_ec;
    v19 = local_f0;
    *(ptr_u *)&local_10c[20] = a1;
    v20 = (uint128_t)as_u32(a2);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (v18 >> 16) & 0xff;
    v23 = v18 & 0xff;
    v24 = v18 >> 24;
    v25 = (v18 >> 8) & 0xff;
    a1->f0x19b20_32 = (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v19 >> 24) - v24), (float)v24)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v19 & 0xff) - v23), (float)v23)) & 0xff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v19 >> 8) & 0xff) - v25), (float)v25)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v19 >> 16) & 0xff) - v22), (float)v22)) & 0xff) << 16);
    v26 = 0;
    v27 = 0;
    do {
        v28 = v26;
        v29 = 10;
        do {
            v30 = (void *)v3 + v28;
            sub_14047e790(v5, &local_12c, *(uint32_u *)(v30 + 4));
            sub_14047e790(v5, local_10c, *(uint32_u *)(v30 + 336));
            v31 = *(uint32_u *)local_10c;
            v32 = local_12c;
            v33 = insert128(insert128((uint128_t)v32, v32 >> 8, 32, 32), v32 >> 16, 64, 32) & u128(0xff, 0xff000000ff);
            v34 = v_sitof32x4(v33);
            v35 = v_sitof32x4(v_sub32x4(insert128(insert128((uint128_t)v31, v31 >> 8, 32, 32), v31 >> 16, 64, 32) & u128(0xff, 0xff000000ff), v33));
            *(uint128_t *)local_128 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v21, v_shuffle32x4(v35, v35, 0, 1, 6, 4), v_shuffle32x4(v34, v34, 0, 1, 6, 4))) & u128(0xff000000ff, 0xff000000ff)));
            sub_140a2e3c0(local_128);
            if (__builtin_expect(!!(local_12d != 0), 0)) {
                *(float_u *)&local_128[4] = 0.4f * *(float_u *)&local_128[4];
            }
            *(float_u *)&local_128[8] = f32_fma(a3, -0.6f, 1.0f) * *(float_u *)&local_128[8];
            sub_140ad3510(local_128);
            v36 = f32_to_i32_trunc(f32_fma(*(float_u *)&local_128[8], 255.0f, 0.5f));
            v37 = f32_to_i32_trunc(f32_fma(*(float_u *)&local_128[4], 255.0f, 0.5f));
            v38 = f32_to_i32_trunc(f32_fma(*(float_u *)local_128, 255.0f, 0.5f));
            v39 = v36 > 254 ? 255 : v36;
            v40 = v37 > 254 ? 255 : v37;
            v41 = v38 > 254 ? 255 : v38;
            *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_10c[4] + v28) = (uint32_t)(((~(v39 >> 31) & v39) << 16) | (((~(v40 >> 31) & v40) << 8) | (~(v41 >> 31) & v41))) | 0xff000000;
            v28 = v28 + 4;
            v29 = v29 - 1;
        } while (v29 != 0);
        v26 = v26 + 40;
        v27 = v27 + 1;
    } while (v27 != 8);
    v42 = *(ptr_u *)&local_10c[12];
    v43 = *(ptr_u *)&local_10c[20];
    v44 = sub_1409f6df0(v42->f0x10_64, v42->f0x18_16, *(uint32_u *)(v43 + 0x19b10));
    v45 = 0;
    do {
        v46 = v45 << 2;
        v47 = (void *)(v44 + v46);
        sub_14047e790(v5, local_128, *(uint32_u *)(v47 + 20));
        sub_14047e790(v5, &local_12c, *(uint32_u *)(v47 + 60));
        v48 = *(uint32_u *)local_128;
        v49 = local_12c;
        v50 = v48 >> 24;
        v51 = v48 & 0xff;
        v52 = v_lshrv32x4(v_shuffle32x4((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v53 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v21, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v52)), v_sitof32x4(v52))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        *(uint32_u *)(v43 + v46 + 0x19b80) = (uint32_t)(v53 >> 32) | ((uint32_t)v53 | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v49 >> 24) - v50), (float)v50)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v49 & 0xff) - v51), (float)v51)) & 0xff)));
        v45 = v45 + 1;
    } while (v45 != 10);
    return;
}

void *sub_1409f6df0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 100;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 100;
            v1 = v1 - 100;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_1409f6e20(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 668;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 668;
            v1 = v1 - 668;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}
