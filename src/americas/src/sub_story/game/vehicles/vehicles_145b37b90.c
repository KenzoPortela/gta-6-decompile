#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b37b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_145b37b90(struct s_145b37b90_0 *a1)
{
    uint64_t v1;
    uint8_t local_28[16];

    if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
        a1->f0x6f2_8 = 1;
    } else if (a1->f0x210_64 == 0) {
        *(uint128_t *)local_28 = 0;
        sub_1405dc890(0x9a8f7310, (void *)a1 + 528, local_28, 1);
        sub_1407b0760(local_28);
        v1 = *(uint64_u *)&local_28[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}
