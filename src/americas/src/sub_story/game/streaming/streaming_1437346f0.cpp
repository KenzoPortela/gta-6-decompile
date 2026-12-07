#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437346f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/streaming/streaming_143734660.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int8_t class_1464ee660::vf6(struct s_14004dc20_0 *a2)
{
    struct s_1437346f0_32 *v1;
    struct s_1437346f0_34 *v2;

    v1 = (struct s_1437346f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437346f0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 109);
        if (v2 != NULL) {
            v2->f0x1fc_f32 = *(float_u *)&g_148f029f8 + 1.0f;
            return 1;
        }
    }
    return 0;
}
