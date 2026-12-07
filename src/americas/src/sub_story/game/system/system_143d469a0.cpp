#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d469a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1438fd8b0.h"

uint64_t class_146544f20::vf8(uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;

    sub_1438fd8b0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, a2);
    v1 = this->vt->vf2__purecall(this,   &v2);
    this->f0xc_32 = v2;
    return v1;
}
