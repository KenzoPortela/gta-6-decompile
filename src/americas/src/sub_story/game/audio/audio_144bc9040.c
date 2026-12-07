#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144bc9040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144bc8e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bc9040(struct s_144bc9040_0 *a1)
{
    struct s_144bc9040_32 *v1;
    uint128_t v2, v5;
    uint32_t v3, v6, v7, v9;
    uint64_t v4, v8, v11;
    bool v10;
    uint128_t local_58;
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x565f19b487129c6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc9040_32 *)a1->f0x0_64;
    v2 = v1->f0x48_64;
    v3 = v1->f0x58_32;
    v4 = v1->f0x50_64;
    local_48 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v5 = v1->f0x18_32;
    v6 = v1->f0x30_32;
    v7 = v1->f0x40_32;
    v8 = v1->f0x38_64;
    v9 = v1->f0x28_32;
    v10 = v1->f0x20_32 != 0;
    local_58 = *(uint128_u *)((void *)v1 + 8);
    v11 = sub_14115ab20(v1->f0x0_32, &local_58, v5, v10, v9 != 0, v6 != 0, v8, v7 != 0, &local_48, v4, v3);
    *(uint64_u *)a1->f0x8_64 = v11;
    return sub_144d9dab0(&g_14aad44e0);
}
