#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144506a30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1445123c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144506a30(struct s_144506a30_0 *a1)
{
    struct s_144506a30_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8472e3d7b337bf50;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144506a30_32 *)a1->f0x0_64;
    sub_1445123c0(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
