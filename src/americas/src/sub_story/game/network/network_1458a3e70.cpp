#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a3e70.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e8130 *class_1465e8130::vf2()
{
    struct class_1465e8130 *v1;

    v1 = (struct class_1465e8130 *)sub_144f97130(64);
    ((struct class_1465e8130 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
