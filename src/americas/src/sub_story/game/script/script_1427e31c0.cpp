#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427e31c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462eeec0 *sub_1427e31c0(void)
{
    struct class_1462eeec0 *v1;

    v1 = (struct class_1462eeec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462eeec0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e31f0(uint64_t a1, struct class_1462eeec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462eeec0 *)(a2))->ctor(); return;
}

uint64_t sub_1427e3200(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af368 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af358 : 0;
    }
    sub_1455db8cc(&g_1478af368);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af368 == -1) {
        *(uint128_u *)&g_1478af358 = 0;
        v1 = sub_144d9c140(4, 8);
        *(uint64_u *)&g_1478af360 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af358 = 2;
        *(uint64_u *)v1 = 0xff6220a64bcd2941;
        *(uint32_u *)&g_1478af35c = 2;
        atexit(sub_1427e32d0);
        sub_1455db934(&g_1478af368);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af358 : 0;
}

void sub_1427e32d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af35c = 0;
    v1 = *(uint64_u *)&g_1478af360;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af358 = 0;
    *(uint64_u *)&g_1478af360 = 0;
    return;
}

struct class_1462eeec0 *class_1462eeec0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462eeec0_vtbl *)((void *)&g_1462eeec0));
    this->f0x20_32 = 0x3cf08fea;
    return this;
}
