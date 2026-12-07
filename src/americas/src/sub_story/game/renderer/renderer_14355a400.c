#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a400.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a400(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d57bbc = 0;
    v1 = *(uint64_u *)&g_148d57bc0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d57bc8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d57bb8 = 512;
    *(uint64_u *)&g_148d57bc0 = 0;
    return;
}
