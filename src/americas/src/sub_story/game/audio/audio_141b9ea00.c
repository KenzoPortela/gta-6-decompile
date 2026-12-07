#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9ea00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_141b9ea70.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

void sub_141b9ea00(struct s_141b9ea70_0 *a1, struct s_141b9ea00_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_141b9ea70(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = *(uint32_u *)a3;
        v3 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a2->f0x0_64);
        *(uint32_u *)(v3 + 16) = v2;
        *(uint128_u *)(v3 + 24) = 0;
        *(uint128_u *)(v3 + 36) = 0;
        ((struct s_1451e87f0_0 * (*)(FD_ANYARGS))sub_1451e87f0)(v3 + 52, (uint8_t)v2);
        *(uint64_u *)(v3 + 64) = 0;
        *(uint64_u *)(v3 + 72) = 0xffffffff;
    }
    return;
}
