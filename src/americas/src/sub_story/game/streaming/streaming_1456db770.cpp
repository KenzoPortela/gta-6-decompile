#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7200 *class_1465f7200::ctor()
{
    this->vt = ((struct class_1465f7200_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 17;
    this->vt = ((struct class_1465f7200_vtbl *)((void *)&g_1465f7200));
    this->f0x820_64 = 2;
    this->f0x838_64 = 2;
    this->f0x850_64 = 2;
    this->f0x868_64 = 2;
    this->f0x880_64 = 2;
    this->f0x898_64 = 2;
    this->f0x8b0_64 = 2;
    this->f0x8c8_64 = 2;
    this->f0x8e0_64 = 2;
    this->f0x8f8_64 = 2;
    this->f0x910_64 = 2;
    this->f0x928_64 = 2;
    this->f0x944_32 = 0;
    this->f0x940_32 = 2;
    this->f0x958_64 = 2;
    this->f0x970_64 = 2;
    this->f0x988_64 = 2;
    *(v256_u *)(((char *)((void *)this)) + 2464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0x9e0_64 = 0x3f8000003f800000;
    this->f0x10_16 = 0;
    this->f0x8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2536) = v256(0, 0, 0, 0);
    this->f0xa08_64 = 0x42c80000;
    return this;
}
