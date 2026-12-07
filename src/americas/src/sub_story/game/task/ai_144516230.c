#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144516230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_144516230(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149e24f24;
    return -(int32_t)(v1 == 0) | (*(uint32_u *)&g_14abbef40 - v1);
}
