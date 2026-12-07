#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc6130.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bc6130(struct s_144bc6130_0 *a1)
{
    struct s_144bc6130_32 *v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfcf521abe199e7ef;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc6130_32 *)a1->f0x0_64;
    sub_144befaa0(&local_1c, v1->f0x0_32, v1->f0x8_32, v1->f0x10_8, v1->f0x11_8);
    *(uint32_u *)a1->f0x8_64 = local_1c;
    return sub_144d9dab0(&g_14aad44e0);
}
