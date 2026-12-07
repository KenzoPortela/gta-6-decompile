#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413e0780.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void class_146653a60::vf193()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144e40a00_0 *v3;
    struct s_140004b40_0 *v5;
    uint8_t local_28[12];

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144e40a00_0 *)sub_144e63d10(v2);
    if ((uint8_t)sub_144db7b20(v2) == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_144e40a00(v3, local_28);
        if (!(*(float_u *)&local_28[8] > -0.5f)) {
            return;
        }
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    v5 = (struct s_140004b40_0 *)sub_141223540(v4, 1);
    if (v5 == NULL) {
        return;
    }
    sub_1412dd3d0(v5, 13, 0);
    return;
}
