#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067a8d0.h"

void *sub_14067a8d0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 3;
    return (void *)((v1 < 3 ? ((uint64_t)v1 << 6) + 772 : 708) + a1);
}
