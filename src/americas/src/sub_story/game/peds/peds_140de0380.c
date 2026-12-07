#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

float sub_140de0380(struct s_140de0380_0 *a1)
{
    uint32_t v1;
    struct s_140de0380_32 *v2;

    if (a1 == NULL) {
        v1 = 0x4cbebc20;
    } else {
        v2 = (struct s_140de0380_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x4cbebc20;
        } else {
            v1 = v2->f0x5b0_32;
        }
    }
    return as_f32(v1);
}
