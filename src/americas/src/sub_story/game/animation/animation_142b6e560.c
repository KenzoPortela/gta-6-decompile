#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b6e560.h"
#include "americas/src/sub_story/game/audio/audio_14119f150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b6e560(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bdcfb4 = 0;
    v1 = *(uint64_u *)&g_147bdcfb8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdcfb0 = 0;
    *(uint64_u *)&g_147bdcfb8 = 0;
    return;
}
