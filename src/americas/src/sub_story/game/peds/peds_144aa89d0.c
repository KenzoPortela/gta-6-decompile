#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa89d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

int8_t sub_144aa89d0(struct s_144aa89d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa89d0_32 *v3;
    struct s_144aa89d0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa89d0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_144aa89d0_33 *)sub_144f80af0(v3->f0x9c_32);
            if (v4 != NULL) {
                return v4->f0x5b4_f32 > 0.5f;
            }
        }
    }
    return 0;
}
