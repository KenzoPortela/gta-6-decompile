#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1416b31c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/network/network_1416420f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465a0740 *sub_1416b31c0(uint64_t a1, struct s_1416b3200_2 *a2)
{
    struct class_1465a0740 *v1;

    v1 = (struct class_1465a0740 *)sub_144f97130(184);
    if (v1 != NULL) {
        ((struct class_1465a0740 *)(v1))->ctor(a1, a2);
    }
    return v1;
}

struct class_1465a0740 *class_1465a0740::ctor(uint64_t a2, struct s_1400c87d0_33 *a3)
{
    this->vt = ((struct class_1465a0740_vtbl *)((void *)&g_1465a1bc0));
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
    this->vt = ((struct class_1465a0740_vtbl *)((void *)&g_1465a0740));
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xb0_16 = 0;
    this->f0xa8_32 = 0;
    this->f0xab_32 = 0;
    return this;
}
