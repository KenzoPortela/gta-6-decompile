#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296fc90.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_14296fc90(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 > 1500;
    }
    return v1;
}
