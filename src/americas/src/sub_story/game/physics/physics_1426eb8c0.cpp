#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426eb8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b975d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146215cb0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1;
    struct s_1426eb8c0_32 *v2;
    struct s_1426eb8c0_33 *v3;
    struct s_1426eb8c0_34 *v4;
    uint8_t v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426eb8c0_32 *)sub_144db7b80(v1);
    v3 = (struct s_1426eb8c0_33 *)this->f0xa8_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 72) {
        v4 = (struct s_1426eb8c0_34 *)sub_144fa1860(v1);
        if ((v4->f0xe49_8 & 8) != 0) {
            return 214;
        }
        v5 = v4->f0xe40_64;
        if ((v5 & 0x10) != 0) {
            return 215;
        }
        if ((v5 & 4) != 0) {
            return 216;
        }
        if ((v4->f0xe5b_8 & 0x40) != 0) {
            return 217;
        }
    }
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e3fa30(v1) == 0) {
        if ((uint8_t)sub_141b975d0(v1) == 0) {
            if ((uint8_t)sub_144e23920(v1) == 0 && (v2->f0x14_8 & 4) == 0) {
                return 1;
            }
        }
    }
    return ((uint64_t)((uint32_t)this->f0xb0_8 ^ 1) << 3) + 1;
}
