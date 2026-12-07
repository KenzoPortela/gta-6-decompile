#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6090.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/physics/physics_145ebe640.h"

void sub_141bf6090(struct s_141bf6090_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    *(uint8_t *)&g_14ab467ff = a1->f0x160_8;
    if (a1->f0x54_32 == 0) {
        v1 = 1;
    } else {
        v2 = sub_145400190();
        v1 = (uint32_t)v2 == 0;
    }
    *(uint8_t *)&g_14ab4680c = v1;
    sub_145ebe640((int32_t)a1->f0x7c_32 > 0);
    *(uint8_t *)&g_14ab4681e = a1->f0x7c_32 == 1;
    return;
}
