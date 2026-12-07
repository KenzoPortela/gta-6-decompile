#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142969950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146303500 *class_146303500::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146303500_vtbl *)((void *)&g_146303500));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x1ffff;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x6c_8 = this->f0x6c_8 & 0xc3;
    this->f0x6d_16 = 0;
    this->f0x70_64 = 0x3f8000003f800000;
    this->f0x78_32 = 0;
    this->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)this)) + 168)));
    this->f0xc8_32 = 0;
    this->f0xcc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x120_32 = 3;
    this->f0x124_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    this->f0x148_32 = 3;
    this->f0x14c_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 336)));
    this->f0x160_32 = 0x1ffff;
    return this;
}
