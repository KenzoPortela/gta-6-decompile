#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142de4710.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_144aaa5e0(void *a1)
{
    uint128_t v1;
    struct s_144aaa5e0_32 *v2;
    struct s_144aaa5e0_33 *v3;
    uint32_t v4, v5;
    struct s_144aaa5e0_34 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_144aaa5e0_32 *)sub_140d35050(local_38);
    if (v2 == NULL) {
        return 0;
    }
    local_28 = *(uint128_u *)a1;
    v3 = (struct s_144aaa5e0_33 *)sub_144a98810(&local_28);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v2->f0x9c_32;
        if (sub_144e24670(v5) == 0) {
            v4 = 0;
        } else {
            v6 = (struct s_144aaa5e0_34 *)sub_14522be80(v5);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x15f4_32 + v3->f0x458_32;
            }
        }
    }
    return v4;
}
