#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144a9ffc0(struct s_144a9ffc0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14282f270_0 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14282f270_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_14282f270(v3);
            if (v4 != NULL) {
                sub_142dae090(v4, a2 + 8); return;
            }
        }
    }
    return;
}
