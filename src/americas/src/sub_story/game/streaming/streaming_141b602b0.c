#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b602b0.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"

void sub_141b602b0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_c;

    local_c = a2;
    *(uint32_u *)sub_1422de110(a1 + 88, &local_c) = a3;
    return;
}
