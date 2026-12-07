#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14664def0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142103960_32 *v1;
    uint32_t v2;
    struct s_142103960_33 *v3;

    v1 = (struct s_142103960_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = (struct s_142103960_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 != NULL) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v3->f0x10888_32 == v2);
        }
    }
    return 0;
}
