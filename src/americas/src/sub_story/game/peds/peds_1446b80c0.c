#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b80c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1446b80c0(struct class_1466652d0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_141399220(v1) == 0) {
        if (*(uint32_u *)(sub_144dd7540(v1) + 1248) != 0x8451f94f) {
            return;
        }
    }
    sub_140ecd880(a1, 0); return;
}
