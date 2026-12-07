#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a6d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a6d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d4eb2c = 0;
    v1 = *(uint64_u *)&g_148d4eb30;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d4eb38)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d4eb28 = 512;
    *(uint64_u *)&g_148d4eb30 = 0;
    return;
}
