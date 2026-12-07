#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa87d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

int8_t sub_144aa87d0(struct s_144aa87d0_0 *a1, struct s_144aa87d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8;
    struct s_144aa87d0_32 *v6;
    uint32_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_140d35050(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_144aa87d0_32 *)sub_1407ba630(local_20);
        if (((v6 == NULL) | (v3 == 0)) == 0) {
            v7 = v6->f0x9c_32;
            if ((uint8_t)sub_14526c780(v7) != 0) {
                v8 = sub_144e72cf0(v7);
                return v8 == v3;
            }
        }
    }
    return 0;
}
