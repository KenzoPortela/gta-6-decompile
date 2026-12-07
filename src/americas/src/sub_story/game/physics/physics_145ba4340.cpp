#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba4340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_142cc9110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ba4340(uint64_t a1, struct class_1463643f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463643f0 *)(a2))->ctor(); return;
}

struct class_1463643f0 *class_1463643f0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463643f0_vtbl *)((void *)&g_1463643f0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
        this->f0x20_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
        this->f0x38_64 = 0;
    }
    return this;
}
