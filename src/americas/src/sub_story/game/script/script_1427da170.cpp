#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427da170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462f1720 *sub_1427da170(void)
{
    struct class_1462f1720 *v1;

    v1 = (struct class_1462f1720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1462f1720 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427da1a0(uint64_t a1, struct class_1462f1720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1720 *)(a2))->ctor(); return;
}

uint64_t sub_1427da1b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af7e8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af7d8 : 0;
    }
    sub_1455db8cc(&g_1478af7e8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af7e8 == -1) {
        *(uint128_u *)&g_1478af7d8 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af7e0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af7d8 = 1;
        *(uint32_u *)v1 = 0xff420245;
        *(uint32_u *)&g_1478af7dc = 1;
        atexit(sub_1427da270);
        sub_1455db934(&g_1478af7e8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af7d8 : 0;
}

void sub_1427da270(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af7dc = 0;
    v1 = *(uint64_u *)&g_1478af7e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af7d8 = 0;
    *(uint64_u *)&g_1478af7e0 = 0;
    return;
}

struct class_1462f1720 *class_1462f1720::ctor()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->ctor();
    this->vt = ((struct class_1462f1720_vtbl *)((void *)&g_1462f1720));
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xe3a5566327c36328;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x535f608f25de0acd;
    this->f0x88_8 = 1;
    this->f0x8c_64 = 0x753000000000;
    this->f0x94_32 = 0;
    return this;
}
