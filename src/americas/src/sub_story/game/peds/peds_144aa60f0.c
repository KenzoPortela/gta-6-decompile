#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa60f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

void sub_144aa60f0(struct s_144aa60f0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_14310fa10_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14310fa10_0 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            sub_14310fa10(v3, a2); return;
        }
    }
    return;
}
