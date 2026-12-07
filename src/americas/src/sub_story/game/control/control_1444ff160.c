#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1444ff160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c06bc0.h"
#include "americas/src/sub_story/game/control/control_144518940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ff160(struct s_1444ff160_0 *a1)
{
    struct s_1444ff160_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9f01f96a8c7d8e49;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ff160_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x18_64;
    v4 = v1->f0x10_32;
    v5 = v1->f0x20_32 != 0;
    local_28 = *(uint128_u *)v1;
    v6 = sub_144518940(&local_28, v4, v3, v5, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
