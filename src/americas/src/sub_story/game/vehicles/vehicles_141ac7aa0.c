#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_141ac7aa0(struct class_146663950 *a1)
{
    struct s_141ac7aa0_32 *v1;
    uint64_t v2;

    sub_141ac7af0(a1);
    v1 = (struct s_141ac7aa0_32 *)a1->f0x10_64;
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 != 0) {
        sub_1414d57d0(v2 + 1232, 2);
    }
    sub_141773510(a1->f0x6d8_64, v1); return;
}
