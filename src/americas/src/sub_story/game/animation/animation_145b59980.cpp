#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b59980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/network/network_143791ac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1457a3730.h"

void sub_145b59980(uint64_t a1, struct class_14650db70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650db70 *)(a2))->ctor(); return;
}

struct class_14650db70 *class_14650db70::ctor()
{
    uint32_t v1;

    this->vt = ((struct class_14650db70_vtbl *)((void *)&g_14650a740));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = this->f0x8_32 | 1;
    } else {
        v1 = 1;
    }
    this->f0x8_32 = v1;
    this->vt = ((struct class_14650db70_vtbl *)((void *)&g_14650db70));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
