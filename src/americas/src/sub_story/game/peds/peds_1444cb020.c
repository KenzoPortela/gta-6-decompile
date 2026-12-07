#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444cb020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1444d4700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444cb020(struct s_1444cb020_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd7e9b1d714dd08b9;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1444d4700();
    return sub_144d9dab0(&g_14aad44e0);
}
