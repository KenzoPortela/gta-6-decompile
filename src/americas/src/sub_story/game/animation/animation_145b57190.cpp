#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b57190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14204aee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b57190(uint64_t a1, struct class_146476d10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476d10 *)(a2))->ctor(); return;
}

struct class_146476d10 *class_146476d10::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476d10_vtbl *)((void *)&g_146476d10));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    }
    this->f0x20_64 = 0x100000000;
    this->f0x28_8 = 1;
    return this;
}
