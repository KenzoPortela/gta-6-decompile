#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094af0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"

uint64_t class_146544f20::vf11(uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2;

    sub_1405d49f0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, a2, a3);
    this->f0x10_32 = a3;
    this->f0x14_32 = a2;
    this->f0x8_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf3__purecall)(this, 0);
    v1 = this->vt->vf2__purecall(this,   &v2);
    this->f0xc_32 = v2;
    return v1;
}
