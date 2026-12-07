#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

int8_t sub_144aa7d70(struct s_144aa7d70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_140c4c520_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140c4c520_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_140c4c520(v3, a2 + 1);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
