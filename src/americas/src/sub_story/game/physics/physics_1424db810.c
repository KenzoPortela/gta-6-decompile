#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424db810.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424db810(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14763b524 = 0;
    v1 = *(uint64_u *)&g_14763b528;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14763b520 = 0;
    *(uint64_u *)&g_14763b528 = 0;
    return;
}
