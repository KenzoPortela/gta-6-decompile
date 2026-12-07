#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_142ce9440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t class_1463590e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e130_32 *v1;
    struct s_14373e130_33 *v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_14373e130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373e130_33 *)sub_140376550(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x3c_f32;
            v4 = sub_14503ff50(0.0, 1.0f);
            if (v3 > as_f32((uint32_t)v4)) {
                return 1;
            }
        }
    }
    return 0;
}
