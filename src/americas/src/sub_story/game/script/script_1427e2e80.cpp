#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427e2e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427e2e80(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af398 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af388 : 0;
    }
    sub_1455db8cc(&g_1478af398);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af398 == -1) {
        *(uint128_u *)&g_1478af388 = 0;
        v1 = sub_144d9c140(4, 8);
        *(uint64_u *)&g_1478af390 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af388 = 2;
        *(uint64_u *)v1 = 0xff420245ebd19c80;
        *(uint32_u *)&g_1478af38c = 2;
        atexit(sub_1427e2f50);
        sub_1455db934(&g_1478af398);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af388 : 0;
}

void sub_1427e2f50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af38c = 0;
    v1 = *(uint64_u *)&g_1478af390;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af388 = 0;
    *(uint64_u *)&g_1478af390 = 0;
    return;
}

struct class_14659e650 *class_1462eef90__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918490));
}

struct class_1462eef90 *sub_1427e2fa0(void)
{
    struct class_1462eef90 *v1;

    v1 = (struct class_1462eef90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462eef90 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e2fd0(uint64_t a1, struct class_1462eef90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462eef90 *)(a2))->ctor(); return;
}

uint64_t sub_1427e2fe0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af380 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af370 : 0;
    }
    sub_1455db8cc(&g_1478af380);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af380 == -1) {
        *(uint128_u *)&g_1478af370 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af378 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af370 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af374 = 1;
        atexit(sub_1427e30a0);
        sub_1455db934(&g_1478af380);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af370 : 0;
}

void sub_1427e30a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af374 = 0;
    v1 = *(uint64_u *)&g_1478af378;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af370 = 0;
    *(uint64_u *)&g_1478af378 = 0;
    return;
}

struct class_1462eef90 *class_1462eef90::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462eef90_vtbl *)((void *)&g_1462eef90));
    this->f0x20_32 = 0x3cf08fea;
    return this;
}
