#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458627f0.h"

uint64_t sub_1427e7f40(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af0e0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af0d0 : 0;
    }
    sub_1455db8cc(&g_1478af0e0);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af0e0 == -1) {
        *(uint128_u *)&g_1478af0d0 = 0;
        v1 = sub_144d9c140(4, 8);
        *(uint64_u *)&g_1478af0d8 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af0d0 = 2;
        *(uint64_u *)v1 = 0x45ea8a8615b8b9f;
        *(uint32_u *)&g_1478af0d4 = 2;
        atexit(sub_1427e8010);
        sub_1455db934(&g_1478af0e0);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af0d0 : 0;
}

void sub_1427e8010(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af0d4 = 0;
    v1 = *(uint64_u *)&g_1478af0d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af0d0 = 0;
    *(uint64_u *)&g_1478af0d8 = 0;
    return;
}

struct class_14659e650 *sub_1427e8050(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917348));
}

void sub_1427e8060(uint64_t a1, struct class_1462ed470 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1462ed470 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t sub_1427e8070(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af0c8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af0b8 : 0;
    }
    sub_1455db8cc(&g_1478af0c8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af0c8 == -1) {
        *(uint128_u *)&g_1478af0b8 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af0c0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af0b8 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af0bc = 1;
        atexit(sub_1427e8130);
        sub_1455db934(&g_1478af0c8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af0b8 : 0;
}

void sub_1427e8130(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af0bc = 0;
    v1 = *(uint64_u *)&g_1478af0c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af0b8 = 0;
    *(uint64_u *)&g_1478af0c0 = 0;
    return;
}
