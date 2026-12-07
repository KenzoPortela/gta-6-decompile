#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be9f60.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"

int8_t sub_143be9f60(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_1476d521e;
    return (int32_t)(*(uint16_u *)&g_1476d521a - (uint32_t)*(uint16_u *)&g_1476d5218 + v1) % v1 != 0;
}
