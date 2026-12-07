#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a680.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a680(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d4fb3c = 0;
    v1 = *(uint64_u *)&g_148d4fb40;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d4fb48)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d4fb38 = 512;
    *(uint64_u *)&g_148d4fb40 = 0;
    return;
}
