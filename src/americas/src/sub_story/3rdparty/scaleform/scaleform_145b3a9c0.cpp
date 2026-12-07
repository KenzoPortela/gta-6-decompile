#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1412d1540.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463fed70 *class_1463fed70::ctor_2()
{
    this->vt = ((struct class_1463fed70_vtbl *)((void *)&g_1463fed70));
    this->f0x8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_32 = 0;
    }
    this->f0xc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
