#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebe2b0.h"

uint64_t sub_145ebe2b0(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0, a1) | v_fcmp_olt32x4(0, a2);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
