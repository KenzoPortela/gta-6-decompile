#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7d90.h"
#include "americas/src/sub_story/game/audio/audio_144f80970.h"

uint64_t sub_1437e7d90(struct s_144f80990_0 *a1)
{
    struct s_1437e7d90_32 *v1;
    int16_t v2;

    v1 = (struct s_1437e7d90_32 *)sub_144f80990(a1);
    if (v1 != NULL) {
        v2 = v1->f0x7c_16;
        if (v2 != -1) {
            return *(uint64_u *)(v1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 3));
        }
    }
    return 0;
}
