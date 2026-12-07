#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636d8a0 *class_14636d8a0::vf4()
{
    struct class_14636d8a0 *v1;
    void *v2;

    v1 = (struct class_14636d8a0 *)sub_144f97130(48);
    v2 = (void *)this->f0x8_64;
    ((struct class_14636d8a0 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0xf6e33e2f)   != 0 ? (uint64_t)v2 : 0)));
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
