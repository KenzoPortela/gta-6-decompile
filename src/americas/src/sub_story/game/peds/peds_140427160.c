#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140427160.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"

int8_t sub_140427160(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1452669f0(*(uint64_u *)*(uint64_u *)&g_149975a58) + 4);
    return sub_140006170(v1);
}
