#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0d4d0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

void *sub_142f0d4d0(struct s_142f0d4d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a3 < 0 || a1->f0x18_16 <= a3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a3 << 2));
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
