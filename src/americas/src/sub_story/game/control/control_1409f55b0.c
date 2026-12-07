#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f55b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

int8_t sub_1409f55b0(struct s_1409f55b0_0 *a1, struct s_144e8f2f0_1 *a2)
{
    struct s_144e8f3d0_0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144d9d7a0(a1->f0x0_16, a1->f0x2_16) != 0) {
        v1 = (struct s_144e8f3d0_0 *)sub_144f57850(a1->f0x0_32);
        if (v1 != NULL) {
            v2 = sub_144e8f2f0(v1, a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
