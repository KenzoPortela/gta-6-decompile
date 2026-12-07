#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143722eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/audio/audio_143722e40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f3f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722eb0_32 *v1;
    struct s_143722eb0_33 *v2;

    v1 = (struct s_143722eb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143722eb0_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1409559f0(v2, this->f0x14_8, 1, 0) == 0) {
                return 0;
            }
            return (uint32_t)(v2->f0x4c_32 == 2);
        }
    }
    return 0;
}
