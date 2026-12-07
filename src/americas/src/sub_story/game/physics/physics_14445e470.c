#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445e470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_1444846b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445e470(struct s_14445e470_0 *a1)
{
    struct s_14445e470_32 *v1;
    uint32_t v2, v5;
    uint128_t v3;
    void *v4;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9f9d0eb5d053dca5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445e470_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = *(uint128_u *)((void *)v1 + 48);
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_58 = v3;
    v6 = sub_1444846b0(&local_38, &local_28, v5, v4, __unset(stack_28), __unset(stack_30), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
