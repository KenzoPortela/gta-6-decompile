#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14434b770.h"
#include "americas/src/sub_story/game/animation/animation_14434b700.h"
#include "americas/src/sub_story/game/animation/animation_14434b740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e80a0 *class_1465e80a0::vf2()
{
    struct class_1465e80a0 *v1;

    v1 = (struct class_1465e80a0 *)sub_144f97130(64);
    ((struct class_1465e80a0 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
