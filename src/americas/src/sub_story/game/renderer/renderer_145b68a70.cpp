#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcfa00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a42a0.h"

void sub_145b68a70(uint64_t a1, struct class_1464eeb30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eeb30 *)(a2))->ctor(); return;
}

struct class_1464eeb30 *class_1464eeb30::ctor()
{
    this->f0x8_64 = 0xffffffff;
    this->vt = ((struct class_1464eeb30_vtbl *)((void *)&g_1464eeb30));
    this->f0x20_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_64 = 0;
    }
    sub_1407cc710(((char *)((void *)this)) + 48);
    sub_1407cc710(((char *)((void *)this)) + 56);
    sub_1407cc710(((char *)((void *)this)) + 64);
    this->f0x48_64 = 0;
    return this;
}
