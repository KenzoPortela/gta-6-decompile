#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c78e30.h"
#include "americas/src/sub_story/game/peds/peds_1414749d0.h"

void sub_143c78e30(uint8_t a1, uint64_t a2)
{
    uint8_t v1;

    if (a1 == 0) {
        if ((uint32_t)a2 == 0) {
            return;
        }
        v1 = 0;
    } else {
        a2 = 0;
        v1 = 1;
    }
    *(uint32_u *)&g_1492dcd70 = a2;
    *(uint8_t *)&g_1492dcd74 = v1;
    return;
}
