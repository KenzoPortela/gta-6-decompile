#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142db04d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa1f90(struct s_144aa1f90_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14282f270_0 *v3;
    struct s_142db04d0_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14282f270_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_142db04d0_0 *)sub_14282f270(v3);
            if (v4 != NULL) {
                sub_142db04d0(v4, a2, 0, 1); return;
            }
        }
    }
    return;
}
