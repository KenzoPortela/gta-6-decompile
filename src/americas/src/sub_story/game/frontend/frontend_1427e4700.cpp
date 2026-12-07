#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e4700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427e4700(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af2a8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af298 : 0;
    }
    sub_1455db8cc(&g_1478af2a8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af2a8 == -1) {
        *(uint128_u *)&g_1478af298 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af2a0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af298 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af29c = 1;
        atexit(sub_1427e47c0);
        sub_1455db934(&g_1478af2a8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af298 : 0;
}

void sub_1427e47c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af29c = 0;
    v1 = *(uint64_u *)&g_1478af2a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af298 = 0;
    *(uint64_u *)&g_1478af2a0 = 0;
    return;
}

struct class_1462ee5d0 *sub_1427e4800(void)
{
    struct class_1462ee5d0 *v1;

    v1 = (struct class_1462ee5d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462ee5d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e4830(uint64_t a1, struct class_1462ee5d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ee5d0 *)(a2))->ctor(); return;
}

uint64_t sub_1427e4840(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af290 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af280 : 0;
    }
    sub_1455db8cc(&g_1478af290);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af290 == -1) {
        *(uint128_u *)&g_1478af280 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af288 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af280 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af284 = 1;
        atexit(sub_1427e4900);
        sub_1455db934(&g_1478af290);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af280 : 0;
}

void sub_1427e4900(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af284 = 0;
    v1 = *(uint64_u *)&g_1478af288;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af280 = 0;
    *(uint64_u *)&g_1478af288 = 0;
    return;
}

struct class_1462ee5d0 *class_1462ee5d0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee5d0_vtbl *)((void *)&g_1462ee5d0));
    this->f0x20_32 = 0;
    return this;
}
