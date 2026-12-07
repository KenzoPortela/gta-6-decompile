#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466d2990 *sub_144adf6d0(void)
{
    struct class_1466d2990 *v1;

    v1 = (struct class_1466d2990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2990_vtbl *)((void *)&g_1466d2990));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}

void sub_144adf710(uint64_t a1, struct class_1466d2990 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)a2))->ctor();
        a2->vt = ((struct class_1466d2990_vtbl *)((void *)&g_1466d2990));
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}

struct class_1466d27e0 *class_1466d27e0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466d27e0_vtbl *)((void *)&g_1466d27e0));
    this->f0x8_32 = 0;
    this->f0xc_32 = (uint32_t)sub_144adfe00();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    this->f0x24_64 = 0xffffffff00000000;
    this->f0x10_8 = this->f0x10_8 | 1;
    return this;
}

struct class_1466d2990 *class_1466d2990::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1466d2990 *class_1466d2990::vf1()
{
    struct class_1466d2990 *v1;
    uint16_t v2, v3, v4;
    void *v5, *v6, *v7, *v10, *v13;
    uint64_t v8, v9, v11, v12;

    v1 = (struct class_1466d2990 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2990_vtbl *)((void *)&g_1466d2990));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    ((struct class_1466d27e0 *)(v1))->sub_144adfd40(((struct class_1466d27e0 *)(this)));
    v2 = this->f0x38_16;
    if (v1->f0x3a_16 >= v2) {
        v3 = v2;
    } else {
        v4 = v1->f0x38_16;
        v5 = (void *)v1->f0x30_64;
        v6 = (void *)sub_144d9c140(8, (uint32_t)v2 << 3);
        memcpy(v6, v5, (uint32_t)v4 << 3);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v1->f0x3a_16 = v2;
        v1->f0x30_64 = (uint64_t)v6;
        v3 = this->f0x38_16;
    }
    if (v3 != 0) {
        v7 = (void *)this->f0x30_64;
        v8 = (uint32_t)v3 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            v11 = VCALL(v10, 1)(v10);
            v13 = (void *)v1->f0x30_64;
            v12 = v1->f0x38_16;
            v9 = v9 + 8;
            v1->f0x38_16 = v12 + 1;
            *(uint64_u *)(((char *)(v13)) + (v12 << 3)) = v11;
        } while (v8 != v9);
    }
    return v1;
}

void class_1466d2990::vf2()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 2)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1466d2990::vf3()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5, v7;
    struct s_144adfa00_32 *v6;

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = 1;
        do {
            v6 = ((struct s_140108a20_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            VCALL(v6, 3)(v6);
            v4 = v4 + 8;
            v7 = v5 & ((v6->f0x10_8 & 2) >> 1);
            v5 = v7;
        } while (v3 != v4);
        if (v7 == 0) {
            return;
        }
    }
    this->f0x10_8 = this->f0x10_8 | 2;
    return;
}

void class_1466d2990::vf4()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 4)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1466d27e0::vf5(uint64_t a2, uint32_t a3)
{
    if (a3 == 1 || (a3 == 0 && (this->f0x14_8 & 1) != 0)) {
        this->f0x10_8 = this->f0x10_8 | 2;
    }
    return;
}

uint64_t class_1466d2990::vf6()
{
    void *v1;

    if (this->f0x38_16 != 0) {
        v1 = *(ptr_u *)this->f0x30_64;
        if (v1 != NULL) {
            return VCALL(v1, 6)(v1);
        }
    }
    return 0;
}

uint64_t class_1466d27e0::vf8(uint32_t a2)
{
    uint32_t v1;
    struct s_144adfaf0_32 *v2;
    int32_t v3;

    if (((int32_t (*)(FD_ANYARGS))this->vt->vf6)(this)   < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_144adfaf0_32 *)this->vt->vf9(this, v1);
        if (v2 != NULL && v2->f0x9c_32 == a2) {
            return (uint64_t)v2;
        }
        v3 = v1 + 1;
        if (v3 < ((int32_t (*)(FD_ANYARGS))this->vt->vf6)(this)) {
            v1 = v3;
        } else {
            break;
        }
    }
    return 0;
}

uint64_t class_1466d2990::vf9()
{
    void *v1;

    if (this->f0x38_16 != 0) {
        v1 = *(ptr_u *)this->f0x30_64;
        if (v1 != NULL) {
            return VCALL(v1, 9)(v1);
        }
    }
    return 0;
}

uint64_t class_1466d2990::vf10()
{
    void *v1;

    if (this->f0x38_16 != 0) {
        v1 = *(ptr_u *)this->f0x30_64;
        if (v1 != NULL) {
            return VCALL(v1, 10)(v1);
        }
    }
    return 0;
}

void class_1466d2990::vf11()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 11)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1466d2990::vf12(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 12)(v5, a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t class_1466d27e0::vf13(uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_144adfc00_32 *v4;
    int32_t v5;

    v1 = this->vt->vf6(this);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = v2;
        v4 = (struct s_144adfc00_32 *)this->vt->vf9(this, v3);
        if (v4 != NULL && v4->f0x9c_32 == a2) break;
        v5 = v2 + 1;
        v1 = this->vt->vf6(this);
        if (__builtin_expect(!!(v5 >= (int32_t)v1), 1)) {
            return v1;
        }
        v2 = v5;
    }
    return this->vt->vf12(this, v3);
}

__regs_t class_1466d27e0::vf15(struct s_140001440_32 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((this->f0x20_8 & 1) == 0) {
        v1 = 0;
    } else {
        rax = ((uint64_t)(sub_145311f50(a2->f0x9c_32)));
        if (rax == 0) {
            v1 = 0;
        } else {
            rax = sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(((void *)(rax))))), &local_38, 0);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v2 = v_fsub32x4(local_38, local_48);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        }
    }
    return __regs(  rax,   v1);
}

struct class_14659e650 *class_1466d2990__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd0890));
}

void class_1466d27e0::sub_144adfd40(struct class_1466d27e0 *a2)
{
    this->f0x8_32 = a2->f0x8_32;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    return;
}

void class_1466d2990::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1466d2990_vtbl *)((void *)&g_1466d2990));
    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    this->f0x38_16 = 0;
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

int32_t sub_144adfe00(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a943bf8;
    v2 = v1 + (v1 == 0);
    *(uint32_u *)&g_14a943bf8 = v2 + 1;
    return v2;
}
