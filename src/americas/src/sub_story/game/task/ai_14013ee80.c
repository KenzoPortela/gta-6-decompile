#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013ee80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff2b0.h"

void *sub_14013ee80(struct s_144fff2b0_0 *a1, struct s_144fff2b0_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144fff2b0(a1, a2);
    return (void *)(v1 < 256 ? (uint64_t)a1 + (uint64_t)v1 * 352 + 16 : 0);
}
