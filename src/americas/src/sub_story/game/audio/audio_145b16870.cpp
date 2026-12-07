#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b16870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145993ac0.h"

struct class_146701b30 *sub_145b16870(uint64_t a1, void *a2)
{
    struct class_146701b30 *v1;

    v1 = ((struct class_146701b30 *)(*(ptr_u *)a2));
    ((struct class_146701b30 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 336;
    return v1;
}

struct class_146701b30 *class_146701b30::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146701b30_vtbl *)((void *)&g_146701b30));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x98_32 = 0;
    }
    this->f0xa8_64 = 0;
    this->f0xb0_8 = this->f0xb0_8 & 0xfc;
    this->f0xb8_64 = 0;
    this->f0xa0_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_8 = this->f0xe0_8 & 0xfc;
    this->f0xe8_64 = 0;
    this->f0xd0_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0x1ffff;
    this->f0x11c_8 = 0;
    this->f0x10c_64 = 0;
    this->f0x111_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 288)), 0);
    this->f0x130_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0xffffffff00000000;
    this->f0x148_32 = 0;
    this->f0x14b_32 = 0;
    return this;
}
