#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae67c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b5bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"
#include "americas/src/sub_story/game/scene/scene_142c15f40.h"

void sub_143ae67c0(struct s_1412b5bb0_0 *a1, struct s_143ae67c0_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140005970(a2->f0x6_16) == 0) {
        v1 = sub_141390650(a2);
    } else {
        v1 = sub_142c15f40();
    }
    sub_1412b5bb0(a1, v1); return;
}
