#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t sub_1456de360(struct class_1465a8b10 *a1, struct s_1456de360_1 *a2)
{
    uint64_t v1;

    v1 = sub_144da0df0(a2->f0x9c_32);
    if (v1 != 0) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x30006, 1, 1, 1, 1, 5);
    return sub_144da0df0(a2->f0x9c_32);
}
