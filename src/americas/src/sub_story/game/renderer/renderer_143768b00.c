#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143768b00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_143768b00(void *a1)
{
    uint64_t v1;

    v1 = sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e7ac);
    return v1 != 0 ? v1 + 16 : (uint64_t)&g_14aad4060;
}
