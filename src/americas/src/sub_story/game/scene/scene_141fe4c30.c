#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4c30.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/scene/scene_142e8bcd0.h"

void sub_141fe4c30(struct s_141fe4c30_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = a1->f0xb4_32;
    local_c = v1;
    if ((uint8_t)sub_1408d2940(v1, a1->f0xb8_64, a2, &local_c) != 0) {
        sub_142e8bcd0(a1, local_c); return;
    }
    return;
}
