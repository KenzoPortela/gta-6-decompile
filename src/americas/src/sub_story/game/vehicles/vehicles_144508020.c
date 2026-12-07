#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144508020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_143c12370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144508020(struct s_144508020_0 *a1)
{
    struct s_144508020_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7fb384f8dd8f14df;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144508020_32 *)a1->f0x0_64;
    sub_1445109e0(v1->f0x0_8, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
