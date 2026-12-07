#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1427e0e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/stats/stats_14220c960.h"
#include "americas/src/sub_story/game/audio/audio_1422d3390.h"
#include "americas/src/sub_story/game/stats/stats_1422d3d00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3d40.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"

struct class_1462ef840 *class_1462ef840::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ef840_vtbl *)((void *)&g_1462ef840));
    this->f0x20_64 = (uint64_t)&g_1462ef908;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_16 = 0;
    this->f0x3a_8 = 0;
    return this;
}

__regs_t sub_1427e0e70(struct s_1427e0e70_0 *a1, struct s_1427e0e70_1 *a2)
{
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    uint16_t v2;
    uint8_t v9;

    if (a2 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v1 = VCALL(a2, 1)(a2,   &xmm0);
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        v3 = __clobbered_rdx;
    } else {
        v4 = a1->f0x8_64;
        v5 = v4;
        v6 = (uint32_t)v2 << 2;
        while (*(uint32_u *)v5 != (uint32_t)v1) {
            rax = v6 - 4;
            if (v6 == 4) {
                return __regs(  rax,   xmm0);
            }
            v5 = v5 + 4;
            v6 = rax;
        }
        v7 = ~(v5 - v4);
        if ((uint32_t)(v7 >> 2) == 0) {
            rax = v6;
            return __regs(  rax,   xmm0);
        }
        v3 = v7 >> 2;
    }
    rax = ((int32_t (*)(FD_ANYARGS))sub_1427e0f30)(a1->f0x19_8, v3,   &xmm0);
    if ((uint8_t)rax != 0) {
        return __regs(  rax,   xmm0);
    }
    if (a1->f0x1a_8 == 0) {
        v8 = sub_145268610();
        v9 = (uint32_t)v8 == a2->f0xb0_32;
        if ((v9 & ((uint32_t)v1 < 16)) == 0) {
            rax = (v8 & 0xffffffffffffff00) | v9;
            return __regs(  rax,   xmm0);
        }
    } else if ((uint32_t)v1 > 15) {
        return __regs(  rax,   xmm0);
    }
    if (((uint32_t)0xdeff >> ((uint32_t)v1 & 0x1f)) & 1) {
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) - 32)), *(uint32_u *)(g_1462f705c + ((int64_t)(int32_t)v1 << 2))));
    }
    rax = 0xdeff;
    return __regs(  rax,   xmm0);
}

int32_t sub_1427e0f30(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if ((a1 & 1) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14220c960(__noarg, a2) != 0) {
            return v1;
        }
    }
    return 0;
}

struct class_1462f49e0 *class_1462f49e0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1462f49e0_vtbl *)((void *)&g_1462f49e0));
    this->f0x20_64 = (uint64_t)&g_1462ef908;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1462ef840 *)((struct class_1462ef840 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462f4ab0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e1240)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ef840__vf1(((uint64_t)((struct class_1462ef840 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f4ab0__vf2(uint64_t a1, void *a2)
{
    sub_1427e1240(a2);
    return a2;
}

void *class_1462f4ab0::vf3(void *a2)
{
    class_1462ef840__vf2(((uint64_t)((struct class_1462ef840 *)__noarg)), a2);
    return a2;
}

uint64_t class_1462f49e0::vf8()
{
    ((struct class_1462ef840 *)((struct class_1462ef840 *)this))->vf8();
    return sub_1459af8c0(((void *)(this->f0x40_64)));
}

uint64_t class_1462f49e0::vf19()
{
    ((struct class_1462ef840 *)((struct class_1462ef840 *)this))->vf19();
    return sub_14212e360(((void *)(this->f0x40_64)));
}

struct class_14659e650 *class_1462f4ab0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469189e8));
}

void class_1462ef840::vf19()
{
    sub_144ec8b40();
    sub_1422d3d40(((struct s_140067d10_33 *)(sub_1422d3390())), ((uint64_t)(((char *)((void *)this)) + 32))); return;
}

int16_t class_1462ef840::vf8()
{
    sub_144ec8b40();
    return sub_1422d3d00(((struct s_140067d10_33 *)(sub_1422d3390())), ((uint64_t)(((char *)((void *)this)) + 32)));
}

void *class_1462ef840__vf2(uint64_t a1, void *a2)
{
    sub_1427e1110(a2);
    return a2;
}

void sub_1427e1110(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918948;
    return;
}

uint64_t sub_1427e1120(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    v256_t v2, v3;

    if (*(int32_u *)&g_1478af458 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af448 : 0;
    }
    sub_1455db8cc(&g_1478af458);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af458 == -1) {
        *(uint128_u *)&g_1478af448 = 0;
        v1 = sub_144d9c140(4, 64);
        *(uint64_u *)&g_1478af450 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        v2 = *(v256_u *)&g_1462f6fa4;
        v3 = *(v256_u *)&g_1462f6f84;
        *(uint32_u *)&g_1478af448 = 16;
        *(v256_u *)(v1 + 32) = v2;
        *(v256_u *)v1 = v3;
        *(uint32_u *)&g_1478af44c = 16;
        atexit(sub_1427e1200);
        sub_1455db934(&g_1478af458);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af448 : 0;
}

void sub_1427e1200(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af44c = 0;
    v1 = *(uint64_u *)&g_1478af450;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af448 = 0;
    *(uint64_u *)&g_1478af450 = 0;
    return;
}

void sub_1427e1240(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469189f8;
    return;
}

int8_t class_1462ef840__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e1110)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void class_1462ef840::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462ef840_vtbl *)((void *)&g_1462ef840));
    this->f0x20_64 = (uint64_t)&g_1462ef908;
    this->f0x30_16 = 0;
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1462ef840 *class_1462ef840::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1462ef840__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918938));
}

struct class_14659e650 *class_1462f49e0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469189c8));
}

struct class_1462f49e0 *sub_1427e1330(void)
{
    struct class_1462f49e0 *v1;

    v1 = (struct class_1462f49e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1462ef840 *)((struct class_1462ef840 *)v1))->ctor();
        v1->vt = ((struct class_1462f49e0_vtbl *)((void *)&g_1462f49e0));
        v1->f0x20_64 = (uint64_t)&g_1462ef908;
        v1->f0x40_64 = 0;
    }
    return v1;
}

void sub_1427e1380(uint64_t a1, struct class_1462f49e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462ef840 *)((struct class_1462ef840 *)a2))->ctor();
        a2->vt = ((struct class_1462f49e0_vtbl *)((void *)&g_1462f49e0));
        a2->f0x20_64 = (uint64_t)&g_1462ef908;
        a2->f0x40_64 = 0;
    }
    return;
}
