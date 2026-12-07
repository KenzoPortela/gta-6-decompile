#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc74f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_142cc7490.h"
#include "americas/src/sub_story/game/animation/animation_142cc7580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146365130::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_142cc74f0_32 *v2;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    v2 = (struct s_142cc74f0_32 *)sub_144e6ea20(a2, this->f0xc_32);
    if (((v2 == NULL) | (v1 == 0)) == 0 && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        *(ptr_u *)local_48 = v2;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_142cc7580;
        *(uint64_u *)&local_48[8] = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v2 = (struct s_142cc74f0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return (uint64_t)v2;
}
