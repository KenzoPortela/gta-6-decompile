#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bafce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a96c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bac0.h"

void sub_145bafce0(uint64_t a1, struct class_14668da30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668da30 *)(a2))->ctor(); return;
}

struct class_14668da30 *class_14668da30::ctor()
{
    this->vt = ((struct class_14668da30_vtbl *)((void *)&g_14668da30));
    ((struct class_14670d500 *)((struct class_14670d500 *)((uint64_t)this + 8)))->ctor();
    this->f0x20_8 = 0;
    this->f0x28_64 = (uint64_t)&g_146720420;
    this->f0x30_32 = 0;
    this->f0x38_64 = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_14671d6d0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_64 = (uint64_t)&g_146720420;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0xbf80000000000000;
    this->f0x80_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    }
    this->f0xa8_32 = 0xffffffff;
    this->f0xac_16 = 0;
    return this;
}
