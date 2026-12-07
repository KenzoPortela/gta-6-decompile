#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145726ce0.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/streaming/streaming_145726d40.h"

void sub_145726ce0(struct class_1466abb60 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140fa37c0(a1) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_145726d40(a1) == 0) {
        if ((uint8_t)sub_140fa36e0(a1->f0x10_64, a1->f0x2d0_8) == 0) {
            return;
        }
        v1 = 2;
    } else {
        v1 = 5;
    }
    sub_14546c910(a1, v1); return;
}
