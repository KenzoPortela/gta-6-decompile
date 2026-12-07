#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae25d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/network/network_141a78480.h"
#include "americas/src/sub_story/game/scene/scene_142c15f60.h"

void sub_143ae25d0(struct s_14173ca00_0 *a1, struct s_143ae25d0_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140005970(a2->f0x6_16) == 0) {
        v1 = sub_141a78480(a2);
    } else {
        v1 = sub_142c15f60();
    }
    sub_14173ca00(a1, v1, 0); return;
}
