#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b61ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14154f750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b61ae0(uint64_t a1, struct class_1464eeac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eeac0 *)(a2))->ctor(); return;
}

struct class_1464eeac0 *class_1464eeac0::ctor()
{
    this->f0x8_64 = 0xffffffff;
    this->vt = ((struct class_1464eeac0_vtbl *)((void *)&g_1464eeac0));
    this->f0x20_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_64 = 0;
    }
    sub_1407cc710(((char *)((void *)this)) + 48);
    sub_1407cc710(((char *)((void *)this)) + 56);
    sub_1407cc710(((char *)((void *)this)) + 64);
    return this;
}
