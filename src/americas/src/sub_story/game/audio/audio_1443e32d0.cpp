#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e32d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_1443e3220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"

uint64_t class_1465ffdb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        v1 = *(uint64_u *)&g_14ab56e38;
    }
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14ab46358;
    } else {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_28);
        ((void (*)(FD_ANYARGS))sub_14506f480)(local_28, 1,   &v2);
    }
    v3 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v2) & v_fcmp_ole32x4(v2, (uint128_t)this->f0x14_32);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
