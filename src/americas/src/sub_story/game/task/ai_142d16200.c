#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d16200.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d16200(void)
{
    uint64_t v1;

    sub_1403c9020(&g_147c31e60);
    if (*(uint16_u *)&g_147c31e22 != 0) {
        v1 = *(uint64_u *)&g_147c31e18;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
