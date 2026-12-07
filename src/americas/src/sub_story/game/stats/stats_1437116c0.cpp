#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1437116c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/stats/stats_14205e950.h"
#include "americas/src/sub_story/game/stats/stats_143711630.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fc170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437116c0_32 *v1;

    v1 = (struct s_1437116c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 1, 0)))) == 4) {
                return sub_14205e950(v1, 0);
            }
        }
    }
    return 0;
}
