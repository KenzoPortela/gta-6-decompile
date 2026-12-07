#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444687d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446da20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444687d0(struct s_1444687d0_0 *a1)
{
    struct s_1444687d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_18[6];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8ba8c1c246006184;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444687d0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_64;
    *(uint16_u *)&local_18[4] = v1->f0x14_16;
    *(uint32_u *)local_18 = v1->f0x10_32;
    v4 = sub_14446da20(v1->f0x0_32, v1->f0x8_32, local_18, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v4;
    return sub_144d9dab0(&g_14aad44e0);
}
