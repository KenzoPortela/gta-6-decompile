#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f9d7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"

int32_t sub_141f9d7b0(struct class_1467149b0 *a1, struct s_1400825f0_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_1467149b0 *)(a1))->vf86(a2);
    if ((uint32_t)v1 <= 7) {
        v1 = (uint8_t)sub_1400825f0(a2) != 0 ? (uint32_t)56 : 1;
    }
    return v1;
}
