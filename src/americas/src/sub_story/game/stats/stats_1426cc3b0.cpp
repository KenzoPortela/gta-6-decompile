#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cc3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e40.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/physics/physics_144691930.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int32_t class_14629f050::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426cc3b0_32 *v1;
    struct s_144634380_0 *v2;

    if (a2 != NULL) {
        v1 = (struct s_1426cc3b0_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144634380_0 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 398);
            if (v2 != NULL) {
                sub_144691930(v2, this);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
