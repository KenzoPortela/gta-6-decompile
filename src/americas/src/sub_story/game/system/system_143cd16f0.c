#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd16f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143ce2c10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd16f0(struct s_143cd16f0_0 *a1)
{
    struct s_143cd16f0_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcbc750f428797fb8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd16f0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_64;
    v3 = (void *)v1->f0x18_64;
    v4 = (void *)v1->f0x10_64;
    v5 = v1->f0x0_32;
    v6 = v1->f0x8_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    sub_143ce2c10(v5, v6, v4, v3, __unset(stack_28), __unset(stack_30), v2);
    return sub_144d9dab0(&g_14aad44e0);
}
