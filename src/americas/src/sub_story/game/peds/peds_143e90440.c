#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e90440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143e966d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e90440(struct s_143e90440_0 *a1)
{
    struct s_143e90440_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7042b9ccad69c9ec;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e90440_32 *)a1->f0x0_64;
    sub_143e966d0(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
