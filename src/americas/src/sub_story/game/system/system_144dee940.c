#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee940.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"

void *sub_144dee940(void *a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)a1;
    if (v1 == 0) {
        return NULL;
    }
    return (void *)(((uint64_t)((uint32_t)v1 - 1) << 4) + *(uint64_u *)&g_1498cc2d0);
}
