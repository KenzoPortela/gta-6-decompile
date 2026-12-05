#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c92d40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140063c30.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140090b80.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/14010a630.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140151a80.h"
#include "unsorted/140165f30.h"
#include "unsorted/14025f410.h"
#include "unsorted/140266500.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404a4ea0.h"
#include "unsorted/140554af0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140676490.h"
#include "unsorted/140830720.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140975ae0.h"
#include "unsorted/140c943a0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1414af520.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/1419d00d0.h"
#include "unsorted/141a1fec0.h"
#include "unsorted/141f7f5b0.h"
#include "unsorted/143774330.h"
#include "unsorted/143774340.h"
#include "unsorted/1437745c0.h"
#include "unsorted/143833250.h"
#include "unsorted/143d390a0.h"
#include "unsorted/143d391d0.h"
#include "unsorted/144456140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e68450.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebf770.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14506f090.h"
#include "unsorted/1452151f0.h"
#include "unsorted/145289d30.h"
#include "unsorted/1453d0230.h"
#include "unsorted/1454ada80.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455cea70.h"
#include "unsorted/1455ceaa0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145dafe10.h"

uint64_t sub_140c92d40(void *a1, uint64_t a2, uint32_t a3, struct class_1465448b0 *a4)
{
    struct s_140c92d40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140c92d40_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 22) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 352) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2c0));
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
                a4 = ((struct class_1465448b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465448b0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2c0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 22) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140c92e70(struct s_140c92e70_0 *a1, uint64_t a2, struct s_140c92e70_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    class_1465448b0__vf1_off1(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_140c92ec0(struct s_140c92ec0_0 *a1, uint64_t a2)
{
    struct s_140c92ec0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c92ec0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 199) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1584)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2c0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465448b0 *class_1465448b0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465448b0_vtbl *)((void *)&g_1465448b0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 255;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0xbf80000000000000;
    this->f0x2c_32 = 0;
    this->f0x30_8 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x34_64 = 0;
    this->f0x3b_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xffffffff;
    this->f0x80_32 = 0xffffffff;
    this->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0x3f800000;
    this->f0xc8_64 = 0;
    this->f0xd5_8 = this->f0xd5_8 & 0xf0;
    this->f0xd6_8 = 0;
    this->f0xd8_64 = 0;
    this->f0xac_32 = 0;
    this->f0xa4_64 = 0;
    return this;
}

void class_1465448b0__vf1_off1(struct s_140c93010_0 *a1)
{
    void *v1, *v2, *v3, *v5;
    struct s_140c93010_36 *v4;
    uint64_t v6;
    uint8_t local_50[56];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint16_u *)(((char *)(v1)) + 150) & 0xf) == 5) {
        *(uint16_u *)(((char *)(v1)) + 136) = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 60));
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_40();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)(((char *)(v1)) + 156), ((struct s_144e68240_1 *)(local_50))) != 0) {
        a1->f0x10_8 = a1->f0x10_8 | 0x10;
    }
    sub_140c931e0(a1);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 250) == 5), 0)) {
        sub_140c943a0(((struct s_1400016d0_33 *)(v1)), 1);
    }
    v2 = ((char *)(v1)) + 52;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    VCALL(v1, 63)(v1, 3);
    v3 = ((char *)(v1)) + 53;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v4 == NULL || v4->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        sub_140c938b0(a1->f0x8_64);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 5028;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        sub_140c938b0(a1->f0x8_64);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
    }
    sub_140c937a0(a1, __noarg, __noarg);
    sub_140966510(a1, 0);
    sub_140c932c0(a1);
    sub_140c93660(a1);
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_40()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x343f3c34;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 102;
    return this;
}

void sub_140c931e0(struct s_140c931e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 136;
        *(uint16_u *)v2 = f32_to_i64_trunc((float)(int32_t)(uint32_t)*(uint16_u *)v2 * 0.5f);
        a1->f0x10_32 = v1 & 0xffffffbf;
    }
    return;
}

int32_t class_1461f7650::vf63(uint8_t a2)
{
    uint32_t v1, v3;
    struct s_140c93220_32 *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (uint32_t)a2 & 1;
    if (v1 != 0) {
        if ((uint8_t)((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(1) == 0) {
            return 0;
        }
    }
    if ((a2 & 2) == 0) {
        return v1;
    }
    if ((uint8_t)((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(2) == 0) {
        return 0;
    }
    v2 = (struct s_140c93220_32 *)sub_144e2a2d0(this->f0x9c_32);
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v2->f0x30_64 != 0) {
        return v3;
    }
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_141f7f5b0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_40 = (uint64_t)this;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)));
    return v3;
}

void sub_140c932c0(struct s_140c932c0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3, v5;
    struct s_140c932c0_32 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_48);
    local_38 = v_fadd32x4(local_48, u128(0x40800000, 0x0));
    v2 = sub_1454ada80(((struct s_140025f40_2 *)(&local_38)), 0);
    v3 = a1->f0xd5_8 & 0xf7;
    a1->f0xd5_8 = (uint8_t)((uint32_t)v2 << 3) | v3;
    v4 = (struct s_140c932c0_32 *)sub_144f855e0(*(uint32_u *)(v1 + 156));
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v5 = (v4->f0x1e0_8 == 12) << 3;
    } else {
        v5 = 0;
    }
    a1->f0xd5_8 = v5 | v3;
    return;
}

struct s_140c93370_0 *sub_140c93370(struct s_140c93370_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f8000003f800000;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 188) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xe0_64 = 0x41f000003f800000;
    a1->f0xe8_32 = 0x41200000;
    a1->f0xec_16 = 257;
    a1->f0xee_8 = 1;
    a1->f0x100_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x104_64 = 0x7f7fffffff7fffff;
    a1->f0x10c_32 = 0x7f7fffff;
    a1->f0x110_16 = 0;
    a1->f0x113_32 = 0;
    a1->f0x117_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = 0;
    a1->f0x127_32 = 0;
    return a1;
}

void sub_140c93460(struct s_140c93460_0 *a1)
{
    uint16_t v1, v4, v7;
    uint64_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v3;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 + 1;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3) - 16);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 - 1;
            if (v2 < 2) break;
        }
    }
    v4 = a1->f0x18_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 + 1;
        for (;;) {
            v6 = *(uint64_u *)(a1->f0x10_64 + (v5 << 3) - 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v5 = v5 - 1;
            if (v5 < 2) break;
        }
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = (uint64_t)v7 + 1;
        for (;;) {
            v9 = *(uint64_u *)(a1->f0x20_64 + (v8 << 3) - 16);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v8 = v8 - 1;
            if (v8 < 2) break;
        }
    }
    v10 = a1->f0x20_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v12 = a1->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x34_32 = 0;
    v13 = a1->f0x38_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    if (a1->f0x2a_16 != 0) {
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v15 = a1->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v16 = a1->f0x0_64;
        if (v16 != 0) {
            sub_144d9c130(v16); return;
        }
    }
    return;
}

void sub_140c93660(struct s_140c93660_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    struct s_14506f5b0_0 *v4;

    v1 = a1->f0x8_64;
    v2 = *(ptr_u *)((v1 & 0xfffffffffffffff0) + 40);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0xd6_8 != 0) {
        return;
    }
    v3 = sub_140c93730();
    if (__builtin_expect(!!(0.001 > (double)as_f32((uint32_t)v3)), 1)) {
        return;
    }
    v4 = (struct s_14506f5b0_0 *)sub_144f56f90(v2);
    if (v4 == NULL) {
        return;
    }
    if (!(as_f32((uint32_t)v3) > 0.0f)) {
        v3 = 0;
    } else if ((uint8_t)sub_14506f950(v1, a1->f0xd5_8) != 0) {
        v3 = 0;
    }
    sub_14506f6b0(((struct s_1400aee10_36 *)(a1)), v3);
    sub_14506f5b0(v4, v3); return;
}

uint128_t sub_140c93730(void)
{
    uint128_t v1, v3;
    float v2;

    if ((uint8_t)sub_14506f590() != 0) {
        v1 = 0x3f800000;
    } else {
        v2 = *(float_u *)&g_14ab46204;
        if (v2 > as_f32((uint32_t)sub_14506f660())) {
            v1 = 0x3f800000;
        } else {
            v3 = sub_1452155b0();
            v1 = ~(uint128_t)(uint32_t)-(int32_t)!(*(float_u *)&g_14876f920 <= as_f32((uint32_t)v3)) & 0x3f800000;
        }
    }
    return v1;
}

void sub_140c937a0(struct s_140c937a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_140c937a0_32 *v4;
    struct s_140c937a0_33 *v5;
    uint8_t local_88[104];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)(v1 + 40) != 0) {
        sub_1404a4ea0(((struct s_140330020_0 *)(sub_141a1fec0(*(uint32_u *)(v1 + 156)))));
        a3 = __clobbered_r8;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140c937a0_32 *)sub_1419b8010(v3);
    v5 = (struct s_140c937a0_33 *)sub_144e9dbe0(v3);
    if (v5 == NULL) {
        sub_140676490(a1->f0x8_64);
        return;
    }
    if (v4->f0x6_8 == 1 && (a1->f0x10_8 & 0x10) != 0) {
        sub_1419b8030(v5, 8, (a3 & 0xffffffffffffff00) | 3, 1);
    }
    if (v4->f0x5_8 == 1) {
        if ((uint8_t)sub_1412c5350(((struct s_14006bfa0_0 *)(*(uint64_u *)(v1 + 32))), *(uint32_u *)v2) != 0) {
            *(uint128_u *)&local_88[80] = 0;
            *(uint64_u *)&local_88[96] = 0;
            sub_14006be10(v5, ((void *)(&g_1466cea00)), 8, 1, 0, 0, ((uint64_t)(local_88)));
        }
    }
    if (v4->f0x4_8 == 1) {
        v5->f0x61_8 = v5->f0x61_8 | 2;
    }
    if (v4->f0x0_32 != 0) {
        sub_1419b8910(v5, v4);
    }
    if (v4->f0x24_32 != 0) {
        sub_1419b82b0(v5, ((struct s_140072420_39 *)(((char *)((void *)v4)) + 32)));
    }
    sub_140676490(a1->f0x8_64);
    return;
}

void sub_140c938b0(uint64_t a1)
{
    void *v1, *v2, *v18, *v45, *v48, *v66, *v72, *v80, *v85, *v104, *v109, *v111, *v116;
    uint32_t v3, v11, v16, v26, v30, v38, v40, v51, v57, v78, v100, v108;
    struct s_140c938b0_32 *v4;
    struct s_140c938b0_33 *v5;
    struct s_140c938b0_35 *v6;
    uint8_t v7, v44, v73, v74;
    uint64_t v8, v10, v12, v13, v14, v15, v17, v20, v21, v22, v25, v27, v28, v29, v31, v32, v33, v34,
        v37, v39, v41, v42, v46, v50, v52, v53, v54, v55, v56, v58, v62, v63, v75, v79, v90, v91, v92,
        v93, v94, v103, v110;
    int16_t v9, v23, v24, v35, v36, v43, v49, v84, v87, v114, v115, v117;
    int16_t v19, v60, v77, v96, v97, v98, v105;
    struct s_140c938b0_37 *v47;
    struct s_140c938b0_38 *v59;
    struct s_140c938b0_40 *v61;
    bool v64;
    struct s_1414afa00_0 *v65;
    struct s_1400746e0_0 *v67;
    struct s_140c938b0_42 *v68;
    struct s_140c938b0_43 *v69;
    struct s_140c938b0_44 *v70;
    struct s_140c938b0_45 *v71;
    struct s_140c938b0_41 *v76, *v95;
    struct s_140c938b0_48 *v81;
    struct s_140c938b0_49 *v82, *v86, *v88, *v89;
    struct s_140c938b0_50 *v83;
    int64_t v99, v106;
    struct s_140c938b0_52 *v101;
    struct s_140c938b0_53 *v102;
    struct s_1400746e0_0 *v107;
    struct s_140c938b0_55 *v112;
    struct s_140c938b0_56 *v113;
    uint8_t local_70[6];
    uint8_t local_64[12];
    uint8_t local_58[24];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140c938b0_32 *)sub_144e25990(v3);
    v5 = (struct s_140c938b0_33 *)v4->f0x18_64;
    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if ((uint8_t)sub_1453d0230(v3) == 0) {
        v7 = 0;
    } else {
        v7 = (*(uint8_t *)(((char *)(sub_144eb34d0(v3))) + 16) & 2) >> 1;
    }
    v8 = sub_144e2a3b0(v3);
    if ((uint8_t)VCALL(v1, 125)(v1, (uint32_t)v8)   != 0) {
        if (__builtin_expect(!!((v4->f0x10_8 & 1) != 0), 1)) {
            v9 = *(uint16_u *)(v5->f0x1a8_64 + 54);
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v5, 129)(v5, (uint32_t)v10)   != 0xffff) break;
                    v11 = (uint32_t)v10 + 1;
                    if (v9 == (uint16_t)v11) goto L_140c93bf4;
                    v10 = v11;
                }
            }
            if ((uint16_t)v10 < v9) {
                for (;;) {
                    v12 = (uint32_t)v10;
                    v13 = VCALL(v5, 129)(v5, v12);
                    v14 = sub_1455ceaa0(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v13) & (v7 == 0 ? (uint64_t)0x1000002600000 : 0x1000002610000);
                    v15 = VCALL(v5, 129)(v5, v12);
                    sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v15, v14);
                    do {
                        v16 = v10 + 1;
                        if ((uint16_t)v16 >= v9) goto L_140c93bf4;
                        v17 = VCALL(v5, 129)(v5, v16);
                        v10 = (uint32_t)v10 + 1;
                    } while ((uint16_t)v17 == 0xffff);
                }
            }
        L_140c93bf4:
            v18 = ((char *)(v1)) + 32;
            v19 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v18 + 248) + 4);
            if (v19 == -1) {
                if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) >= 6) goto L_b75;
            } else {
                v20 = sub_144e25cf0(v5, (uint32_t)v19);
                if ((uint16_t)v20 == 0xffff) {
                    if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) > 5) goto L_b75;
                } else {
                    v21 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v5->f0x170_64)), (uint16_t)v20) << 2;
                    v22 = (int64_t)(int16_t)v20 * 112 + *(uint64_u *)(v5->f0x1a8_64 + 32);
                    v23 = *(uint16_u *)(v22 + ((int64_t)*(int32_u *)(g_1466c7130 + v21) << 1) + 26);
                    v24 = *(uint16_u *)(v22 + ((int64_t)*(int32_u *)(g_146161460 + v21) << 1) + 26);
                    if (v23 >= v24) {
                        v25 = v23;
                    } else {
                        v25 = v23;
                        for (;;) {
                            if ((uint16_t)VCALL(v5, 129)(v5, (uint32_t)v25)   != 0xffff) break;
                            v26 = (uint32_t)v25 + 1;
                            if (v24 == (uint16_t)v26) goto L_b60;
                            v25 = v26;
                        }
                    }
                    if ((uint16_t)v25 < v24) {
                        for (;;) {
                            v27 = (uint32_t)v25;
                            v28 = VCALL(v5, 129)(v5, v27);
                            sub_1455cea70(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v28, 256);
                            v29 = VCALL(v5, 129)(v5, v27, 256);
                            sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v29, (uint64_t)((uint32_t)(v7 ^ 1) << 16) + 0x2005b23f40);
                            do {
                                v30 = v25 + 1;
                                if ((uint16_t)v30 >= v24) goto L_b60;
                                v31 = VCALL(v5, 129)(v5, v30);
                                v25 = (uint32_t)v25 + 1;
                            } while ((uint16_t)v31 == 0xffff);
                        }
                    }
                L_b60:
                    if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) >= 6) goto L_b75;
                }
                v32 = sub_144e25cf0(v5, (uint32_t)v19);
                if (__builtin_expect(!!((uint16_t)v32 != 0xffff), 0)) {
                    v33 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v5->f0x170_64)), (uint16_t)v32) << 2;
                    v34 = (int64_t)(int16_t)v32 * 112 + *(uint64_u *)(v5->f0x1a8_64 + 32);
                    v35 = *(uint16_u *)(v34 + ((int64_t)*(int32_u *)(g_1466c7130 + v33) << 1) + 26);
                    v36 = *(uint16_u *)(v34 + ((int64_t)*(int32_u *)(g_146161460 + v33) << 1) + 26);
                    if (v35 >= v36) {
                        v37 = v35;
                    } else {
                        v37 = v35;
                        for (;;) {
                            if ((uint16_t)VCALL(v5, 129)(v5, (uint32_t)v37)   != 0xffff) break;
                            v38 = (uint32_t)v37 + 1;
                            if (v36 == (uint16_t)v38) goto L_b74;
                            v37 = v38;
                        }
                    }
                    if ((uint16_t)v37 < v36) {
                        for (;;) {
                            v39 = VCALL(v5, 129)(v5, (uint32_t)v37);
                            sub_144456140(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v39, 0x2000001e00);
                            do {
                                v40 = v37 + 1;
                                if ((uint16_t)v40 >= v36) goto L_b74;
                                v41 = VCALL(v5, 129)(v5, v40);
                                v37 = (uint32_t)v37 + 1;
                            } while ((uint16_t)v41 == 0xffff);
                        }
                    }
                }
            }
        L_b74:
            sub_143d390a0(v5, (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)v18 + 248));
            sub_143d390a0(v5, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v18 + 248) + 190));
            v42 = sub_14010a630(v5, 0x216993ea);
            sub_143d390a0(v5, (uint32_t)v42);
            goto L_b75;
        }
    }
    v43 = v6->f0x9a_16;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v45 = (void *)v6->f0x70_64;
        v46 = 1;
        v44 = 1;
        for (;;) {
            v47 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v45)) + (v46 << 3) - 8)));
            if (v47 != NULL && v47->f0x10_8 == 5) break;
            v44 = v46 < v43;
            if (v46 == v43) break;
            v46 = v46 + 1;
        }
    }
    if (__builtin_expect(!!(v6->f0x88_64 != 0), 1)) {
        VCALL(v1, 55)(v1);
        v48 = ((char *)(v1)) + 32;
        if (*(uint64_u *)(*(uint64_u *)v48 + 1056) != 0) {
            v49 = *(uint16_u *)(v5->f0x1a8_64 + 54);
            if (v49 == 0) {
                v50 = 0;
            } else {
                v50 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v5, 129)(v5, (uint32_t)v50)   != 0xffff) break;
                    v51 = (uint32_t)v50 + 1;
                    if (v49 == (uint16_t)v51) goto L_b27;
                    v50 = v51;
                }
            }
            if ((uint16_t)v50 < v49) {
                for (;;) {
                    v52 = (uint32_t)v50;
                    v53 = sub_143774330(((void *)(*(uint64_u *)(*(uint64_u *)v48 + 1056))), (uint16_t)v50);
                    v54 = VCALL(v5, 129)(v5, v52);
                    sub_1455cea70(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v54, v53);
                    v55 = sub_143774340(((void *)(*(uint64_u *)(*(uint64_u *)v48 + 1056))), (uint16_t)v50);
                    v56 = VCALL(v5, 129)(v5, v52, v53);
                    sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v56, v55);
                    do {
                        v57 = v50 + 1;
                        if ((uint16_t)v57 >= v49) goto L_b27;
                        v58 = VCALL(v5, 129)(v5, v57);
                        v50 = (uint32_t)v50 + 1;
                    } while ((uint16_t)v58 == 0xffff);
                }
            }
        }
    L_b27:
        v59 = ((struct s_140c938b0_38 *)(*(ptr_u *)v48));
        if ((v44 & 1) != 0) {
            v60 = *(uint16_u *)*(uint64_u *)v59->f0xf8_64;
            if (v60 != -1) {
                sub_144e25cf0(v5, (uint32_t)v60);
                v59 = ((struct s_140c938b0_38 *)(*(ptr_u *)v48));
            }
        }
        v61 = (struct s_140c938b0_40 *)v59->f0xf8_64;
        if (v61->f0x845_8 != 0) {
            v62 = 0;
            do {
                v63 = sub_140554af0(v5, *(uint16_u *)(((char *)((void *)v61)) + (v62 << 1) + 2176));
                if ((uint16_t)v63 != 0xffff) {
                    sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), (uint16_t)v63, 0);
                    sub_1437745c0(v6, (uint16_t)v63);
                }
                v61 = (struct s_140c938b0_40 *)v59->f0xf8_64;
                v62 = v62 + 1;
            } while (v62 < v61->f0x845_8);
            v59 = ((struct s_140c938b0_38 *)(*(ptr_u *)v48));
        }
        if ((uint8_t)sub_144e68450(((struct class_1463e5de0 *)(v59))) != 0) {
            v64 = (uint32_t)sub_144ebf770(*(uint32_u *)v2, 1) == 0;
            sub_1419d0370(((struct s_1400016d0_33 *)(v1)), v64);
        }
        v65 = (struct s_1414afa00_0 *)sub_144f1bf10(*(uint32_u *)v2);
        if (v65 != NULL) {
            sub_1414afa00(v65, ((struct s_1414afa00_1 *)(v1)));
        }
    }
L_b75:
    *(ptr_u *)local_58 = v1;
    *(ptr_u *)&local_58[8] = v5;
    *(ptr_u *)&local_58[16] = v6;
    v66 = ((char *)(v1)) + 32;
    sub_143d391d0(((struct s_143d391d0_0 *)(local_58)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + 974));
    v67 = (struct s_1400746e0_0 *)sub_144e25940(((struct s_140007c20_0 *)(v5->f0x170_64)), v5->f0x1a0_64);
    if (v67 != NULL) {
        *(uint32_u *)local_70 = 0xffffffff;
        v68 = (struct s_140c938b0_42 *)sub_140266500(v67, 0x5a323121);
        if (v68 != NULL) {
            sub_1400746e0(v67, v68->f0x1c_32, local_70);
            sub_143d391d0(((struct s_143d391d0_0 *)(local_58)), *(uint32_u *)local_70);
        }
        v69 = (struct s_140c938b0_43 *)sub_140266500(v67, 0x70e8de62);
        if (v69 != NULL) {
            sub_1400746e0(v67, v69->f0x1c_32, local_70);
            sub_143d391d0(((struct s_143d391d0_0 *)(local_58)), *(uint32_u *)local_70);
        }
    }
    v70 = (struct s_140c938b0_44 *)sub_144fe37f0(*(uint32_u *)v2);
    v71 = (struct s_140c938b0_45 *)sub_145289d30((uint32_t)*(int16_u *)(*(uint64_u *)v66 + 968));
    if (__builtin_expect(!!(*(uint32_u *)(v70->f0x58_64 + 8) != v71->f0x8_32), 0)) {
        ((void (*)(FD_ANYARGS))sub_145dafe10)(v5, ((char *)((void *)v70)) + 16, 1,   &v71);
    }
    v72 = ((char *)(v1)) + 250;
    v73 = *(uint8_t *)v72;
    v74 = v73;
    if (v73 <= 6) {
        if (v6->f0x88_64 != 0) {
            v75 = 0;
            do {
                v76 = ((struct s_140c938b0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v66 + 248)));
                v77 = *(uint16_u *)(((char *)((void *)v76)) + (v75 << 1) + 362);
                if (v77 == -1) goto continue_b95;
                sub_144e25ab0(v5, ((struct s_1402c5990_0 *)(local_70)), (uint32_t)v77);
                v78 = *(uint32_u *)local_70;
                v76 = ((struct s_140c938b0_41 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                v79 = (uint32_t)(uint16_t)v78 << 4;
                v80 = ((char *)((void *)v76)) + v79;
                if (*(uint16_u *)(((char *)(v80)) + 8) != (uint16_t)(v78 >> 16)) goto continue_b95;
                v81 = ((struct s_140c938b0_48 *)(*(ptr_u *)v80));
                if (v81 == NULL) goto continue_b95;
                v82 = (struct s_140c938b0_49 *)v81->f0x8_64;
                v83 = (struct s_140c938b0_50 *)v82->f0x20_64;
                if (v83 == NULL) goto continue_b95;
                if (__builtin_expect(!!(v83->f0x10_8 == 6), 0)) {
                    v84 = *(uint16_u *)&local_70[4];
                    if (v84 != 0xfffe) {
                        v76 = (struct s_140c938b0_41 *)sub_1403dc2f0(v81, v84);
                        if ((uint16_t)(uint64_t)v76 == 0xffff || (uint16_t)(uint64_t)v76 >= v83->f0x9a_16) goto continue_b95;
                        v76 = (struct s_140c938b0_41 *)(uint64_t)(uint16_t)(uint64_t)v76;
                        if (*(uint64_u *)(v83->f0x70_64 + ((uint64_t)v76 << 3)) == 0) goto continue_b95;
                        v82 = (struct s_140c938b0_49 *)((__clobbered_rdx & 0xffffffffffff0000) | 0xffff);
                        v76 = ((struct s_140c938b0_41 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                        if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v76)) + v79 + 8) != (uint16_t)(v78 >> 16)), 1)) {
                            ((void (*)(FD_ANYARGS))sub_1454b6460)(v5->f0x8_64, v82, 0x1002017ff3fe0,   &v76);
                            goto continue_b95;
                        }
                    } else {
                        v82 = (struct s_140c938b0_49 *)(uint64_t)v84;
                    }
                }
                v85 = *(ptr_u *)(((char *)((void *)v76)) + v79);
                if (v85 == NULL) {
                    v86 = (struct s_140c938b0_49 *)(((uint64_t)v82 & 0xffffffffffff0000) | 0xffff);
                    ((void (*)(FD_ANYARGS))sub_1454b6460)(v5->f0x8_64, v86, 0x1002017ff3fe0,   &v76);
                } else {
                    v87 = *(uint16_u *)&local_70[4];
                    if (v87 == 0xfffe) {
                        v88 = (struct s_140c938b0_49 *)(((uint64_t)v82 & 0xffffffffffff0000) | 0xfffe);
                        ((void (*)(FD_ANYARGS))sub_1454b6460)(v5->f0x8_64, v88, 0x1002017ff3fe0,   &v76);
                    } else {
                        v89 = (struct s_140c938b0_49 *)(uint64_t)(uint32_t)sub_1403dc2f0(v85, v87);
                        ((void (*)(FD_ANYARGS))sub_1454b6460)(v5->f0x8_64, v89, 0x1002017ff3fe0,   &v76);
                    }
                }
            continue_b95:
                v75 = v75 + 1;
            } while (v75 != 20);
            v74 = *(uint8_t *)v72;
        }
        if (v74 == 4) {
            v90 = sub_144e25cf0(v5, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + 1242));
            if ((int16_t)v90 >= 1) {
                sub_1405d44b0(((struct s_1405d44b0_0 *)(v5)), (uint16_t)v90);
            }
            v91 = sub_144e25cf0(v5, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + 1244));
            if ((int16_t)v91 >= 1) {
                sub_1405d44b0(((struct s_1405d44b0_0 *)(v5)), (uint16_t)v91);
            }
            v92 = sub_144e25cf0(v5, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + 1246));
            if ((int16_t)v92 >= 1) {
                sub_1405d44b0(((struct s_1405d44b0_0 *)(v5)), (uint16_t)v92);
            }
            v93 = sub_144e25cf0(v5, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + 1248));
            if ((int16_t)v93 >= 1) {
                sub_1405d44b0(((struct s_1405d44b0_0 *)(v5)), (uint16_t)v93);
            }
            v94 = sub_144e25cf0(v5, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + 476));
            sub_1405d44b0(((struct s_1405d44b0_0 *)(v5)), (uint16_t)v94);
            v74 = *(uint8_t *)v72;
        }
    }
    if ((uint8_t)(v74 - 12) > 2) {
        return;
    }
    v95 = ((struct s_140c938b0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v66 + 248)));
    v96 = v95->f0x4c8_16;
    if (v96 >= 0) {
        sub_143837b60(v5, (uint32_t)v96, 0x2000001800);
        v95 = ((struct s_140c938b0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v66 + 248)));
    }
    v97 = v95->f0x4b2_16;
    if (v97 >= 0) {
        sub_143837b60(v5, (uint32_t)v97, 0);
        v95 = ((struct s_140c938b0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v66 + 248)));
    }
    v98 = v95->f0x4b4_16;
    if (v98 < 0) {
        v99 = (uint32_t)v98;
    } else {
        sub_143837b60(v5, (uint32_t)v98, 0);
        v99 = __clobbered_rdx;
    }
    if (*(uint8_t *)v72 != 14) {
        return;
    }
    v100 = *(uint32_u *)v2;
    *(uint64_u *)&local_64[4] = 0x1002017ff3fc0;
    v101 = (struct s_140c938b0_52 *)sub_144e2a320(v100);
    if (v101 != NULL) {
        v102 = (struct s_140c938b0_53 *)sub_140830a90(v101->f0x3c_32);
        if (v102 == NULL) {
            v99 = __clobbered_rdx;
        } else {
            v99 = v102->f0x14_32 == 7 ? (uint64_t)0x1002017ff3fe0 : 0x1002017ff3fc0;
            *(uint64_u *)&local_64[4] = v99;
        }
    }
    v103 = 0;
    v104 = (void *)&g_1492e11d0;
    do {
        v105 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v66 + 248) + (v103 << 1) + 60);
        v106 = (uint32_t)v105;
        *(uint32_u *)local_64 = v105;
        if (v105 == -1) {
            v107 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1, v99, v106);
            sub_1400746e0(v107, *(uint32_u *)v104, local_64);
            v106 = *(uint32_u *)local_64;
            v99 = __clobbered_rdx;
        }
        if ((uint32_t)v106 == -1) goto continue_b137;
        sub_144e25ab0(v5, ((struct s_1402c5990_0 *)(local_70)), v106);
        v108 = *(uint32_u *)local_70;
        v109 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v110 = (uint32_t)(uint16_t)v108 << 4;
        v111 = ((char *)(v109)) + v110;
        if (*(uint16_u *)(((char *)(v111)) + 8) != (uint16_t)(v108 >> 16)) {
            v99 = __clobbered_rdx;
            goto continue_b137;
        }
        v112 = ((struct s_140007210_32 *)(*(ptr_u *)v111));
        if (v112 == NULL) {
            v99 = __clobbered_rdx;
            goto continue_b137;
        }
        v99 = v112->f0x8_64;
        v113 = ((struct s_140039400_35 *)(*(ptr_u *)(v99 + 32)));
        if (v113 == NULL) goto continue_b137;
        if (__builtin_expect(!!(v113->f0x10_8 == 6), 0)) {
            v114 = *(uint16_u *)&local_70[4];
            if (v114 != 0xfffe) {
                v115 = (uint16_t)sub_1403dc2f0(v112, v114);
                if (v115 == 0xffff || v115 >= v113->f0x9a_16) {
                    v99 = __clobbered_rdx;
                    goto continue_b137;
                }
                if (*(uint64_u *)(v113->f0x70_64 + ((uint64_t)v115 << 3)) == 0) {
                    v99 = __clobbered_rdx;
                    goto continue_b137;
                }
                v99 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
                v109 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                if (*(uint16_u *)(((char *)(v109)) + v110 + 8) != (uint16_t)(v108 >> 16)) {
                    sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), v99, *(uint64_u *)&local_64[4]);
                    goto continue_b137;
                }
            } else {
                v99 = v114;
            }
        }
        v116 = *(ptr_u *)(((char *)(v109)) + v110);
        if (v116 == NULL) {
            v99 = ((uint64_t)v99 & 0xffffffffffff0000) | 0xffff;
            sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), v99, *(uint64_u *)&local_64[4]);
        } else {
            v117 = *(uint16_u *)&local_70[4];
            if (v117 == 0xfffe) {
                v99 = ((uint64_t)v99 & 0xffffffffffff0000) | 0xfffe;
                sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), v99, *(uint64_u *)&local_64[4]);
            } else {
                v99 = (uint32_t)sub_1403dc2f0(v116, v117);
                sub_1454b6460(((struct s_140038650_32 *)(v5->f0x8_64)), v99, *(uint64_u *)&local_64[4]);
            }
        }
    continue_b137:
        v103 = v103 + 1;
        v104 = ((char *)(v104)) + 4;
    } while (v103 != 22);
    return;
}
