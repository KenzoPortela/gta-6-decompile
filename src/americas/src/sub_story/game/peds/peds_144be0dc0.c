#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be0dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_144be0dc0(struct s_144be0dc0_0 *a1, uint32_t a2)
{
    struct s_144be0dc0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be0dc0_32 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (a2 != 0) {
            v2 = a2;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
            v2 = v3;
        }
        v1->f0x2e8_32 = v2;
    }
    return;
}
