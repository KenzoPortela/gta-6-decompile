#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c042e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_144c042e0(struct s_144c042e0_0 *a1)
{
    struct s_144c042e0_32 *v1;

    if ((uint8_t)sub_140b436b0(a1, 4) != 0) {
        v1 = (struct s_144c042e0_32 *)sub_144dd7540(a1->f0x9c_32);
        if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
            sub_1414ab410(v1, 0); return;
        }
    }
    return;
}
