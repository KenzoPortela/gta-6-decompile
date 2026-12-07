#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d6ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1462f66a0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1427d70f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1427d7100(v1);
    }
    return 1;
}

void *class_1462f66a0__vf2(uint64_t a1, void *a2)
{
    sub_1427d70f0(a2);
    return a2;
}

void *sub_1427d6f30(uint64_t a1, void *a2)
{
    sub_1427d6fd0(a2);
    return a2;
}

__regs_t sub_1427d6f50(struct s_1427d6f50_0 *a1, float a2)
{
    uint128_t xmm0;
    uint64_t v1;
    float v2;

    v1 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x20_f32 - a2;
        a1->f0x20_f32 = v2;
        if (0.0f >= v2) {
            return __tailcall(sub_140864100(a1, 0x4bcd2941));
        }
        xmm0 = (uint128_t)as_u32(v2);
    }
    return __regs(  v1,   xmm0);
}

uint64_t sub_1427d6fb0(void)
{
    return sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 2);
}

void sub_1427d6fd0(void *a1)
{
    sub_1427d6fe0(a1); return;
}

void sub_1427d6fe0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919fb0;
    return;
}

uint64_t sub_1427d6ff0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af8d8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af8c8 : 0;
    }
    sub_1455db8cc(&g_1478af8d8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af8d8 == -1) {
        *(uint128_u *)&g_1478af8c8 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af8d0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af8c8 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af8cc = 1;
        atexit(sub_1427d70b0);
        sub_1455db934(&g_1478af8d8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af8c8 : 0;
}

void sub_1427d70b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af8cc = 0;
    v1 = *(uint64_u *)&g_1478af8d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af8c8 = 0;
    *(uint64_u *)&g_1478af8d0 = 0;
    return;
}

void sub_1427d70f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919ff0;
    return;
}

int8_t sub_1427d7100(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d6fe0)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = sub_14402c660(((uint64_t)((struct class_146209118 *)&local_14)), &local_18);
    }
    return v2;
}

struct class_14659e650 *class_1462f65c0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146919fc0));
}

struct class_1462f65c0 *sub_1427d7140(void)
{
    struct class_1462f65c0 *v1;

    v1 = (struct class_1462f65c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f65c0_vtbl *)((void *)&g_1462f65c0));
    }
    return v1;
}

void sub_1427d7180(uint64_t a1, struct class_1462f65c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f65c0_vtbl *)((void *)&g_1462f65c0));
    }
    return;
}

int8_t class_1462f65c0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1427d7200(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1427d7100(v1);
    }
    return 1;
}

void *class_1462f65c0__vf2(uint64_t a1, void *a2)
{
    sub_1427d7200(a2);
    return a2;
}

void sub_1427d7200(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919fd0;
    return;
}
