#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9c810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141755cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431264b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"

void sub_144a9c810(struct s_144a9c810_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1457604b0_1 *v3;
    struct s_144a9c810_32 *v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1457604b0_1 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = (struct s_144a9c810_32 *)sub_1457604b0(*(uint64_u *)&g_14ab56e30, v3);
            if (v4 != NULL) {
                v4->f0x3078_8 = v4->f0x3078_8 | 8;
                local_28 = *(uint128_t *)a3;
                local_38 = *(uint128_t *)a2;
                sub_1431264b0((void *)v4 + 4896, &local_38, &local_28);
            }
        }
    }
    return;
}
