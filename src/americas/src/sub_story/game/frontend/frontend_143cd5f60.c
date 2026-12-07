#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143cd5f60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/system/system_143cdee60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd5f60(struct s_143cd5f60_0 *a1)
{
    struct s_143cd5f60_32 *v1;
    uint32_t v2, v4, v5;
    bool v3;
    uint32_t local_2c;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x79066333149cf13c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd5f60_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32 != 0;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143cdf0f0(&local_2c, &local_28, v4 != 0, v3, v2);
    v5 = local_2c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
