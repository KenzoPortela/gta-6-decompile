#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0a80.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_14068e210.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"

void sub_1456d0a80(struct s_1456d0a80_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fbd300(a1->f0x90_64, 0);
    a1->f0xf4_8 = (a1->f0xf4_8 & 0xef) | ((uint8_t)v1 << 4);
    ((uint64_t (*)(FD_ANYARGS))sub_14068e210)(a1, 0);
    a1->f0xf4_8 = a1->f0xf4_8 | 0x40;
    return;
}
