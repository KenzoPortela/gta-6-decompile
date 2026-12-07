#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/animation/animation_14379c310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bab1b0(uint64_t a1, struct class_14650b1f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650b1f0 *)(a2))->ctor(); return;
}

struct class_14650b1f0 *class_14650b1f0::ctor()
{
    uint64_t v1, v2;
    uint32_t v3;

    this->vt = ((struct class_14650b1f0_vtbl *)((void *)&g_14650a740));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = this->f0x8_32 | 1;
    } else {
        v3 = 1;
    }
    this->f0x8_32 = v3;
    this->vt = ((struct class_14650b1f0_vtbl *)((void *)&g_14650b1f0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
        this->f0x30_32 = 0;
    }
    return this;
}
