#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_1427df3d0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462f4ee0 *class_1462f4ee0::ctor()
{
    ((struct class_1462f0270 *)((struct class_1462f0270 *)this))->ctor();
    this->vt = ((struct class_1462f4ee0_vtbl *)((void *)&g_1462f4ee0));
    this->f0x28_32 = 0xffffffff;
    return this;
}

int8_t class_1462f4fc0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427df6b0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462f4ee0 *)((struct class_1462f4ee0 *)__noarg))->vf1(&local_20);
    }
    return v3;
}

void *class_1462f4fc0__vf2(uint64_t a1, void *a2)
{
    sub_1427df6b0(a2);
    return a2;
}

void *class_1462f4fc0::vf3(void *a2)
{
    class_1462f4ee0__vf2(((uint64_t)((struct class_1462f4ee0 *)__noarg)), a2);
    return a2;
}

uint64_t class_1462f4ee0::vf14(uint64_t a2)
{
    return this->vt->vf27(this, this->f0x20_8);
}

struct class_14659e650 *class_1462f4fc0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918ea8));
}

void class_1462f4ee0::vf27(uint8_t a2)
{
    struct s_1427df510_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (this->f0x28_32 != -1) {
        v1 = (struct s_1427df510_32 *)this->vt->vf26(this);
        if (v1 != NULL) {
            v2 = sub_144fa1860(v1->f0x9c_32);
            if (v2 != 0) {
                v3 = this->f0x28_32;
                v4 = v2 + ((uint64_t)(v3 >> 6) << 3) + 3672;
                *(uint64_u *)v4 = (*(uint64_u *)v4 & ~((uint64_t)1 << ((uint64_t)v3 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v3 & 0x3f)) & -(uint64_t)a2);
            }
        }
    }
    return;
}

void *class_1462f4ee0__vf2(uint64_t a1, void *a2)
{
    sub_1427df5a0(a2);
    return a2;
}

void sub_1427df5a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918e38;
    return;
}

uint64_t sub_1427df5b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af4e8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af4d8 : 0;
    }
    sub_1455db8cc(&g_1478af4e8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af4e8 == -1) {
        *(uint128_u *)&g_1478af4d8 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af4e0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af4d8 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af4dc = 1;
        atexit(sub_1427df670);
        sub_1455db934(&g_1478af4e8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af4d8 : 0;
}

void sub_1427df670(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af4dc = 0;
    v1 = *(uint64_u *)&g_1478af4e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af4d8 = 0;
    *(uint64_u *)&g_1478af4e0 = 0;
    return;
}

void sub_1427df6b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918eb8;
    return;
}

int8_t class_1462f4ee0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427df5a0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462efbd0 *)((struct class_1462efbd0 *)__noarg))->vf1(&local_20);
    }
    return v3;
}

int8_t class_1462efbd0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427df740)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462efaf0__vf1(((uint64_t)((struct class_1462efaf0 *)__noarg)), &local_20);
    }
    return v3;
}

void sub_1427df740(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918c88;
    return;
}

int8_t class_1462efaf0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427df790)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_1427df790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918c68;
    return;
}

struct class_1462f0270 *class_1462f0270::ctor()
{
    ((struct class_1462efbd0 *)((struct class_1462efbd0 *)this))->ctor();
    this->vt = ((struct class_1462f0270_vtbl *)((void *)&g_1462f0270));
    this->f0x20_8 = 1;
    return this;
}

void *sub_1427df7d0(uint64_t a1, void *a2)
{
    class_1462efbd0__vf2(((uint64_t)((struct class_1462efbd0 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_1462f4ee0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918e88));
}

void *class_1462efbd0__vf2(uint64_t a1, void *a2)
{
    sub_1427df740(a2);
    return a2;
}

struct class_1462efbd0 *class_1462efbd0::ctor()
{
    ((struct class_1462efaf0 *)((struct class_1462efaf0 *)this))->ctor();
    this->vt = ((struct class_1462efbd0_vtbl *)((void *)&g_1462efbd0));
    return this;
}

struct class_14659e650 *class_1462f0270__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918e28));
}

struct class_1462efaf0 *class_1462efaf0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462efaf0_vtbl *)((void *)&g_1462efaf0));
    return this;
}

void *class_1462efbd0::vf3(void *a2)
{
    class_1462efaf0__vf2(((uint64_t)((struct class_1462efaf0 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_1462efbd0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918c78));
}

void *class_1462efaf0__vf2(uint64_t a1, void *a2)
{
    sub_1427df790(a2);
    return a2;
}
