#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421033a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"

uint64_t class_146644b40::vf4()
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)(sub_144f68150() + 124);
    v2 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)this->f0x14_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
