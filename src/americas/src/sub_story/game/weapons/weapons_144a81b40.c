#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144a81b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144ab5700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a81b40(struct s_144a81b40_0 *a1)
{
    struct s_144a81b40_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfdd11d31045e5532;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a81b40_32 *)a1->f0x0_64;
    sub_144ab5700(v1->f0x0_64, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
