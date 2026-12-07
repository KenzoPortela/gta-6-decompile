#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b650.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ab1730(uint64_t a1, struct class_146509600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509600 *)(a2))->ctor(); return;
}

struct class_146509600 *class_146509600::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146509600_vtbl *)((void *)&g_146509600));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_64 = 0;
    }
    this->f0x48_32 = 0;
    sub_145ab17c0(this);
    return this;
}

void sub_145ab17c0(struct class_146509600 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x28_64 = 0x3fc0000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x34_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    return;
}
