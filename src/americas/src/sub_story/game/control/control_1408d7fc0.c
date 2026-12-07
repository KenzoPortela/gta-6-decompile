#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d7fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d7e80.h"
#include "americas/src/sub_story/game/control/control_1408d8000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1408d7fc0(struct s_1408d7fc0_0 *a1, struct s_1408d7fc0_1 *a2)
{
    struct s_1408d8000_1 *v1;
    uint128_t v2;

    v1 = (struct s_1408d8000_1 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    v2 = sub_1408d8000(a1->f0x9c_32, v1, 0.0f);
    a2->f0x38_f32 = a2->f0x38_f32 - as_f32((uint32_t)v2);
    return;
}
