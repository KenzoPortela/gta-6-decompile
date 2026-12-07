#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_1443a49a0.h"
#include "americas/src/sub_story/game/system/system_1443c6e10.h"
#include "americas/src/sub_story/game/system/system_1443c6ed0.h"
#include "americas/src/sub_story/game/system/system_1443c70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_144ec4dc0_0 *sub_144ec4dc0(struct s_144ec4dc0_0 *a1)
{
    sub_144ec4e40(((char *)((void *)a1)) + 48);
    sub_144ec4e40(((char *)((void *)a1)) + 56);
    sub_144ec4e40(((char *)((void *)a1)) + 64);
    sub_144ec4e40(((char *)((void *)a1)) + 72);
    if (__builtin_expect(!!(a1->f0x60_32 == -1), 0)) {
        a1->f0x60_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x64_32 == -1), 0)) {
        a1->f0x64_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x68_32 == -1), 0)) {
        a1->f0x68_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x6c_32 == -1), 0)) {
        a1->f0x6c_32 = 0;
    }
    return a1;
}

void sub_144ec4e40(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3, *v7;
    struct s_144ec4f80_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_144ec4f80_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140038110_0 *)(*(ptr_u *)a1));
    }
    v7 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
    if (v6 != NULL) {
        sub_144ec4f80(v6, v7); return;
    }
    return;
}

struct s_144ec4f80_0 *sub_144ec4f80(struct s_144ec4f80_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_144da62a0(a2, a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144ec4fd0(((void *)(a1->f0x0_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}

void sub_144ec4fd0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465f6d80 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1465f6d80 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1465f6d80 *)(*(ptr_u *)a1));
    }
    sub_144ec5100(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_144ec5100(struct class_1465f6d80 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465f6d80 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1465f6d80 *class_1465f6d80::ctor(void *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465f6d80_vtbl *)((void *)&g_1465f6d80));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 8);
    if (this->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144ec51a0(((void *)(this->f0x8_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x10_16);
    }
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    if (this->f0x18_64 != 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    }
    if (__builtin_expect(!!(this->f0x28_64 != 0), 0)) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    }
    return this;
}

void sub_144ec51a0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465f6fa0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1465f6fa0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1465f6fa0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    ((struct class_1465f6fa0 *)(v6))->ctor(((void *)(*(uint64_u *)v1))); return;
}

struct class_1465f6fa0 *class_1465f6fa0::ctor(void *a2)
{
    struct class_1465f6fa0 *self = this;
    uint64_t v1;
    void *v2;
    struct class_1461e0360 *v3;
    struct s_1443c6e10_0 *v4;

    self->vt = ((struct class_1465f6fa0_vtbl *)((void *)&g_1465f6fa0));
    sub_144ec5860(((char *)((void *)self)) + 8);
    sub_144ec5730(((char *)((void *)self)) + 16);
    sub_144ec5620(((char *)((void *)self)) + 24);
    self->sub_144ec5e20();
    v1 = self->f0x40_64;
    if (!(v1 == 0 || v1 == 0x544c534d)) {
        sub_144e65220(((char *)((void *)self)) + 64);
        sub_144db8cb0(((char *)((void *)self)) + 56);
        v2 = (void *)self->f0x40_64;
        if (v2 != NULL) {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v2);
            v3 = ((struct class_1461e0360 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                ((struct class_1461e0360 *)(v3))->ctor_2(a2);
            }
        }
        v4 = (struct s_1443c6e10_0 *)self->f0x38_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1443c6e10(v4, a2);
        }
    } else {
        *(uint128_u *)&self->f0x38_64 = 0;
    }
    return self;
}

struct class_1461e0360 *class_1461e0360::ctor_2(void *a2)
{
    struct s_144ec5390_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_14[12];

    ((struct class_1461e0350 *)((struct class_1461e0350 *)this))->ctor(a2);
    this->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    v1 = (struct s_144ec5390_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return this;
    }
    *(uint64_u *)local_14 = 0xffffffff00000000;
    *(uint32_u *)&local_14[8] = 0;
    v2 = (uint32_t)this->f0xc_16 & 0xfff;
    v3 = this->f0x8_32 * v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint32_u *)local_14 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v4 = 0;
    }
    if ((uint32_t)(v4 - 1) * v2 > v3) {
        *(uint32_u *)&local_14[4] = v3 / v2 - (uint32_t)v4;
    }
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    sub_144ec5bb0(((struct class_1461ecda0 *)(this->f0x28_64)), ((struct class_1461e0350 *)(this)), ((struct s_140005a50_0 *)(local_14)));
    return this;
}

struct class_1461e0350 *class_1461e0350::ctor(void *a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct class_1461ecda0 *v4, *v5;
    uint8_t local_38[37];

    ((struct class_1461e0340 *)((struct class_1461e0340 *)this))->ctor(a2);
    this->vt = ((struct class_1461e0350_vtbl *)((void *)&g_1461e0350));
    v1 = this->f0xe_16;
    if (__builtin_expect(!!((uint8_t)sub_144ec5500(v1) != 0), 0)) {
        sub_14048d790(((struct class_1461ecdb0 *)(this)), 1, 1, v1);
    }
    v3 = ((uint32_t)this->f0xc_16 & 0xfff) * this->f0x8_32;
    v2 = this->f0x18_64;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = v2;
    *(uint64_u *)&local_38[24] = v3;
    *(uint32_u *)&local_38[32] = 0;
    *(uint8_t *)&local_38[36] = 0;
    if ((uint8_t)sub_144ec54f0(this, ((struct s_14006dc20_1 *)(local_38))) == 0) {
        __trap("bp");
    }
    v4 = (struct class_1461ecda0 *)this->f0x28_64;
    if (v4 != NULL) {
        ((struct class_1461ecda0 *)(v4))->ctor();
        v5 = (struct class_1461ecda0 *)this->f0x28_64;
        v5->f0x8_64 = (uint64_t)this;
        v5->f0x10_8 = 20;
        v5->f0x12_32 = 0xffffffff;
        v5->f0x16_16 = 0xffff;
    }
    return this;
}

int32_t sub_144ec54f0(struct s_14006dc20_0 *a1, struct s_14006dc20_1 *a2)
{
    return sub_14006dc20(a1, a2);
}

int8_t sub_144ec5500(uint32_t a1)
{
    if (__builtin_expect(!!(((uint8_t)a1 & 0xe0) != 0), 0)) {
        return 1;
    }
    if (((uint8_t)((a1 >> 9) & 1) | (((a1 - 1) & a1) == 0)) == 0) {
        return (a1 & 0xfffffd17) - 3 < 0xfffffffe;
    }
    return 0;
}

void class_1461ecda0::ctor()
{
    if (this != NULL) {
        ((struct class_1461e0498 *)((struct class_1461e0498 *)this))->ctor();
        this->vt = ((struct class_1461ecda0_vtbl *)((void *)&g_1461ecda0));
    }
    return;
}

struct class_1461e0498 *class_1461e0498::ctor()
{
    this->vt = ((struct class_1461e0498_vtbl *)((void *)&g_1461e0498));
    return this;
}

struct class_1461e0340 *class_1461e0340::ctor(void *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint64_t local_28;

    this->vt = ((struct class_1461e0340_vtbl *)((void *)&g_1461e0340));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    sub_144db82a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return this;
    }
    v2 = *(uint64_u *)v1 & 0xfffffffffffffff8;
    local_28 = v2;
    if (v2 != 0) {
        for (;;) {
            sub_144db82a0(((void *)(*(uint64_u *)a2)), &local_28);
            v3 = (void *)local_28;
            *(uint64_u *)v1 = ((uint32_t)*(uint64_u *)v1 & 7) | (uint64_t)v3;
            v4 = *(uint64_u *)v3 & 0xfffffffffffffff8;
            local_28 = v4;
            if (v4 == 0) break;
            v1 = v3;
        }
    }
    return this;
}

void sub_144ec5620(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        }
        sub_144ec5700(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144ec5700(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        *(uint64_u *)a2 = sub_144da62d0(a1, v1) + v1;
    }
    return;
}

void sub_144ec5730(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465f43e8 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct class_1465f43e8 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_1465f43e8 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    ((struct class_1465f43e8 *)(v6))->ctor(((void *)(*(uint64_u *)v1))); return;
}

void sub_144ec5860(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465f6fb0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1465f6fb0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1465f6fb0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    ((struct class_1465f6fb0 *)(v6))->ctor(((void *)(*(uint64_u *)v1))); return;
}

struct class_1465f6fb0 *class_1465f6fb0::ctor(void *a2)
{
    ((struct class_1461e0360 *)((struct class_1461e0360 *)this))->ctor_3(a2);
    this->vt = ((struct class_1465f6fb0_vtbl *)((void *)&g_1465f6fb0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64);
    return this;
}

struct class_1461e0360 *class_1461e0360::ctor_3(void *a2)
{
    struct s_144ec59e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    ((struct class_1461e0350 *)((struct class_1461e0350 *)this))->ctor(a2);
    this->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    v1 = (struct s_144ec59e0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = (uint32_t)this->f0xc_16 & 0xfff;
    v3 = this->f0x8_32 * v2;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint32_t)(v4 - 1) * v2 <= v3), 0)) {
        v5 = 0xffffffff;
    } else {
        v5 = v3 / v2 - (uint32_t)v4;
    }
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    sub_144ec5a70(((struct class_1461ecda0 *)(this->f0x28_64)), ((struct class_1461e0350 *)(this)), v4, v5);
    return this;
}

void sub_144ec5a70(struct s_144ec5a70_0 *a1, struct s_144ec5a70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_c0[36];
    uint8_t local_98[64];
    uint8_t local_58[52];

    *(uint64_u *)local_c0 = 0x100000027;
    *(uint32_u *)&local_c0[8] = 5768;
    v1 = (uint32_t)a2->f0x10_16 & 0x2040;
    *(uint64_u *)&local_c0[16] = (v1 == 0 ? v1 : a2->f0x14_32 >> 2) + (a3 >> 2);
    *(uint32_u *)&local_c0[24] = (((uint32_t)a2->f0xc_16 & 0xfff) * a4) >> 2;
    *(uint64_u *)&local_c0[28] = 0x100000000;
    sub_14006de60(local_98);
    v2 = *(uint64_u *)local_98;
    a1->f0x18_64 = v2;
    if (__builtin_expect(!!((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
        sub_140164ee0(a2->f0x20_64, ((uint64_t)(local_c0)), v2);
    } else {
        v3 = ((uint32_t)a2->f0xc_16 & 0xfff) * a2->f0x8_32;
        *(uint32_u *)local_58 = 1;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = (v3 + 15) & 0xfffffff0;
        *(uint64_u *)&local_58[24] = 0x1000100000001;
        *(uint64_u *)&local_58[32] = 0x100000000;
        *(uint64_u *)&local_58[40] = 0x100000000;
        *(uint32_u *)&local_58[48] = 0;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        sub_144ecc890(((struct s_144ecc890_0 *)(local_98)), ((struct s_144ecc890_0 *)(local_c0)));
        *(uint64_u *)&local_98[40] = a2->f0x38_64;
        sub_144ecc800(((uint64_t)(local_58)), ((uint64_t)(local_98)), v2);
    }
    return;
}

void sub_144ec5bb0(struct s_144ec5bb0_0 *a1, struct s_144ec5bb0_1 *a2, struct s_144ec5bb0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v10, v11, v12, v13;
    bool v2;
    uint16_t v7, v9;
    uint64_t v14, v15;
    uint8_t local_c8[36];
    uint8_t local_a0[52];
    uint8_t local_68[64];

    v1 = a3->f0x8_32;
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a2->f0x10_32;
        v4 = (v3 >> 7) & 0x3f;
        if (__builtin_expect(!!(v4 > 45 || !(lshr64(0x308000080000, (uint64_t)v4) & 1)), 0)) {
            v5 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
        } else {
            v5 = v1;
        }
        v6 = v3;
    } else {
        v6 = a2->f0x10_16;
        v5 = (uint32_t)a2->f0xc_16 & 0xfff;
    }
    v7 = v6 & 0x1f80;
    if (__builtin_expect(!!((uint16_t)(v6 & 0x3f40) == 5632), 0)) {
        if (__builtin_expect(!!(v7 != 5760), 0)) {
            *(uint32_u *)local_c8 = v7 != 4992 ? (uint32_t)0 : 39;
            *(uint64_u *)&local_c8[4] = 0x168800000001;
            *(uint64_u *)&local_c8[16] = a3->f0x0_32;
            *(uint32_u *)&local_c8[24] = a3->f0x4_32;
            v8 = 0;
            goto L_b5;
        }
    }
    if (__builtin_expect(!!(v7 != 4992), 0)) {
        v9 = v6 & 0x1f00;
        v10 = v9 != 5632 ? v1 : 0;
        if (!v2 && v9 != 5632) {
            v11 = (v6 >> 7) & 0x3f;
            v10 = (uint16_t)v11 != 45 ? v11 : 0;
        }
    } else {
        v10 = 39;
    }
    v12 = v6 & 0x2040;
    *(uint32_u *)local_c8 = v10;
    *(uint64_u *)&local_c8[4] = 0x168800000001;
    if (v12 == 0) {
        v13 = v12;
    } else {
        v13 = a2->f0x14_32;
    }
    v8 = v7 == 5760 ? v1 : 0;
    *(uint64_u *)&local_c8[16] = v13 / v5 + a3->f0x0_32;
    *(uint32_u *)&local_c8[24] = a3->f0x4_32;
    if (!v2 && v7 == 5760) {
        v8 = (uint32_t)a2->f0xc_16 & 0xfff;
    }
L_b5:
    *(uint32_u *)&local_c8[28] = v8;
    *(uint32_u *)&local_c8[32] = v7 == 4992;
    sub_14006de60(local_68);
    v14 = *(uint64_u *)local_68;
    a1->f0x18_64 = v14;
    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        sub_140164ee0(a2->f0x20_64, ((uint64_t)(local_c8)), v14);
    } else {
        v15 = ((uint32_t)a2->f0xc_16 & 0xfff) * a2->f0x8_32;
        *(uint32_u *)local_a0 = 1;
        *(uint64_u *)&local_a0[8] = 0;
        *(uint64_u *)&local_a0[24] = 0x1000100000001;
        *(uint64_u *)&local_a0[16] = v15;
        *(uint64_u *)&local_a0[32] = 0x100000000;
        *(uint64_u *)&local_a0[40] = 0x100000000;
        *(uint32_u *)&local_a0[48] = 0;
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_144ecc890(((struct s_144ecc890_0 *)(local_68)), ((struct s_144ecc890_0 *)(local_c8)));
        *(uint64_u *)&local_68[40] = a2->f0x38_64;
        sub_144ecc800(((uint64_t)(local_a0)), ((uint64_t)(local_68)), v14);
    }
    return;
}

void class_1465f6fa0::sub_144ec5e20()
{
    struct s_144ec5e20_32 *v1, *v17;
    struct s_144ec5e20_33 *v2;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v36, v42;
    uint64_t v18, v19, v20, v21, v23, v24, v25, v26, v27, v30, v32, v33, v34, v38, v39, v40, v41, v43,
        v44, v45, v46, v47, v48;
    uint8_t v22;
    uint32_t v28, v29, v31, v35, v37;
    uint8_t local_4488[416];
    uint8_t local_42e8[416];
    uint64_t local_4148;
    uint8_t local_4008[320];
    uint8_t local_3ec8[320];
    uint8_t local_3d88[320];
    uint8_t local_3c48[320];
    uint8_t local_3b08[320];
    uint8_t local_39c8[320];
    uint8_t local_3888[320];
    uint8_t local_3748[320];
    uint8_t local_3608[320];
    uint8_t local_34c8[320];
    uint8_t local_3388[320];
    uint8_t local_3248[320];
    uint8_t local_3108[320];
    uint8_t local_2fc8[320];
    uint8_t local_2e88[320];
    uint8_t local_2d48[320];
    uint8_t local_2c08[320];
    uint8_t local_2ac8[320];
    uint8_t local_2988[320];
    uint8_t local_2848[320];
    uint8_t local_2708[320];
    uint8_t local_25c8[320];
    uint8_t local_2488[320];
    uint8_t local_2348[320];
    uint8_t local_2208[320];
    uint8_t local_20c8[320];
    uint8_t local_1f88[320];
    uint8_t local_1e48[320];
    uint8_t local_1d08[320];
    uint8_t local_1bc8[320];
    uint8_t local_1a88[320];
    uint8_t local_1948[320];
    uint8_t local_1808[320];
    uint8_t local_16c8[320];
    uint8_t local_1588[320];
    uint8_t local_1448[320];
    uint8_t local_1308[320];
    uint8_t local_11c8[320];
    uint8_t local_1088[320];
    uint8_t local_f48[320];
    uint8_t local_e08[320];
    uint8_t local_cc8[320];
    uint8_t local_b88[320];
    uint8_t local_a48[320];
    uint8_t local_908[320];
    uint8_t local_7c8[320];
    uint8_t local_688[320];
    uint8_t local_548[320];
    uint8_t local_408[320];
    uint8_t local_2c8[320];
    uint8_t local_188[328];

    __chkstk();
    v1 = (struct s_144ec5e20_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ec5e20_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v2->f0x138_8 & 1) == 0), 0)) {
        local_4148 = (uint64_t)v2;
        this->f0x20_64 = sub_144ec6510(1, &local_4148, 0);
    } else {
        sub_144ec64f0(&local_4148);
        v3 = zext256_64((uint64_t)&local_4148);
        v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
        *(v256_u *)&local_4488[32] = v4;
        *(v256_u *)&local_4488[96] = v_add64x4(v4, *(v256_u *)&g_14617d040);
        sub_144ec64f0(local_4008);
        sub_144ec64f0(local_3ec8);
        sub_144ec64f0(local_3d88);
        sub_144ec64f0(local_3c48);
        *(v256_u *)&local_4488[64] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d060);
        sub_144ec64f0(local_3b08);
        sub_144ec64f0(local_39c8);
        sub_144ec64f0(local_3888);
        sub_144ec64f0(local_3748);
        *(v256_u *)&local_4488[384] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d080);
        sub_144ec64f0(local_3608);
        sub_144ec64f0(local_34c8);
        sub_144ec64f0(local_3388);
        sub_144ec64f0(local_3248);
        *(v256_u *)&local_4488[352] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d0a0);
        sub_144ec64f0(local_3108);
        sub_144ec64f0(local_2fc8);
        sub_144ec64f0(local_2e88);
        sub_144ec64f0(local_2d48);
        *(v256_u *)&local_4488[320] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d0c0);
        sub_144ec64f0(local_2c08);
        sub_144ec64f0(local_2ac8);
        sub_144ec64f0(local_2988);
        sub_144ec64f0(local_2848);
        *(v256_u *)&local_4488[288] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d0e0);
        sub_144ec64f0(local_2708);
        sub_144ec64f0(local_25c8);
        sub_144ec64f0(local_2488);
        sub_144ec64f0(local_2348);
        *(v256_u *)&local_4488[256] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d100);
        sub_144ec64f0(local_2208);
        sub_144ec64f0(local_20c8);
        sub_144ec64f0(local_1f88);
        sub_144ec64f0(local_1e48);
        *(v256_u *)&local_4488[224] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d120);
        sub_144ec64f0(local_1d08);
        sub_144ec64f0(local_1bc8);
        sub_144ec64f0(local_1a88);
        sub_144ec64f0(local_1948);
        *(v256_u *)&local_4488[192] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d140);
        sub_144ec64f0(local_1808);
        sub_144ec64f0(local_16c8);
        sub_144ec64f0(local_1588);
        sub_144ec64f0(local_1448);
        *(v256_u *)&local_4488[160] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d160);
        sub_144ec64f0(local_1308);
        sub_144ec64f0(local_11c8);
        sub_144ec64f0(local_1088);
        sub_144ec64f0(local_f48);
        *(v256_u *)&local_4488[128] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d180);
        sub_144ec64f0(local_e08);
        sub_144ec64f0(local_cc8);
        sub_144ec64f0(local_b88);
        sub_144ec64f0(local_a48);
        *(v256_u *)&local_4488[32] = v_add64x4(*(v256_u *)&local_4488[32], *(v256_u *)&g_14617d1a0);
        sub_144ec64f0(local_908);
        sub_144ec64f0(local_7c8);
        sub_144ec64f0(local_688);
        sub_144ec64f0(local_548);
        sub_144ec64f0(local_408);
        sub_144ec64f0(local_2c8);
        sub_144ec64f0(local_188);
        v5 = *(v256_u *)&local_4488[64];
        v6 = *(v256_u *)&local_4488[96];
        *(ptr_u *)local_42e8 = &local_4148;
        v7 = *(v256_u *)&local_4488[384];
        *(ptr_u *)&local_4488[64] = this;
        *(v256_u *)&local_42e8[8] = v6;
        *(v256_u *)&local_42e8[40] = v5;
        v8 = *(v256_u *)&local_4488[352];
        *(v256_u *)&local_42e8[72] = v7;
        v9 = *(v256_u *)&local_4488[320];
        *(v256_u *)&local_42e8[104] = v8;
        v10 = *(v256_u *)&local_4488[288];
        *(v256_u *)&local_42e8[136] = v9;
        v11 = *(v256_u *)&local_4488[256];
        *(v256_u *)&local_42e8[168] = v10;
        v12 = *(v256_u *)&local_4488[224];
        *(v256_u *)&local_42e8[200] = v11;
        v13 = *(v256_u *)&local_4488[192];
        *(v256_u *)&local_42e8[232] = v12;
        v14 = *(v256_u *)&local_4488[160];
        *(v256_u *)&local_42e8[264] = v13;
        v15 = *(v256_u *)&local_4488[128];
        *(v256_u *)&local_42e8[296] = v14;
        v16 = *(v256_u *)&local_4488[32];
        *(v256_u *)&local_42e8[328] = v15;
        *(v256_u *)&local_42e8[360] = v16;
        *(ptr_u *)&local_42e8[392] = local_408;
        *(ptr_u *)&local_42e8[400] = local_2c8;
        *(ptr_u *)&local_42e8[408] = local_188;
        v17 = (struct s_144ec5e20_32 *)this->f0x8_64;
        *(ptr_u *)&local_4488[96] = v17;
        v18 = 0;
        v19 = 0;
        v20 = 51;
        v21 = (uint64_t)&local_4148;
        do {
            v22 = *(uint8_t *)(v17->f0x40_64 + v18 + 260);
            if (v22 == 0) goto continue_b5;
            *(uint64_u *)&local_4488[32] = v19;
            v23 = (uint32_t)((uint64_t)(uint8_t)v19 * 5) << 6;
            v24 = (uint64_t)local_4488 + v23;
            v25 = v24 + 832;
            v26 = sub_144d9f3c0(v22);
            v27 = v18 + v25 + 260;
            v28 = (uint32_t)v26 >> 3;
            v29 = v28 - ((uint32_t)sub_144d9f3c0(*(uint8_t *)v27) >> 3);
            v30 = v24 + 1144;
            v31 = *(uint32_u *)v30;
            *(uint32_u *)v30 = (v31 & 0xfffffc03) | ((uint32_t)(v31 + ((uint64_t)v29 << 2)) & 0x3fc);
            *(uint8_t *)v27 = v22;
            if ((uint32_t)v18 <= 50) {
                if (v18 > 35) {
                    v32 = v18;
                } else {
                    v33 = v20 & 0xfffffffffffffff0;
                    v34 = v23 + v21;
                    v35 = 51 - v18;
                    v36 = v_shuffle32x8(zext256_32(v29), zext256_32(v29), 0, 0, 0, 0, 0, 0, 0, 0);
                    v37 = v35 & 0xfffffff0;
                    v38 = 0;
                    do {
                        v39 = v34 + (v38 << 2);
                        v40 = v39 + 4;
                        v41 = v39 + 36;
                        v42 = v_add32x8(v36, *(v256_u *)v41);
                        *(v256_u *)v40 = v_add32x8(v36, *(v256_u *)v40);
                        *(v256_u *)v41 = v42;
                        v38 = v38 + 16;
                    } while (v33 != v38);
                    if (v35 == v37) goto L_b15;
                    v32 = v37 + v18;
                }
                v43 = v32 + 1;
                do {
                    v44 = v25 + (v43 << 2);
                    *(uint32_u *)v44 = *(uint32_u *)v44 + v29;
                    v43 = v43 + 1;
                } while (v43 != 52);
            }
        L_b15:
            v17 = ((struct s_144ec5e20_32 *)(*(ptr_u *)&local_4488[96]));
            v45 = *(uint64_u *)&local_4488[32];
            v46 = 0xffffffffffffffcc;
            for (;;) {
                v47 = v25 + v46;
                if (*(uint8_t *)(v47 + 312) != 0) {
                    *(uint8_t *)(v47 + 260) = (uint8_t)(*(uint32_u *)v30 >> 2);
                    if (v46 == -1) break;
                    v46 = v46 + 1;
                } else {
                    if (v46 == -1) break;
                    v46 = v46 + 1;
                }
            }
            v19 = (v45 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v45 + 1);
        continue_b5:
            v18 = v18 + 1;
            v20 = v20 - 1;
            v21 = v21 + 4;
        } while (v18 != 52);
        v48 = sub_144ec6510((uint8_t)v19, local_42e8, 1);
        *(uint64_u *)(*(uint64_u *)&local_4488[64] + 32) = v48;
    }
    return;
}
