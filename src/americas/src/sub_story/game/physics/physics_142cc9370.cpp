#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142cc9370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_142cc9300.h"
#include "americas/src/sub_story/game/physics/physics_142cc93e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146364290::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v1 != 0) {
        v2 = this->f0xc_32;
        *(ptr_u *)local_28 = local_38;
        *(uint32_u *)local_38 = v2;
        *(uint64_u *)&local_38[8] = v1;
        *(ptr_u *)&local_28[8] = (void *)sub_142cc93e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
    }
    return v1;
}
