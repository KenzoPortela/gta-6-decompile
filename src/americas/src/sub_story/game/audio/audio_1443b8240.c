#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_1443b8240(struct s_140aefa20_0 *a1, struct s_1443b8240_1 *a2)
{
    struct s_144e2c710_0 *v1;
    uint8_t local_28[25];

    v1 = (struct s_144e2c710_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        *(uint128_t *)local_28 = *(uint128_t *)a2;
        *(uint64_u *)&local_28[16] = a2->f0x10_64;
        *(uint8_t *)&local_28[24] = a2->f0x18_8;
        sub_144e2c710(v1, local_28);
    }
    return;
}
