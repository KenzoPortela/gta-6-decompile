#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdcab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14637d670 *class_14637d670::ctor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)&g_147c342d0;
    this->vt = ((struct class_14637d670_vtbl *)((void *)&g_14637d670));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x28_8 = 1;
    this->f0x40_32 = a2;
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x48_32 = 0;
    }
    this->f0x4c_16 = 0;
    return this;
}
