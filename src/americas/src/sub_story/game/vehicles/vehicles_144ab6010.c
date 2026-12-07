#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ab6010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87b0.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"

int32_t sub_144ab6010(struct s_144ab6010_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2;
    struct s_1457dfe60_1 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1457dfe60_1 *)sub_140d35050(local_30);
        if (v3 != NULL) {
            v4 = (rbp & 0xffffffffffffff00) | 1;
            sub_1424ef550(v3, a2, 1, a4);
            sub_1432e87b0(a3);
            return v4;
        }
    }
    v4 = 0;
    sub_1432e87b0(a3);
    return v4;
}
