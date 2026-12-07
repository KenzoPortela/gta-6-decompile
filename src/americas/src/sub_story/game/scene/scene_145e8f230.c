#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8f230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

float sub_145e8f230(struct s_145e8f230_0 *a1)
{
    uint32_t v1;
    struct s_145e8f230_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145e8f230_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x3a4_32;
        }
    }
    return as_f32(v1);
}
