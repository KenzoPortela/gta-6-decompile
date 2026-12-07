#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142bc41f0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"

void sub_142bc41f0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = sub_1404deae0(a2) != 0 ? a2 : 0;
    return;
}
