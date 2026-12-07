#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984dd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143984dd0(uint64_t a1, struct s_143984de0_0 *a2)
{
    sub_143984de0(a2); return;
}

void sub_143984de0(struct s_143984de0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14087d240((void *)a1 + 24);
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    return;
}
