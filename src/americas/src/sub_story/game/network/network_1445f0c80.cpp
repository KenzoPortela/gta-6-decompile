#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f0c80.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"

struct class_14663ead0 *class_14663ead0::ctor_2(uint64_t a2, uint64_t a3)
{
    this->f0x8_32 = 1;
    this->f0x20_64 = a2;
    this->vt = ((struct class_14663ead0_vtbl *)((void *)&g_14663ead0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    return this;
}
