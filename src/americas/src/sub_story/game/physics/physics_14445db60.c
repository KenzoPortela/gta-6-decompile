#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445db60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144485e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445db60(struct s_14445db60_0 *a1)
{
    struct s_14445db60_32 *v1;
    uint128_t v2;
    void *v3, *v4, *v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5a8f016decd0ad44;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445db60_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 56);
    v3 = (void *)v1->f0x30_64;
    v4 = (void *)v1->f0x28_64;
    v5 = (void *)v1->f0x20_64;
    local_28 = *(uint128_u *)v1;
    local_38 = v2;
    v6 = sub_144485e80(&local_28, v5, v4, v3, __unset(stack_28), __unset(stack_30));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
