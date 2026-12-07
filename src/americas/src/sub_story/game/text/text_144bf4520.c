#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144bf4520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144c083f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf4520(struct s_144bf4520_0 *a1)
{
    struct s_144bf4520_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9170e0afead12e4a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf4520_32 *)a1->f0x0_64;
    sub_144c083f0(&local_28, v1->f0x0_32, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
