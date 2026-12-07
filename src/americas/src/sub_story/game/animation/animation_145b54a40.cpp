#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/animation/animation_1448c4890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145b54a40(uint64_t a1, struct class_1466912a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466912a0 *)(a2))->ctor(); return;
}

struct class_1466912a0 *class_1466912a0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466912a0_vtbl *)((void *)&g_1466912a0));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 56)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x60_32 = 0;
    }
    this->f0x64_32 = 0x10000;
    return this;
}
