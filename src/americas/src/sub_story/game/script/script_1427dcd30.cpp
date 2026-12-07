#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427dcd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144032da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427dcd30(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af668 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af658 : 0;
    }
    sub_1455db8cc(&g_1478af668);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af668 == -1) {
        *(uint128_u *)&g_1478af658 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af660 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af658 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af65c = 1;
        atexit(sub_1427dcdf0);
        sub_1455db934(&g_1478af668);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af658 : 0;
}

void sub_1427dcdf0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af65c = 0;
    v1 = *(uint64_u *)&g_1478af660;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af658 = 0;
    *(uint64_u *)&g_1478af660 = 0;
    return;
}

struct class_1462f10c0 *sub_1427dce30(void)
{
    struct class_1462f10c0 *v1;

    v1 = (struct class_1462f10c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1462f10c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427dce60(uint64_t a1, struct class_1462f10c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f10c0 *)(a2))->ctor(); return;
}

uint64_t sub_1427dce70(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af650 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af640 : 0;
    }
    sub_1455db8cc(&g_1478af650);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af650 == -1) {
        *(uint128_u *)&g_1478af640 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af648 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af640 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af644 = 1;
        atexit(sub_1427dcf30);
        sub_1455db934(&g_1478af650);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af640 : 0;
}

void sub_1427dcf30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af644 = 0;
    v1 = *(uint64_u *)&g_1478af648;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af640 = 0;
    *(uint64_u *)&g_1478af648 = 0;
    return;
}

struct class_1462f10c0 *class_1462f10c0::ctor()
{
    ((struct class_14658e180 *)((struct class_14658e180 *)this))->ctor();
    this->vt = ((struct class_1462f10c0_vtbl *)((void *)&g_1462f10c0));
    this->f0x28_32 = 0;
    this->f0x34_32 = 0;
    this->f0x38_8 = 0;
    return this;
}
