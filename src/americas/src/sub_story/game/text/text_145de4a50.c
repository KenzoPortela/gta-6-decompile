#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de4a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_145de4a50(struct s_145de4a50_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    a1->f0x1030_32 = a2;
    *(uint128_u *)((void *)a1 + 4152) = *(uint128_u *)a3;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            sub_141495370(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376), v2); return;
        }
    }
    return;
}
