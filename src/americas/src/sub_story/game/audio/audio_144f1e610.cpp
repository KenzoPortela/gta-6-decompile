#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140091630.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

void sub_144f1e610(struct s_144f1e610_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    struct s_144f1e610_32 *v2;
    int32_t v3;
    uint32_t v4, v17, v19, v24;
    uint64_t v5, v6, v18, v20, v22;
    double v7, v8, v12, v13, v14, v15, v21, v23, v25;
    struct s_144f1e610_34 *v9;
    uint128_t v10;
    void *v11;
    struct s_144f1e610_33 *v16;
    uint8_t v26;
    uint8_t local_39;

    a1->f0x30_64 = 0;
    v1 = a1->f0x8c_16;
    v2 = (struct s_144f1e610_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 4);
    if (v2 != NULL) {
        v3 = v1 + f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v2->f0x8_64)), 4, a4)) * 1000.0f);
        a4 = __clobbered_xmm3;
    } else {
        v3 = v1;
    }
    v4 = (uint32_t)sub_144ddb760(a1, __noarg, __noarg, a4);
    if (__builtin_expect(!!((uint8_t)sub_144f1e8d0(a1->f0x38_64) != 0), 0)) {
        local_39 = 0;
        v5 = *(uint64_u *)(a1->f0x0_64 + 48);
        if (__builtin_expect(!!(v5 != (uint64_t)class_1465f9850__vf6), 0)) {
            if (v5 != (uint64_t)class_1465f9010__vf6) {
                v6 = ((fn_t)v5)(a1, &local_39);
            } else {
                v6 = class_1465f9010__vf6((struct class_1465f9010 *)a1, &local_39);
            }
        } else {
            v6 = class_1465f9850__vf6((struct class_1465f9850 *)a1, &local_39);
        }
        if (__builtin_expect(!!((uint32_t)v6 == -1), 0)) {
            a1->f0x40_32 = v3 + ((a1->f0xf3_8 & 8) == 0 ? v4 : 0);
            a1->f0x30_64 = 0;
            return;
        }
        v7 = (double)(int32_t)a1->f0x84_32;
        v8 = v7;
        v9 = (struct s_144f1e610_34 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 3);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v9->f0x8_64)), 3, __noarg);
            v8 = (double)as_f32((uint32_t)v10) + v7;
        }
        v11 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!(v11 == NULL || *(uint8_t *)v11 != 12), 1)) {
            v12 = (double)(int32_t)v6 * 1e-5 * v8;
        } else {
            v13 = a1->f0x110_f64;
            v14 = v8 * 0.01 * v13;
            v12 = v14;
            if (local_39 == 1 && v14 > v13) {
                v12 = f64_fma(-v13, f64_round_floor(v14 / v13), v14);
            }
        }
    } else {
        v15 = (double)(int32_t)a1->f0x84_32 * 0.001;
        v12 = v15;
        v16 = (struct s_144f1e610_33 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 3);
        if (v16 != NULL) {
            v12 = v15 + (double)as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v16->f0x8_64)), 3, __noarg));
        }
    }
    v17 = a1->f0x28_32;
    if (v17 == 1) {
        v18 = sub_144f1eaf0(a1, 0);
        if ((int32_t)v18 < 0) {
            sub_144ead250(((struct s_140091650_0 *)(((char *)((void *)a1)) + 32)), 0.0);
        } else {
            sub_140091630(((struct s_140091650_0 *)(((char *)((void *)a1)) + 32)), (uint32_t)v18);
        }
        v19 = a1->f0x28_32;
        if (v19 != 1) {
            v20 = v19;
            v21 = as_f64((uint64_t)sub_144ec2d90((uint32_t)a1->f0x20_64, v20));
        } else {
            v21 = 0.0;
        }
    } else {
        v22 = v17;
        v21 = as_f64((uint64_t)sub_144ec2d90((uint32_t)a1->f0x20_64, v22));
    }
    v23 = (double)v3 * 0.001;
    if (!(v21 >= v23)) {
        v24 = v4 + v3 - f64_to_i32_trunc(v21 * 1000.0);
        v25 = v12;
    } else {
        v24 = v4;
        v25 = v12 - v23 + v21;
    }
    a1->f0x40_32 = v24;
    a1->f0x30_64 = as_u64(v25);
    v26 = a1->f0xf3_32;
    if ((v26 & 0x18) == 0) {
        return;
    }
    if ((v26 & 8) != 0) {
        a1->f0x40_32 = v3;
    }
    if ((v26 & 0x10) == 0) {
        return;
    }
    a1->f0x30_64 = as_u64(v12);
    return;
}

void *sub_144f1e8a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 4);
    while (*(uint32_u *)a2 != a3) {
        if (v2 == 24) {
            return NULL;
        }
        a2 = ((char *)(a2)) + 24;
        v2 = v2 - 24;
    }
    return a2;
}

int8_t sub_144f1e8d0(uint32_t a1)
{
    return (a1 & 0xc) == 4;
}

uint64_t class_1465f7e20::vf13(uint64_t a2, struct s_140017050_2 *a3)
{
    int8_t v1;
    uint8_t v2;
    int64_t v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = this->f0x23d_8;
    v2 = v1;
    if (v1 > -1) {
        v3 = a2;
    } else {
        v4 = this->f0x58_32;
        v5 = sub_144f1e280(this->f0x40_32, v4, (uint32_t)a2);
        if ((uint32_t)v5 == 0) {
            v3 = v4;
        } else {
            sub_144fffa40(this->f0x21c_16, 0x2aec43fb, (uint32_t)v5);
            v2 = this->f0x23d_8;
            v3 = __clobbered_rdx;
        }
    }
    this->f0x23d_8 = v2 & 0x7e;
    v6 = (uint64_t)this->vt->vf14__purecall;
    if (v6 != (uint64_t)class_1465f7e20__vf14) {
        return ((fn_t)v6)(this, (uint32_t)a2, a3);
    }
    return class_1465f7e20__vf14(this, v3, a3);
}

void class_1465f9850::vf13(uint32_t a2, void *a3)
{
    int16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, this->f0x30_64);
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_88 = v5;
                *(v256_u *)&local_88[52] = v6;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return;
}

int32_t class_1465f9010__vf6(struct class_1465f9010 *self, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint32_t local_14;

    v1 = self->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                local_14 = (uint32_t)sub_144f1eab0(((struct class_1465f7e20 *)(((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88)), a2);
                sub_144f1eac0(self->f0x30_64, self->f0xfe_8, &local_14);
                v2 = local_14;
            }
        }
    }
    return v2;
}

int32_t sub_144f1eab0(struct s_144f1eaf0_0 *a1, void *a2)
{
    return sub_144f1eaf0(a1, a2);
}

void sub_144f1eac0(double a1, uint8_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v1 + 1 < 2 || (a2 & 3) == 0), 1)) {
        return;
    }
    *(uint32_u *)a3 = v1 + f64_to_i32_trunc(a1 * 1000.0);
    return;
}

int32_t sub_144f1eaf0(struct s_144f1eaf0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    int32_t v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (__builtin_expect(!!(v1 == (uint64_t)class_1465f7e20__vf6), 0)) {
        v2 = class_1465f7e20__vf6((struct class_1465f7e20 *)a1, a2);
    } else {
        v2 = ((fn_t)v1)(a1);
    }
    if (__builtin_expect(!!((uint32_t)v2 == -1), 0)) {
        v3 = 0xffffffff;
    } else {
        v4 = a1->f0x40_32;
        v5 = f64_to_i32_trunc(a1->f0x30_f64 * 1000.0);
        v3 = (int32_t)v2 <= v5 ? v4 : (uint32_t)(v4 + v2) - v5;
    }
    return v3;
}

int32_t class_1465f7e20__vf6(struct class_1465f7e20 *self, void *a2)
{
    if (a2 != NULL) {
        *(uint8_t *)a2 = (self->f0x23c_8 >> 2) & 1;
    }
    return self->f0x1fc_32;
}

int32_t class_1465f9850__vf6(struct class_1465f9850 *self, void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint32_t local_14;

    v1 = self->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                local_14 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88)), a2);
                sub_144f1eac0(self->f0x30_64, self->f0xfe_8, &local_14);
                return local_14;
            }
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
