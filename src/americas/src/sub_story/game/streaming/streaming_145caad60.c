#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145caad60.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

uint64_t sub_145caad60(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_14759a140 + ((uint64_t)*(uint32_u *)&g_14759a1b8 << 2));
    if (v1 == 0) {
        return 0;
    }
    return sub_144e7e0f0(sub_144ddb100(0), v1, 148);
}
