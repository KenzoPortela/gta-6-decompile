#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e262f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_143e262f0(uint64_t a1, struct s_143e262f0_1 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, 0, 0);
        a2->f0x10_64 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
    }
    return;
}
