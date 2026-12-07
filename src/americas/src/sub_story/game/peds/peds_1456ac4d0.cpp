#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac4d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143146250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1456ac4d0(struct s_1456ac4d0_0 *a1, void *a2)
{
    struct class_1463cde88 *v1;

    if ((a1->f0x8_8 & 4) == 0) {
        v1 = (struct class_1463cde88 *)sub_144f97130(56);
        ((struct class_1463cde88 *)(v1))->ctor(((uint64_t)(a2)));
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))v1->vt->vf1)(v1)   != 2), 0)) {
            v1->vt->vf0(v1, 1); return;
        }
        v1->f0x8_64 = a1->f0x0_64;
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_8 = a1->f0x8_8 | 4;
    }
    return;
}

struct class_1463cde88 *class_1463cde88::ctor(uint64_t a2)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1463cde88_vtbl *)((void *)&g_1463cde88));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf80000000000000;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0xffffffff;
    this->f0x30_64 = a2;
    return this;
}
