#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596b040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/peds/peds_142dbc8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14596b040(struct s_14596b040_0 *a1)
{
    if ((uint8_t)sub_140b436b0(a1, 4) == 0) {
        return;
    }
    sub_14596b080(sub_144dd7540(a1->f0x9c_32)); return;
}

void sub_14596b080(struct s_14596b080_0 *a1)
{
    struct s_144ca2cc0_0 *v1;

    v1 = (struct s_144ca2cc0_0 *)a1->f0x4c0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144ca2cc0(v1);
        if ((uint8_t)sub_144ca2d60(a1->f0x4c0_64) == 0) {
            sub_141627d30(a1); return;
        }
    }
    return;
}
