#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdf760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_144bdf760(struct s_144bdf760_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1429646d0_0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1429646d0_0 *)sub_144eda820(a1->f0x9c_32);
    if (v1 != NULL) {
        if (as_f32((uint32_t)a3) >= 0.0f) {
            if (2000.0f >= as_f32((uint32_t)a3)) {
                sub_1429646d0(v1, a2, a3); return;
            }
        }
    }
    return;
}
