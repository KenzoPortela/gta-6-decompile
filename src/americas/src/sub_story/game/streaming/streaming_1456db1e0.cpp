#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7020 *class_1465f7020::ctor()
{
    this->vt = ((struct class_1465f7020_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 1;
    this->vt = ((struct class_1465f7020_vtbl *)((void *)&g_1465f7020));
    this->vf3();
    this->f0x10_16 = 0;
    this->f0x8_64 = 0;
    this->f0x640_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    this->f0x648_8 = 1;
    return this;
}
