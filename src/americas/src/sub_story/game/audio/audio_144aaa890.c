#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa890.h"
#include "americas/src/sub_story/game/task/ai_141733d90.h"

float sub_144aaa890(void *a1)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    ((void (*)(FD_ANYARGS))sub_141733d90)(&local_18, 0x1a5b72cc,   &v1);
    return 1.0f - as_f32((uint32_t)v1);
}
