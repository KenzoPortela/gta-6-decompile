#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146695010 *class_146695010::ctor()
{
    this->vt = ((struct class_146695010_vtbl *)((void *)&g_146695010));
    this->f0x8_64 = 0x10000007f;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x54_32 = 4;
    this->f0x58_64 = 0x3f40000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x62_8 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 113) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    return this;
}
