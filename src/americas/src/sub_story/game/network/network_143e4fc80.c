#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fc80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16880.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4fc80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498d79fc = 0;
    v1 = *(uint64_u *)&g_1498d7a00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498d79f8 = 0;
    *(uint64_u *)&g_1498d7a00 = 0;
    return;
}
