#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144aa7ed0(struct s_144aa7ed0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144aa7ed0_32 *v3;
    struct s_144aa7ed0_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa7ed0_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = sub_144f3a1d0(v3->f0x9c_32);
        if (v4 != 0) {
            v5 = (struct s_144aa7ed0_33 *)sub_1450975b0(v4 + 5136, 0);
            if (v5 == NULL) {
                return 0;
            }
            return (uint32_t)(v5->f0x1058_8 == 0);
        }
    }
    return 0;
}
