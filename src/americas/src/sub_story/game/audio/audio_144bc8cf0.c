#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144bc8cf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bc8cf0(struct s_144bc8cf0_0 *a1)
{
    struct s_144bc8cf0_32 *v1;
    uint32_t v2, v4, v6, v7;
    uint128_t v3, v5;
    bool v8;
    uint64_t v9, v10;
    uint128_t local_68;
    uint8_t local_48[12];
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x84fac91ed5fe7b56;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc8cf0_32 *)a1->f0x0_64;
    v2 = v1->f0x68_32;
    v3 = *(uint128_u *)((void *)v1 + 88);
    v4 = v1->f0x50_32;
    *(uint64_u *)local_48 = v1->f0x40_64;
    *(uint32_u *)&local_48[8] = v1->f0x48_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x30_32;
    v7 = v1->f0x28_32;
    v8 = v1->f0x20_32 != 0;
    local_38 = *(uint128_u *)((void *)v1 + 8);
    v9 = v1->f0x0_64;
    local_68 = v3;
    v10 = sub_144bedab0(v9, &local_38, v5, v8, v7 != 0, v6 != 0, local_48, v4 != 0, __unset(stack_48), __unset(stack_50), v2);
    *(uint64_u *)a1->f0x8_64 = v10;
    return sub_144d9dab0(&g_14aad44e0);
}
