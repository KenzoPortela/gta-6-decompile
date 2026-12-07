#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257f780.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/animation/animation_141d5a5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14257f780(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147649c24 = 0;
    v1 = *(uint64_u *)&g_147649c28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147649c28 = 0;
    *(uint32_u *)&g_147649c20 = 0;
    return;
}
