#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144a9fcf0(struct s_144a9fcf0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14282f270_0 *v3;
    void *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14282f270_0 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            v4 = (void *)sub_14282f270(v3);
            if (v4 != NULL) {
                sub_142dadcb0(v4, a2, a3); return;
            }
        }
    }
    return;
}
