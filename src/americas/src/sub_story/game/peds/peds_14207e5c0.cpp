#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14207e5c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t class_146533f90::vf4(struct s_14207e5c0_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_144eb1320(*(uint32_u *)(a2->f0x18_64 + 156));
    }
    if (v1 == 1) {
        return sub_144e71090(*(uint32_u *)(a2->f0x18_64 + 156));
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        return 0;
    }
    return sub_144e23920(*(uint32_u *)(a2->f0x18_64 + 156));
}
