#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443aac50.h"

void *sub_1443aac50(void *a1, void *a2)
{
    *(uint32_u *)a1 = *(uint32_u *)a2;
    *(uint32_u *)a2 = 0xffffffff;
    return a1;
}
