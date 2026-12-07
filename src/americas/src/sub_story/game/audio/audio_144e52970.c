#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"

void *sub_144e52970(void *a1, uint32_t a2)
{
    uint64_t v1;

    *(uint8_t *)a1 = 0;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1966;
    if (*(uint8_t *)v1 != a2) {
        *(uint8_t *)v1 = a2;
        *(uint8_t *)a1 = 1;
    }
    return a1;
}
