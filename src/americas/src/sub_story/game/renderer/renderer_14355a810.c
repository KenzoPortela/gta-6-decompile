#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a810.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a810(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d4aaec = 0;
    v1 = *(uint64_u *)&g_148d4aaf0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d4aaf8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d4aae8 = 512;
    *(uint64_u *)&g_148d4aaf0 = 0;
    return;
}
