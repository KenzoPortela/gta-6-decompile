#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1420cced0(struct s_1420cced0_0 *a1, struct s_1420cced0_1 *a2)
{
    float v1;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, a1);
    v1 = a1->f0x8_f32;
    a1->f0x8_f32 = v1 - as_f32((uint32_t)sub_1411736d0(a2->f0x20_64, a2->f0x9c_32));
    return;
}
