#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323840.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"

void sub_140323840(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)g_147b95940 + ((uint64_t)a2 << 4);
    *(uint128_u *)a1 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_140323870)(v1, 0); return;
}
