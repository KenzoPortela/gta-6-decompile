#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc9ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

uint64_t class_14633c140::vf14()
{
    struct s_141fc9ba0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_141fc9ba0_32 *)sub_144dd0bd0(this->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
    if (v3 == 30) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 160);
    }
    return v4 == 0 ? v4 : v4 + 56;
}
