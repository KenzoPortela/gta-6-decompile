#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426eb990.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

uint64_t class_146215cb0::vf115(uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;

    *(uint32_u *)a3 = this->f0xb4_32;
    v1 = this->f0xb8_32;
    *(uint32_u *)a4 = v1;
    v2 = v_fcmp_olt32x4(0, (uint128_t)v1) & v_fcmp_ole32x4((uint128_t)*(uint32_u *)a3, (uint128_t)v1);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
