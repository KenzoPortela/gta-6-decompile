#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427e2af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/system/system_1427e2a70.h"
#include "americas/src/sub_story/game/system/system_1427e2ad0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1462ef240::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e2bf0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ef150__vf1(((uint64_t)((struct class_1462ef150 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ef240__vf2(uint64_t a1, void *a2)
{
    sub_1427e2bf0(a2);
    return a2;
}

void *sub_1427e2b50(uint64_t a1, void *a2)
{
    class_1462ef150__vf2(((uint64_t)((struct class_1462ef150 *)__noarg)), a2);
    return a2;
}

void sub_1427e2b70(struct s_140864100_0 *a1)
{
    sub_140864100(a1, 0xff6220a6); return;
}

uint64_t class_1462ef240::vf14()
{
    uint64_t v1;

    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0)));
    }
    return   v1;
}

struct class_14659e650 *class_1462ef240__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918520));
}

void *class_1462ef150__vf2(uint64_t a1, void *a2)
{
    sub_1427e2be0(a2);
    return a2;
}

void sub_1427e2be0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469184f8;
    return;
}

void sub_1427e2bf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918530;
    return;
}

int8_t class_1462ef150__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e2be0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1462ef150__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469184e8));
}

uint64_t sub_1427e2c50(uint64_t a1, uint64_t a2)
{
    struct s_1427e2c50_34 *v1;

    if (*(int32_u *)&g_1478af3b0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af3a0 : 0;
    }
    sub_1455db8cc(&g_1478af3b0);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af3b0 == -1) {
        *(uint128_u *)&g_1478af3a0 = 0;
        v1 = (struct s_1427e2c50_34 *)sub_144d9c140(4, 12);
        *(ptr_u *)&g_1478af3a8 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af3a0 = 3;
        v1->f0x0_64 = 0xff6220a675bd73af;
        v1->f0x8_32 = 0x69b79719;
        *(uint32_u *)&g_1478af3a4 = 3;
        atexit(sub_1427e2d20);
        sub_1455db934(&g_1478af3b0);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af3a0 : 0;
}

void sub_1427e2d20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af3a4 = 0;
    v1 = *(uint64_u *)&g_1478af3a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af3a0 = 0;
    *(uint64_u *)&g_1478af3a8 = 0;
    return;
}

struct class_1462ef150 *sub_1427e2d60(void)
{
    struct class_1462ef150 *v1;

    v1 = (struct class_1462ef150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ef150 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e2d90(uint64_t a1, struct class_1462ef150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef150 *)(a2))->ctor(); return;
}

struct class_1462ef080 *sub_1427e2da0(void)
{
    struct class_1462ef080 *v1;

    v1 = (struct class_1462ef080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ef080 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e2dd0(uint64_t a1, struct class_1462ef080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef080 *)(a2))->ctor(); return;
}

struct class_1462ef080 *class_1462ef080::ctor()
{
    ((struct class_1462ef150 *)((struct class_1462ef150 *)this))->ctor();
    this->vt = ((struct class_1462ef080_vtbl *)((void *)&g_1462ef080));
    return this;
}

int8_t class_1462ef080::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e2e70)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ef150__vf1(((uint64_t)((struct class_1462ef150 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ef080__vf2(uint64_t a1, void *a2)
{
    sub_1427e2e70(a2);
    return a2;
}

struct class_14659e650 *class_1462ef080__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469184c8));
}

void sub_1427e2e70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469184d8;
    return;
}
