#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af170.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void *sub_1440af170(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_1440af170_32 *v2;

    v1 = a1 + (uint64_t)a3 * 12;
    v2 = (struct s_1440af170_32 *)sub_144f64c10(a2, (uint32_t)*(uint16_u *)(v1 + 40) & 0x3f);
    return (void *)(((uint32_t)*(uint16_u *)(v1 + 42) & 0x7ff) * 80 + v2->f0x28_64);
}
