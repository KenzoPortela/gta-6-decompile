#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144950060.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"

void sub_144950060(uint64_t a1, struct s_144950060_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x30_64 = (uint64_t)&g_14669b8d0;
        sub_141623d50((void *)a2 + 64, 0);
        a2->f0x30_64 = (uint64_t)&g_14669d580;
    }
    return;
}
