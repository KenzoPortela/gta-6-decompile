#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143998a60.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1439985d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143998a60(struct s_143998a60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint8_t local_30[16];

    if ((uint8_t)sub_1427a9d10((void *)a1 + 200, a2) != 0) {
        v1 = sub_144d9c140(4, 20);
        *(uint64_u *)&local_30[8] = v1;
        *(uint64_u *)local_30 = 0x100000001;
        *(uint32_u *)v1 = a2;
        *(uint128_u *)(v1 + 4) = 0;
        sub_142798b60(a1->f0x8_64 & 0xfffffffffffffff0, local_30);
        a1->f0x3cd_8 = a3;
        *(uint32_u *)&local_30[4] = 0;
        v2 = *(uint64_u *)&local_30[8];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}
