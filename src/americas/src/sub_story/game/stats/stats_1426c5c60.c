#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c5c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"

uint64_t sub_1426c5c60(struct s_1426c5c60_0 *a1)
{
    struct s_1426c5c60_32 *v1;

    v1 = (struct s_1426c5c60_32 *)sub_1404e2c40(a1->f0xf4_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}
