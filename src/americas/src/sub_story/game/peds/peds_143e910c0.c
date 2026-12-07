#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e910c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143e95bf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e910c0(struct s_143e910c0_0 *a1)
{
    struct s_143e910c0_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x70b8f3167cbc667e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e910c0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    local_28 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    sub_143e95bf0(v1->f0x0_32, v1->f0x8_32, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
