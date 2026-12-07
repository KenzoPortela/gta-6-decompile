#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc77e0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_141dc77e0(struct s_141dc77e0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xd0_32 = a2;
    a1->f0xf4_32 = a3;
    a1->f0xe8_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970) + a3;
    a1->f0xf0_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
    return;
}
