#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d59d0.h"

void sub_1455d59d0(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    if ((a3 & 0xffffff00) == 256) {
        return;
    }
    if ((uint8_t)a3 == 1) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    return;
}
