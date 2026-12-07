#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419266d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145b4cd60.h"

struct class_1463fef00 *class_1463fef00::vf6()
{
    struct class_1463fef00 *v1;

    v1 = (struct class_1463fef00 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1463fef00 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1463fef00 *class_1463fef00::ctor_2(struct class_1463fef00 *a2)
{
    this->vt = ((struct class_1463fef00_vtbl *)((void *)&g_1463fef00));
    this->f0x8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xc_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    this->f0x30_64 = a2->f0x30_64;
    return this;
}
