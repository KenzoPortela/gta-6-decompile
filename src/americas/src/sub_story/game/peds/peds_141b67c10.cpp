#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671b070 *class_14671b070::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14671b070_vtbl *)((void *)&g_14671b070));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    this->f0x20_64 = (uint64_t)&g_14671b390;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
