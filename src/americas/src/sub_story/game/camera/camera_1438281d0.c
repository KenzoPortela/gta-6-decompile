#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438281d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/scene/scene_142093f40.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_1438281d0(struct s_1438281d0_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_1438281d0_32 *v3;
    struct s_1438281d0_33 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1414dc350(v1) == 0) {
        v2 = v1;
    } else {
        sub_140a13cf0(a1, 1, 0);
        v2 = a1->f0x9c_32;
    }
    v3 = (struct s_1438281d0_32 *)sub_1450572a0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 0x40) != 0) {
            v3->f0x10_32 = v4 & 0xffffffbf;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)((void *)v3 + 24, 6);
            }
        }
    }
    v5 = (struct s_1438281d0_33 *)sub_145057780(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    sub_142093f40(v5->f0x8_64, v5->f0x31c_32); return;
}
