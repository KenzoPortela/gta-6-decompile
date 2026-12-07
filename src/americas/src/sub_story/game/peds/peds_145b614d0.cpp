#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b614d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_144cb30d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145b614d0(uint64_t a1, struct class_14671e680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e680 *)(a2))->ctor(); return;
}

struct class_14671e680 *class_14671e680::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e680_vtbl *)((void *)&g_14671e680));
    this->f0x38_64 = 0xbf800000bf800000;
    this->f0x40_32 = 0x3f800000;
    this->f0x44_16 = 0;
    this->f0x46_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x48_32 = 0;
    }
    this->f0x50_64 = 0;
    return this;
}
