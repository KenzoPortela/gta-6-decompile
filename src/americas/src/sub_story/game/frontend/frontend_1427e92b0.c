#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e92b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427e92b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af038 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af028 : 0;
    }
    sub_1455db8cc(&g_1478af038);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af038 == -1) {
        *(uint128_u *)&g_1478af028 = 0;
        v1 = sub_144d9c140(4, 8);
        *(uint64_u *)&g_1478af030 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af028 = 2;
        *(uint64_u *)v1 = 0xff420245ebd19c80;
        *(uint32_u *)&g_1478af02c = 2;
        atexit(sub_1427e9380);
        sub_1455db934(&g_1478af038);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af028 : 0;
}

void sub_1427e9380(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af02c = 0;
    v1 = *(uint64_u *)&g_1478af030;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af028 = 0;
    *(uint64_u *)&g_1478af030 = 0;
    return;
}

uint64_t sub_1427e93c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af020 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af010 : 0;
    }
    sub_1455db8cc(&g_1478af020);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af020 == -1) {
        *(uint128_u *)&g_1478af010 = 0;
        v1 = sub_144d9c140(4, 8);
        *(uint64_u *)&g_1478af018 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af010 = 2;
        *(uint64_u *)v1 = 0xff6220a64bcd2941;
        *(uint32_u *)&g_1478af014 = 2;
        atexit(sub_1427e9490);
        sub_1455db934(&g_1478af020);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af010 : 0;
}

void sub_1427e9490(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af014 = 0;
    v1 = *(uint64_u *)&g_1478af018;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af010 = 0;
    *(uint64_u *)&g_1478af018 = 0;
    return;
}
