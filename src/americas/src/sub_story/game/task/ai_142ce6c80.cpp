#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce6c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_142ce6c10.h"
#include "americas/src/sub_story/game/task/ai_142ce6d00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14635a3a0::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (((v2 == 0) | (v1 == 0)) == 0) {
        *(uint64_u *)local_48 = v2;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_142ce6d00;
        *(uint64_u *)&local_48[8] = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
    }
    return v2;
}
