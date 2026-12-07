#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a590.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a590(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d52b6c = 0;
    v1 = *(uint64_u *)&g_148d52b70;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d52b78)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d52b68 = 512;
    *(uint64_u *)&g_148d52b70 = 0;
    return;
}
