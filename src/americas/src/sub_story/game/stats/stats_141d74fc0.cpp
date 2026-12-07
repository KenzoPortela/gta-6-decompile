#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d74fc0.h"

struct class_14619b6d0 *class_14619b6d0::ctor(uint64_t a2)
{
    this->f0x8_64 = 0x200000000;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14619b6d0_vtbl *)((void *)&g_14619b6d0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = a2;
    this->f0x48_16 = 257;
    return this;
}
