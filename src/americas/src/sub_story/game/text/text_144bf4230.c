#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144bf4230.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c08520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf4230(struct s_144bf4230_0 *a1)
{
    struct s_144bf4230_32 *v1;
    uint128_t v2;
    uint64_t v3, v7;
    void *v4;
    bool v5;
    uint32_t v6;
    uint128_t local_48;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xee2cb9f59bc22092;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf4230_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 40);
    v3 = v1->f0x38_64;
    v4 = (void *)v1->f0x20_64;
    v5 = v1->f0x18_32 != 0;
    v6 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    local_48 = v2;
    v7 = sub_144c08520(&local_28, v6 != 0, v5, v4, __unset(stack_28), __unset(stack_30), v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
