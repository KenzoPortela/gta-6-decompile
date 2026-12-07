#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048770.h"

void sub_140048770(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 6) + 52;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}
