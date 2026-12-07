#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e8e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_14108e8e0(uint32_t a1, float a2)
{
    struct s_14108e8e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14108e8e0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (a2 >= v1->f0x5fc_f32) & (v1->f0x601_8 >> 2);
    }
    return v2;
}
