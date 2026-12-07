#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144503e00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144515250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144503e00(struct s_144503e00_0 *a1)
{
    struct s_144503e00_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9f27cdc3b3f9ccbf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144503e00_32 *)a1->f0x0_64;
    v2 = sub_144515250(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
