#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143728a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_143728a00.h"
#include "americas/src/sub_story/game/peds/peds_143728ac0.h"
#include "americas/src/sub_story/game/scene/scene_143bfbe10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_1464ecfb0::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143728a10_32 *v1;
    struct s_143728a10_33 *v2;
    uint64_t v3;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_143728a10_32 *)sub_144e6ea20(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_143728a10_33 *)sub_140d23460(v1->f0x9c_32);
        if (v2 != NULL) {
            *(ptr_u *)local_48 = this;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_48[8] = &local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_143728ac0;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            local_50 = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_143bfbe10(v2->f0xc4_32, ((void *)(v2->f0xc8_64)), ((struct s_140007b80_0 *)(local_38)));
            v3 = local_50;
            if (v3 != 0) {
                sub_144ed0120(a3, this->f0x10_32, ((void *)(v3)));
                return 1;
            }
        }
    }
    return 0;
}
