#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140007bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dac8a0.h"

void sub_140007bf0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_144dac8a0(a1, a3);
    v2 = a2 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
    v3 = atomic_or32((uint64_t)v2, (uint32_t)1 << ((uint8_t)v1 & 0x1f));
    return;
}
