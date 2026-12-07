#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433b380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_14433b380(struct s_14433b380_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14520f7a0(a1->f0x9c_32);
        if (v1 != 0) {
            sub_142da3150(v1 + 880, a2); return;
        }
    }
    return;
}
