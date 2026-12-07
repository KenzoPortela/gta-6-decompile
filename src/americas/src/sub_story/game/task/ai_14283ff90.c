#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/task/ai_142838140.h"
#include "americas/src/sub_story/game/animation/animation_142b85320.h"

int32_t sub_14283ff90(struct s_142b85320_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140313300(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)a3 == 0) {
            sub_142838140(a2, 1.0f);
        } else {
            sub_142b85320(a1, 3);
            v2 = 0;
        }
    }
    return v2;
}
