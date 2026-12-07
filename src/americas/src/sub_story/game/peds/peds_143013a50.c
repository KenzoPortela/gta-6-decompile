#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143013a50.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/peds/peds_1430138a0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"

void sub_143013a50(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_58[32];
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint8_t *)&g_14856e490 = a1;
    *(uint8_t *)&g_147f028ea = 0;
    if (a1 != 0) {
        *(v256_u *)local_58 = *(v256_u *)&g_14ab5cdc0;
        sub_144ebb7c0(local_28, a2, a3, 0);
        sub_144ebb6e0(local_38);
        sub_14586cf00(local_38, &local_58[16], local_28);
        v1 = sub_144ebb890(local_38);
        sub_1451acfb0(local_58, (uint32_t)v1);
        *(v256_u *)&g_14856e494 = *(v256_u *)local_58;
    }
    return;
}
