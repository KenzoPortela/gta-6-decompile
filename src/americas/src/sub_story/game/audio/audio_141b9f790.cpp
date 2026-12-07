#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f6fc0 *class_1465f6fc0::ctor()
{
    this->vt = ((struct class_1465f6fc0_vtbl *)((void *)&g_1465fa390));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 0;
    this->vt = ((struct class_1465f6fc0_vtbl *)((void *)&g_1465f6fc0));
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x3f35068d469c4000;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x3f80000043fa0000;
    this->f0x350_32 = 1;
    this->f0x356_8 = 0;
    this->f0x354_16 = 1;
    this->f0x20_64 = 0x3f800000;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return this;
}
