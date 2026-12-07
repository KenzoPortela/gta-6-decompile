#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419a30.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142419a30(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (!(a2 == 0x80618398)) {
        if (a2 != 0xdd91088f) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 12;
    } else {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 16;
    }
    return v1;
}
