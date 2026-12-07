#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399dc70.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

int8_t sub_14399dc70(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_1499753a6;
    return (int32_t)(*(uint16_u *)&g_1499753a2 - (uint32_t)*(uint16_u *)&g_1499753a0 + v1) % v1 != 0;
}
