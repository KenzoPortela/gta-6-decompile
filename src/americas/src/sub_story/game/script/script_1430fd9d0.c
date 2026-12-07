#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fd9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1430fd9d0(struct s_144eb41a0_0 *a1, uint16_t a2)
{
    struct s_14034cca0_0 *v1;
    uint8_t local_4[4];

    if (a2 < *(uint16_u *)&g_14a951d10) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a2 << 3));
        if (v1 != NULL) {
            sub_14034cca0(v1, local_4, a1, 0, 0);
        }
    }
    return;
}
