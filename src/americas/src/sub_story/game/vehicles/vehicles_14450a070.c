#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450a070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14450a070(struct s_14450a070_0 *a1)
{
    struct s_14450a070_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4120447ef3e09f9e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14450a070_32 *)a1->f0x0_64;
    v2 = sub_14450db90(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
