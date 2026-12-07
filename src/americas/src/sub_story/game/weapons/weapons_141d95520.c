#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95520.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_142913410.h"

void sub_141d95520(void)
{
    uint16_t v1, v2;

    *(uint32_u *)&g_147b99598 = 2;
    v1 = *(uint32_u *)&g_147b99490;
    *(uint32_u *)&g_147b99558 = 6;
    sub_1429134b0(&g_147b99538, 16, v1, 0x280004, 0);
    sub_1429134b0(&g_147b99548, 41, v1, 0x280004, 0);
    v2 = *(uint32_u *)&g_147b9949c;
    *(uint32_u *)&g_147b99590 = 7;
    sub_1429134b0(&g_147b99560, 41, v2, 0, 0);
    sub_1429134b0(&g_147b99570, 16, v2, 0, 0);
    sub_1429134b0(&g_147b99580, 41, v2, 0, 0);
    sub_1429134b0(&g_147b995a0, 41, (uint16_t)*(uint32_u *)&g_147b9949c, 0, 0);
    sub_1429134b0(&g_147b99480, 42, 1, 0, 256);
    return;
}
