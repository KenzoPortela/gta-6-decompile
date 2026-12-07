#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1445083b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1445083b0(struct s_1445083b0_0 *a1)
{
    struct s_1445083b0_32 *v1;
    struct s_14282fe10_1 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_141248370_0 *v6;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf6d6bfe6d03ea251;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445083b0_32 *)a1->f0x0_64;
    v2 = (struct s_14282fe10_1 *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141248370_0 *)sub_14526e340(local_20);
    }
    sub_144510330(v6, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
