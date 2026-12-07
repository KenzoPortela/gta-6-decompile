#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccd8e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_143ceaee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccd8e0(struct s_143ccd8e0_0 *a1)
{
    struct s_143ccd8e0_32 *v1;
    bool v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x904f5a6d023f2080;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccd8e0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    local_38 = *(uint128_u *)((void *)v1 + 8);
    sub_143ceaee0(v1->f0x0_32, &local_38, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
