#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

void *sub_142418920(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x69041f52) {
        return sub_14240a0d0(a1, a2, a3);
    }
    *(uint32_u *)a3 = 9;
    return a1 + 12;
}
