#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418850.h"

void *sub_142418850(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xa2220b09) {
        return NULL;
    }
    *(uint32_u *)a3 = 12;
    return a1 + 4;
}
