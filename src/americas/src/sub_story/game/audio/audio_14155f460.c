#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14155f460.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_14155f490.h"
#include "americas/src/sub_story/game/audio/audio_1431f6ad0.h"

void sub_14155f460(struct s_14155f460_0 *a1)
{
    if (a1->f0x18_8 == 0) {
        sub_14155f490(a1->f0x0_64, sub_1431f6ad0, a1);
        a1->f0x18_8 = 1;
    }
    return;
}
