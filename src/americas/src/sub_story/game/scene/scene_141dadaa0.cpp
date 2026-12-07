#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dadaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d5e20 *class_1463d5e20::ctor()
{
    uint64_t v1, v2, v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1463d5e20_vtbl *)((void *)&g_1463d5e20));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x3c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    this->f0xf5_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x51_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x106_8 = this->f0x106_8 & 0xf8;
    sub_1408490b0(((char *)((void *)this)) + 276);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        this->f0x11d_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x120_8 = 0;
    }
    this->f0x134_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    return this;
}
