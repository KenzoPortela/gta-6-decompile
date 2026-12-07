#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a630.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1420313b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a630(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d50b4c = 0;
    v1 = *(uint64_u *)&g_148d50b50;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d50b58)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d50b48 = 512;
    *(uint64_u *)&g_148d50b50 = 0;
    return;
}
