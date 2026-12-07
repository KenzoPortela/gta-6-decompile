#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_142144ba0(struct s_142144ba0_0 *a1)
{
    uint64_t v1, v2;
    struct s_142144ba0_32 *v3;
    struct s_142144ba0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142144ba0_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_142144ba0_33 *)sub_144db7b80(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_1401781c0(v4->f0x14_32);
            }
        }
    }
    return 0;
}
