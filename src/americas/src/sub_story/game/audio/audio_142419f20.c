#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419f20.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142419f20(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x9d46e41c) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 16;
    } else if (a2 == 0xb5c42d1a) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 0xe2819189) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
