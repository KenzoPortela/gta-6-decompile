#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a13070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

float sub_144a13070(struct s_144a13070_0 *a1)
{
    uint32_t v1;
    struct s_144a13070_32 *v2;

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_144a13070_32 *)sub_144e24670(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v1 = *(uint32_u *)(v2->f0x700_64 + 5636);
        }
    }
    return as_f32(v1);
}
