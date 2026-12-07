#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9b4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_144a9b4c0(uint32_t a1, struct s_144a9b4c0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_144a9b4c0_32 *v2;

    v1 = sub_140e49db0(a1);
    if (a2 != NULL && v1 != 0) {
        v2 = (struct s_144a9b4c0_32 *)sub_144e23c00(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144e23d10(v2->f0x48_32) != 0) {
                return;
            }
        }
        sub_14266e1b0(v1, a2, a3); return;
    }
    return;
}
