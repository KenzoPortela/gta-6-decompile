#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ec100.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141485010.h"
#include "unsorted/144a253e0.h"
#include "unsorted/145014060.h"
#include "unsorted/1450a0aa0.h"
#include "unsorted/1451c3d90.h"
#include "unsorted/1451cd970.h"
#include "unsorted/1451cd980.h"
#include "unsorted/14548f140.h"
#include "unsorted/1400773e0.h"

void class_1465be180::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if ((uint32_t)this->vt->vf2(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_1406ec1b0(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void sub_1406ec1b0(struct class_1465be180 *a1)
{
    uint32_t v1, v2;
    void *v3;

    if ((uint32_t)sub_1451cd970(a1) == 2) {
        return;
    }
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)sub_1450a0aa0();
        if (__builtin_expect(!!((uint8_t)sub_1450a0ab0(v3, *(uint32_u *)(a1->f0x48_64 + 100), ((char *)((void *)a1)) + 160, ((char *)((void *)a1)) + 176) == 0), 0)) {
            ((struct class_1465be180 *)(a1))->vf9();
        } else {
            sub_1406ec230(a1);
        }
        v2 = a1->f0x30_32;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 74, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

uint128_t sub_1406ec230(struct class_1465be180 *a1)
{
    float v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[8];

    sub_1406ec330(a1);
    ((struct class_146641800 *)((struct class_146641800 *)(a1->f0x48_64 + 16)))->vf3(local_28);
    sub_1406ec390(a1, &local_2c, &local_30, *(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    v1 = as_f32(local_30);
    return sub_1406ec2a0(a1, f32_min_x86(as_f32(local_2c), v1), v1);
}

uint128_t sub_1406ec2a0(struct class_1465be180 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;

    v1 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a2, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v1;
    return v1;
}

void *class_146641800::vf3(void *a2)
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_14014c010)(this->f0x30_32,   &v1);
    sub_1406ec2f0(this, a2, v1);
    return a2;
}

uint128_t sub_1406ec2f0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    local_28 = *(uint128_t *)(((char *)(a1)) + 64);
    local_18 = v1;
    return sub_1451c3fd0(a2, a3, &local_18, &local_28);
}

void sub_1406ec330(struct class_1465be180 *a1)
{
    uint32_t local_c;

    local_c = 0;
    if (__builtin_expect(!!(*(float_u *)(a1->f0x48_64 + 104) > 0.0f), 0)) {
        if ((uint8_t)sub_144a253e0(&local_c) != 0) {
            a1->f0xb8_f32 = f32_max_x86(a1->f0xb8_f32, *(float_u *)(a1->f0x48_64 + 104) + as_f32(local_c));
        }
    }
    return;
}

float sub_1406ec390(struct class_1465be180 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a5;
    sub_1406ec4b0(a1, &local_5c, &local_60);
    v2 = local_60;
    v3 = sub_1406ec450(a4, v2);
    v4 = sub_1406ec450(v1, v2);
    v5 = as_f32(local_5c);
    *(float_u *)a2 = f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v4)) + v5;
    *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v4)) + v5;
    *(float_u *)a2 = f32_max_x86(*(float_u *)a2, 0.01f);
    v6 = f32_max_x86(*(float_u *)a3, 0.01f);
    *(float_u *)a3 = v6;
    return v6;
}

uint128_t sub_1406ec450(float a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(tanf(f32_min_x86(f32_fma(a1, -0.8950048f, 0.4475024f), 1.5707964f))));
    return insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), 0, 32) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v1), 0, 32);
}

float sub_1406ec4b0(struct class_1465be180 *a1, void *a2, void *a3)
{
    float v1;

    *(uint32_u *)a2 = (uint32_t)sub_1406ec4f0(a1);
    v1 = a1->f0xb8_f32 - a1->f0xa8_f32;
    *(float_u *)a3 = v1;
    return v1;
}

float sub_1406ec4f0(struct class_1465be180 *a1)
{
    float v1;
    uint128_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 96) == 1), 0)) {
        v1 = a1->f0xa4_f32;
        return f32_max_x86(a1->f0xb4_f32, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1));
    }
    v2 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), *(uint128_u *)(((char *)((void *)a1)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
}

void class_1465be180::vf9()
{
    sub_1406ec580(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1406ec580(struct class_1465be180 *a1)
{
    struct s_1406ec580_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x30_32 != 0), 0)) {
        return;
    }
    a1->f0x30_32 = 1;
    v1 = (struct s_1406ec580_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 32);
    if (v2 == 0) {
        v2 = a1->f0x98_64;
    }
    if (v2 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141485010();
        v1 = (struct s_1406ec580_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96); return;
}
