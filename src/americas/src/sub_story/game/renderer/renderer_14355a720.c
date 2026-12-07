#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a720.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_142031330.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a720(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d4db1c = 0;
    v1 = *(uint64_u *)&g_148d4db20;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d4db28)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d4db18 = 512;
    *(uint64_u *)&g_148d4db20 = 0;
    return;
}
