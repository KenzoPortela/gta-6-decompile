#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c0c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_14205c0c0(uint64_t a1, struct s_14205c0c0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x10_32 = 0;
    *(uint128_u *)a2 = 0;
    sub_1401bd1f0((void *)a2 + 24, 0, 0); return;
}
