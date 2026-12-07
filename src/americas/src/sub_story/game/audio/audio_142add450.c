#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142add450.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void *sub_142add450(uint64_t a1, struct s_142add450_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x4_32;
    v2 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v1 + 1;
    *(uint64_u *)(v2 + ((uint64_t)v1 << 3)) = a1;
    return v2;
}
