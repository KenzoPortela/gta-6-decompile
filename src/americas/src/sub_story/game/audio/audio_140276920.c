#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"

void sub_140276920(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    *(uint32_u *)a2 = ((a4 & 0xf) << 26) | (*(uint32_u *)a1 & 0x3ffffff);
    *(uint32_u *)a1 = a3;
    return;
}
