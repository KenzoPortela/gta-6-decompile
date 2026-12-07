#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c78de0.h"
#include "americas/src/sub_story/game/task/ai_143c6c790.h"

void sub_143c78de0(float a1, float a2, uint32_t a3)
{
    uint32_t v1;
    float v2, v3;

    if (0.0f > a1) {
        v1 = 0;
        v2 = -1.0f;
        v3 = -1.0f;
    } else if (0.0f > a2) {
        v1 = 0;
        v2 = -1.0f;
        v3 = -1.0f;
    } else {
        if (a3 == 0) {
            return;
        }
        v1 = a3;
        v2 = a1;
        v3 = a2;
    }
    *(uint32_u *)&g_1492dcd64 = v1;
    *(float_u *)&g_1492dcd68 = v2;
    *(float_u *)&g_1492dcd6c = v3;
    return;
}
