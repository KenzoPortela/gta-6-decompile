#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144608e60.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/audio/audio_144608dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"

uint64_t class_146644480::vf4()
{
    struct s_144608e60_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_144608e60_32 *)sub_144fd3950();
    local_14 = 0;
    sub_140756440(v1->f0xdc_32, v1->f0xe8_8, &local_14);
    v2 = local_14;
    v3 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v2) & v_fcmp_ole32x4(v2, (uint128_t)this->f0x14_32);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
