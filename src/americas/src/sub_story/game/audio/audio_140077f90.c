#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077f90.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

void sub_140077f90(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_144ee8ec0(v1);
        *(uint32_u *)&g_149aea530 = *(uint32_u *)&g_149aea530 - 1;
        *(uint64_u *)a1 = 0;
    }
    return;
}
