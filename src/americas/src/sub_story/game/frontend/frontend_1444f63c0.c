#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f63c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f63c0(struct s_1444f63c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint32_t local_4c;
    uint8_t local_48[55];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_48);
        if (v3 != 0) {
            *(uint64_u *)local_48 = v3;
            *(uint128_u *)&local_48[8] = 0;
            *(uint64_u *)&local_48[24] = 0;
            *(uint32_u *)&local_48[32] = 0xffffffff;
            *(uint32_u *)&local_48[36] = a2;
            *(uint64_u *)&local_48[40] = 0;
            *(uint64_u *)&local_48[45] = 0;
            *(uint16_u *)&local_48[53] = 1;
            *(uint32_u *)&local_48[40] = a3;
            *(uint8_t *)&local_48[50] = 1;
            sub_1424af720(&local_4c, local_48);
            v4 = local_4c;
            if (v4 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
