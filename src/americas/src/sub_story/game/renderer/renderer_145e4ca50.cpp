#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4ca50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/animation/animation_144414a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14660cbf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4ca50_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_145e4ca50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((v1->f0xe8_32 >> 18) & 0xf) - 1;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 < 5);
    }
    return v2;
}
