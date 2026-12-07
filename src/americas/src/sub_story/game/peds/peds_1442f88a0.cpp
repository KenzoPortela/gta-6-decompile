#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f88a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1442f8870.h"
#include "americas/src/sub_story/game/peds/peds_1442f8910.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465ca0c0::vf1(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_38[9];
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 != 0) {
        v2 = this->f0x10_8;
        *(uint64_u *)local_38 = v1;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1442f8910;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_38[8] = v2;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
    }
    return v1;
}
