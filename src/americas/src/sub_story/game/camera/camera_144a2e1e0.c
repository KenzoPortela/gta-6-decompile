#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a2e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"

int8_t sub_144a2e1e0(struct s_144a2e1e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint128_t v2;

    if ((a2 & 0x1fc0000) == 0x1c0000) {
        v1 = (void *)sub_1451585e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_145158630(v1, 3, 0);
            if (as_f32((uint32_t)v2) >= 0.9f) {
                return 1;
            }
        }
    }
    return 0;
}
