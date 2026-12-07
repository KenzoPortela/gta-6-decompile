#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a9abb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"

void sub_144a9abb0(struct s_144a9abb0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144a9abb0_32 *v3;
    uint128_t v4;
    uint32_t v5;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9abb0_32 *)sub_140d35050(local_28);
        if (v3 != NULL && v3->f0xfa_8 <= 6) {
            v4 = *(uint32_u *)&g_14aaec040;
            v5 = *(uint32_u *)(g_1466cea70 + ((int64_t)a2 << 2));
            local_18 = 0;
            sub_142b89070(v3, v5, v4, 0, &local_18, 9, 0x1ffff);
        }
    }
    return;
}
