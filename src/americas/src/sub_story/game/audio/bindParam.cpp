#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/bindParam.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d70.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/vfx/vfx_14185a940.h"
#include "americas/src/sub_story/game/task/ai_1419cfdb0.h"
#include "americas/src/sub_story/game/network/network_141f67490.h"
#include "americas/src/sub_story/game/network/network_141f674f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/script/script_1428927d0.h"
#include "americas/src/sub_story/game/stats/stats_142892820.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1455aa1a0.h"
#include "americas/src/sub_story/game/audio/audio_145816450.h"
#include "americas/src/sub_story/game/renderer/renderer_145834150.h"
#include "americas/src/sub_story/game/stats/stats_145ea66e0.h"

struct class_14639bf30 *class_14639bf30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639bf30 *class_14639bf30::vf4()
{
    struct class_14639bf30 *v1;

    v1 = (struct class_14639bf30 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639bf30 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639bf30__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61450));
}

struct class_14639bf30 *class_14639bf30::ctor_2(struct class_14639bf30 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor_2(((void *)(a2->f0x8_64)));
    this->vt = ((struct class_14639bf30_vtbl *)((void *)&g_14639bf30));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    this->f0x10_64 = v2;
    this->f0x18_32 = 0xa8785d86;
    return this;
}

struct class_14639bf60 *class_14639bf60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639bf60 *class_14639bf60::vf45()
{
    struct class_14639bf60 *v1;
    uint64_t v2;

    v1 = (struct class_14639bf60 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14639bf60_vtbl *)((void *)&g_14639bf60));
        v2 = this->f0x15_64;
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x15_64 = v2;
    }
    return v1;
}

uint64_t class_14639bf60__vf68(void)
{
    return (uint64_t)"bindParam";
}

uint64_t class_14639bf60__vf69(void)
{
    return (uint64_t)"Binding";
}

void class_14639bf60::dtor()
{
    void *v1;

    this->vt = ((struct class_14639bf60_vtbl *)((void *)&g_14639bf60));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor(); return;
}

void class_14639bf30::dtor()
{
    void *v1;

    this->vt = ((struct class_14639bf30_vtbl *)((void *)&g_14639bf30));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}

struct class_14639bcf0 *sub_142f17660(void)
{
    struct class_14639bcf0 *v1;

    v1 = (struct class_14639bcf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639bcf0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f17690(uint64_t a1, struct class_14639bcf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639bcf0 *)(a2))->ctor(); return;
}

struct class_14639bcf0 *class_14639bcf0::ctor()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639bcf0_vtbl *)((void *)&g_14639bcf0));
    this->f0x10_8 = 0;
    return this;
}

struct class_14639bd20 *class_14639bcf0::vf1()
{
    struct class_14639bd20 *v1;

    v1 = (struct class_14639bd20 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639bd20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639bcf0 *class_14639bcf0::vf4()
{
    struct class_14639bcf0 *v1;

    v1 = (struct class_14639bcf0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor_2(((void *)(this->f0x8_64)));
        v1->vt = ((struct class_14639bcf0_vtbl *)((void *)&g_14639bcf0));
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}

struct class_14659e650 *class_14639bcf0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61398));
}

struct class_14639bd20 *class_14639bd20::ctor(struct class_14639bcf0 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639bd20_vtbl *)((void *)&g_14639bd20));
    this->f0x10_8 = a2->f0x10_8;
    return this;
}

int8_t class_14639bd20::vf24()
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_20[12];

    this->vt->vf61(this, local_20);
    v1 = *(uint32_u *)&local_20[8];
    v2 = this->vt->vf20(this);
    if ((uint8_t)v2 == 0) {
        v3 = (v1 == 0x49121ec5) | (v1 == 0xc906fc40);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_142f177e0(uint64_t a1, struct class_14639b1c0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14639b1c0 *)(a2))->ctor_2(); return;
    }
    return;
}

struct class_14639b1c0 *class_14639b1c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14639b1c0 *class_14639b1c0::vf4()
{
    struct class_14639b1c0 *v1;

    v1 = (struct class_14639b1c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639b1c0 *)(v1))->ctor(((void *)(this->f0x8_64)));
    }
    return v1;
}

struct class_14639b1c0 *class_14639b1c0::ctor(void *a2)
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor_2(a2);
    this->vt = ((struct class_14639b1c0_vtbl *)((void *)&g_14639b1c0));
    return this;
}

struct class_14639b1f0 *class_14639b1f0::deleting_dtor(uint32_t a2)
{
    sub_142f178e0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639b1f0 *class_14639b1f0::vf45()
{
    struct class_14639b1f0 *v1;

    v1 = (struct class_14639b1f0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14639b1f0_vtbl *)((void *)&g_14639b1f0));
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x18_16 = this->f0x18_16;
    }
    return v1;
}

void sub_142f178e0(struct class_14639b1f0 *a1)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)a1))->dtor(); return;
}

void class_14639b1c0::dtor()
{
    void *v1;

    this->vt = ((struct class_14639b1c0_vtbl *)((void *)&g_14639b1c0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}

void sub_142f17930(uint64_t a1, struct class_14639af80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639af80 *)(a2))->ctor(); return;
}

struct class_14639af80 *class_14639af80::vf4()
{
    struct class_14639af80 *v1;

    v1 = (struct class_14639af80 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor_2(((void *)(this->f0x8_64)));
        v1->vt = ((struct class_14639af80_vtbl *)((void *)&g_14639af80));
        v1->f0x10_16 = this->f0x10_16;
        v1->f0x12_8 = this->f0x12_8;
    }
    return v1;
}

struct class_14639afb0 *class_14639afb0::deleting_dtor(uint32_t a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_14639afb0::vf4(uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = this->sub_1412cfff0();
    v2 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v1;
    }
    return VCALL(v2, 4)(v2, a2, a3);
}

int32_t class_14639afb0::vf6()
{
    uint64_t rsi;
    uint64_t rdx;
    void *v1, *v3, *v7;
    uint64_t v2, v5;
    uint8_t v4;
    uint128_t v6, v8, v9;
    uint8_t local_40[8];

    if (this->f0x14_32 == -1) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
            rdx = __clobbered_rdx;
            v2 = (rsi & 0xffffffffffffff00) | 1;
            goto L_b4;
        }
        rdx = __clobbered_rdx;
    }
    if (this->f0x22_8 != 1) {
        v2 = 0;
    } else {
        v2 = 0;
    L_b4:
        if (this->f0x23_8 == 1) {
            v3 = (void *)this->f0x8_64;
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 15))(v3)   != 0) {
                    rdx = __clobbered_rdx;
                } else {
                    this->f0x22_8 = 0;
                    rdx = __clobbered_rdx;
                    v2 = 0;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1455aa1a0() != 0), 0)) {
        v4 = this->f0x1e_8;
        if (v4 > 4) {
            return v2;
        }
        switch ((uint64_t)v4) {
        case 0:
            if (this->f0x18_32 == 0) {
                v5 = (rdx & 0xffffffffffffff00) | 3;
            } else {
                if ((uint8_t)sub_141f674f0(this->f0x14_32) != 0) {
                    this->f0x21_8 = 1;
                    this->vt->vf14__purecall(this, local_40);
                    ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_40,   &v6);
                    this->f0x10_32 = v6;
                    this->sub_142f17c50(3);
                    v7 = (void *)this->f0x8_64;
                    v2 = ((uint64_t)local_40 & 0xffffffffffffff00) | 1;
                    if (v7 == NULL) {
                        return v2;
                    }
                    VCALL(v7, 12)(v7, 3);
                    return v2;
                }
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            }
            break;
        case 1:
            if (__builtin_expect(!!((uint8_t)v2 == 0 && this->f0x22_8 != 1), 1)) {
                return 0;
            }
            this->f0x22_8 = 0;
            this->vt->vf13__purecall(this, local_40);
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_40,   &v8);
            if (!(as_f32((uint32_t)v8) > this->f0x10_f32)) {
                return v2;
            }
            this->vt->vf14__purecall(this, local_40);
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_40,   &v9);
            if ((uint8_t)sub_14220c390(this->f0x14_32, v8, v9, this->f0x1c_16) == 0) {
                this->f0x22_8 = 1;
                v2 = 0;
            } else {
                this->f0x10_32 = v8;
            }
            if (__builtin_expect(!!((uint32_t)sub_145ea66e0(this->f0x14_32) != 100), 1)) {
                return v2;
            }
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
            break;
        case 2:
            if (this->f0x20_8 == 1) {
                if ((uint8_t)sub_141f674f0(this->f0x14_32) == 0) {
                    return v2;
                }
            }
            this->sub_142f17c50(3);
            return (v2 & 0xffffffffffffff00) | 1;
        case 3: case 4:
            this->f0x22_8 = 0;
            return v2;
        default:
            __unreachable();
        }
        this->sub_142f17c50(v5);
        return v2;
    }
    this->f0x22_8 = this->f0x22_8 | (uint8_t)v2;
    return 0;
}

int32_t class_14639afb0::vf10(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, a2);
    }
    this->f0x18_32 = a2;
    v2 = sub_141f67490(a2);
    this->f0x14_32 = v2;
    return v2;
}

__regs_t class_14639afb0::vf12()
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 12)(v1,   &xmm0,   &rax);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147efcca8 != 1), 0)) {
        return __tailcall(this->sub_142f17c50(3));
    }
    this->f0x1f_8 = 1;
    return __regs(  rax,   xmm0);
}

int8_t class_14639afb0::vf31()
{
    return this->f0x1f_8;
}

void class_14639afb0::sub_142f17c50(uint8_t a2)
{
    this->f0x1e_8 = a2;
    return;
}

struct class_14639ad10 *sub_142f17c60(void)
{
    struct class_14639ad10 *v1;

    v1 = (struct class_14639ad10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14639ad10 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f17c90(uint64_t a1, struct class_14639ad10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639ad10 *)(a2))->ctor(); return;
}

struct class_14639ad10 *class_14639ad10::ctor()
{
    this->vt = ((struct class_14639ad10_vtbl *)((void *)&g_14639ad10));
    this->f0x8_32 = 0x3f733333;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    ((struct class_14639bf30 *)((struct class_14639bf30 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_14639ad10 *class_14639ad10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14639ad40 *class_14639ad10::vf1()
{
    uint64_t v1, v2;
    struct class_14639ad40 *v3;

    this->f0x38_32 = 0x15acff75;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        this->f0x28_64 = v1;
    }
    v2 = this->f0x18_64;
    if (v2 != 0) {
        this->f0x30_64 = v2;
    }
    v3 = (struct class_14639ad40 *)sub_144f97130(56);
    if (v3 != NULL) {
        ((struct class_14639ad40 *)(v3))->ctor(this);
    }
    return v3;
}

int32_t class_14639ad10::vf3(uint64_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_10;

    local_10 = a2;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_10,   &v2);
    this->f0x8_32 = v2;
    return v1;
}

struct class_14639ad10 *class_14639ad10::vf4()
{
    struct class_14639ad10 *v1;

    v1 = (struct class_14639ad10 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639ad10 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639ad10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61198));
}

struct class_14639ad10 *class_14639ad10::ctor_2(struct class_14639ad10 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    this->vt = ((struct class_14639ad10_vtbl *)((void *)&g_14639ad10));
    this->f0x8_32 = 0x3f733333;
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    this->f0x10_64 = v2;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    this->f0x18_64 = v4;
    ((struct class_14639bf30 *)((struct class_14639bf30 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_14639ad40 *class_14639ad40::ctor(struct class_14639ad10 *a2)
{
    uint32_t v1;

    ((struct class_14639bf60 *)((struct class_14639bf60 *)this))->ctor(((struct class_14639bf30 *)(((char *)((void *)a2)) + 32)));
    this->vt = ((struct class_14639ad40_vtbl *)((void *)&g_14639ad40));
    this->f0x20_8 = 0;
    v1 = a2->f0x8_32;
    this->f0x24_64 = 0x200000000;
    this->f0x30_32 = 2;
    this->f0x2c_32 = v1;
    return this;
}

struct class_14639ad40 *class_14639ad40::deleting_dtor(uint32_t a2)
{
    sub_142f181a0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463a7800 *class_14639ad40::vf2()
{
    void *v1, *v2, *v4;
    uint16_t v3;
    uint64_t v5, v6, v8, v9, v10;
    struct class_1463a7800 *v7;

    v1 = (void *)sub_144d9c140(8, 16);
    v2 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        *(uint64_u *)v1 = VCALL(v2, 2)(v2);
        v3 = 1;
    }
    v4 = (void *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = VCALL(v4, 2)(v4);
        v6 = v3;
        *(uint64_u *)(((char *)(v1)) + (v6 << 3)) = v5;
        v3 = v6 + 1;
    }
    v7 = (struct class_1463a7800 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->vt = ((struct class_1463a7800_vtbl *)((void *)&g_1463a7800));
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        if (v3 != 0) {
            v7->f0x10_16 = v3;
            v7->f0x12_16 = v3;
            v8 = (uint32_t)v3 << 3;
            v9 = sub_144d9c140(8, v8);
            v7->f0x8_64 = v9;
            v10 = 0;
            do {
                *(uint64_u *)(v9 + v10) = *(uint64_u *)(((char *)(v1)) + v10);
                v10 = v10 + 8;
            } while (v8 != v10);
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return v7;
}

void class_14639ad40::vf4(struct s_142f17f70_1 *a2, uint32_t a3)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = (struct s_144d9f880_0 *)VCALL(a2, 11)(a2);
        if ((uint8_t)sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146a75dc0))) != 0) {
            this->f0x24_32 = 0;
            if (a2->f0x10_16 == 2) {
                v2 = (void *)this->f0x8_64;
                v3 = a3;
                VCALL(v2, 4)(v2, *(uint64_u *)a2->f0x8_64, v3);
                v4 = (void *)this->f0x10_64;
                VCALL(v4, 4)(v4, *(uint64_u *)(a2->f0x8_64 + 8), v3);
                v5 = (void *)this->f0x8_64;
                VCALL(v5, 58)(v5);
                this->vt->vf6__purecall(this); return;
            }
        }
    }
    return;
}

uint64_t class_14639ad40::vf5()
{
    this->f0x20_8 = 0;
    this->f0x24_32 = 0;
    return ((uint64_t)(((struct class_14639b880 *)((struct class_14639b880 *)this))->vf5()));
}

int8_t class_14639ad40::vf6()
{
    void *v1, *v2, *v3, *v5;
    uint128_t v4, v6;
    uint8_t local_30[8];

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x10_64 == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 0) {
        v2 = (void *)this->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 0) {
            return 0;
        }
    }
    v3 = (void *)this->f0x10_64;
    VCALL(v3, 13)(v3, local_30);
    ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_30,   &v4);
    if (!(1.1920929e-7f > as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v5 = (void *)this->f0x8_64;
        VCALL(v5, 13)(v5, local_30);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_30,   &v6);
        sub_14112e6c0(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), as_f32((uint32_t)v6) / as_f32((uint32_t)v4));
    } else {
        this->f0x24_32 = 0;
    }
    return 1;
}

uint64_t class_14639ad40::vf7()
{
    uint64_t rax;
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (this->f0x10_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, this)   != 0) {
            v3 = (void *)this->f0x10_64;
            return VCALL(v3, 7)(v3);
        }
        v2 = 0;
    }
    return v2;
}

void *class_14639ad40::vf13(void *a2)
{
    *(uint64_u *)a2 = this->f0x24_64;
    return a2;
}

int8_t class_14639ad40::vf16()
{
    return sub_144f26020(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), ((struct s_1400947e0_0 *)(((char *)((void *)this)) + 44)));
}

struct s_1400947e0_0 *class_14639ad40::vf17(uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return (struct s_1409e4820_0 *)sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), ((struct s_1400947e0_0 *)(&local_8)));
}

struct class_14639ad40 *class_14639ad40::vf45()
{
    struct class_14639ad40 *v1;
    uint64_t v2;

    v1 = (struct class_14639ad40 *)sub_144f97130(56);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v2 = this->f0x15_64;
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x15_64 = v2;
        v1->vt = ((struct class_14639ad40_vtbl *)((void *)&g_14639ad40));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = *(uint128_u *)(((char *)((void *)this)) + 32);
        v1->f0x30_32 = this->f0x30_32;
    }
    return v1;
}

void sub_142f181a0(struct class_14639ad40 *a1)
{
    ((struct class_14639bf60 *)((struct class_14639bf60 *)a1))->dtor(); return;
}

void class_14639ad10::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14639ad10_vtbl *)((void *)&g_14639ad10));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    ((struct class_14639bf30 *)((struct class_14639bf30 *)((uint64_t)this + 32)))->dtor(); return;
}
