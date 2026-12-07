#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448c91a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145b84ca0(uint64_t a1, struct class_14668fb90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668fb90 *)(a2))->ctor(); return;
}

struct class_14668fb90 *class_14668fb90::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668fb90_vtbl *)((void *)&g_14668fb90));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 133) = 0;
    this->f0x98_32 = 143;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9c_32 = 0;
    }
    return this;
}
