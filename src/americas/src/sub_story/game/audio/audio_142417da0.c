#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417da0.h"

void *sub_142417da0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x9c35094a) {
        return NULL;
    }
    *(uint32_u *)a3 = 12;
    return a1 + 4;
}
