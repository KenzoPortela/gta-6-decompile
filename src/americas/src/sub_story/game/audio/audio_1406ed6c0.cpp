#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/scene/scene_1406ed830.h"
#include "americas/src/sub_story/game/scene/scene_1406ed850.h"
#include "americas/src/sub_story/game/scene/scene_1406ed870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671ce10 *class_14671ce10::ctor()
{
    this->vt = ((struct class_14671ce10_vtbl *)((void *)&g_14671ce10));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 8)))->ctor();
    this->f0x20_64 = (uint64_t)&g_1467206e0;
    this->f0x28_32 = 0;
    ((struct class_14671ca60 *)((struct class_14671ca60 *)((uint64_t)this + 48)))->ctor();
    this->f0x40_64 = 0;
    this->f0x48_64 = 0x43340000c3340000;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = (uint64_t)&g_1467206e0;
    this->f0x68_32 = 0;
    this->f0x70_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x74_32 = 0;
    }
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    ((struct class_14671caf0 *)((struct class_14671caf0 *)((uint64_t)this + 144)))->ctor();
    this->f0xa0_8 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 164)));
    ((struct class_14671cac0 *)((struct class_14671cac0 *)((uint64_t)this + 176)))->ctor();
    this->f0xc8_64 = (uint64_t)&g_14671d6d0;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0xbf800000bf800000;
    this->f0xf0_64 = 0xbf80000040a00000;
    this->f0xf8_16 = 0;
    this->f0xfc_32 = 0xbf800000;
    return this;
}
