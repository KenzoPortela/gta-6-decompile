#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b11a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

float sub_144b11a20(struct s_144b11a20_0 *a1, float a2)
{
    uint32_t v1, v2;
    float v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        if (*(uint64_u *)(sub_144e63d10(v2) + 2344) == 0) {
            v3 = 1.0f;
        } else {
            v3 = *(float_u *)(*(uint64_u *)(sub_144e63d10(v2) + 2344) + 40);
        }
        v1 = as_u32(f32_max_x86(0.0f, a2 - v3));
    }
    return as_f32(v1);
}
