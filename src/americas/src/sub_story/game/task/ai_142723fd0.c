#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142723fd0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/task/ai_145c5b850.h"

int8_t sub_142723fd0(uint64_t a1, struct s_142723fd0_1 *a2)
{
    bool v1;

    v1 = a2->f0x90_32 == 424;
    if (v1) {
        sub_145c5b850(*(uint64_u *)&g_149dc62c0, a2);
    }
    return v1;
}
