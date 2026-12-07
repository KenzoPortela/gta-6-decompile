#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c12500.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c28670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c12500(struct s_143c12500_0 *a1)
{
    struct s_143c12500_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v5;
    bool v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8d49840ef45d8215;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c12500_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_143c28670(v1->f0x0_32, &local_28, v2, v6, v5 != 0, v4 != 0, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
