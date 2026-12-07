#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb8a0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_144e982b0.h"

uint64_t sub_145edb8a0(void *a1, uint64_t a2, struct s_144e98350_1 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144e98340) {
        return ((fn_t)v1)(a2, a3, a3);
    }
    return sub_144e98340(a2, a3);
}
