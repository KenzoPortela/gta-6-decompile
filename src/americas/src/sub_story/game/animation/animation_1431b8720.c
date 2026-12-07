#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8720.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1431b8720(uint32_t a1, struct s_1431b8720_1 *a2)
{
    uint32_t v1;
    void *v2;

    if (a1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v1 = a2->f0x4_32;
        a2->f0x4_32 = v1 + 1;
        *(uint32_u *)(v2 + ((uint64_t)v1 << 2)) = a1;
    }
    return;
}
