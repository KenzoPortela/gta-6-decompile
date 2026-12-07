#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144aa7e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144a19da0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_144aa7e60(struct s_144aa7e60_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa7e60_32 *v3;
    uint32_t v4;
    struct s_144aa7e60_33 *v5;
    struct s_144aa7e60_34 *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa7e60_32 *)sub_140d35050(local_18);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_144aa7e60_33 *)sub_144fe39f0(v4);
        if (v5 != NULL) {
            v6 = (struct s_144aa7e60_34 *)sub_144eb7510(v5->f0x78_64, 477);
            if (v6 != NULL) {
                return sub_144a19da0(v6->f0xd0_32, v4);
            }
        }
    }
    return 0;
}
