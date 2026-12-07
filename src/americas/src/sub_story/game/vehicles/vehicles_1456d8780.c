#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

void sub_1456d8780(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1456d8780_32 *v1;
    uint64_t v2, v4;
    struct s_144ffa120_0 *v3;

    v1 = (struct s_1456d8780_32 *)sub_144f3a220(a1);
    if (v1 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v2 = sub_144dd0bd0(a2);
    if (v2 != 0) {
        v3 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144ffa120(v3, v2);
            if (v4 != 0) {
                *(uint128_t *)a3 = *(uint128_t *)(v4 + 160);
                return;
            }
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}
