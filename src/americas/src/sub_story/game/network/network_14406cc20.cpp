#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14406cc20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"

struct class_1465a03d0 *class_1465a03d0::ctor(uint64_t a2, struct s_1400c87d0_33 *a3)
{
    this->vt = ((struct class_1465a03d0_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a3)) + 8);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_32 = 1024;
    this->f0x80_64 = 0;
    this->f0x88_8 = 0;
    if ((a3->f0x12_8 & 0x20) == 0) {
        this->f0x78_32 = 0x4000;
    }
    this->vt = ((struct class_1465a03d0_vtbl *)((void *)&g_1465a03d0));
    this->f0x4a5_16 = 0;
    this->f0x4a7_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a0_32 = 0;
    return this;
}
