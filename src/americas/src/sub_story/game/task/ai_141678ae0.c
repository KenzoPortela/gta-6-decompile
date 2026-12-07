#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141678ae0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"

int32_t sub_141678ae0(struct s_140203db0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_140203db0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_141678b10(a1, a2);
}

int8_t sub_141678b10(struct s_143311720_1 *a1, uint64_t a2)
{
    return sub_143311720(*(uint64_u *)&g_14a922f98, a1, a2, 1);
}
