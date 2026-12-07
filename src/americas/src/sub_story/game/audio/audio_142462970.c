#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142462970.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"

void sub_142462970(struct s_142462970_0 *a1, uint16_t a2, uint32_t a3, struct s_142462970_3 *a4)
{
    uint64_t v1;

    if (a2 == 0) {
        a4->f0x4_32 = 0xa4cb4487;
        return;
    }
    v1 = a2;
    for (;;) {
        if (a1->f0x0_32 == a3) break;
        if (v1 == 1) {
            a4->f0x4_32 = 0xa4cb4487;
            return;
        }
        a1 = (void *)a1 + 24;
        v1 = v1 - 1;
    }
    a4->f0x0_32 = a3;
    a4->f0x4_32 = a1->f0x4_32;
    a4->f0x10_32 = a1->f0x10_32;
    a4->f0x8_64 = a1->f0x8_64;
    return;
}
