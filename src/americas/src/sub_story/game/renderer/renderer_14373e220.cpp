#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142ce9280.h"
#include "americas/src/sub_story/game/task/ai_142cf96d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t class_146359260::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_14373e220_32 *v2;
    uint128_t v4, v5;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = (struct s_14373e220_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v3 = ((uint64_t)(sub_144f01400(v2->f0x9c_32)));
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_142cf96d0)(v3 + 16,   &v4);
            v5 = sub_14503ff50(0.0, 1.0f);
            if (as_f32((uint32_t)v4) > as_f32((uint32_t)v5)) {
                return 1;
            }
        }
    }
    return 0;
}
