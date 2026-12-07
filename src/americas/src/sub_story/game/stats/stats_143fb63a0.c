#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143fb63a0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

int8_t sub_143fb63a0(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_1499753be;
    return (int32_t)(*(uint16_u *)&g_1499753ba - (uint32_t)*(uint16_u *)&g_1499753b8 + v1) % v1 != 0;
}
