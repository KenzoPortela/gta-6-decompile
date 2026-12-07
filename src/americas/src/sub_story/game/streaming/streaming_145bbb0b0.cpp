#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbb0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c34d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145bbb0b0(uint64_t a1, struct class_146691ab0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691ab0 *)(a2))->ctor(); return;
}

struct class_146691ab0 *class_146691ab0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691ab0_vtbl *)((void *)&g_146691ab0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0xffffffff00000002;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_32 = 0;
    }
    this->f0x44_32 = 0xbf800000;
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_64 = (uint64_t)&g_146720420;
    this->f0x60_32 = 0;
    this->f0x68_64 = (uint64_t)&g_146720420;
    this->f0x70_32 = 0;
    this->f0x78_64 = (uint64_t)&g_146720420;
    this->f0x80_32 = 0;
    this->f0x88_64 = (uint64_t)&g_146720420;
    this->f0x90_32 = 0;
    this->f0x98_64 = (uint64_t)&g_146720420;
    this->f0xa0_32 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = (uint64_t)&g_14671d6d0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_64 = 0;
    return this;
}
