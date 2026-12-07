#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14641c740 *class_14641c740::ctor_3(struct s_1405c3f20_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)this))->ctor();
    this->vt = ((struct class_14641c740_vtbl *)((void *)&g_14641c740));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    this->f0x60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x64_32 = a2->f0x64_32;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = a2->f0x80_32;
    this->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x9c_32 = a2->f0x9c_32;
    this->f0xa0_32 = 0;
    this->f0xa4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xb8_32 = 0;
    }
    this->f0xb8_32 = a2->f0xb8_32;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xd0_32 = 0;
    }
    this->f0xd0_32 = a2->f0xd0_32;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = *(uint128_t *)(((char *)((void *)a2)) + 240);
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)(((char *)((void *)a2)) + 272);
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)(((char *)((void *)a2)) + 304);
    return this;
}
