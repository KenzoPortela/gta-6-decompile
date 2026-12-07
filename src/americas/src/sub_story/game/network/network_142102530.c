#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102530.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

int32_t sub_142102530(struct s_142102530_0 *a1, struct s_140d3e510_1 *a2, struct s_142102530_2 *a3)
{
    struct s_142102530_32 *v1;
    uint32_t v2, v3;

    if (a3->f0xc_32 == 0 && a3->f0x8_32 == 0 && a3->f0x0_32 == 0) {
        return 2;
    }
    v1 = (struct s_142102530_32 *)sub_140d3e510(a1, a2, a3);
    if (v1 == NULL) {
        return 2;
    }
    v2 = v1->f0x90_32 - 1;
    if (v2 > 9 || !(((uint32_t)543 >> (v2 & 0x1f)) & 1)) {
        v3 = (uint32_t)(a1->f0x208_64 == (uint64_t)v1) ^ 3;
    } else {
        v3 = *(uint32_u *)(g_14663ff40 + ((uint64_t)v2 << 2));
    }
    return v3;
}
