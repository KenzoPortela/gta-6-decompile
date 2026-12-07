#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_141282a20.h"
#include "americas/src/sub_story/game/network/network_141a6da50.h"

uint64_t sub_142db5250(struct s_142db5250_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_141a6da50(a1, a2);
    if ((uint32_t)v1 < (uint32_t)(int16_t)a1->f0x2d8_16) {
        v2 = (int16_t)a1->f0x2d4_16;
        if ((uint32_t)v1 != v2) {
            return sub_141282a20(a1, (uint32_t)v1, v2);
        }
    }
    return v1;
}
