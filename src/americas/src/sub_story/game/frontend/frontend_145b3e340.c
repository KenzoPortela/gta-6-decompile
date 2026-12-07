#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"

void sub_145b3e340(struct s_141a61c00_1 *a1, struct s_145b3e380_1 *a2)
{
    struct s_145b3e340_32 *v1;

    v1 = (struct s_145b3e340_32 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
    if (v1 == NULL) {
        return;
    }
    sub_145b3e380(v1->f0x20_64, a2); return;
}

void sub_145b3e380(struct s_145b3e380_0 *a1, struct s_145b3e380_1 *a2)
{
    a1->f0x188_64 = a2->f0x0_64;
    a1->f0x1a0_64 = a2->f0x18_64;
    a1->f0x1b8_64 = a2->f0x30_64;
    a1->f0x1d0_64 = a2->f0x48_64;
    a1->f0x1e8_64 = a2->f0x60_64;
    a1->f0x200_64 = a2->f0x78_64;
    return;
}
