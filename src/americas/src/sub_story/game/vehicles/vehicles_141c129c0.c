#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442bf220.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_141c129c0(struct s_141c129c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_48[12];
    uint8_t local_38[32];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_1450aa1a0(v2, 1) != 0) {
            sub_14187e560(v2);
        } else if ((uint8_t)sub_1401eaa10(v2) != 0) {
            sub_14187e560(v2);
        }
        v3 = sub_140668f60(a1, 0);
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_38 = local_48;
        *(uint32_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[8] = (void *)sub_1442bf220;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
        v1 = v3;
    }
    return v1;
}
