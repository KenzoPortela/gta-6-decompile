#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"

void sub_141bf91b0(struct s_141bf91b0_0 *a1, struct s_141bf91b0_1 *a2)
{
    a2->f0x28_64 = a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)a2;
    if (a2->f0x30_8 == 1) {
        a1->f0x14_32 = a1->f0x14_32 + 1;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}
