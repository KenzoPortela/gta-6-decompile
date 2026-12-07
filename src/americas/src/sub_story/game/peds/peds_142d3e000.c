#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3e000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_142d3e000(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 < 5001;
    }
    return v1;
}
