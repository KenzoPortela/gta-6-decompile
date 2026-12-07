#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c78e50.h"
#include "americas/src/sub_story/game/peds/peds_1414749d0.h"
#include "americas/src/sub_story/game/task/ai_143c6c790.h"
#include "americas/src/sub_story/game/task/ai_143c78d80.h"
#include "americas/src/sub_story/game/task/ai_143c78dd0.h"

void sub_143c78e50(uint32_t a1)
{
    if (*(uint32_u *)&g_1492dcd58 == a1) {
        *(uint32_u *)&g_1492dcd58 = 0;
        *(uint64_u *)&g_1492dcd5c = 0xbf800000bf800000;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1492dcd64 == a1), 0)) {
        *(uint32_u *)&g_1492dcd64 = 0;
        *(uint64_u *)&g_1492dcd68 = 0xbf800000bf800000;
    }
    if (*(uint32_u *)&g_1492dcd70 == a1) {
        *(uint32_u *)&g_1492dcd70 = 0;
        *(uint8_t *)&g_1492dcd74 = 1;
    }
    return;
}
