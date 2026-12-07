#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daae30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_145daae30(struct s_145daae30_0 *a1)
{
    uint64_t v1, v2;
    struct s_145daae30_32 *v3;
    struct s_145daae30_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145daae30_32 *)sub_140350170(local_10);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = (struct s_145daae30_33 *)sub_144fab120(v3->f0x9c_32);
        if (v4 != NULL) {
            return sub_140688e20(v4->f0xec_32);
        }
    }
    return 0;
}
