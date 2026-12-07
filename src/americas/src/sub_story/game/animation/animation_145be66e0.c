#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be66e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/animation/animation_141ddf370.h"
#include "americas/src/sub_story/game/task/ai_14235c110.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"
#include "americas/src/sub_story/game/animation/animation_145553500.h"

void sub_145be66e0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14a4a03f4 = 0;
    *(uint64_u *)&g_14a4a0400 = 0;
    v1 = sub_14554c5b0();
    sub_141ddf370(&g_14a4a03f0, (uint32_t)v1);
    *(uint32_u *)&g_14a4a040c = 0;
    *(uint64_u *)&g_14a4a0418 = 0;
    v2 = sub_145553500();
    sub_141ddf370(&g_14a4a0408, (uint32_t)v2); return;
}
