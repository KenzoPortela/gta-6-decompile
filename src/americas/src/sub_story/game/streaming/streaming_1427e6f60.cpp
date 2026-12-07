#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427e6f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/network/network_1423c25f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b8390.h"
#include "americas/src/sub_story/game/peds/peds_1457b83a0.h"
#include "americas/src/sub_story/game/control/control_1457e55e0.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ab0.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84f50.h"

struct class_1462ed9f0 *sub_1427e6f60(void)
{
    struct class_1462ed9f0 *v1;

    v1 = (struct class_1462ed9f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1462ed9f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e6f90(uint64_t a1, struct class_1462ed9f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ed9f0 *)(a2))->ctor(); return;
}

uint64_t sub_1427e6fa0(uint64_t a1, struct class_1462f4190 *a2)
{
    return ((struct class_1462f4190 *)(a2))->dtor();
}

uint64_t class_1462f4190::dtor()
{
    void *v1;

    this->vt = ((struct class_1462f4190_vtbl *)((void *)&g_1462f4190));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return ((struct class_1462ed920 *)((struct class_1462ed920 *)this))->dtor();
}

uint64_t class_1462ed920::dtor()
{
    struct class_1462ed920 *self = this;
    void *v1;
    struct s_1427e6ff0_32 *v2, *v3;
    bool v4;
    struct s_1427e6ff0_33 *v5;
    struct s_1427e6ff0_34 *v6;
    struct s_1427e6ff0_35 *v7, *v8;
    struct s_1427e6ff0_36 *v9, *v10;
    struct s_1427e6ff0_37 *v11;

    self->vt = ((struct class_1462ed920_vtbl *)((void *)&g_1462ed920));
    v1 = ((char *)((void *)self)) + 32;
    *(uint128_u *)v1 = 0;
    v2 = (struct s_1427e6ff0_32 *)self->f0x40_64;
    if (v2 == NULL) {
        return ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
    }
    v3 = (struct s_1427e6ff0_32 *)atomic_cas64((uint64_t)&self->f0x40_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if (__builtin_expect(!!((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)), 1)) {
        return ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
    }
    v5 = (struct s_1427e6ff0_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1427e6ff0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1427e6ff0_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1427e6ff0_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        self->f0x30_64 = 0;
        v8 = (struct s_1427e6ff0_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1427e6ff0_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            self->f0x38_64 = 0;
            v10 = (struct s_1427e6ff0_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1427e6ff0_37 *)self->f0x30_64;
            *(ptr_u *)(self->f0x38_64 + 16) = v11;
            v11->f0x18_64 = self->f0x38_64;
            *(uint128_u *)&self->f0x30_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
}

struct class_1462ed920 *class_1462ed920::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462ed920__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e72c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ed920__vf2(uint64_t a1, void *a2)
{
    sub_1427e72c0(a2);
    return a2;
}

uint64_t class_1462ed920::vf10()
{
    return sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), this->f0x48_32, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 32)));
}

uint64_t class_1462ed920::vf19()
{
    return sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), this->f0x48_32, ((struct s_142209460_2 *)(((char *)((void *)this)) + 32)));
}

struct class_14659e650 *class_1462ed920__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469174d8));
}

uint64_t sub_1427e71c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af140 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af130 : 0;
    }
    sub_1455db8cc(&g_1478af140);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af140 == -1) {
        *(uint128_u *)&g_1478af130 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af138 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af130 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af134 = 1;
        atexit(sub_1427e7280);
        sub_1455db934(&g_1478af140);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af130 : 0;
}

void sub_1427e7280(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af134 = 0;
    v1 = *(uint64_u *)&g_1478af138;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af130 = 0;
    *(uint64_u *)&g_1478af138 = 0;
    return;
}

void sub_1427e72c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469174e8;
    return;
}

struct class_1462f4190 *class_1462f4190::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1462f4190_vtbl *)((void *)&g_1462f4190));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1462ed920 *)((struct class_1462ed920 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1462f4190::vf6()
{
    void *v1;

    v1 = (void *)this->f0x50_64;
    return VCALL(v1, 6)(v1);
}

uint64_t class_1462f4190::vf7()
{
    sub_1457b83a0(((struct class_1462f1ef0 *)(this)));
    return sub_1457b8390(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf8()
{
    return sub_1459af8c0(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf9()
{
    return sub_1457e55e0(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf10()
{
    ((struct class_1462ed920 *)((struct class_1462ed920 *)this))->vf10();
    return sub_1457e55f0(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf11()
{
    return sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf12()
{
    uint64_t rdx;

    return sub_14402ed80(((void *)(this->f0x50_64)), rdx);
}

uint64_t class_1462f4190::vf13()
{
    uint64_t rdx;

    return sub_14402edc0(((struct s_14402edc0_0 *)(this->f0x50_64)), rdx);
}

__regs_t class_1462f4190::vf14()
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)this->f0x50_64,   &v1);
    v2 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(this->f0x50_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), local_1c));
        }
    }
    return __regs(  v2,   v1);
}

uint64_t class_1462f4190::vf15()
{
    return sub_1401a1a30(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf16()
{
    return ((struct class_14639b400 *)((struct class_14639b400 *)this->f0x50_64))->sub_1408e8c50();
}

uint64_t class_1462f4190::vf17()
{
    return sub_142a299d0(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf18()
{
    return sub_1405e7a70(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf19()
{
    ((struct class_1462ed920 *)((struct class_1462ed920 *)this))->vf19();
    return sub_14212e360(((void *)(this->f0x50_64)));
}

uint64_t class_1462f4190::vf22()
{
    return sub_1458d6ab0(((struct s_14402edc0_0 *)(this->f0x50_64)), this->f0x10_64);
}

uint64_t class_1462f4190::vf23()
{
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)this->f0x50_64))->vf4();
}

struct class_14659e650 *class_1462f4190__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917560));
}

struct class_1462ed9f0 *class_1462ed9f0::ctor()
{
    ((struct class_1462ed920 *)((struct class_1462ed920 *)this))->ctor();
    this->f0x50_64 = 0;
    this->vt = ((struct class_1462ed9f0_vtbl *)((void *)&g_1462ed9f0));
    return this;
}

struct class_1462ed920 *class_1462ed920::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ed920_vtbl *)((void *)&g_1462ed920));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0xffffffff;
    this->f0x28_64 = 0;
    sub_1427e7650(this, ((char *)((void *)this)) + 40);
    this->f0x20_64 = (uint64_t)this;
    return this;
}

struct class_1462ed9f0 *class_1462ed9f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1462f4190 *)((struct class_1462f4190 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462ed9f0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e75e0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ed920__vf1(((uint64_t)((struct class_1462ed920 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ed9f0__vf2(uint64_t a1, void *a2)
{
    sub_1427e75e0(a2);
    return a2;
}

void *class_1462ed9f0::vf3(void *a2)
{
    class_1462ed920__vf2(((uint64_t)((struct class_1462ed920 *)__noarg)), a2);
    return a2;
}

void sub_1427e75e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917590;
    return;
}

uint64_t sub_1427e75f0(struct s_1427e75f0_0 *a1, struct s_1427e75f0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = VCALL(a2, 1)(a2, &local_24);
    v2 = a1->f0x4c_32;
    if (local_24 == v2) {
        sub_1423c25f0(&local_28);
        if (v2 != local_28) {
            v3 = 0x4bcd2941;
        } else {
            v3 = a2->f0x10_32;
        }
        sub_140864100(((struct class_1462f1ef0 *)(a1)), v3);
    }
    return v1;
}

struct class_1462ed920 *sub_1427e7650(struct class_1462ed920 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1427e75f0;
    return a1;
}

struct class_1462f4190 *sub_1427e7660(void)
{
    struct class_1462f4190 *v1;

    v1 = (struct class_1462f4190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1462ed920 *)((struct class_1462ed920 *)v1))->ctor();
        v1->vt = ((struct class_1462f4190_vtbl *)((void *)&g_1462f4190));
        v1->f0x50_64 = 0;
    }
    return v1;
}

void sub_1427e76a0(uint64_t a1, struct class_1462f4190 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462ed920 *)((struct class_1462ed920 *)a2))->ctor();
        a2->vt = ((struct class_1462f4190_vtbl *)((void *)&g_1462f4190));
        a2->f0x50_64 = 0;
    }
    return;
}
