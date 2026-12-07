#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd96c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1413d9c00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd96c0(struct s_143cd96c0_0 *a1)
{
    struct s_143cd96c0_32 *v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    uint32_t v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb0c7b08b39252aa9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd96c0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_64;
    v3 = (void *)v1->f0x18_64;
    v4 = (void *)v1->f0x10_64;
    v5 = (void *)v1->f0x8_64;
    v6 = v1->f0x0_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    sub_1413d9cb0(v6, v5, v4, v3, __unset(stack_28), __unset(stack_30), v2);
    return sub_144d9dab0(&g_14aad44e0);
}
