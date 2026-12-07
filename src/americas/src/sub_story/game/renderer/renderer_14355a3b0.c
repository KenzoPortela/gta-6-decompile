#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a3b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a3b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d58bcc = 0;
    v1 = *(uint64_u *)&g_148d58bd0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d58bd8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d58bc8 = 512;
    *(uint64_u *)&g_148d58bd0 = 0;
    return;
}
