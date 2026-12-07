#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_143be5290.h"
#include "americas/src/sub_story/game/task/ai_143be5700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_144512600(struct s_144512600_0 *a1, uint8_t a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_144512600_32 *v4;
    struct s_143be5290_0 *v5;
    uint8_t local_48[16];

    v1 = a5;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144512600_32 *)sub_1407ba630(local_48);
    }
    if ((uint8_t)sub_14450d4a0(v4, a3) == 0) {
        return;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v5 = (struct s_143be5290_0 *)sub_1450bb780(v4->f0x9c_32);
    if (v5 != NULL) {
        if (a2 == 0) {
            sub_143be5700(v5, a3); return;
        }
        sub_143be5290(v5, a3, a4, v1); return;
    }
    return;
}
