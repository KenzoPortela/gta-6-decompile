#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f88d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"

uint64_t sub_1418f88d0(struct s_14014b540_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14014b540(a1, 0x30b6971a) != 0) {
        if ((uint8_t)sub_14014b540(a1, 0xf1caee9f) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_14014b540(a1, 0xf1caee9f) != 0) {
        return 2;
    }
    v1 = (uint64_t)((uint8_t)sub_14014b540(a1, 0x52ca6204) ^ 1) * 3;
    return v1;
}
