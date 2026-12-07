#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/weapons/weapons_144223250.h"
#include "americas/src/sub_story/game/weapons/weapons_144607b70.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"

uint64_t class_146644ba0::vf4()
{
    struct s_144223250_0 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_144223250_0 *)sub_144f68150();
    ((void (*)(FD_ANYARGS))sub_1442232d0)(v1, this->f0x10_32,   &v2);
    v3 = v_fcmp_ole32x4((uint128_t)this->f0x14_32, v2) & v_fcmp_ole32x4(v2, (uint128_t)this->f0x18_32);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
