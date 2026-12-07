#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c183c0.h"
#include "americas/src/sub_story/game/physics/physics_141e03f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c183c0(void)
{
    uint64_t v1;

    v1 = sub_144f97130(16);
    if (v1 == 0) {
        *(uint64_u *)&g_148ef9fd8 = 0;
        return;
    }
    *(uint64_u *)&g_148ef9fd8 = v1;
    *(uint128_u *)v1 = 0;
    sub_141e03f70(); return;
}
