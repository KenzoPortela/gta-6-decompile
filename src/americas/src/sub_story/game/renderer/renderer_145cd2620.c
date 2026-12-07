#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd2620.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_145cd2620(uint32_t a1)
{
    uint64_t local_10;

    if (a1 == 2) {
        QueryPerformanceCounter(&local_10);
        sub_144ea3f00(&g_1478d3d08, local_10);
    }
    return;
}
