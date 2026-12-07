#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be0c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_144be0c50(struct s_144be0c50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144be0c50_32 *v3;
    struct s_144be0c50_33 *v4;
    uint8_t local_18[16];

    if (a2 > 3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be0c50_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144be0c50_33 *)sub_14531ddb0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x648_32 = (v4->f0x648_32 & 0xfffffffc) | a2;
            }
        }
    }
    return;
}
