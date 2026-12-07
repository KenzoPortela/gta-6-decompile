#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004c010.h"

void sub_14004c010(int32_t a1)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_146b52708;
    *(uint32_u *)&g_146b52708 = v1 > a1 ? v1 : a1;
    return;
}
