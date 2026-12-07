#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ee020.h"

void sub_1429ee020(void *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&g_147bc51d8, 1);
    v2 = v1 + 1;
    *(uint32_u *)a1 = v2;
    return;
}
