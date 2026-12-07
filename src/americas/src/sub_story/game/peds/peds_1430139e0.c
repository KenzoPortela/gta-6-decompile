#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430139e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/peds/peds_143013920.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_1430139e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_38[16];

    sub_144ebb7c0(local_38, a1, a2, a3);
    v1 = sub_144ebb890(&g_14ab5cdd0);
    if ((int32_t)sub_144ebb890(local_38) < (int32_t)v1) {
        sub_1451ad0b0(&g_14ab5cdc0, 1);
    }
    sub_143013920(a1, a2, a3);
    return;
}
