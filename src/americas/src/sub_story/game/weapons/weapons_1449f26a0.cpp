#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1449f26a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466c0820 *class_1466c0820::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466c0820_vtbl *)((void *)&g_1466c0820));
    this->f0x268_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x270_64 = 0xbf800000;
    this->f0x294_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x294_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    this->f0x2d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = a3;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = a4;
    *(v256_u *)(((char *)((void *)this)) + 872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 888) = v256(0, 0, 0, 0);
    this->f0x340_64 = (uint64_t)&g_1466c7230;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1dd;
    if ((*(uint8_t *)&g_14a95504b & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x20000000);
    }
    return this;
}
