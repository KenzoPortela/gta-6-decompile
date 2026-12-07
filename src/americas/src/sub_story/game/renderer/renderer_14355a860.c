#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a860.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a860(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d49adc = 0;
    v1 = *(uint64_u *)&g_148d49ae0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d49ae8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d49ad8 = 512;
    *(uint64_u *)&g_148d49ae0 = 0;
    return;
}
