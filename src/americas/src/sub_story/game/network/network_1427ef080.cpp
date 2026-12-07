#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ef080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145917c40.h"

uint64_t sub_1427ef080(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478aef78 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef68 : 0;
    }
    sub_1455db8cc(&g_1478aef78);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478aef78 == -1) {
        *(uint128_u *)&g_1478aef68 = 0;
        v1 = sub_144d9c140(4, 16);
        *(uint64_u *)&g_1478aef70 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478aef68 = 4;
        *(uint64_u *)v1 = 0xff6220a64bcd2941;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xf69a44ba8d762502;
        *(uint32_u *)&g_1478aef6c = 4;
        atexit(sub_1427ef150);
        sub_1455db934(&g_1478aef78);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef68 : 0;
}

void sub_1427ef150(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478aef6c = 0;
    v1 = *(uint64_u *)&g_1478aef70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478aef68 = 0;
    *(uint64_u *)&g_1478aef70 = 0;
    return;
}

void sub_1427ef190(uint64_t a1, struct class_1462ec290 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1462ec290 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t sub_1427ef1a0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478aef60 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef50 : 0;
    }
    sub_1455db8cc(&g_1478aef60);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478aef60 == -1) {
        *(uint128_u *)&g_1478aef50 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478aef58 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478aef50 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478aef54 = 1;
        atexit(sub_1427ef260);
        sub_1455db934(&g_1478aef60);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef50 : 0;
}

void sub_1427ef260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478aef54 = 0;
    v1 = *(uint64_u *)&g_1478aef58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478aef50 = 0;
    *(uint64_u *)&g_1478aef58 = 0;
    return;
}
