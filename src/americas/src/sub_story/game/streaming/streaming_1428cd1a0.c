#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd1a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_141cf8b80.h"

int32_t sub_1428cd1a0(struct s_141cf8b80_0 *a1)
{
    int64_t v1;
    int32_t v2;

    v1 = sub_141cf8b80(a1, 47);
    v2 = (uint32_t)sub_141cf8b80(a1, 92);
    return ((int32_t)v1 > v2 ? (uint32_t)v1 : (uint32_t)v2) + 1;
}
