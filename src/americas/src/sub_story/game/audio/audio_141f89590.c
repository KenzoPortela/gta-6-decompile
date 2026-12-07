#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f89590.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_141f89590(uint64_t a1, struct s_141f89590_1 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, 0, 0);
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
    }
    return;
}
