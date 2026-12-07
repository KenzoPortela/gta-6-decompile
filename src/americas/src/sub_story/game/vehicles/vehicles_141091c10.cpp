#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_140d6e710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466899a0 *sub_141091c10(uint64_t a1, void *a2)
{
    struct class_1466899a0 *v1;

    v1 = ((struct class_1466899a0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_1466899a0_vtbl *)((void *)&g_1466899a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x20_32 = 0;
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)v1 + 40)))->ctor_2();
    v1->f0x40_64 = a1 + 16;
    v1->f0x48_8 = v1->f0x48_8 & 0xfc;
    v1->f0x50_64 = 0;
    v1->f0x38_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 88) = 0;
    v1->f0x68_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 112;
    return v1;
}
