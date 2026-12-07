#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144508430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c055a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144508430(struct s_144508430_0 *a1)
{
    struct s_144508430_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_144510230_0 *v6;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5c7300fdb87c96d6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144508430_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144510230_0 *)sub_14526e340(local_20);
    }
    sub_144510230(v6, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3 != 0), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
