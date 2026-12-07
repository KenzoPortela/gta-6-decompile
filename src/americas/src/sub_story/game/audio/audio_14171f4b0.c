#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14171f4b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14171f4b0(struct s_14171f4b0_0 *a1)
{
    uint8_t v1;
    struct s_14171f4b0_32 *v2;
    struct s_14171f4b0_33 *v3;

    v1 = *(uint8_t *)&g_14abc3b78;
    v2 = (struct s_14171f4b0_32 *)sub_144f97130(40);
    if ((v1 & 1) == 0) {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x4ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x0_64 = (uint64_t)v2;
        v3 = (struct s_14171f4b0_33 *)sub_144f97130(40);
        if (v3 == NULL) {
            a1->f0x8_64 = (uint64_t)v3;
            return;
        }
        v3->f0x10_64 = 0;
        *(uint128_u *)v3 = 0;
        v3->f0x18_64 = 0x4ffffffff;
    } else {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x4ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x0_64 = (uint64_t)v2;
        v3 = (struct s_14171f4b0_33 *)sub_144f97130(40);
        if (v3 == NULL) {
            a1->f0x8_64 = (uint64_t)v3;
            return;
        }
        v3->f0x10_64 = 0;
        *(uint128_u *)v3 = 0;
        v3->f0x18_64 = 0x4ffffffff;
    }
    v3->f0x20_32 = 0;
    v3->f0x24_8 = 0;
    a1->f0x8_64 = (uint64_t)v3;
    return;
}
