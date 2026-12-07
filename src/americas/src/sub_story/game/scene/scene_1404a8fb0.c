#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_14399d3d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

uint64_t sub_1404a8fb0(struct s_1404a8fb0_0 *a1, struct s_1404a8fb0_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a2->f0x122_8;
    v2 = VCALL(a2, 6)(a2, a3);
    if (v1 == 0 && a2->f0x122_8 == 1) {
        v3 = a1->f0x8_64;
        v2 = sub_144ef3e20(a2);
        if (v2 != 0) {
            *(uint64_u *)local_48 = v3 & 0xfffffffffffffff0;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_14399d3d0;
            *(uint64_u *)&local_48[8] = v2;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v2 = sub_1402e5b80(4, local_38);
        }
    }
    return v2;
}
