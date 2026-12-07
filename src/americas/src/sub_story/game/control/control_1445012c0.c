#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445012c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/control/control_1444ff1e0.h"
#include "americas/src/sub_story/game/control/control_144516c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1445012c0(struct s_1445012c0_0 *a1)
{
    struct s_1445012c0_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x13eb5e998516c3ba;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445012c0_32 *)a1->f0x0_64;
    v2 = sub_144516c90(v1->f0x0_8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
