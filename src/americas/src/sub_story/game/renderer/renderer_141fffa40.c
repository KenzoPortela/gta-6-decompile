#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t sub_141fffa40(struct s_141fffa40_0 *a1, uint32_t a2, void *a3)
{
    struct s_141fffa40_32 *v1;
    struct s_14518e0c0_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_141fffa40_32 *)sub_14515d910(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14518e0c0_0 *)sub_1400bc200(v1->f0x94_32, v1->f0x98_64, a2);
            if (v2 != NULL) {
                *(uint32_u *)a3 = (uint32_t)sub_14518e0c0(v2);
                return 1;
            }
        }
    }
    return 0;
}
