#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821e70.h"
#include "americas/src/sub_story/game/audio/audio_141851a70.h"

void sub_145821e70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145821e80(a2); return;
}

void *sub_145821e80(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_141851a70(a1 + 4);
    return a1;
}
