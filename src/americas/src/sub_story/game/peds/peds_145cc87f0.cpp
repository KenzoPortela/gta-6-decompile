#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc87f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/network/network_14162d0b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

uint64_t class_1462223b0::vf94()
{
    uint64_t v1, v3;
    struct s_145cc87f0_32 *v2;

    v1 = this->vt->vf62(this);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return v1;
    }
    v2 = (struct s_145cc87f0_32 *)sub_14162d0b0(this);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = sub_144eb3780(v2->f0x9c_32);
        if (v3 != 0) {
            return ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v3 + 64)))));
        }
    }
    return 0;
}
