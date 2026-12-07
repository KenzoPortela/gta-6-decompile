#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a7c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_142031430.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a7c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d4bafc = 0;
    v1 = *(uint64_u *)&g_148d4bb00;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d4bb08)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d4baf8 = 512;
    *(uint64_u *)&g_148d4bb00 = 0;
    return;
}
