#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f16f90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/script/script_142892710.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639c190 *sub_142f16f90(void)
{
    struct class_14639c190 *v1;

    v1 = (struct class_14639c190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639c190 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f16fc0(uint64_t a1, struct class_14639c190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639c190 *)(a2))->ctor(); return;
}

struct class_14639c190 *class_14639c190::ctor()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639c190_vtbl *)((void *)&g_14639c190));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->f0x14_32 = 0;
    return this;
}

struct class_14639c1c0 *class_14639c190::vf1()
{
    struct class_14639c1c0 *v1;

    if (this->f0x14_32 == 0) {
        this->f0x14_32 = 0xa9ff5de7;
    }
    v1 = (struct class_14639c1c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639c1c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639c190 *class_14639c190::vf4()
{
    struct class_14639c190 *v1;

    v1 = (struct class_14639c190 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor_2(((void *)(this->f0x8_64)));
        v1->vt = ((struct class_14639c190_vtbl *)((void *)&g_14639c190));
        v1->f0x10_64 = this->f0x10_64;
    }
    return v1;
}

struct class_14659e650 *class_14639c190__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61530));
}

struct class_14639c1c0 *class_14639c1c0::ctor(struct class_14639c190 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639c1c0_vtbl *)((void *)&g_14639c1c0));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 0;
    this->f0x1b_32 = 0;
    return this;
}

uint64_t class_14639c1c0::vf1()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    if (*(uint8_t *)(this->f0x10_64 + 16) != 1) {
        v2 = 0;
    } else {
        v2 = this->vt->vf27(this);
    }
    this->f0x1c_8 = v2;
    return v2;
}

struct class_1463a7860 *class_14639c1c0::vf2()
{
    struct class_1463a7860 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v5;
    uint32_t v6, v7;

    v1 = (struct class_1463a7860 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463a7860_vtbl *)((void *)&g_1463a7860));
    }
    v2 = (void *)this->f0x8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 2)(v2);
    }
    v1->f0x8_64 = v3;
    v4 = this->f0x1d_8;
    v6 = this->f0x18_32;
    v5 = this->f0x1e_8;
    v7 = (*(uint8_t *)(this->f0x10_64 + 18) & v4) != 0 ? (uint32_t)v5 : 0;
    v1->f0x10_8 = v6 == 2;
    v1->f0x11_8 = v6 == 1 ? v6 : v7;
    v1->f0x12_8 = v5;
    v1->f0x13_8 = v4;
    return v1;
}

__regs_t class_14639c1c0::vf4(struct s_142f171b0_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return __regs(  rax,   xmm0);
    }
    rax = VCALL(a2, 2)(a2,   &xmm0);
    if ((uint8_t)rax == 0) {
        return __regs(  rax,   xmm0);
    }
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, a2->f0x8_64, a3);
    }
    this->f0x1e_8 = a2->f0x12_8;
    this->f0x1d_8 = a2->f0x13_8;
    if (a2->f0x10_8 != 0) {
        v2 = 2;
    } else {
        v2 = a2->f0x11_8;
    }
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), v2));
}

int8_t class_14639c1c0::vf5()
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1,   &rax);
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0);
    this->f0x1e_8 = 0;
    if (this->f0x1c_8 != 1) {
        v2 = 1;
    } else {
        v3 = this->vt->vf27(this, 0);
        v2 = (uint8_t)v3 ^ 1;
    }
    this->f0x1d_8 = v2;
    return v2;
}

int32_t class_14639c1c0::vf6()
{
    void *v1;
    uint64_t v2, v3, v5, v7;
    struct s_142f17270_32 *v4, *v8;
    uint8_t v6;
    struct s_142f17270_33 *v9;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL || this->f0x18_32 != 0) {
        return 0;
    }
    v2 = VCALL(v1, 6)(v1);
    v3 = (uint32_t)v2;
    if (this->f0x1c_8 != 1) {
        v4 = (struct s_142f17270_32 *)this->f0x10_64;
        if (v4->f0x10_8 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0) {
                sub_140864100(((struct class_1462f1ef0 *)(this)), 2);
                v3 = (v3 & 0xffffffffffffff00) | 1;
                goto L_b18;
            }
            v4 = (struct s_142f17270_32 *)this->f0x10_64;
        }
        if (v4->f0x11_8 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   == 0) {
                sub_140864100(((struct class_1462f1ef0 *)(this)), 1);
            }
        }
    } else {
        v5 = this->vt->vf28(this);
        if (this->f0x1d_8 == 1) {
            if ((uint8_t)v5 == 0) {
                v6 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this);
                v7 = (uint64_t)v6 + 1;
                v3 = v6 | (uint8_t)v2;
            } else {
                if (*(uint8_t *)(this->f0x10_64 + 17) != 1) goto L_b13;
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0) goto L_b13;
                v7 = 1;
            }
            sub_140864100(((struct class_1462f1ef0 *)(this)), v7);
        }
    L_b13:
        this->f0x1d_8 = v5;
    }
L_b18:
    v8 = (struct s_142f17270_32 *)this->f0x10_64;
    if (v8->f0x12_8 == 1) {
        if (this->f0x1e_8 == 0) {
            v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_149df7ae0));
            if ((uint8_t)sub_1402f4220(v9->f0xc_32, ((void *)(v9->f0x10_64)), v8->f0x14_32) != 0) {
                this->f0x1e_8 = 1;
            }
        }
    }
    return v3;
}

void class_14639c1c0::vf12()
{
    void *v1;

    sub_140864100(((struct class_1462f1ef0 *)(this)), 2);
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, 2); return;
}

int8_t class_14639c1c0::sub_142f173c0()
{
    return this->f0x18_32 == 2;
}

uint64_t class_14639c1c0::vf16()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 16)(v1);
}

struct class_14639c1c0 *class_14639c1c0::vf45()
{
    struct class_14639c1c0 *v1;
    uint64_t v2;

    v1 = (struct class_14639c1c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14639c1c0_vtbl *)((void *)&g_14639c1c0));
        v2 = this->f0x17_64;
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x17_64 = v2;
    }
    return v1;
}
