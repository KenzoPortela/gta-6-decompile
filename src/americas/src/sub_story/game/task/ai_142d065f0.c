#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d065f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_142d065f0(uint8_t a1, uint32_t a2, float a3)
{
    uint8_t v1;
    int64_t v2;

    if ((a1 & 1) != 0) {
        v1 = 1;
    } else if ((!(a3 > -1.0f) | (a2 == 0)) != 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_144dc06d0(a2, *(uint32_u *)&g_14abbef40);
        v1 = a3 >= (float)v2 * 0.001f;
    }
    return v1;
}
