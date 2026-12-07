#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5f3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144ca8590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a80b0.h"

void sub_145b5f3c0(uint64_t a1, struct class_14671cc10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cc10 *)(a2))->ctor(); return;
}

struct class_14671cc10 *class_14671cc10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14671cc10_vtbl *)((void *)&g_14671cc10));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x2c_32 = 0;
    }
    this->f0x30_64 = 0;
    return this;
}
