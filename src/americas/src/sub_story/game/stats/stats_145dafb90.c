#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145dafb90.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_145dafb90(uint32_t a1)
{
    uint8_t v1;
    int64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_144dc06c0(a1);
        v1 = 0.1f > (float)v2 * 0.001f;
    }
    return v1;
}
