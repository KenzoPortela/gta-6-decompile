#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373fa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465eda60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373fa80_32 *v1;
    struct s_14373fa80_33 *v2;
    struct s_14373fa80_34 *v3;
    uint64_t v4;
    struct s_14373fa80_35 *v5;

    v1 = (struct s_14373fa80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14373fa80_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_14373fa80_34 *)sub_144e23bb0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x1d0_64;
        if (v4 != 0) {
            v5 = (struct s_14373fa80_35 *)sub_144e23bb0(v2->f0x9c_32);
            if (v5 != NULL) {
                return v4 == v5->f0x1d0_64;
            }
        }
    }
    return 0;
}
