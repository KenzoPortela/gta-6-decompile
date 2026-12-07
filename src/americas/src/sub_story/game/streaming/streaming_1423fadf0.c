#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fadf0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_141786dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423fadf0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1475a0ac4 = 0;
    v1 = *(uint64_u *)&g_1475a0ac8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1475a0ac0 = 0;
    *(uint64_u *)&g_1475a0ac8 = 0;
    return;
}
