#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a83c50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145e8c010.h"

uint64_t sub_144a83c50(struct s_144a83c50_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x84df289bc5755c43;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145e8c010(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
