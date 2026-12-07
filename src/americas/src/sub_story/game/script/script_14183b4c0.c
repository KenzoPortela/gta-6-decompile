#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/renderer/renderer_14183b510.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t sub_14183b4c0(struct s_14183b4c0_0 *a1)
{
    uint8_t v1;
    struct s_14183b4c0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_14183b510(a1);
    }
    if (v1 == 3) {
        v2 = *(ptr_u *)&g_14ab5cdf8;
        return sub_145352690(v2->f0xfa0_32, v2->f0xfa8_64, a1);
    }
    if (v1 == 4) {
        return sub_140224590(a1);
    }
    return 0;
}
