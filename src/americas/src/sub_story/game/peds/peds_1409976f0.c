#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1409976f0(struct s_1409976f0_0 *a1)
{
    struct s_1409976f0_32 *v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_9;

    if ((uint8_t)sub_140da6720(a1, 0xbbffcdc9) != 0) {
        return;
    }
    v1 = (struct s_1409976f0_32 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1630_8 = v1->f0x1630_8 & 0xf7;
    }
    v2 = (struct s_140264ac0_0 *)sub_1452c44c0(a1);
    if (v2 != NULL) {
        local_9 = 0;
        sub_140264ac0(v2, 0xf12445b3, &local_9, 0x8000);
    }
    sub_14277d520(a1->f0x9c_32, 0x9b14a64c); return;
}
