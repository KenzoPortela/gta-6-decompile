#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143177770.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143177770(uint64_t a1, struct s_143177770_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_64;
    v3 = (uint64_t)v1 * 0xffffffffffffffe8;
    v4 = 8;
    for (;;) {
        sub_14148e130(v2 + v4);
        if (v3 + v4 != -16) {
            v4 = v4 + 24;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
