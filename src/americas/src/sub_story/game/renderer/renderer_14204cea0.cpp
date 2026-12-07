#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_1458bba00.h"

int8_t class_1465ef440::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204cea0_32 *v1;
    struct s_14204cea0_33 *v2;
    uint64_t v3;
    struct s_14204cea0_34 *v4;
    uint32_t v5;

    v1 = (struct s_14204cea0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204cea0_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x19_8 == 1 && (v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (this->f0x1a_8 == 1) {
        v3 = sub_1458bba00(v2->f0x8_64);
    } else {
        v3 = ((uint64_t)(sub_144feb630(v2, this->f0x18_8)));
    }
    v4 = (struct s_14204cea0_34 *)sub_144f1b9b0((uint16_t)v3);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xa8d9022d)   != 0) {
            v5 = this->f0x14_32;
            if (v5 == v4->f0xd8_32) {
                return 1;
            }
        }
    }
    return 0;
}
