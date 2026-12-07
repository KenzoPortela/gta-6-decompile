#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424180d0.h"

void *sub_1424180d0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x1e720953) {
        return NULL;
    }
    *(uint32_u *)a3 = 4;
    return a1 + 4;
}
