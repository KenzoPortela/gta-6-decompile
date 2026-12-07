#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9bc90.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"

void sub_144c9bc90(struct s_144c9bc90_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x88_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1 & 0xfffffffffeffffff;
    } else {
        v2 = v1 | 0x1000000;
    }
    a1->f0x88_64 = v2;
    return;
}
