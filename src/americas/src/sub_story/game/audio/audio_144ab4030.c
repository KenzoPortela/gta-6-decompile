#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab4030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144ab4030(struct s_144ab4030_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_1417b34a0_0 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1417b34a0_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_144310e90(v3);
            if (v4 != NULL) {
                sub_1406c11e0(v4);
                v5 = sub_1417b34a0(v3, 0, 0, 0);
                return sub_1407f5c70((uint32_t)v5);
            }
        }
    }
    return 0;
}
