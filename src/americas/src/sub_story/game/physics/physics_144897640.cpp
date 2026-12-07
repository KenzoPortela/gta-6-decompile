#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144897640.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

uint64_t class_14668a4f0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!((this->f0x14_8 & 0x20) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(v_fcmp_ugt32x4((uint128_t)this->f0xf4_32, (uint128_t)this->f0xf0_32) | v_fcmp_uge32x4(0, (uint128_t)this->f0x11c_32));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
