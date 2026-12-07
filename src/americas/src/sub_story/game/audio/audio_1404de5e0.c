#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de5e0.h"

void *sub_1404de5e0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    *(uint8_t *)a1 = a2;
    *(uint8_t *)(a1 + 1) = a3;
    *(uint8_t *)(a1 + 2) = a4;
    return a1;
}
