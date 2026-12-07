#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a87de0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"
#include "americas/src/sub_story/game/network/network_1458e9bf0.h"

uint64_t class_1461abc90::vf14(struct s_1403313a0_36 *a2, struct s_1403313a0_36 *a3)
{
    uint32_t v1;

    v1 = a2->f0x304_32;
    if (v1 != a3->f0x304_32) {
        return sub_1458e9bf0(this);
    }
    return v1;
}
