#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241a040.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14241a040(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (!(a2 == 0x89f586a5)) {
        if (a2 != 0xba11cb1d) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 17;
        v1 = (uint64_t)a1 + 16;
    } else {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 48;
    }
    return v1;
}
