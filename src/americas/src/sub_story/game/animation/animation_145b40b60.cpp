#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b40b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1420e5b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b40b60(uint64_t a1, struct class_14660f770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14660f770 *)(a2))->ctor(); return;
}

struct class_14660f770 *class_14660f770::ctor()
{
    this->f0x8_32 = 0xffff0001;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14660f770_vtbl *)((void *)&g_14660f770));
    this->f0x10_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    }
    return this;
}
