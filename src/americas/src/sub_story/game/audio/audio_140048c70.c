#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

uint64_t sub_140048c70(uint64_t a1, struct s_140048c80_1 *a2)
{
    return sub_140048c80(__noarg, a2);
}

uint64_t sub_140048c80(uint64_t a1, struct s_140048c80_1 *a2)
{
    if ((uint64_t)a2 == 0xffffffffffffffff) {
        return 0;
    }
    return a2->f0x8_64;
}
