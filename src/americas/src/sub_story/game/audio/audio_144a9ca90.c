#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141b2c4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14205ea00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144a9ca90(struct s_144a9ca90_0 *a1, uint8_t a2, uint8_t a3, struct s_144a9ca90_3 *a4)
{
    uint64_t v1, v2, v4, v5;
    struct s_144a9ca90_32 *v3;
    struct s_140b79f20_1 *v6;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144a9ca90_32 *)sub_140d35050(local_30);
    }
    v4 = a4->f0x0_64;
    v5 = a4->f0x8_64;
    *(uint64_u *)local_30 = v4;
    *(uint64_u *)&local_30[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_140b79f20_1 *)sub_14526e340(local_30);
    }
    if (v3 == NULL) {
        return;
    }
    if (a2 != 0) {
        sub_14205ea00(v3, v6, 0xa7c6fe59, 0);
    }
    VCALL(v3, 134)(v3);
    sub_141b2c4a0(v3, 14, a3, 0); return;
}
