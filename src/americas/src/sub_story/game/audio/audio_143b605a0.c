#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b605a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db10.h"
#include "americas/src/sub_story/game/audio/audio_14207a310.h"

void sub_143b605a0(uint64_t a1, struct class_14652d200 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_16 = 0;
        a2->f0xa_8 = 0;
        a2->vt = (void *)&g_14652d200;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
