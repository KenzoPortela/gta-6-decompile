#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a7f0.h"
#include "americas/src/sub_story/game/network/network_1403dbb70.h"
#include "americas/src/sub_story/game/stats/stats_144fc3e60.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_1420b0ae0(struct s_1420b0ae0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1420b0ae0_32 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fc3e60(v1) == 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_1403dbb70(*(uint64_u *)&g_1499aad30, a1) != 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    }
    v3 = (struct s_1420b0ae0_32 *)sub_1450ed6c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14015a7f0(v3);
    return ~(uint8_t)v4 & (v3->f0x156_8 == 0);
}
