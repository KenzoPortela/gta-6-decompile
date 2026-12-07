#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c15360.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c1dad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c15360(struct s_144c15360_0 *a1)
{
    struct s_144c15360_32 *v1;
    uint32_t v2, v4, v5;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x557c530415dc3b61;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c15360_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = *(uint128_u *)v1;
    v4 = v1->f0x38_32;
    v5 = v1->f0x18_32;
    local_38 = *(uint128_u *)((void *)v1 + 40);
    local_28 = v3;
    sub_144c1dad0(&local_28, v2, v5, &local_38, v4 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
