#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t sub_142026340(struct s_1452c44c0_0 *a1)
{
    uint32_t v1;
    struct s_140140130_0 *v2;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140140130_0 *)sub_1452c44c0(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            local_c = 0;
            if ((uint8_t)sub_140140130(v2, 0x50e5658, &local_c) == 0) {
                v1 = 0;
            } else {
                v1 = local_c;
            }
        }
    }
    return v1;
}
