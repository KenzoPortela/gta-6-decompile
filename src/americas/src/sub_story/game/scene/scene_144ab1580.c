#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144ab1580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"

void sub_144ab1580(struct s_1402a6520_1 *a1, struct s_144ab1580_1 *a2, int32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_144ab1580_32 *v3;
    struct s_144ef3fe0_0 *v5;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
    } else {
        v3 = (struct s_144ab1580_32 *)sub_140d35050(local_20);
        *(uint128_u *)a1 = 0;
        if (((a3 < -1) | (v3 == NULL)) == 0) {
            v4 = sub_144eb3780(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (struct s_144ef3fe0_0 *)sub_14503f300(v4 + 64, (uint32_t)(a3 + 1));
                if (v5 != NULL) {
                    sub_1402a6520(v5, a1, 2); return;
                }
            }
        }
    }
    return;
}
