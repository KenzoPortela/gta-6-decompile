#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144aae900(struct s_1402a6520_1 *a1, struct s_144aae900_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    struct s_144aae900_32 *v3;
    uint32_t v4;
    struct s_144ef3fe0_0 *v6;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
    } else {
        v3 = (struct s_144aae900_32 *)sub_140350170(local_20);
        v4 = a3 + 1;
        *(uint128_u *)a1 = 0;
        if (((v4 > 15) | (v3 == NULL)) == 0) {
            v5 = sub_144eb3780(v3->f0x9c_32);
            if (v5 != 0) {
                v6 = (struct s_144ef3fe0_0 *)sub_144db6390(v5 + 64, v4);
                if (v6 != NULL) {
                    sub_1402a6520(v6, a1, 2); return;
                }
            }
        }
    }
    return;
}
