#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"

void sub_143d6d040(struct s_143d6d040_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            sub_14506ee30(*(uint64_u *)(a1->f0x98_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    sub_1402c34a0(a1, 0); return;
}
