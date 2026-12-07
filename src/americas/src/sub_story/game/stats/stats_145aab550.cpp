#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aab550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b560.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145aab550(uint64_t a1, struct class_146506420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146506420 *)(a2))->ctor(); return;
}

struct class_146506420 *class_146506420::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146506420_vtbl *)((void *)&g_146506420));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x4c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x50_32 = 0;
    }
    this->f0x58_64 = 0;
    sub_145aab5f0(this);
    return this;
}

void sub_145aab5f0(struct class_146506420 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x2c_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    return;
}
