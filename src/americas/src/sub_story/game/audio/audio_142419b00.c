#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419b00.h"

void *sub_142419b00(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x93ec3f1) {
        v1 = 8;
    } else {
        if (a2 != 0xa18ac2d4) {
            return NULL;
        }
        v1 = 12;
    }
    *(uint32_u *)a3 = 12;
    return a1 + v1;
}
