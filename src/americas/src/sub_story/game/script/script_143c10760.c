#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c10760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2a250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c10760(struct s_143c10760_0 *a1)
{
    struct s_143c10760_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf73e2acaf9e7a743;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c10760_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_64;
    local_38 = *(uint128_u *)v1;
    sub_143c2a250(&local_28, &local_38, v3, v2);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
