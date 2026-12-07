#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c22c70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14549b1f0.h"

void sub_140c22c70(struct s_14549cb50_0 *a1, struct s_140c22c70_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    local_18 = *(uint32_u *)a3;
    sub_14549cb50(a1, a2, &local_18);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (v1 & 0xf) * 48 + ((uint64_t)(v1 >> 4) * 784 + a2->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v2 + 32) = 0;
        *(uint128_u *)(v2 + 44) = 0;
    }
    return;
}
