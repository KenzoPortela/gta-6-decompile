#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8cc0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b8cc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14800a25c = 0;
    v1 = *(uint64_u *)&g_14800a260;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14800a258 = 0;
    *(uint64_u *)&g_14800a260 = 0;
    return;
}
