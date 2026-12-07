#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202b50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_140e610d0.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"
#include "americas/src/sub_story/game/network/network_145869c70.h"

int32_t sub_143202b50(struct s_14586a170_0 *a1, struct s_140878bb0_0 *a2, struct s_140e61130_0 *a3, struct s_140878bb0_1 *a4)
{
    uint64_t v1;
    uint8_t local_58[64];

    if (a4 != NULL) {
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        sub_140878bb0(a2, a4, local_58);
        sub_140e61130(a3, a2);
        sub_140e610d0(a2);
        v1 = sub_14586a170(a1, a2);
    } else {
        v1 = 0;
    }
    return v1;
}
