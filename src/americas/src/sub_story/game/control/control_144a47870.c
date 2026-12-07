#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a47870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_144a47900.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void sub_144a47870(struct s_1401e76d0_1 *a1, struct s_144a47870_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_144f03110(v1) != 0) {
        v2 = (uint32_t)sub_1401e76d0(v1, a1);
        if (v2 == 4 || v2 == 1) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_144a47900;
            *(ptr_u *)local_50 = a2;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[8] = a3;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return;
}
