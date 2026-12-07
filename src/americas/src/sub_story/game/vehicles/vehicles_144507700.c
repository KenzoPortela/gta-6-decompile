#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144507700.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144507700(struct s_144507700_0 *a1)
{
    struct s_144507700_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8858fa4dabaf01cf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144507700_32 *)a1->f0x0_64;
    sub_144511300(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return sub_144d9dab0(&g_14aad44e0);
}
