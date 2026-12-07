#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d950.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/renderer/renderer_144314410.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d8e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_1466088d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441d950_32 *v1;
    uint64_t v2;
    struct s_14441d950_33 *v3;

    v1 = (struct s_14441d950_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144314410(v1);
    if ((uint32_t)v2 == this->f0x14_32) {
        if (this->f0x18_8 != 1) {
            return 1;
        }
        v3 = (struct s_14441d950_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v3 != NULL) {
            return v3->f0x2148_64 != 0;
        }
    }
    return 0;
}
