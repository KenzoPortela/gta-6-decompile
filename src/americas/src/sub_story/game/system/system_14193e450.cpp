#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193e450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14193e3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14641ade8 *class_14641ade8::ctor()
{
    this->vt = ((struct class_14641ade8_vtbl *)((void *)&g_14641ade8));
    this->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xc_32 = 0;
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
