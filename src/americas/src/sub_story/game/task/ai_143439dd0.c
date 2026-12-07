#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143439dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

int32_t sub_143439dd0(struct s_143439dd0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1454ba180_0 *v3;

    v1 = a1->f0xfa_8;
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_1454ba180_0 *)sub_14515d910(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1454ba180(v3) == 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
