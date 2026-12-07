#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372a9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_14372a910.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t class_1464f1650::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14372a9a0_32 *v1;
    struct s_14372a9a0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_14372a9a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14372a9a0_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x58_32;
        if (v3 != 0) {
            v4 = (rdi & 0xffffffffffffff00) | 1;
            if (this->f0x18_8 != 0) {
                return v4;
            }
            v5 = sub_144dc06c0(v3);
            if ((uint32_t)v5 <= this->f0x14_32) {
                return v4;
            }
        }
    }
    return 0;
}
