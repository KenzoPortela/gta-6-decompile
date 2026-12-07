#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144ab1680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"

int32_t sub_144ab1680(struct s_144ab1680_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab1680_32 *v3;
    struct s_144ab1680_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab1680_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_144ab1680_33 *)sub_140575280(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_141841490(v4->f0x14_32, v4->f0x40_32);
            }
        }
    }
    return 0;
}
