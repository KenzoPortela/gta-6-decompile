#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b309c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1414927b0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_14671eba0 *class_14671eba0::ctor()
{
    this->vt = ((struct class_14671eba0_vtbl *)((void *)&g_14671eba0));
    sub_1414927b0(((struct s_1414927b0_0 *)(((char *)((void *)this)) + 16)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x2b0_64 = 0;
    }
    this->f0x2b8_64 = 0;
    this->f0x2c0_32 = 0x3f800000;
    sub_145741480(((char *)((void *)this)) + 712);
    this->f0x2d8_64 = (uint64_t)&g_146720420;
    this->f0x2e0_32 = 0;
    this->f0x2e8_32 = 0xffffffff;
    this->f0x308_64 = 0;
    this->f0x310_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_8 = 0;
    this->f0x318_64 = (uint64_t)&g_146720420;
    this->f0x320_32 = 0;
    this->f0x328_64 = (uint64_t)&g_146720420;
    this->f0x330_32 = 0;
    this->f0x338_64 = (uint64_t)&g_146720420;
    this->f0x340_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    return this;
}
