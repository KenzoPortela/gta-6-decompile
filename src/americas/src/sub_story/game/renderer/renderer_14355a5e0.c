#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a5e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1420314b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a5e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d51b5c = 0;
    v1 = *(uint64_u *)&g_148d51b60;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d51b68)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d51b58 = 512;
    *(uint64_u *)&g_148d51b60 = 0;
    return;
}
