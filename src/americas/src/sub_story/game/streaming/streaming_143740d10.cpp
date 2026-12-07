#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143740d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14173b720.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465ef7a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740d10_32 *v1;
    struct s_143740d10_33 *v2;

    v1 = (struct s_143740d10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143740d10_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14173b720((uint8_t)v2->f0x10_32, v2->f0x210_32);
        }
    }
    return 0;
}
