#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420c1f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e8e0.h"
#include "americas/src/sub_story/game/scene/scene_141333de0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int32_t class_1465cb300::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c1f30_32 *v1;
    uint32_t v2, v6;
    uint128_t v3;
    float v4;
    struct s_1420c1f30_33 *v5;

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1420c1f30_32 *)sub_144e6ea00(a2, 0);
    if (this->f0x10_8 == 1) {
        v2 = v1->f0x9c_32;
        ((void (*)(FD_ANYARGS))sub_141334060)(v2,   &v3);
        v4 = this->f0x14_f32;
        if (as_f32((uint32_t)v3) > v4 * v4) {
            return 0;
        }
        v5 = (struct s_1420c1f30_33 *)sub_144fc64d0(v2);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14510e7b0(v5->f0x9c_32) == 0) {
            return 0;
        }
    }
    v6 = v1->f0x9c_32;
    if (this->f0x18_8 == 1) {
        if ((uint8_t)sub_14108e8e0(v6, 3.4028235e38f) == 0) {
            return 0;
        }
    }
    if (sub_144e58980(v6) != 0) {
        if ((uint8_t)sub_1453b2fd0(v6, 0, 0) == 0) {
            return 0;
        }
        v1 = NULL;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
