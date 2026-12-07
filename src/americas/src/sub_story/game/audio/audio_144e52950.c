#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"

void sub_144e52950(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1966) = 2;
    }
    return;
}
