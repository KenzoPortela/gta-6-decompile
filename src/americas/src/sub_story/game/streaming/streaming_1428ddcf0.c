#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddcf0.h"
#include "americas/src/sub_story/game/audio/audio_141aa41a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428ddcf0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab766a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab766a0 = 0;
    return;
}
