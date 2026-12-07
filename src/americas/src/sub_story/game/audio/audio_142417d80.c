#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417d80.h"

void *sub_142417d80(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xec4844f0) {
        return NULL;
    }
    *(uint32_u *)a3 = 0;
    return a1 + 4;
}
