#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f8d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/task/ai_1442f8d10.h"
#include "americas/src/sub_story/game/task/ai_1442f8dc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

uint64_t class_1465ca000::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1409f0320_0 *v1;
    uint64_t v2, v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_1409f0320_0 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144ef4040(v1);
        if ((uint8_t)v2 != 0) {
            v1 = (struct s_1409f0320_0 *)v2;
        } else {
            v3 = sub_1409f0320(v1);
            if ((uint8_t)v3 != 0) {
                v1 = (struct s_1409f0320_0 *)v3;
            } else {
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1442f8dc0;
                *(ptr_u *)local_40 = this;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[8] = v1;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v1 = (struct s_1409f0320_0 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return (uint64_t)v1;
}
