#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a42a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7ddb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/system/system_1425ca260.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e2b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e3670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14554bee0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

void sub_1459a42a0(void *a1, struct s_1459a42a0_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    struct class_1461ffe40 *v3;

    v1 = *(uint64_u *)a1 + 8;
    if (*(uint64_u *)v1 != 0) {
        return;
    }
    v2 = a2->f0x88_32;
    if (v2 - 2 > 1) {
        if (v2 != 1) {
            *(uint8_t *)(*(uint64_u *)a1 + 17) = 1;
            return;
        }
        v3 = (struct class_1461ffe40 *)sub_144f97130(544);
        if (v3 != NULL) {
            ((struct class_146520fd0 *)((struct class_146520fd0 *)v3))->ctor_2();
            goto L_b4;
        }
    } else {
        v3 = (struct class_1461ffe40 *)sub_144f97130(640);
        if (v3 != NULL) {
            ((struct class_1461ffe40 *)(v3))->ctor();
            goto L_b4;
        }
    }
    *(uint64_u *)v1 = 0;
    *(uint8_t *)(*(uint64_u *)a1 + 17) = 1;
    return;
L_b4:
    *(ptr_u *)v1 = v3;
    v3->vt->vf4(v3, a2);
    *(uint8_t *)(*(uint64_u *)a1 + 17) = 1;
    return;
}

struct class_1461ffe40 *class_1461ffe40::ctor()
{
    struct class_1461ffe40 *self = this;
    ((struct class_1465210e0 *)((struct class_1465210e0 *)self))->ctor();
    self->vt = ((struct class_1461ffe40_vtbl *)((void *)&g_1461ffe40));
    *(uint64_u *)(((char *)((void *)self)) + 304) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 312) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 320) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 328) = 0xff7fffffff7fffff;
    *(uint128_t *)&self->f0x160_64 = 0;
    self->f0x180_32 = 0x3fffff;
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0xff7fffffff7fffff;
    self->f0x1b8_8 = (self->f0x1b8_8 & 0xfc) + 1;
    self->f0x1b0_64 = 0x2ffffffffffff;
    self->f0x1c0_32 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&self->f0x1e8_64))->ctor_2();
    self->f0x1e8_64 = (uint64_t)&g_1461e0360;
    self->f0x220_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0xfffffff003fffff;
    *(uint64_u *)(((char *)((void *)self)) + 560) = 0x3fffff0fffffff;
    self->f0x258_64 = 0;
    self->f0x260_32 = 0;
    self->f0x268_64 = 0;
    self->f0x270_32 = 0;
    self->f0x170_8 = 0;
    self->f0x172_8 = 0;
    self->f0x248_64 = 0;
    self->f0x250_64 = 0xffffffffffffffff;
    self->f0x18_64 = 0;
    self->f0x238_64 = 0;
    self->f0x240_32 = 0;
    self->f0x1e2_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x278_8 = 1;
    self->f0x171_8 = 0;
    self->f0x160_64 = 0;
    self->f0x150_64 = 0;
    self->f0x279_8 = 0;
    self->f0x158_32 = 0;
    return self;
}

struct class_1465210e0 *class_1465210e0::ctor()
{
    uint16_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    this->vt = ((struct class_1465210e0_vtbl *)((void *)&g_1465210e0));
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 8)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x20_32 = 0;
    this->f0x3f_8 = 0;
    this->f0x40_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)), 0, 0);
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_16 = 256;
    this->f0xba_8 = 2;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    sub_144daa2b0(((char *)((void *)this)) + 256);
    v1 = *(uint16_u *)&g_1491ac9f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1491ac9e8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        do {
            if (*(uint64_u *)v3 != (uint64_t)this) goto continue_1459a458a;
            if ((uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 3) == 0) break;
            this->vt->vf1(this);
            return this;
        continue_1459a458a:
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_1491ac9f8), 0)) {
        sub_1459a46d0((uint64_t)v1 + 16, v1);
        v5 = *(uint16_u *)&g_1491ac9f0;
    } else {
        v5 = v1;
    }
    v6 = *(ptr_u *)&g_1491ac9e8;
    *(uint16_u *)&g_1491ac9f0 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = this;
    this->vt->vf1(this);
    return this;
}

uint64_t class_1465210e0::vf1()
{
    uint64_t v1;

    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x12c_8 = this->f0x12c_8 & 0xf8;
    v1 = this->sub_1459a4640(0.0);
    this->f0x128_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    return v1;
}

uint64_t class_1465210e0::sub_1459a4640(uint128_t a2)
{
    uint128_t xmm0;
    int64_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4, v5;
    uint64_t local_18;

    v1 = this->f0xfc_32;
    v2 = this->f0x12c_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    v4 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(xmm0, as_u32(f32_min_x86((float)v1 * 1.5f, as_f32((uint32_t)a2))), 0, 32)));
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v5 = this->f0x120_f32;
        if (v5 != v4) {
            this->f0x120_f32 = v4;
            this->f0x12c_8 = v2 | 2;
            QueryPerformanceCounter(&local_18);
            v3 = local_18;
            this->f0x100_64 = v3;
        }
    } else {
        this->f0x124_32 = as_u32(v4);
        this->f0x120_f32 = v4;
    }
    return v3;
}

void sub_1459a46d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1491ac9e8;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1491ac9f8 = a1;
    *(ptr_u *)&g_1491ac9e8 = v2;
    return;
}

void class_1461ffe40::vf4(struct s_1459a4730_1 *a2)
{
    uint64_t v1, v2, v6;
    float v3;
    uint32_t v4;
    struct s_14047eb00_1 *v5;
    uint8_t local_128[256];

    if (a2 != NULL) {
        this->vt->vf1(this);
        this->f0x128_32 = a2->f0x88_32;
        v1 = a2->f0x28_64;
        this->f0x20_32 = a2->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1),   &v2);
        this->f0x1c0_32 = v2;
        this->f0xf0_64 = a2->f0x50_64;
        this->f0xfc_32 = a2->f0x58_32;
        *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        this->f0x172_8 = a2->f0x98_8;
        this->f0x173_8 = a2->f0x9a_8;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)));
        sub_14554bee0(((struct s_140123730_33 *)(((char *)((void *)this)) + 88)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 104)));
        sub_1459a4930(((struct s_140123730_33 *)(((char *)((void *)this)) + 104)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 120)));
        this->f0x171_8 = a2->f0x99_8;
        this->f0x160_64 = a2->f0x90_64;
        v3 = a2->f0x5c_f32;
        ((struct class_1465210e0 *)(this))->sub_1459a4640(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v3)));
        this->f0x12c_8 = this->f0x12c_8 | 5;
        v4 = this->f0xfc_32;
        if (this->f0xf4_32 / v4 * (this->f0xf0_32 / v4) > 0xfffe) {
            __trap("bp");
        }
        this->vt->vf30(this);
        this->f0xf8_32 = a2->f0x60_32;
        this->vt->vf5(this);
        *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        v5 = (struct s_14047eb00_1 *)a2->f0x18_64;
        sub_144e4cc20(local_128, ((void *)("%s%s")), (int8_t)a2->f0x27_8 < 0 ? (uint64_t)&a2->f0x18_64 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb), "fallback");
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_128,   &v6);
        this->f0x168_64 = v6;
    }
    return;
}

struct s_1459a4930_0 *sub_1459a4930(struct s_1459a4930_0 *a1, struct s_1459a4930_1 *a2)
{
    uint16_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16), 0)) {
        v1 = a1->f0xa_16;
        if (v1 != 0) {
            sub_141b7ddb0(((void *)(a1->f0x0_64)), v1);
        }
    }
    sub_1459a4980(a1, a2);
    return a1;
}

void sub_1459a4980(struct s_1459a4980_0 *a1, struct s_1459a4980_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v7;
    struct s_14047eb00_1 *v5;
    struct s_14047eb00_0 *v6;

    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = ((uint64_t)(sub_1459a4a70(v2)));
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_14047eb00_1 *)(a2->f0x0_64 + 24);
    v6 = (struct s_14047eb00_0 *)(v4 + 24);
    v7 = (uint64_t)v3 * 56;
    for (;;) {
        *(uint32_u *)(((char *)((void *)v6)) - 8) = *(uint32_u *)(((char *)((void *)v5)) - 8);
        *(uint128_u *)(((char *)((void *)v6)) - 24) = *(uint128_u *)(((char *)((void *)v5)) - 24);
        sub_14047eb00(v6, v5);
        sub_1459a4a20(((struct s_140008d40_0 *)(((char *)((void *)v6)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)v5)) + 16)));
        if (v7 == 56) {
            return;
        }
        v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 56));
        v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 56));
        v7 = v7 - 56;
    }
}

struct s_1459a4a20_0 *sub_1459a4a20(struct s_1459a4a20_0 *a1, struct s_1459a4a20_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1459a4ae0(a1, a2);
    return a1;
}

void *sub_1459a4a70(uint32_t a1)
{
    uint64_t v1;
    struct s_1459a4a70_32 *v2, *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 56;
        v2 = (struct s_1459a4a70_32 *)sub_144d9c140(8, v1);
        v3 = v2;
        for (;;) {
            if (v3 != NULL) {
                v3->f0x0_32 = 0;
                v3->f0x8_64 = 0;
                v3->f0x10_32 = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v3)) + 24)), 0, 0);
                v3->f0x28_64 = 0;
                v3->f0x30_32 = 0;
            }
            if (__builtin_expect(!!(v1 == 56), 1)) {
                return (void *)v2;
            }
            v3 = ((struct s_1425ca260_16 *)(((char *)((void *)v3)) + 56));
            v1 = v1 - 56;
        }
    }
    return NULL;
}

void sub_1459a4ae0(struct s_1459a4ae0_0 *a1, struct s_1459a4ae0_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint32_t)v2 << 4);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v3 << 4;
    v7 = 0;
    for (;;) {
        *(uint128_u *)(v4 + v7) = *(uint128_u *)(((char *)(v5)) + v7);
        v7 = v7 + 16;
        if (v6 == v7) {
            return;
        }
    }
}
