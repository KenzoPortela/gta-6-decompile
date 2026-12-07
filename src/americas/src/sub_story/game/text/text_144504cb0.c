#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144504cb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d1b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144504cb0(struct s_144504cb0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xffe8fbf09ff2555d;
    }
    sub_140004b40(&g_14aad44e0);
    sub_14450d1b0(*(uint32_u *)(a1->f0x0_64 + 8));
    return sub_144d9dab0(&g_14aad44e0);
}
