#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf3a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c0bb50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf3a70(struct s_144bf3a70_0 *a1)
{
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9537ff710f2109a1;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144c0bb50(&local_30, &local_28);
    *(uint64_u *)a1->f0x8_64 = local_30;
    return sub_144d9dab0(&g_14aad44e0);
}
