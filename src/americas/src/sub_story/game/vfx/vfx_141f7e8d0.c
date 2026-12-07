#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7e8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int8_t sub_141f7e8d0(struct s_141f7e8d0_0 *a1, uint32_t a2)
{
    struct s_141f7e8d0_32 *v1;
    struct s_141f7e8d0_33 *v2;
    struct s_141f7e8d0_34 *v3;

    v1 = (struct s_141f7e8d0_32 *)sub_144fa1860(a2);
    if (v1 != NULL) {
        v2 = (struct s_141f7e8d0_33 *)v1->f0xe40_64;
        if (((uint8_t)(uint64_t)v2 & 0x3a) != 0) {
            return 1;
        }
        if (((uint64_t)v2 >> 42) & 1) {
            return 0;
        }
    }
    v3 = (struct s_141f7e8d0_34 *)sub_144d9f7c0(a2);
    if (v3 != NULL) {
        v2 = (struct s_141f7e8d0_33 *)sub_144f14c70(v3->f0x14_32, 3);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144e2dfb0(a2) != 0) {
        v2 = (struct s_141f7e8d0_33 *)sub_1453b2fd0(a2, 0, 0);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 1;
        }
    }
    v2 = (struct s_141f7e8d0_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 == NULL || (v2->f0x234_8 & 0x10) == 0) {
        return 0;
    }
    return 1;
}
