#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_140d2e600(void *a1, struct s_140d2e600_1 *a2)
{
    struct s_140d2e600_32 *v1;
    struct s_140d2e600_33 *v2;
    uint64_t v3;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (struct s_140d2e600_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140d2e600_33 *)sub_14061ae20(v1->f0x650_64);
            if (v2 != NULL) {
                v3 = sub_144f3a220(v2->f0x948_32);
                return v3 == (uint64_t)a1;
            }
        }
    }
    return 0;
}
