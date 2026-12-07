#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_140d6e710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466899a0 *class_1466899a0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->f0x18_64 = 0;
    this->vt = ((struct class_1466899a0_vtbl *)((void *)&g_1466899a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)this + 40)))->ctor_2();
    this->f0x40_64 = a2 + 16;
    this->f0x48_8 = this->f0x48_8 & 0xfc;
    this->f0x50_64 = 0;
    this->f0x38_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    return this;
}
