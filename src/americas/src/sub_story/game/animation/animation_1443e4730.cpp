#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_143604c10.h"
#include "americas/src/sub_story/game/animation/animation_1443e46c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t class_146621f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e4730_32 *v1;
    struct s_1443e4730_33 *v2;
    uint32_t v3;

    v1 = (struct s_1443e4730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443e4730_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x17d8_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
