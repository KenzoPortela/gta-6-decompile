#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_14668c960 *class_14668c960::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = (void *)&g_14668c960;
    this->f0x38_64 = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    *(uint128_t *)((void *)this + 80) = 0;
    *(uint64_u *)((void *)this + 96) = 0;
    *(uint64_u *)((void *)this + 104) = 0x3f80000000000000;
    this->f0x70_8 = 0;
    *(uint128_u *)((void *)this + 116) = 0;
    *(uint128_u *)((void *)this + 128) = 0;
    *(uint64_u *)((void *)this + 144) = 0;
    *(uint64_u *)((void *)this + 152) = 0x3f80000000000000;
    this->f0xa0_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xa4_32 = 0;
    }
    return this;
}
