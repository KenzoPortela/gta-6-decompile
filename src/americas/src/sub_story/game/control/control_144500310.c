#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144500310.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/control/control_144517720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144500310(struct s_144500310_0 *a1)
{
    uint64_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7ed12aa35aefa0c9;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144517720(&local_20, *(uint8_t *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return sub_144d9dab0(&g_14aad44e0);
}
