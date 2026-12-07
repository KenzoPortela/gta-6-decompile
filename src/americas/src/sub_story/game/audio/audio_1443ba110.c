#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ba110.h"
#include "americas/src/sub_story/game/streaming/streaming_141518330.h"
#include "americas/src/sub_story/game/peds/peds_14183b1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443ba110(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149c3b630 != 0) {
        v1 = *(uint64_u *)&g_149c3b620;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
