#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14430d7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/frontend/frontend_14430d740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c68a0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3;
    struct s_141557480_0 *v2;

    if (this->f0x10_32 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141557480_0 *)sub_144e6ea00(a2, 0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = this->f0x10_32;
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == (uint32_t)sub_141557480(v2, 0));
        }
    }
    return v1;
}
