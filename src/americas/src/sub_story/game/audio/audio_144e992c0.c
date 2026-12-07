#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e992c0.h"
#include "americas/src/sub_story/game/task/ai_14005b6a0.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99350.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"

void sub_144e992c0(struct s_144e992c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    sub_144e99350(a1, &local_38);
    v1 = a1->f0xc68_32;
    local_48 = local_38;
    sub_144e99360(&local_4c, &local_48);
    v2 = local_4c;
    if (v2 == v1) {
        return;
    }
    v3 = sub_144e530b0(v1);
    if (v3 != 0) {
        sub_14005b6d0(*(uint64_u *)v3, a2);
    }
    v4 = sub_144e530b0(v2);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_14005b6a0(*(uint64_u *)v4, a2) != 0 ? v2 : 0;
    }
    a1->f0xc68_32 = v5;
    return;
}
