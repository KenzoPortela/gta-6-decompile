#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dddb0.h"
#include "americas/src/sub_story/game/audio/audio_141aa4250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428dddb0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab76750;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab76750 = 0;
    return;
}
