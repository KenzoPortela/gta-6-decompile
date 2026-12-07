#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143696380.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143696380(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148efe858 != 0) {
        v1 = *(uint64_u *)&g_148efe848;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
