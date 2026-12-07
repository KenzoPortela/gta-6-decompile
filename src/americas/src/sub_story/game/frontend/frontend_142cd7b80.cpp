#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7b10.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7c10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145d08590.h"

uint64_t class_14635ee20::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd7b80_32 *v1;
    uint64_t v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_142cd7b80_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (v1 != NULL) {
        v3 = sub_145d08590(v1->f0x9c_32);
        if ((uint8_t)v3 == 0) {
            v2 = v3;
        } else {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_142cd7c10;
            *(ptr_u *)local_48 = v1;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(uint64_u *)&local_48[8] = v2;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
        }
    }
    return v2;
}
