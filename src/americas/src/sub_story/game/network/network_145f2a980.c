#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f2a980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_145903930.h"

uint64_t sub_145f2a980(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e4ff88 = 0;
    *(ptr_u *)&g_149e4ff90 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4ffa8;
    *(ptr_u *)&g_149e4ffa8 = (void *)sub_1459043a0;
    *(ptr_u *)&g_149e4ff98 = (void *)sub_145904530;
    *(ptr_u *)&g_149e4ffb0 = (void *)&g_149e4ff98;
    *(uint64_u *)&g_149e4ffa0 = v1;
    return (uint64_t)&g_149e4ff98;
}
