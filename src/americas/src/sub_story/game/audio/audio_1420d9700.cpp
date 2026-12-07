#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d9700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_14087ead0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f9a30 *class_1465f9a30::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f9a30_vtbl *)((void *)&g_1465f9a30));
    this->f0x128_64 = 0;
    this->f0x100_64 = (uint64_t)&g_146650370;
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x128_32 = 0;
    }
    this->f0x100_64 = (uint64_t)&g_1465fa4d0;
    this->f0x244_16 = this->f0x244_16 | 0x7ff;
    this->f0x246_8 = this->f0x246_8 | 0x1f;
    this->f0x248_16 = 0xffff;
    this->f0x250_8 = 0;
    return this;
}
