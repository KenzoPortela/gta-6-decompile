#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b83e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_1449b83e0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1451bb750(a1) == 0) {
        v1 = sub_144e4f2a0(a1);
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
