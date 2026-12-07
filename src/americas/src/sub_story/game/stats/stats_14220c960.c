#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14220c960.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_141becea0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t sub_14220c960(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_147134ab8 != 0) {
        return v1;
    }
    if (*(uint64_u *)&g_147134ab0 != 0) {
        if ((uint8_t)sub_141becea0(&g_1498489c8, a2) != 0) {
            v2 = sub_14582c8e0(&g_1498489c8);
            v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}
